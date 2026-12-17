#pragma once

#include "types.h"
#include "forward.h"

struct appResrcObjSetBody_tag
{
    u8 unk0[21144];
    s64 owner;
};
SIZE_ASSERT(appResrcObjSetBody_tag, 21152);
OFFSET_ASSERT(appResrcObjSetBody_tag, unk0, 0);
OFFSET_ASSERT(appResrcObjSetBody_tag, owner, 21144);

struct appResrcObjSetWork_tag
{
    u8 unk0[72];
    appResrcObjSetBody_tag *pBody;
};
SIZE_ASSERT(appResrcObjSetWork_tag, 80);
OFFSET_ASSERT(appResrcObjSetWork_tag, unk0, 0);
OFFSET_ASSERT(appResrcObjSetWork_tag, pBody, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 taskUpdate(gfdTask_tag *id, long double deltaTime);
s64 taskShutdown(gfdTask_tag *a0);
gfdTask_tag *fldGrassCreateFromMesh(gfdTask_tag *a_ParentTaskID, gfdMesh_tag *pMesh, gfdNode_tag *pNode);
void fldGrassSetCollideNode(gfdTask_tag *task, gfdNode_tag *pNode);
void fldGrassEraseCollideNode(gfdTask_tag *task, gfdNode_tag *pNode);
void appResrcGetDevMemEntry(void *pDst, u8 index);
void appResrcSetObjWork(appResrcObjSetWork_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif
