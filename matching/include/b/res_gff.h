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

#include "shared/two_da.h"

#endif
