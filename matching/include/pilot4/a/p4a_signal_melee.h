// Pilot 4 arm A: CSWSCreature::SignalMeleeDamage (0x005B75D0) declarations.
#ifndef P4A_SIGNAL_MELEE_H
#define P4A_SIGNAL_MELEE_H

template <class T> class CExoArrayList {
public:
    T* element;
    int num;
    int array_size;
};

#pragma pack(push, 4)
#include "shared/game_effect.h"
#pragma pack(pop)

#include "shared/globals.h"

class CSWSCombatAttackData {
public:
    char pad_0x0[0x8];
    unsigned short m_nTime;                             // 0x08
    char pad_0xa[0x14 - 0xa];
    unsigned short m_nAnimationTime;                    // 0x14
    char pad_0x16[0x1c - 0x16];
    short m_nDamage[15];                                // 0x1c
    char pad_0x3a[0x5c - 0x3a];
    unsigned char m_nAttackResult;                      // 0x5c
    char pad_0x5d[0x88 - 0x5d];
    CExoArrayList<CGameEffect*> m_alstOnHitEffects;     // 0x88
    CExoArrayList<void*> m_alstSelfEvents;              // 0x94
    CExoArrayList<void*> m_alstOnHitEvents;             // 0xa0
};

class CSWSCombatRound {
public:
    CSWSCombatAttackData* GetAttack(int nAttack);       // 0x004D2B50
};

class CServerAIMaster {
public:
    int AddEventDeltaTime(unsigned long nDays, unsigned long nTime, unsigned long oidCaller,
                          unsigned long oidObject, unsigned long nEvent, void* pData); // 0x004B08D0
};

class CSWSCreature;

class CServerExoApp {
public:
    CSWSCreature* GetCreatureByGameObjectID(unsigned long oid); // 0x004AE770
    CServerAIMaster* GetServerAIMaster();               // 0x004AED80
};

class CClientExoApp {
public:
    unsigned long GetPlayerCreatureId();                // 0x005ED550
    unsigned long ServerToClientObjectId(unsigned long oid);    // 0x005EDA50
    void AddFloatyText(unsigned long oid, int nType, int nArg); // 0x005EDEA0 (placeholder name)
};

#include "shared/app_manager.h"


class CSWSCreature {
public:
    void ApplyEffect(CGameEffect* pEffect, int bLoadingGame, int bFlag);   // 0x004D14F0
    void SignalMeleeDamage(unsigned long oidTarget, int nAttacks);         // 0x005B75D0

    void* m_pVtable;                                    // 0x00
    unsigned long m_idSelf;                             // 0x04
    char pad_0x8[0x558 - 0x8];
    int m_b558;                                         // 0x558
    char pad_0x55c[0x9c8 - 0x55c];
    CSWSCombatRound* m_pCombatRound;                    // 0x9c8
};

#endif
