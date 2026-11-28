// swc_projectile.h -- CSWCProjectile, the client's projectile object
//
// One declaration for every unit (CODE_RULES.md, R1), from the projectile's
// own copy (l/sw_c_projectile.h). CSWCObject (its base) is not merged yet:
// the including unit defines it first.
#ifndef SHARED_SWC_PROJECTILE_H
#define SHARED_SWC_PROJECTILE_H

#include "shared/vector.h"
#include "shared/exo_string.h"
#include "shared/res_ref.h"
#include "shared/exo_linked_list.h"

class CAurObject;
class CSWCProjectileBehavior;

class CSWCProjectile : public CSWCObject {
public:
    // declared by other copies
    void SetSourcePosition(const Vector& value);
    void SetTargetPosition(const Vector& vPosition);

    CSWCProjectile();                               // 0x006D57B0
    virtual ~CSWCProjectile();                      // 0x006D5A40
    virtual void AIUpdate();                        // 0x74 (0x006D7BC0)
    virtual int LoadModel(const CResRef& cResRef, unsigned char nPart, int n);  // 0x78 (0x006D2C50)
    virtual void UnloadModel(int nPart);            // 0x7c (0x006D2DB0)
    virtual void ReleaseModel();                    // 0x80 (0x006D2D30)

    void SetDuration(unsigned long nDuration);      // 0x006D2C30
    void SetProjectileVelAndAccel(const Vector& v); // 0x006D33C0
    void SetSpellId(int nSpell);                    // 0x006D41B0
    int PlayAnimation(unsigned short nAnim);        // 0x006D4250
    void SetImpactInfo(unsigned char a, unsigned long b, unsigned short c);  // 0x006D42A0
    void SetTarget(unsigned long oidTarget, const CExoString& sNode);  // 0x006D42D0
    void AttachMuzzleFlash(const CExoString& sModel, CAurObject* pTo,
                           const CExoString& sNode); // 0x006D4440
    float GetSourceSpeed() { return m_fSourceSpeed; }  // descriptive
    void ClearBehaviorList();                       // 0x006D4520
    void SetBehaviorListType1();                    // 0x006D4550
    void SetBehaviorListType2();                    // 0x006D4640
    void SetBehaviorListType3();                    // 0x006D4730
    void SetBehaviorListType4();                    // 0x006D4930
    void SetBehaviorListType9();                    // 0x006D4A20
    void SetBehaviorListType5();                    // 0x006D4B10
    void SetBehaviorListSpiral();                   // 0x006D4C00
    void SetBehaviorListType7();                    // 0x006D4FE0
    void SetBehaviorListType14();                   // 0x006D50F0
    void SetBehaviorListType15();                   // 0x006D5250
    void SetBehaviorListType16();                   // 0x006D53A0
    void SetBehaviorListType10();                   // 0x006D5500
    void SetBehaviorListType50();                   // 0x006D55F0
    void SetBehaviorListType11(int b);              // 0x006D5B10
    void SetBehaviorListType8();                    // 0x006D64F0
    void SetBehaviorListType13();                   // 0x006D6A90
    void SetMode(int nMode);                        // 0x006D6EE0

    unsigned char m_nImpactA;                       // 0xfc
    char pad_0xfd[3];
    Vector m_vVelocity;                             // 0x100
    unsigned short m_nImpactC;                      // 0x10c
    char pad_0x10e[2];
    unsigned long m_nImpactB;                       // 0x110
    Vector m_vTargetPosition;                       // 0x114
    unsigned long m_nTotalDuration;                 // 0x120
    unsigned long m_oidTarget;                      // 0x124
    CExoString m_sTargetNode;                       // 0x128
    CResRef m_cModel;                               // 0x130
    CResRef m_cImpactModel;                         // 0x140
    int m_n150;                                     // 0x150
    int m_n154;                                     // 0x154
    unsigned char m_n158;                           // 0x158
    char pad_0x159[3];
    int m_n15C;                                     // 0x15c
    int m_n160;                                     // 0x160
    int m_n164;                                     // 0x164
    int m_n168;                                     // 0x168
    int m_nMode;                                    // 0x16c
    int m_n170;                                     // 0x170
    int m_nSpellId;                                 // 0x174
    Vector m_v178;                                  // 0x178
    Vector m_v184;                                  // 0x184
    unsigned long m_nDuration;                      // 0x190
    CExoLinkedList<CSWCProjectileBehavior> m_lBehaviors;  // 0x194
    CSWCProjectileBehavior* m_pBehavior;            // 0x198
    CAurObject* m_pGob;                             // 0x19c
    unsigned char m_nSide;                          // 0x1a0
    unsigned char m_n1A1;                           // 0x1a1
    char pad_0x1a2[2];
    int m_n1A4;                                     // 0x1a4
    int m_n1A8;                                     // 0x1a8
    CAurObject* m_pMuzzleFlash;                     // 0x1ac
    Vector m_vSourcePosition;                       // 0x1b0
    unsigned long m_nSourceDuration;                // 0x1bc
    float m_fSourceSpeed;                           // 0x1c0
    unsigned long m_oidSource;                      // 0x1c4
};

#endif
