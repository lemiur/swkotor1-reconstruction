// res_struct.h -- CResStruct, CResList: handles into a GFF resource
//
// One declaration for every unit (CODE_RULES.md, R1). 36 of the 41
// CResStruct copies agree on it. The CResList copies are 0x14 bytes but
// one opaque 0x10-byte view: 21 spell the index and label flat, d/'s four derive from
// CResStruct, and the GFF reader (d/res_gff.cpp) passes a list where a
// struct is expected, so CResList derives here. No unit reads the other
// copies' names (m_nIndex, m_nType, a 0x14-byte block).
#ifndef SHARED_RES_STRUCT_H
#define SHARED_RES_STRUCT_H

struct CResStruct {
    unsigned long m_nStructIndex;   // +0x00
};

struct CResList : public CResStruct {
    char m_pLabel[16];              // +0x04
};

#endif
