// CSWSCreatureStats::SetMovementRate (nwscreaturestats.o): resolves the
// "default" movement rate 7 through appearance.2da MOVERATE and the
// creaturespeed.2da 2DAName column, then caches the walk / run rates.

#include "shared/exo_string.h"

#include "shared/two_da.h"

#include "shared/two_dim_arrays.h"

class CSWRules {
public:
    char pad_0x0[0xb8];
    CTwoDimArrays *m_p2DArrays;             // 0xb8
    CTwoDimArrays *Get2DArrays() { return m_p2DArrays; }
};

#include "shared/globals.h"

class CSWSCreature {
public:
    char pad_0x0[0x9f0];
    short m_n9F0;                       // 0x9f0 (placeholder name)
};

class CSWSCreatureStats {
public:
    void SetMovementRate(int nRate);

    char pad_0x0[0x24];
    CSWSCreature *m_pBaseCreature;      // 0x24
    char pad_0x28[0x186 - 0x28];
    unsigned short m_nAppearanceType;   // 0x186
    unsigned short GetAppearanceType() { return m_nAppearanceType; }
    char pad_0x188[0x194 - 0x188];
    int m_nMovementRate;                // 0x194
    float m_fRunRate;                   // 0x198
    float m_fWalkRate;                  // 0x19c
};

// FUNCTION: SWKOTOR 0x005A5680
void CSWSCreatureStats::SetMovementRate(int nRate)
{
    if (nRate == 7) {
        CExoString sRate;
        CExoString sName;
        if (g_pRules->Get2DArrays()->m_pAppearance->GetCExoStringEntry(GetAppearanceType(), "MOVERATE",
                                                                         &sRate)) {
            for (nRate = 0; nRate < g_pRules->Get2DArrays()->GetCreatureSpeed()->m_nNumRows; nRate++) {
                if (g_pRules->Get2DArrays()->GetCreatureSpeed()->GetCExoStringEntry(nRate, "2DAName",
                                                                                    &sName)) {
                    if (sRate.LowerCase() == sName.LowerCase())
                        break;
                }
            }
            if (nRate >= g_pRules->Get2DArrays()->GetCreatureSpeed()->m_nNumRows)
                nRate = 0;
        } else {
            nRate = 0;
        }
    }
    m_nMovementRate = nRate;
    g_pRules->Get2DArrays()->m_pCreatureSpeed->GetFLOATEntry(nRate, g_nCreatureSpeedWalkColumn,
                                                                &m_fWalkRate);
    g_pRules->Get2DArrays()->m_pCreatureSpeed->GetFLOATEntry(m_nMovementRate, g_nCreatureSpeedRunColumn,
                                                                &m_fRunRate);
    if (nRate == 1)
        m_pBaseCreature->m_n9F0 = -3;
}
