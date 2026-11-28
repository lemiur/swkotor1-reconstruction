// CServerExoAppInternal::StorePlayerCharacters: writes the player creatures
// to TEMP:pifo before a module change.
#include "i/server_exo_app.h"

#include "shared/res_struct.h"

#include "shared/res_struct.h"

#include "shared/res.h"

#include "shared/res_gff.h"

class CExoFile {
public:
    CExoFile(const CExoString& sFile, unsigned short nType, const CExoString& sMode);  // 0x005E68D0
    ~CExoFile();                                                    // 0x005E69E0
    int FileOpened();                                               // 0x005E6A10
    unsigned long GetSize();                                        // 0x005E6950
    void* m_pInternal;
};

#include "shared/app_manager.h"
#include "shared/globals.h"
inline CServerExoApp* GetServerExoApp() { return g_pAppManager->m_pServerExoApp; }

// FUNCTION: SWKOTOR 0x004B2BA0
int CServerExoAppInternal::StorePlayerCharacters()
{
    CExoLinkedList<CSWSPlayer>* pPlayerList = m_pPlayerList;
    CResGFF cGFF;
    CResList cList;
    CResStruct cTopStruct;
    CResStruct cElement;
    int nStored = 0;

    bool bFailed = !cGFF.CreateGFFFile(&cTopStruct, "IFO ", "V2.0");
    if (bFailed) {
        return 0;
    }
    cGFF.AddList(&cList, &cTopStruct, "Mod_PlayerList");

    CExoLinkedListPosition pos = pPlayerList->GetHeadPos();
    while (pos) {
        CSWSPlayer* pPlayer = pPlayerList->GetAtPos(pos)->AsSWSPlayer();
        if (pPlayer) {
            pPlayer->m_nCharacterIndex = -1;
            CSWSCreature* pCreature =
                g_pAppManager->m_pServerExoApp->GetCreatureByGameObjectID(pPlayer->m_oidPCObject);
            if (pCreature) {
                cGFF.AddListElement(&cElement, &cList, 0xbead);
                pCreature->ClearAllActions(1);
                pCreature->SaveCreature(&cGFF, &cElement);
                pPlayer->m_nCharacterIndex = nStored;
                nStored++;
            }
        }
        pPlayerList->GetNext(pos);
    }

    if (nStored > 0) {
        CExoString sName;
        CExoString sFile;
        sName = "pifo";
        sFile = "TEMP:";
        sFile = sFile + sName;
        cGFF.WriteGFFFile(sFile.CStr(), 0x7de);
    }

    CSWPartyTable* pPartyTable = GetPartyTable();
    pPartyTable->UpdateMembers(1);
    pPartyTable->UpdateInventory(1);
    return nStored > 0;
}

// Sizes of the GAMEINPROGRESS: files plus a margin, times 10/9.
// FUNCTION: SWKOTOR 0x004B5F90
void CServerExoAppInternal::EstimateSaveGameSize(const CExoString& sModule, unsigned short nType)
{
    CExoArrayList<CExoString> lFiles;
    CExoString sUnused;
    unsigned long nTotal = 0;
    g_pExoBase->GetDirectoryList(&lFiles, "GAMEINPROGRESS:", 0xffff, 0, 0);
    int nCount = lFiles.num;
    if (nCount == 0) {
        m_nEstimatedSaveSize = 0x393870;
    } else {
        CExoString sFile;
        CExoString sPath;
        CExoString sExtension;
        for (int i = 0; i < nCount; i++) {
            sFile = lFiles.element[i];
            sPath = CExoString("GAMEINPROGRESS:") + sFile.Left(sFile.GetLength() - 4);
            sExtension = sFile.Right(3);
            CExoFile cFile(sPath, g_pExoBase->GetResTypeFromExtension(sExtension), "rb");
            if (!cFile.FileOpened()) {
                nTotal += 2500000;
            } else {
                nTotal += cFile.GetSize();
            }
        }
        if (nType != 0xbc1 && nType != 0x809) {
            nTotal += 2500000;
        }
        m_nEstimatedSaveSize = nTotal * 10 / 9;
    }
}
