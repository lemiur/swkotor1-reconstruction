// two_da.h -- C2DA, the two-dimensional array resource, and CRes2DA
//
// One declaration for every unit (CODE_RULES.md, R1), from the loader's own
// copy (d/two_da.cpp); the other 79 copies are method views or pad to
// m_nNumRows at +0x24. Signatures follow the Mac map (twodimarray.o).
#ifndef SHARED_TWO_DA_H
#define SHARED_TWO_DA_H

#include "shared/res.h"
#include "shared/res_helper.h"
#include "shared/exo_string.h"

struct C2DAHeader {
    unsigned long m_nFileType;      // 0x00 "2DA "
    unsigned long m_nFileVersion;   // 0x04 "V2.0" / "V2.b"
};

// 0x3c bytes, vtable 0x0073ec9c
class CRes2DA : public CRes {
public:
    CRes2DA();                                      // 0x0041d730
    virtual ~CRes2DA();                             // 0x0041d760
    virtual int OnResourceFreed();                  // 0x0041d770
    virtual int OnResourceServiced();               // 0x0041d790

    char* Get2DADataPtr();                          // 0x00404dd0 (descriptive)
    unsigned long Get2DASize();                     // 0x00710e50 (descriptive)

    int IsBinary() { return m_bBinary; }

    int m_bLoaded;                  // 0x28
    unsigned long m_nDataSize;      // 0x2c
    char* m_pData;                  // 0x30
    C2DAHeader* m_pHeader;          // 0x34
    int m_bBinary;                  // 0x38
};

// vtable 0x0073e2f8
class C2DA : public CResHelper<CRes2DA, 2017> {
public:
    C2DA(CResRef cResRef, int bAutoRequest);
    virtual ~C2DA();

    int GetColumnIndex(const CExoString& sColumn);
    int GetRowIndex(const CExoString& sRow);
    int GetCExoStringEntry(int nRow, int nColumn, CExoString* pValue);
    int GetCExoStringEntry(int nRow, const CExoString& sColumn, CExoString* pValue);
    int GetCExoStringEntry(const CExoString& sRow, const CExoString& sColumn, CExoString* pValue);
    int GetCExoStringEntry(const CExoString& sRow, int nColumn, CExoString* pValue);
    int GetFLOATEntry(int nRow, int nColumn, float* pValue);
    int GetFLOATEntry(int nRow, const CExoString& sColumn, float* pValue);
    int GetFLOATEntry(const CExoString& sRow, const CExoString& sColumn, float* pValue);
    int GetFLOATEntry(const CExoString& sRow, int nColumn, float* pValue);
    int GetINTEntry(int nRow, int nColumn, int* pValue);
    int GetINTEntry(int nRow, const CExoString& sColumn, int* pValue);
    int GetINTEntry(const CExoString& sRow, const CExoString& sColumn, int* pValue);
    int GetINTEntry(const CExoString& sRow, int nColumn, int* pValue);
    int GetNextToken(char** ppText, unsigned long* pRemaining, char* pToken, unsigned long* pSkipped);
    int SkipNewLines(char** ppText, unsigned long* pRemaining);
    unsigned long GetLineLength(char* pText, unsigned long nSize);
    void Unload2DArray();
    int Load2DArray();

    int GetNumRows() { return m_nNumRows; }
    // An inline layer over GetColumnIndex (name not recorded): the loaders'
    // code (f/two_dim_arrays.cpp) is scheduled as if the call went through
    // one; calling GetColumnIndex directly reorders the argument setup.
    int GetColumn(const CExoString& sColumn) { return GetColumnIndex(sColumn); }

    CExoString m_sDefaultValue;         // 0x1c
    int m_nNumRows;                     // 0x24
    int m_nNumColumns;                  // 0x28
    int m_bLoaded;                      // 0x2c
    CExoString* m_pRowLabel;            // 0x30
    CExoString* m_pColumnLabel;         // 0x34
    CExoString** m_pArrayData;          // 0x38
    int m_bBinary;                      // 0x3c
    char* m_pBinaryData;                // 0x40
    unsigned short* m_pCellOffsets;     // 0x44
    char* m_pLabelData;                 // 0x48
    unsigned short* m_pRowLabelOffsets; // 0x4c
    unsigned short* m_pColumnLabelOffsets; // 0x50
};

#endif
