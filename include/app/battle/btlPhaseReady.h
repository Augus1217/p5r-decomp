#pragma once

#include "types.h"
#include "forward.h"

struct btlPhaseLoadResource_tag
{
    u8 unk0[40];
    s64 pResNode;
};
SIZE_ASSERT(btlPhaseLoadResource_tag, 48);
OFFSET_ASSERT(btlPhaseLoadResource_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseLoadResource_tag, pResNode, 40);

struct btlPhaseLoadResrcUnit_tag
{
    u8 unk0[72];
    s64 pNode;
};
SIZE_ASSERT(btlPhaseLoadResrcUnit_tag, 80);
OFFSET_ASSERT(btlPhaseLoadResrcUnit_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseLoadResrcUnit_tag, pNode, 72);

#ifdef __cplusplus
extern "C" {
#endif
bool btlPhaseLoadIsResourceReady(btlPhaseLoadResource_tag *a0);
void btlPhaseLoadAddResource(void *a0, s32 a1, s32 a3, s32 a4);
void btlResrcListInsert(btlSmartPointerNode_tag *a0, btlSmartPointerNode_tag *a1);
bool btlPhaseLoadIsResrcUnitReady(btlPhaseLoadResrcUnit_tag *a0);
#ifdef __cplusplus
}
#endif
