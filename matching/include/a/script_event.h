// CScriptEvent (0x004D7270-0x004D79A2). Self-contained declarations.
#ifndef A_SCRIPT_EVENT_H
#define A_SCRIPT_EVENT_H

#include <stddef.h>

#include "shared/exo_string.h"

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
    ~CExoArrayList() { delete[] element; element = NULL; }
    // <int>/<float> fold to 0x005E03C0, <CExoString> is 0x00405080.
    void Allocate(int nSize)
    {
        T* pOld = element;
        array_size = nSize;
        element = new T[nSize];
        for (int i = 0; i < num; i++) {
            element[i] = pOld[i];
        }
        if (pOld) {
            delete[] pOld;
        }
    }
    void SetSize(int nSize)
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
    void Add(T t)                                   // <CExoString> 0x004059A0
    {
        if (num == array_size) {
            Allocate(array_size ? array_size * 2 : 16);
        }
        element[num] = t;
        num++;
    }
    T* element;
    int num;
    int array_size;
};

class CScriptEvent {
public:
    CScriptEvent();
    ~CScriptEvent();
    int operator==(const CScriptEvent& e);
    int SaveEvent(CResGFF* pRes, CResStruct* pStruct);
    int LoadEvent(CResGFF* pRes, CResStruct* pStruct);   // 0x004D79B0
    void CopyScriptEvent(CScriptEvent* pSource);

    unsigned short m_nType;                     // 0x00
    CExoArrayList<int> m_lstIntegers;           // 0x04
    CExoArrayList<float> m_lstFloats;           // 0x10
    CExoArrayList<CExoString> m_lstStrings;     // 0x1c
    CExoArrayList<unsigned long> m_lstObjects;  // 0x28
};

#endif
