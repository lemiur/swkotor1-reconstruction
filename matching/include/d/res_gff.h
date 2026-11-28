// CResGFF (generic file format resource) and C2DA.
// Layouts from docs/batches/b0041_gff_*.md and b0041_c2da_lookup.md.
// Names follow BioWare's Aurora conventions: CResStruct / CResList are the
// caller-side handles, CResGFFStruct / CResGFFField / CResGFFLabel the
// on-disk records.
#ifndef D_RES_GFF_H
#define D_RES_GFF_H

#include "d/exo_key_table.h"

extern "C" char* __cdecl strncpy(char* dst, const char* src, unsigned int n);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
extern "C" void* __cdecl memset(void* dst, int c, unsigned int n);
#pragma intrinsic(memcpy, memset)

#include "shared/globals.h"

#include "shared/vector.h"

class Quaternion {
public:
    float x, y, z, w;
};

#include "shared/res_gff.h"

#include "shared/res_struct.h"

#include "shared/res_struct.h"

// vtable 0x0073e2c4
#include "shared/res_gff.h"

#endif
