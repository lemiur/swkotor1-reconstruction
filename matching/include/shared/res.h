// res.h -- CRes, the base of every resource the resource manager serves
//
// One declaration for every unit (CODE_RULES.md, R1). The vtable is the
// original's (0x0073D86C, stored by CRes() at 0x00406460): five slots.
// Names and signatures follow the Mac debug map (exoresman.o); the layout
// is d/exo_key_table.h's, which the resource manager's own units use.
#ifndef SHARED_RES_H
#define SHARED_RES_H

#include "shared/res_ref.h"

class CExoKeyEntry;

class CRes {
public:
    CRes();                                         // 0x00406460
    virtual ~CRes();                                // 0x00409D40 (??_G 0x00409D70)
    virtual int GetFixedResourceSize();             // +0x04 0x00406490
    virtual int GetFixedResourceDataOffset();       // +0x08 0x0063E7F0
    virtual int OnResourceFreed();                  // +0x0c 0x0063E7A0
    virtual int OnResourceServiced();               // +0x10 0x0063E7A0

    unsigned long GetStatus();                      // 0x00405040
    void* GetData();                                // 0x004064A0
    int GetDemands();                               // 0x004064B0
    void GetResRef(CResRef& cResRef, unsigned short& nType); // 0x004064C0
    int Request();                                  // 0x00408620
    int CancelRequest();                            // 0x00409B00
    void* Demand();                                 // 0x00409B10
    int ReadRaw(int nSize, char* pBuffer);          // 0x00409B20
    void Dump(int bRemove);                         // 0x00409B40
    int Release();                                  // 0x00409B80

    unsigned short m_nDemands;                      // +0x04
    unsigned short m_nRequests;                     // +0x06
    unsigned long m_nID;                            // +0x08
    unsigned long m_nStatus;                        // +0x0c
    void* m_pResource;                              // +0x10
    CExoKeyEntry* m_pKeyEntry;                      // +0x14
    long m_nSize;                                   // +0x18
    unsigned long m_nRefs;                          // +0x1c
    int m_bHeaderPrefix;                            // +0x20
    int m_bLargePrefix;                             // +0x24
};

#endif
