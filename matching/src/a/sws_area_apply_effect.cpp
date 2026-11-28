// CSWSArea::ApplyEffect (0x0050C6B0): area-of-effect, summon, visual
// effect and link effects applied at a location in the area.
#include "a/sws_area.h"

#include "shared/game_effect.h"

#include "shared/exo_array_list_object_id.h"

class CSWSObjectAoEList : public CSWSObject {
public:
    void AddAreaOfEffect(unsigned long oid) { m_aAreaOfEffects.AddUnique(oid); }

    char pad_0x9c[0x13c - 0x9c];
    CExoArrayListObjectId m_aAreaOfEffects;         // 0x13c (placeholder name)
};

class CSWSCreatureEffects {
public:
    void ApplyEffect(CGameEffect* pEffect, int bLoadingGame, int bArg3); // 0x004D14F0
};

#include "shared/globals.h"

// FUNCTION: SWKOTOR 0x0050C6B0
void CSWSArea::ApplyEffect(CGameEffect* pEffect, Vector* pPosition, Vector* pOrientation)
{
    if (pEffect->GetType() == g_nEffectAreaOfEffect) {
        CSWSAreaOfEffectObject* pAoE = new CSWSAreaOfEffectObject(0x7f000000);
        pAoE->SetCreator(pEffect->GetCreator());
        if ((pEffect->m_nSubType & 0x18) == 8 && pEffect->m_oidCreator != 0x7f000000) {
            CGameObject* pCreator = GetServerExoApp()->GetGameObject(pEffect->m_oidCreator);
            if (pCreator && pCreator->AsSWSObject()) {
                ((CSWSObjectAoEList*)pCreator->AsSWSObject())->AddAreaOfEffect(pAoE->m_idSelf);
            }
        }
        pAoE->SetShape(pEffect->GetInteger(0));
        pAoE->SetDuration((unsigned char)pEffect->GetDurationType(), pEffect->GetDuration());
        pAoE->SetOrientation(*pOrientation);
        pAoE->SetEffectSpellId(pEffect->GetSpellId());
        if (pEffect->GetString(0) != "") {
            pAoE->m_sScriptOnEnter = pEffect->GetString(0);
        }
        if (pEffect->GetString(1) != "") {
            pAoE->m_sScriptOnExit = pEffect->GetString(1);
        }
        if (pEffect->GetString(2) != "") {
            pAoE->m_sScriptHeartbeat = pEffect->GetString(2);
        }
        pAoE->AddToArea(this, pPosition->x, pPosition->y, pPosition->z, 1);
    } else if (pEffect->GetType() == g_nEffectSummonCreature) {
        CSWSCreature* pCreature = GetServerExoApp()->GetCreatureByGameObjectID(pEffect->GetCreator());
        if (pCreature) {
            pEffect->SetObjectID(0, m_idSelf);
            pEffect->SetFloat(0, pPosition->x);
            pEffect->SetFloat(1, pPosition->y);
            pEffect->SetFloat(2, pPosition->z);
            ((CSWSCreatureEffects*)pCreature)->ApplyEffect(pEffect, 0, 0);
            return;
        }
    } else if (pEffect->GetType() == g_nEffectVisualEffect) {
        PlayVisualEffect((unsigned short)pEffect->GetInteger(0), pPosition);
    } else if (pEffect->GetType() == g_nEffectLink) {
        pEffect->UpdateLinked();
        if (pEffect->m_pLinkLeft) {
            ApplyEffect(pEffect->m_pLinkLeft, pPosition, pOrientation);
        }
        if (pEffect->m_pLinkRight) {
            ApplyEffect(pEffect->m_pLinkRight, pPosition, pOrientation);
        }
        pEffect->SetLinked(NULL, NULL);
    }
    delete pEffect;
}
