// sw_rules.h -- CSWRules, the game rules (g_pRules): base items, spells,
// feats, classes, races, skills and the 2DA table
//
// One declaration for every unit (CODE_RULES.md, R1), from the constructor's
// copy (b/sw_rules_ctor.cpp). The other copies were views; their members
// are renamed to these by offset and their methods declared here.
#ifndef SHARED_SW_RULES_H
#define SHARED_SW_RULES_H

class CSWBaseItemArray;
class CSWSpellArray;
class CTwoDimArrays;
class CSWClass;
class CSWRace;
class CSWSkill;
class CSWFeat;
class CSWBaseItem;

class CSWRules {
public:
    // declared by other copies
    int GetDifficultyOption(int nOption, int nDifficulty);
    int GetDifficultyValue(int nColumn, int nRow);
    CSWFeat* GetFeat(unsigned short nFeat);
    unsigned char GetFlagIndex(unsigned char nFlag);
    unsigned short GetWeightedDamageAmount(int nRoll, int nDie, int bAttackerPC, int bDefenderPC, int nPercent);
    unsigned long GetWeightedDamageAmount(unsigned long nRoll, unsigned long nMax, unsigned long bAttackerPC, unsigned long bDefenderPC, unsigned long nPercent);
    int IsFeatUseable(unsigned short nFeat);
    unsigned short RollDice(unsigned char nDice, unsigned char nSides);

    CSWRules();
    virtual ~CSWRules();                                    // 0x00551440
    void LoadFeatInfo();                                    // 0x005515E0
    void LoadSkillInfo();                                   // 0x00550590
    void LoadClassInfo();                                   // 0x0054F2C0
    void LoadRaceInfo();                                    // 0x0054FEC0
    void LoadDifficultyInfo();                              // 0x00550C50

    // Defined inline where CSWClass / CSWRace / CSWSkill are complete.
    CSWClass* GetClassObject(unsigned char nClass);
    CSWRace* GetRace(unsigned short nRace);
    CSWSkill* GetSkill(unsigned short nSkill);

    CTwoDimArrays* Get2DArrays() { return m_p2DArrays; }
    unsigned char GetNumRaces() { return m_nNumRaces; }
    CSWBaseItem* GetBaseItem(int nItem);    // inline where CSWBaseItemArray is complete
    CSWBaseItemArray* GetBaseItemArray() { return m_pBaseItemArray; }
    unsigned short GetFeatId(unsigned short nIndex) { return m_pFeatIds[nIndex]; }
    unsigned char GetNumSkills() { return m_nNumSkills; }
    CSWSpellArray* GetSpellArray() { return m_pSpellArray; }

    float m_fPrimaryRange[6];                               // 0x04
    float m_fSecondaryRange[6];                             // 0x1c
    CSWBaseItemArray* m_pBaseItemArray;                     // 0x34
    int m_nExperienceTable[21];                             // 0x38
    CSWSpellArray* m_pSpellArray;                           // 0x8c
    CSWFeat* m_pFeats;                                      // 0x90
    void* m_p94;                                            // 0x94
    void* m_p98;                                            // 0x98
    void* m_p9C;                                            // 0x9c
    unsigned short* m_pFeatIds;                             // 0xa0 (sorted feat list)
    unsigned short m_nNumFeats;                             // 0xa4
    unsigned short m_nNumFeatIds;                           // 0xa6
    char pad_0xa8[0xa9 - 0xa8];
    unsigned char m_nNumClasses;                            // 0xa9
    unsigned char m_nNumRaces;                              // 0xaa
    unsigned char m_nNumSkills;                             // 0xab
    CSWClass* m_pClasses;                                   // 0xac
    CSWRace* m_pRaces;                                      // 0xb0
    CSWSkill* m_pSkills;                                    // 0xb4
    CTwoDimArrays* m_p2DArrays;                             // 0xb8
    unsigned char m_aDifficulty[5][6];                      // 0xbc (DiffSettings.2da)
    char pad_0xda[0xdc - 0xda];                             // 0xdc bytes (new CSWRules, 0x004B63E0)
};

#endif
