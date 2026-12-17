#pragma once

#include "types.h"
#include "forward.h"

struct btlParticipateLinkNode_tag
{
    u8 unk0[184];
    s64 pArgNode;
    s64 pPackage;
};
SIZE_ASSERT(btlParticipateLinkNode_tag, 200);
OFFSET_ASSERT(btlParticipateLinkNode_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateLinkNode_tag, pArgNode, 184);
OFFSET_ASSERT(btlParticipateLinkNode_tag, pPackage, 192);

struct btlParticipateNodeHeadLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlParticipateNodeHeadLink_tag, 16);
OFFSET_ASSERT(btlParticipateNodeHeadLink_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateNodeHeadLink_tag, pNext, 8);

struct btlParticipatePackageSlot_tag
{
    btlParticipateSlotData_tag *unk0;
};
SIZE_ASSERT(btlParticipatePackageSlot_tag, 8);
OFFSET_ASSERT(btlParticipatePackageSlot_tag, unk0, 0);

struct btlParticipatePackage_tag
{
    u8 unk0[2432];
    btlParticipateNodeHeadLink_tag *pNodeHead;
    btlParticipatePackageSlot_tag *pLinkNode;
};
SIZE_ASSERT(btlParticipatePackage_tag, 2448);
OFFSET_ASSERT(btlParticipatePackage_tag, unk0, 0);
OFFSET_ASSERT(btlParticipatePackage_tag, pNodeHead, 2432);
OFFSET_ASSERT(btlParticipatePackage_tag, pLinkNode, 2440);

struct btlParticipateSlotData_tag
{
    u8 unk0[824];
    s64 unk338;
};
SIZE_ASSERT(btlParticipateSlotData_tag, 832);
OFFSET_ASSERT(btlParticipateSlotData_tag, unk0, 0);
OFFSET_ASSERT(btlParticipateSlotData_tag, unk338, 824);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlPackageBindEffectA(s64 a0, s64 a1, btl_Package *a2, u64 *a3);
s64 btlPackageBindEffectB(s64 a0, s64 a1, btl_Package *a2, u64 *a3);
s64 btlPackageBindEffectC(s64 a0, s64 a1, btl_Package *a2, u64 *a3);
s64 btlPackageBindEffectD(s64 a0, s64 a1, btl_Package *a2, u64 *a3);
u64 *btlParticipateChantSkillBeginArg(u64 *a0, btlParticipateLinkNode_tag *a1, u64 a2, btl_Package *a3);
s64 btlParticipateChantSkillEndArg(btlBossLast1BlendUnit_tag *a0, s64 a1, btlParticipatePackage_tag *a2, u64 *a3);
void *btlGetAffinityPairTable(s32 nElemA, s32 nElemB);
#ifdef __cplusplus
}
#endif
