#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x52A0.
typedef struct appResrcObjSetBody_tag
{
    u8 unk0[21144]; ///< 0x0
    s64 owner; ///< 0x5298
} appResrcObjSetBody;
SIZE_ASSERT(appResrcObjSetBody, 21152);
OFFSET_ASSERT(appResrcObjSetBody, unk0, 0);
OFFSET_ASSERT(appResrcObjSetBody, owner, 21144);

/// Size 0x50.
typedef struct appResrcObjSetWork_tag
{
    u8 unk0[72]; ///< 0x0
    appResrcObjSetBody *pBody; ///< 0x48
} appResrcObjSetWork;
SIZE_ASSERT(appResrcObjSetWork, 80);
OFFSET_ASSERT(appResrcObjSetWork, unk0, 0);
OFFSET_ASSERT(appResrcObjSetWork, pBody, 72);

/// Size 0x10.
typedef struct fldGrassParentNode_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fldGrassParentNode;
SIZE_ASSERT(fldGrassParentNode, 16);
OFFSET_ASSERT(fldGrassParentNode, unk0, 0);
OFFSET_ASSERT(fldGrassParentNode, unk8, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 taskUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 taskShutdown(gfdTask *a0) HIDDEN;
gfdTask *fldGrassCreateFromMesh(gfdTask *a_ParentTaskID, gfdMesh *pMesh, gfdNode *pNode);
void fldGrassSetCollideNode(gfdTask *task, gfdNode *pNode);
void fldGrassEraseCollideNode(gfdTask *task, gfdNode *pNode);
void appResrcGetDevMemEntry(void *pDst, u8 index);
void appResrcSetObjWork(appResrcObjSetWork *pWork, s64 owner);
extern fldGrassParentNode fldGrassParentNodeName HIDDEN;
#ifdef __cplusplus
}
#endif
