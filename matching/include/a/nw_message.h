// CNWMessage / CSWMessage stream helpers and CSWCCMessageData
// (0x004D60F0-0x004D7780). Self-contained declarations.
#ifndef A_NW_MESSAGE_H
#define A_NW_MESSAGE_H

#include <stddef.h>
#include <string.h>

#include "shared/exo_string.h"

#include "shared/res_ref.h"

#include "shared/vector.h"

#include "shared/res_struct.h"

#include "shared/res_struct.h"

#include "shared/res_gff.h"

template <class T> class CExoArrayList {
public:
    CExoArrayList(int nSize = 0)
    {
        num = 0;
        array_size = nSize;
        element = NULL;
        if (array_size) {
            element = new T[array_size];
        }
    }
    ~CExoArrayList() { delete[] element; element = 0; }
    void Allocate(int n);                           // <unsigned long> 0x005E03C0
    void SetSize(int nSize)                         // <CExoString> 0x00405950
    {
        if (nSize == 0) {
            if (element) {
                delete[] element;
                element = NULL;
                array_size = 0;
            }
        }
        else {
            Allocate(nSize);
        }
        num = nSize;
    }
    T* element;
    int num;
    int array_size;
};

#include "shared/globals.h"

// vtable 0x007465A4
#include "shared/nw_message.h"

#include "shared/sw_message.h"

class CSWCCMessageData {
public:
    CSWCCMessageData();
    ~CSWCCMessageData();
    int GetInteger(int nIndex);
    float GetFloat(int nIndex);
    unsigned long GetObjectID(int nIndex);
    CExoString GetString(int nIndex);
    void SetInteger(int nIndex, int nValue);
    void SetFloat(int nIndex, float fValue);
    void SetObjectID(int nIndex, unsigned long oidValue);
    void SetString(int nIndex, const CExoString& sValue);
    int SaveData(CResGFF* pRes, CResStruct* pStruct);

    unsigned char m_nType;                      // 0x00
    CExoArrayList<int> m_lstIntegers;           // 0x04
    CExoArrayList<float> m_lstFloats;           // 0x10
    CExoArrayList<CExoString> m_lstStrings;     // 0x1c
    CExoArrayList<unsigned long> m_lstObjects;  // 0x28
};

#endif
