#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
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
#endif

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldPadLogTaskCreate(gfdTask *parent);
s64 fldEmyBasePadLogUpdate(gfdTask *a1);
s64 fldFreeWorkDataA(gfdTask *a0);
s32 fldEmyBasePadSeqMatch(fldLightContext *a0, void *a1, s32 a2);
void fldPadLogHistoryClear(gfdTask *id);
#ifdef __cplusplus
void *fldEmyBaseAlloc(fldDataObject *pObj, size_t size);
#else
void *fldEmyBaseAlloc(void *pObj, size_t size);
#endif
#ifdef __cplusplus
s64 fldEmyBaseFree(fldDataObject *a0, s64 a1);
#else
s64 fldEmyBaseFree(void *a0, s64 a1);
#endif
#ifdef __cplusplus
}
#endif
