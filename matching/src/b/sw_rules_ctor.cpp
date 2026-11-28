// CSWRules::CSWRules: loads the rule tables (ranges, 2DA set, spells,
// feats, base items, experience table, skills, classes, races,
// difficulty). Self-contained layout, as in sw_rules_destructor.cpp.
#include "b/res_gff.h"

extern "C" void* memset(void* pDest, int nValue, unsigned int nCount);
#pragma intrinsic(memset)

#include "shared/two_dim_arrays.h"

class CSWSpellArray {
public:
    CSWSpellArray();                                        // folded at 0x005B3190
    int Load();                                             // 0x0059BA20
    int m_nNumSpells;                                       // 0x0
    void* m_pSpells;                                        // 0x4
};

class CSWBaseItemArray {
public:
    CSWBaseItemArray();                                     // folded at 0x005B3190
    int Load();                                             // 0x005B31D0
    int m_nNumBaseItems;                                    // 0x0
    void* m_pBaseItems;                                     // 0x4
};

// vtable 0x00748BB4
#include "shared/sw_rules.h"

// FUNCTION: SWKOTOR 0x00552C50
CSWRules::CSWRules()
{
    m_pSpellArray = NULL;
    m_nNumFeats = 0;
    m_pFeats = NULL;
    m_pFeatIds = NULL;
    m_pBaseItemArray = NULL;
    memset(m_nExperienceTable, 0, sizeof(m_nExperienceTable));
    m_nNumClasses = 0;
    m_pClasses = NULL;
    m_nNumRaces = 0;
    m_pRaces = NULL;
    m_nNumSkills = 0;
    m_pSkills = NULL;
    m_p94 = NULL;
    m_p98 = NULL;
    m_p9C = NULL;

    float fValue;
    C2DA* pRanges = new C2DA("Ranges", 0);
    pRanges->Load2DArray();
    for (int i = 0; i < 6; i++) {
        if (i != 5) {
            m_fPrimaryRange[i] = 0.0f;
            if (pRanges->GetFLOATEntry(i, "PrimaryRange", &fValue)) {
                m_fPrimaryRange[i] = fValue;
            }
            m_fSecondaryRange[i] = 0.0f;
            if (pRanges->GetFLOATEntry(i, "SecondaryRange", &fValue)) {
                m_fSecondaryRange[i] = fValue;
            }
        } else {
            m_fPrimaryRange[5] = 0.0f;
            if (pRanges->GetFLOATEntry(0x13, "PrimaryRange", &fValue)) {
                m_fPrimaryRange[5] = fValue;
            }
            m_fSecondaryRange[5] = 0.0f;
            if (pRanges->GetFLOATEntry(0x13, "SecondaryRange", &fValue)) {
                m_fSecondaryRange[5] = fValue;
            }
        }
    }
    if (pRanges) {
        delete pRanges;
    }

    m_p2DArrays = new CTwoDimArrays;
    m_p2DArrays->Load2DArrays();
    m_pSpellArray = new CSWSpellArray;
    m_pSpellArray->Load();
    LoadFeatInfo();
    m_pBaseItemArray = new CSWBaseItemArray;
    m_pBaseItemArray->Load();

    int nXP;
    C2DA* pExpTable = new C2DA("EXPTABLE", 0);
    pExpTable->Load2DArray();
    for (int nLevel = 0; nLevel <= 20; nLevel++) {
        pExpTable->GetINTEntry(nLevel, "XP", &nXP);
        m_nExperienceTable[nLevel] = nXP;
    }
    if (pExpTable) {
        delete pExpTable;
    }
    LoadSkillInfo();
    LoadClassInfo();
    LoadRaceInfo();
    LoadDifficultyInfo();
}

// FUNCTION: SWKOTOR 0x00553020 SYMBOL: ??_GCSWRules@@UAEPAXI@Z
