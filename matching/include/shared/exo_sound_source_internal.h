// exo_sound_source_internal.h -- CExoSoundSourceInternal, one sound source
// (a CResHelper over its .wav) behind CExoSoundSource
//
// One declaration for every unit (CODE_RULES.md, R1), from the sound
// source's own copy (j/exo_sound_source.h). The other copies flattened the
// CResHelper base (m_cResRef at +0x0c); their members map here by offset.
#ifndef SHARED_EXO_SOUND_SOURCE_INTERNAL_H
#define SHARED_EXO_SOUND_SOURCE_INTERNAL_H

#include "shared/res_helper.h"
#include "shared/vector.h"
#include "shared/exo_linked_list.h"

class CResWave;
class CExoSoundVoice;
class CExoSoundInternal;

class CExoSoundSourceInternal : public CResHelper<CResWave, 4> {
public:
    // declared by other copies
    int GetIgnorePause();
    unsigned long GetOneShotDelay();
    unsigned long GetProperty0x28();
    unsigned long GetProperty0x64();
    unsigned char GetProperty0x85();
    void SetResRef(const CResRef& cResRef, int bFlag);

    CExoSoundSourceInternal(CExoSoundInternal* pSound);         // 0x005DAF50
    virtual ~CExoSoundSourceInternal();                         // 0x005DB480

    int Demand();                                   // 0x005DAE50
    int Release();                                  // 0x005DAE90
    void DoObstructionWork();                       // 0x005DAEB0
    int IsInAudibleRange();                         // 0x005DB050
    int IsHardwarePlayingSoundPleaseDontUseThis();  // 0x005DB0E0
    void SetLooping(int bLooping);                  // 0x005DB130
    void Pause();                                   // 0x005DB150
    void Resume();                                  // 0x005DB1C0
    void ShutDownSource();                          // 0x005DB210
    void Stop();                                    // 0x005DB2B0
    void SetPosition(const Vector& vPos);           // 0x005DB2C0
    void Set3D(int b3D);                            // 0x005DB320
    void SetOneShotDelay(unsigned long nDelay);     // 0x005DB340
    void StoreRestartSoundPosition();               // 0x005DB380
    void ApplyPitchVariance();                      // 0x005DB3D0
    void ApplyFixedVariance();                      // 0x005DB450
    int Play(int a, int b);                         // 0x005DB4D0
    void SetVolume(unsigned char nVolume, int nMs, float fScale);   // 0x005DB800
    int SetFixedVariance(float fVariance);          // 0x005DB980
    void SetPitchVariance(float fVariance);         // 0x005DBA40
    void SetPriorityGroup(unsigned char nGroup);    // 0x005DBB20
    void SetDistances(float fMin, float fMax)
    {
        m_fMinDistance = fMin;
        m_fMaxDistance = fMax;
    }

    int m_b3D;                                      // 0x1c
    char pad_0x20[0x4];
    int m_bLooping;                                 // 0x24
    int m_bDeleteWhenDone;                            // 0x28
    int m_bPlayFailed;                              // 0x2c
    int m_bDemanded;                                // 0x30
    unsigned char m_nList;                          // 0x34
    unsigned char m_nPriorityGroup;                 // 0x35
    char pad_0x36[0x2];
    CExoSoundVoice* m_p2DVoice;                     // 0x38
    CExoSoundVoice* m_p3DVoice;                     // 0x3c
    CExoLinkedListPosition m_pos;                                    // 0x40
    CExoSoundInternal* m_pSound;                    // 0x44
    unsigned long m_nSampleRate;                    // 0x48
    char pad_0x4c[0x4];
    unsigned long m_nFixedRate;                     // 0x50
    unsigned long m_nPitchRate;                     // 0x54
    unsigned long m_n58;                            // 0x58
    unsigned long m_nOneShotDelay;                  // 0x5c
    unsigned long m_nId;                            // 0x60
    unsigned long m_nDelayStart;                    // 0x64
    float m_fFixedVariance;                         // 0x68
    float m_fMaxDistance;                           // 0x6c
    float m_fMinDistance;                           // 0x70
    float m_fPitchVariance;                         // 0x74
    Vector m_vPosition;                             // 0x78
    unsigned char m_nGroupVolume;                   // 0x84
    unsigned char m_nVolume;                        // 0x85
    char pad_0x86[0x2];
    long m_nRestartPosition;                        // 0x88
    Vector m_v8C;                                   // 0x8c
    unsigned long m_n98;                            // 0x98
    float m_fObstruction;                           // 0x9c
};

#endif
