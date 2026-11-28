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
#include "shared/sw_rules.h"

#include "shared/globals.h"

#endif
