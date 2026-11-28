// CGameEffect (0x00503590-0x00504830) and the action-target record
// saved next to it (0x005034D0/0x005034F0). Self-contained declarations;
// only the members these functions use are placed.
#ifndef A_GAME_EFFECT_H
#define A_GAME_EFFECT_H

#include <stddef.h>

class CSWSObject;

#include "shared/exo_string.h"

#include "shared/res_struct.h"

#include "shared/res_struct.h"

#include "shared/res_gff.h"

#include "shared/game_object.h"

// vtable 0x00745F18 (only the slot used here)
class CSWSObject : public CGameObject {
public:
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4();
    virtual unsigned long GetLastSpellId();         // 0xb8 (placeholder name)
};

class CServerExoApp {
public:
    CGameObject* GetGameObject(unsigned long oid);  // 0x004AE750
};

#include "shared/app_manager.h"
#include "shared/globals.h"
inline CServerExoApp* GetServerExoApp() { return g_pAppManager->m_pServerExoApp; }

class CSWSAreaOfEffectObject {
public:
    char pad_0x0[0x248];
    unsigned long m_oidCreator;                     // 0x248
};



// Action target record, 0x1c bytes (placeholder name; saved as ActionId,
// GroupId, Target_Area, Target_Object, Target_LocX/Y/Z).
#include "shared/sws_action_target.h"

#include "shared/game_effect.h"

#endif
