#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
class fldDataObject
{
public:
    s64 m_pNode; ///< 0x8

    virtual ~fldDataObject();
    virtual s64 EmyBaseAlloc(s64 a0);
    virtual s64 EmyBaseFree(s64 a0);
};
SIZE_ASSERT(fldDataObject, 16);
OFFSET_ASSERT(fldDataObject, m_pNode, 8);

extern "C" {
gfdTask *fldPadLogTaskCreate(gfdTask *parent);
s64 fldEmyBasePadLogUpdate(gfdTask *a1) HIDDEN;
s64 fldFreeWorkDataA(gfdTask *a0) HIDDEN;
bool fldEmyBasePadSeqMatch(gfdTask *pTask, void *pSeq, s32 count);
void fldPadLogHistoryClear(gfdTask *id);
void *fldEmyBaseAlloc(fldDataObject *pObj, size_t size);
s64 fldEmyBaseFree(fldDataObject *a0, s64 a1);
}
