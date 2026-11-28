// game_effect.h -- CGameEffect, a server-side effect instance (0x8c bytes)
//
// One declaration for every unit (CODE_RULES.md, R1), from the effect's own
// copy (a/game_effect.h). Names follow the Mac map (nwseffect.o). m_nSubType
// packs the duration type (bits 0-2) and the magic category (bits 3-4); the
// inline accessors are the ones the copies used, one name per body:
// SetDurationType masks 0xfff8, SetSubTypeCategory 0xffe7, and SetSubType
// branches on the category as f/combat_ai.cpp's copy wrote it.
#ifndef SHARED_GAME_EFFECT_H
#define SHARED_GAME_EFFECT_H

#include "shared/exo_string.h"
#include "shared/res_struct.h"

class CResGFF;

// 0x8c bytes with a 64-bit id: the class is packed to 4 (a/ and b/ wrapped
// their copies so; the others split the id into two longs).
#pragma pack(push, 4)
class CGameEffect {
public:
    CGameEffect(int bCreateNewID);                  // 0x00503E40
    CGameEffect(CGameEffect* pCopy);                // 0x00503F70
    ~CGameEffect();                                 // 0x00503590
    void SetNumIntegers(int nNum);                  // 0x00503630
    int GetInteger(int nIndex);                     // 0x00503690
    void SetInteger(int nIndex, int nValue);        // 0x005036A0
    float GetFloat(int nIndex);                     // 0x005036C0
    void SetFloat(int nIndex, float fValue);        // 0x005036D0
    unsigned long GetObjectID(int nIndex);          // 0x005036E0
    void SetObjectID(int nIndex, unsigned long oid);    // 0x005036F0
    CExoString GetString(int nIndex);               // 0x00503700
    void SetString(int nIndex, const CExoString& s);    // 0x00503730
    void SetExpiryTime(unsigned long nDay, unsigned long nTime);    // 0x00503750
    void GetExpiryTime(unsigned long* pDay, unsigned long* pTime);  // 0x00503770
    void SaveGameEffect(CResGFF* pRes, CResStruct* pStruct);        // 0x00503790
    void SetCreator(unsigned long oid);             // 0x00503A00
    int GetScriptEffectType();                      // 0x00503A70
    void CopyEffect(CGameEffect* pFrom, int bSkipIntegers);         // 0x00504090
    void UpdateLinked();                            // 0x00504240
    void LoadGameEffect(CResGFF* pRes, CResStruct* pStruct);        // 0x005043A0
    void SetLinked(CGameEffect* pLeft, CGameEffect* pRight);        // 0x00504810

    unsigned short GetDurationType() { return m_nSubType & 7; }
    float GetDuration() { return m_fDuration; }
    void SetType(int nType) { m_nType = (unsigned short)nType; }
    void SetSkipOnLoad(int b) { m_bSkipOnLoad = b; }
    unsigned __int64 GetID() { return m_nID; }
    unsigned short GetType() { return m_nType; }
    unsigned short GetSubType() { return m_nSubType; }
    int GetSkipOnLoad() { return m_bSkipOnLoad; }
    unsigned long GetCreator() { return m_oidCreator; }
    unsigned long GetSpellId() { return m_nSpellId; }
    int GetExpose() { return m_bExpose; }
    int GetNumIntegers() { return m_nNumIntegers; }
    void SetDuration(float fDuration) { m_fDuration = fDuration; }
    void SetDurationType(unsigned short nType) { m_nSubType = (m_nSubType & 0xfff8) | nType; }
    void SetSubTypeCategory(unsigned short n) { m_nSubType = (m_nSubType & 0xffe7) | n; }
    void SetSubType(unsigned short nSubType)
    {
        if (nSubType == 0x08)
            m_nSubType = (m_nSubType & 0xffef) | 0x08;
        else if (nSubType == 0x10)
            m_nSubType = (m_nSubType & 0xfff7) | 0x10;
        else if (nSubType == 0x18)
            m_nSubType |= 0x18;
    }

    unsigned __int64 m_nID;                         // 0x00
    unsigned short m_nType;                         // 0x08
    union {
        unsigned short m_nSubType;                  // 0x0a
        struct {
            unsigned short m_nDurationType : 3;     // bits 0-2 (GetDurationType)
            unsigned short m_nMagicType : 2;        // bits 3-4 (0x08 / 0x10 / 0x18)
            unsigned short m_nFlags : 11;
        };
    };
    float m_fDuration;                              // 0x0c
    unsigned long m_nExpiryCalendarDay;             // 0x10
    unsigned long m_nExpiryTimeOfDay;               // 0x14
    unsigned long m_oidCreator;                     // 0x18
    unsigned long m_nSpellId;                       // 0x1c
    int m_bExpose;                                  // 0x20
    int m_n24;                                      // 0x24 (placeholder name)
    CGameEffect* m_pLinkLeft;                       // 0x28
    CGameEffect* m_pLinkRight;                      // 0x2c
    int m_nNumIntegers;                             // 0x30
    int* m_nParamInteger;                           // 0x34
    float m_nParamFloat[4];                         // 0x38
    CExoString m_sParamString[6];                   // 0x48
    unsigned long m_oidParamObjectID[4];            // 0x78
    int m_bSkipOnLoad;                              // 0x88
};
#pragma pack(pop)

#endif
