// CResRef, CResGFF (generic file format) and C2DA, shared by worker B sources.
#ifndef B_RES_GFF_H
#define B_RES_GFF_H

#include "b/exo_string.h"

class CExoLocString;

#include "shared/res_ref.h"

#include "shared/res.h"

class CExoResMan {
public:
    CRes* GetResObject(const CResRef& cResRef, unsigned short nType);  // 0x004074D0
    int ReleaseResObject(CRes* pRes);                                   // 0x00409CF0
    int RemoveFile(const CExoString& sFileName, unsigned short nType); // 0x00406B20
    int SetResObject(const CResRef& cResRef, unsigned short nType, CRes* pRes); // 0x00407680
    int CreateSignatureFile(const CExoString& sFileName, int a2, int a3, int a4); // 0x00406C60
    int AddResourceDirectory(const CExoString& sDirectory);            // 0x00408800
    int RemoveResourceDirectory(const CExoString& sDirectory);         // 0x004088D0
};

#include "shared/globals.h"

#include "shared/res_struct.h"

#include "shared/res_struct.h"

#include "shared/res_gff.h"

class C2DA {
public:
    C2DA(CResRef cResRef, int bPrivate);                                // 0x00413CC0
    virtual ~C2DA();                                                    // 0x00413D80
    int Load2DArray();                                                  // 0x004143B0
    int GetCExoStringEntry(int nRow, const CExoString& sColumn, CExoString* pValue); // 0x00413270
    int GetINTEntry(int nRow, int nColumn, int* pValue);                // 0x00413510
    int GetFLOATEntry(int nRow, const CExoString& sColumn, float* pValue); // 0x00413430
    int GetINTEntry(int nRow, const CExoString& sColumn, int* pValue);  // 0x00413660
    int GetINTEntry(const CExoString& sRow, const CExoString& sColumn, int* pValue); // 0x00414110

    char pad_0x4[0x24 - 0x4];
    int m_nNumRows;                                                     // 0x24
    int m_nNumColumns;                                                  // 0x28
    char pad_0x2c[0x28];
};

#endif
