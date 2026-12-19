#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2A8.
typedef struct fldPhysicsObjWork_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pObjList; ///< 0x2A0
} fldPhysicsObjWork;
SIZE_ASSERT(fldPhysicsObjWork, 680);
OFFSET_ASSERT(fldPhysicsObjWork, unk0, 0);
OFFSET_ASSERT(fldPhysicsObjWork, pObjList, 672);

#ifdef __cplusplus
extern "C" {
#endif
void activatePhysicsObjectFromPos(fldMainWork_t *pWork, fldBGBit_t *pBit, _VmathVector3 *pPos, bltHitAttr_t *pAttr);
s32 bltActivatePhysicsObject(fldPhysicsObjWork *a0, s64 a1);
#ifdef __cplusplus
}
#endif
