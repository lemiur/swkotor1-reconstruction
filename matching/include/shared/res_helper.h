// res_helper.h -- CResHelper<T, nType>, a resource reference owner
//
// One declaration for every unit (CODE_RULES.md, R1). Seven of the eight
// copies agree on the members; five give the constructor this body. The
// destructor and SetResRef are defined out of line (j/res_helper.h and the
// units that emit their instances).
#ifndef SHARED_RES_HELPER_H
#define SHARED_RES_HELPER_H

#include "shared/res_ref.h"

template <class T, int nType>
class CResHelper {
public:
    CResHelper()
    {
        m_pRes = 0;
        m_cResRef = "";
        m_bAutoRequest = 0;
    }
    virtual ~CResHelper();
    void SetResRef(const CResRef& cResRef, int bAutoRequest);

    int m_bAutoRequest;     // +0x04
    T* m_pRes;              // +0x08
    CResRef m_cResRef;      // +0x0c
};

#endif
