#pragma once

#include "types.h"
#include "forward.h"

struct fldDataObject_fields
{
    s64 m_pNode;
};
SIZE_ASSERT(fldDataObject_fields, 8);
OFFSET_ASSERT(fldDataObject_fields, m_pNode, 0);

#ifdef __cplusplus
struct fldDataObject
{
    fldDataObject_fields fields;
    virtual ~fldDataObject();
};
#else
struct fldDataObject
{
    fldDataObject_vtbl *__vftable;
    fldDataObject_fields fields;
};
#endif
SIZE_ASSERT(fldDataObject, 16);
OFFSET_ASSERT(fldDataObject, fields, 8);

struct fldDataObject_vtbl
{
    void *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*EmyBaseAlloc)(s64);
    s64(*EmyBaseFree)(s64);
};
SIZE_ASSERT(fldDataObject_vtbl, 32);
OFFSET_ASSERT(fldDataObject_vtbl, dtor, 0);
OFFSET_ASSERT(fldDataObject_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldDataObject_vtbl, EmyBaseAlloc, 16);
OFFSET_ASSERT(fldDataObject_vtbl, EmyBaseFree, 24);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *fldPadLogTaskCreate(gfdTask_tag *parent);
s64 fldEmyBasePadLogUpdate(gfdTask_tag *a1);
s64 fldFreeWorkDataA(gfdTask_tag *a0);
s64 fldEmyBasePadSeqMatch(fldLightContext_tag *a0, void *a1, s32 a2);
void fldPadLogHistoryClear(gfdTask_tag *id);
s64 fldEmyBaseAlloc(fldDataObject *a0, s64 a1);
s64 fldEmyBaseFree(fldDataObject *a0, s64 a1);
#ifdef __cplusplus
}
#endif
