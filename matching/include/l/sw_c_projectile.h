// Worker L matching headers: the client projectile CSWCProjectile
// (nwcprojectile.o, vtable 0x00757CC8, 0x006D2C30-0x006D7BC0) and the
// client classes it touches. The CGameObject/CSWCObject view follows
// worker N's n/sw_c_object.h; only the members used here are named.
// Projectile member and behaviour-entry names are descriptive unless a
// comment cites a symbol.
#ifndef L_SW_C_PROJECTILE_H
#define L_SW_C_PROJECTILE_H

#include "shared/vector_ops.h"

struct Quaternion {
    float w, x, y, z;
};

Vector NormalizeVector(const Vector& v);            // 0x004AB180
float GetYaw(const Vector& vDirection);             // 0x004AA0F0
float Pitch(const Vector& vDirection);              // 0x004AA130
Quaternion EulerToQuaternion(float fYaw, float fPitch, float fRoll);  // 0x004ACAC0

inline float MagnitudeSquared(const Vector& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

extern "C" int __cdecl rand(void);

#include "shared/exo_string.h"

#include "shared/res_ref.h"

#include "shared/object_id.h"
#include "shared/globals.h"

// Linked list ---------------------------------------------------------------

#include "shared/exo_linked_list.h"

#include "shared/exo_linked_list.h"




// Collaborators -------------------------------------------------------------

class CSWCObject;

class CAurObject {
public:
    virtual ~CAurObject();
    virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14();
    virtual int PlayAnimation(const char* szAnim, float fSpeed, int a, int b);   // 0x18
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void SetVisible(int bVisible);          // 0x4c
    virtual void AttachToObject(CAurObject* pTo, const char* szNode, int n);  // 0x50
    virtual void v54(); virtual void v58(); virtual void v5C();
    virtual Quaternion SetOrientation(Quaternion q);    // 0x60
    virtual Vector GetPosition();                   // 0x64
    virtual void v68(); virtual void v6C();
    virtual void v70();
    virtual void SetClientObject(CSWCObject* pObject);  // 0x74 (descriptive)
    virtual void v78();
    virtual void SetObjectType(int nType);              // 0x7c (descriptive)
};

CAurObject* NewCAurObject(const char* szModel, const char* szName, int a, int b);  // 0x00449CC0

// Client animation base (vtable 0x00754F60), 0xF0 bytes; layout as in
// l/sw_c_anim_base_objects.h.
class CSWCAnimBase {
public:
    CSWCAnimBase();                                 // 0x0069DFB0
    virtual ~CSWCAnimBase();                        // 0x0069E140
    // 0x0069CD80 forwards to its model's slot 0x4c (symbols.csv: SetVisible).
    virtual void AttachToScene(class CAurScene* pScene);    // 0x04
    virtual CAurObject* GetModel(unsigned char nPart);  // 0x08
    virtual int LoadModel(const CResRef& cResRef, unsigned char nPart);  // 0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34();
    virtual float GetAnimationLength(unsigned short nAnim);    // 0x38 (descriptive)
    virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50();
    virtual int PlayAnimation(unsigned short nAnim, float fSpeed, int a, int nTransition);  // 0x54
    virtual void v58(); virtual void v5C();
    virtual void v60();
    virtual int SetFacing(const Vector& vDirection);    // 0x64 (0x0069D5D0)
    virtual void v68(); virtual void v6C();
    virtual void v70();
    virtual void UnloadModelPart(int nPart);        // 0x74 (descriptive)
    virtual void UnloadModel();                     // 0x78 (0x0069D740)
    virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94();
    virtual int SetEnvMapPart(unsigned char nPart, int bEnable, int bStore, const CResRef& cEnvMap);  // 0x98
    virtual int SetEnvMap(int bEnable, int bStore, const CResRef& cEnvMap);  // 0x9c
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual void AttachShadow();                    // 0xbc (descriptive)

    char pad_0x4[0x2c - 0x4];
    CResRef m_cModelResRef;                         // 0x2c
    int m_bReplaceTextureIndexed;                   // 0x3c
    char pad_0x40[0xb8 - 0x40];
    CAurObject* m_pModel;                           // 0xb8
    char pad_0xbc[0xc4 - 0xbc];
    unsigned char m_nAnimType;                      // 0xc4
    char pad_0xc5[0xf0 - 0xc5];
};

// Projectile model animation base (vtable 0x00759170).
class CSWCAnimBaseProjectile : public CSWCAnimBase {
public:
    CSWCAnimBaseProjectile();                       // 0x006EA470
    virtual ~CSWCAnimBaseProjectile();              // 0x006EA490
    virtual int LoadModel(const CResRef& cResRef, unsigned char nPart);  // 0x0c (0x006EA4E0)
    virtual int PlayAnimation(unsigned short nAnim, float fSpeed, int a, int nTransition);  // 0x54 (0x006EA550)
    virtual int SetFacing(const Vector& vDirection);    // 0x64 (0x006EA6A0)
};

class CSWSpell {
public:
    char pad_0x0[0x10d];
    CResRef m_cProjectileModel;                     // 0x10d (descriptive)
    unsigned char m_n11D;                           // 0x11d (descriptive)
};

class CSWSpellArray {
public:
    CSWSpell* GetSpell(int nSpell);                 // 0x0059B6D0
};

#include "shared/two_da.h"

#include "shared/two_dim_arrays.h"

#include "shared/sw_rules.h"

class CWorldTimer {
public:
    void GetWorldTime(unsigned long* pDay, unsigned long* pTime);  // 0x004ADE40
    int SubtractWorldTimes(unsigned long nDay1, unsigned long nTime1, unsigned long nDay2,
                           unsigned long nTime2, unsigned long* pDay, unsigned long* pTime);  // 0x004AE460
};

class CGameObject;

class CGameObjectArray {
public:
    unsigned char AddInternalObject(unsigned long* pId, CGameObject* pObject, int b);  // 0x004D80E0
    unsigned char GetGameObject(unsigned long oid, CGameObject** ppObject);   // 0x004D8230
    unsigned char Delete(unsigned long oid);        // 0x004D8290
};

class CClientAIMaster {
public:
    int AddObject(CSWCObject* pObject);             // 0x00604A20
};

class CSWCArea {
public:
    CResRef GetEnvMap();                            // 0x0063BFA0
    char pad_0x0[0xbc];
    CResRef m_cEnvMap;                              // 0xbc
};

class CSWCModule {
public:
    char pad_0x0[0x48];
    CSWCArea* m_pArea;                              // 0x48
};

class CClientExoApp {
public:
    CSWCModule* GetModule();                        // 0x005ED530
    CWorldTimer* GetWorldTimer();                   // 0x005ED4F0
    CGameObjectArray* GetGameObjectArray();         // 0x005ED570
    CGameObject* GetGameObject(unsigned long oid);  // 0x005ED580
    CClientAIMaster* GetClientAIMaster();           // 0x005ED6B0
};

#include "shared/app_manager.h"

class CSWCDoor;
class CSWCPlaceable;

#include "shared/game_object.h"

class CSWCObject : public CGameObject {
public:
    CSWCObject(unsigned char nObjectType);          // 0x0063E530
    virtual ~CSWCObject();                          // 0x0063E800
    virtual CExoString GetName();                   // 0x70
    virtual void AIUpdate() = 0;                    // 0x74
    virtual int LoadModel(const CResRef& cResRef, unsigned char nPart, int n) = 0;  // 0x78
    virtual void UnloadModel(int nPart) = 0;        // 0x7c
    virtual void ReleaseModel() = 0;                // 0x80 (descriptive)
    virtual void SetArea(void* pArea);              // 0x84
    virtual void SetOrientation(const Vector& v);   // 0x88
    virtual void SetPosition(const Vector& v);      // 0x8c
    virtual void v90();
    virtual void AttachToScene(class CAurScene* pScene);    // 0x94
    virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8();
    virtual int SetEnvMapPart(unsigned char nPart, int bEnable, int bStore, const CResRef& cEnvMap);  // 0xac
    virtual int SetEnvMap(int bEnable, int bStore, const CResRef& cEnvMap);  // 0xb0

    char pad_0xc[0x24 - 0xc];
    Vector m_vPosition;                             // 0x24
    Vector m_vOrientation;                          // 0x30
    unsigned long m_nCreateDay;                     // 0x3c (descriptive)
    unsigned long m_nCreateTime;                    // 0x40 (descriptive)
    unsigned long m_nDeltaTime;                     // 0x44
    unsigned short m_nCurrentAnimation;             // 0x48
    char pad_0x4a[0x68 - 0x4a];
    CSWCAnimBase* m_pAnimationBase;                 // 0x68
    char pad_0x6c[0xfc - 0x6c];
};

class CSWCPlaceable : public CSWCObject {
public:
    char pad_0xfc[0x144 - 0xfc];
    CExoString m_sModelName;                        // 0x144 (descriptive)
};

class CSWCDoor : public CSWCObject {
public:
    char pad_0xfc[0x130 - 0xfc];
    CExoString m_sModelName;                        // 0x130 (descriptive)
};

// Projectile -----------------------------------------------------------------

// One leg of the projectile's flight path (operator new 0x34).
#include "shared/swc_projectile_behavior.h"

// vtable 0x00757CC8, size 0x1C8.
#include "shared/swc_projectile.h"

#endif
