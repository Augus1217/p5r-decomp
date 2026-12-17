#pragma once

#include "types.h"
#include "forward.h"

struct fldPhysicsObjWork_tag
{
    u8 unk0[672];
    s64 pObjList;
};
SIZE_ASSERT(fldPhysicsObjWork_tag, 680);
OFFSET_ASSERT(fldPhysicsObjWork_tag, unk0, 0);
OFFSET_ASSERT(fldPhysicsObjWork_tag, pObjList, 672);

#ifdef __cplusplus
extern "C" {
#endif
void activatePhysicsObjectFromPos(fldMainWork_tag *pWork, fldBGBit_tag *pBit, _VmathVector3 *pPos, bltHitAttr_tag *pAttr);
s64 bltActivatePhysicsObject(fldPhysicsObjWork_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif
