// CSWRules / CTwoDimArrays (only the members worker B sources touch).
#ifndef B_SW_RULES_H
#define B_SW_RULES_H

#include "b/res_gff.h"

#include "shared/two_dim_arrays.h"

class CSWSpell {
public:
    unsigned char GetSpellLevel(unsigned char nClass);      // 0x0059B650
    char pad_0x0[0x3f];
    unsigned char m_nInnateLevel;                           // 0x3f (name guessed)
    char pad_0x40[0x124 - 0x40];
    int m_n124;                                             // 0x124 (talent category)
    char pad_0x128[0x140 - 0x128];
    unsigned char m_bForceResistable;                       // 0x140 (name guessed)
};

class CSWSpellArray {
public:
    CSWSpell* GetSpell(int nSpell);                         // 0x0059B6D0

    int m_nNumSpells;                                       // 0x00
};

class CSWFeat {
public:
    char pad_0x0[0x10];
    int m_n10;                                              // 0x10 (talent category)
    char pad_0x14[0x28 - 0x14];
    unsigned char m_b28_0 : 4;
    unsigned char m_bValid : 1;                             // 0x28 bit 4
    char pad_0x29[0x48 - 0x29];
};

class CSWRace {
public:
    char pad_0x0[0x20];
    int m_bPlayerRace;                                      // 0x20
    char pad_0x24[0x34 - 0x24];
};

// vtable 0x00748BB4
class CSWRules {
public:
    CSWRules() {}
    virtual ~CSWRules();                                    // 0x00551440

    char pad_0x4[0x34 - 0x4];
    class CSWBaseItemArray* m_pBaseItemArray; // 0x34
    char pad_0x38[0x8c - 0x38];
    class CSWSpellArray* m_pSpellArray; // 0x8c
    class CSWFeat* m_pFeats;    // 0x90 (0x48-byte entries)
    char pad_0x94[0xa4 - 0x94];
    unsigned short m_nNumFeats; // 0xa4
    char pad_0xa6[0xaa - 0xa6];
    unsigned char m_nAA;        // 0xaa
    unsigned char m_nNumSkills; // 0xab
    class CSWClass* m_pClasses; // 0xac (0x1a0-byte entries)
    class CSWRace* m_pRaces;    // 0xb0 (0x34-byte entries)
    char pad_0xb4[0xb8 - 0xb4];
    CTwoDimArrays* m_p2DArrays; // 0xb8
    unsigned char m_aDifficulty[5][6]; // 0xbc
    char pad_0xda[0x120 - 0xda];

    unsigned short RollDice(unsigned char nDice, unsigned char nSides); // 0x00550B60
    unsigned char GetFlagIndex(unsigned char nFlag);         // 0x00550B90 (name guessed)
    class CSWFeat* GetFeat(unsigned short nFeat);            // 0x00550C00
    int GetDifficultyValue(int nColumn, int nRow);          // 0x00550C30 (name guessed)
    void LoadDifficultyInfo();                              // 0x00550C50
    unsigned long GetWeightedDamageAmount(unsigned long nRoll, unsigned long nMax, unsigned long bAttackerPC, unsigned long bDefenderPC, unsigned long nPercent); // 0x00550D10

    CTwoDimArrays* Get2DArrays() { return m_p2DArrays; }
    unsigned char GetAA() { return m_nAA; }                 // byte getter (member name unknown)
    class CSWBaseItemArray* GetBaseItemArray() { return m_pBaseItemArray; }
};

#include "shared/globals.h"

#endif
