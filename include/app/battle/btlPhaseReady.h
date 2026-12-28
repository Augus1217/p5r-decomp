#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct btlPhaseLoadResource_tag
{
    u8 unk0[40]; ///< 0x0
    btlSmartPointerNode *pResNode; ///< 0x28
} btlPhaseLoadResource;
SIZE_ASSERT(btlPhaseLoadResource, 48);
OFFSET_ASSERT(btlPhaseLoadResource, unk0, 0);
OFFSET_ASSERT(btlPhaseLoadResource, pResNode, 40);

/// Size 0x50.
typedef struct btlPhaseLoadResrcUnit_tag
{
    u8 unk0[72]; ///< 0x0
    btlSmartPointerNode *pNode; ///< 0x48
} btlPhaseLoadResrcUnit;
SIZE_ASSERT(btlPhaseLoadResrcUnit, 80);
OFFSET_ASSERT(btlPhaseLoadResrcUnit, unk0, 0);
OFFSET_ASSERT(btlPhaseLoadResrcUnit, pNode, 72);

#ifdef __cplusplus
extern "C" {
#endif
bool btlPhaseLoadIsResourceReady(btlPhaseLoadResource *a0);
void btlPhaseLoadAddResource(void *pPhase, u16 major, u16 minor, u16 sub);
btlSmartPointerNode *btlResrcListInsert(btlSmartPointerNode *pDst, const btlSmartPointerNode *pSrc);
bool btlPhaseLoadIsResrcUnitReady(btlPhaseLoadResrcUnit *a0);
#ifdef __cplusplus
}
#endif
