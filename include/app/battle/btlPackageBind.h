#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC8.
typedef struct btlParticipateLinkNode_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[176]; ///< 0x8
    s64 pArgNode; ///< 0xB8
    s64 pPackage; ///< 0xC0
} btlParticipateLinkNode;
SIZE_ASSERT(btlParticipateLinkNode, 200);
OFFSET_ASSERT(btlParticipateLinkNode, pVtbl, 0);
OFFSET_ASSERT(btlParticipateLinkNode, unk8, 8);
OFFSET_ASSERT(btlParticipateLinkNode, pArgNode, 184);
OFFSET_ASSERT(btlParticipateLinkNode, pPackage, 192);

/// Size 0x10.
typedef struct btlParticipateNodeHeadLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlParticipateNodeHeadLink;
SIZE_ASSERT(btlParticipateNodeHeadLink, 16);
OFFSET_ASSERT(btlParticipateNodeHeadLink, unk0, 0);
OFFSET_ASSERT(btlParticipateNodeHeadLink, pNext, 8);

/// Size 0x8.
typedef struct btlParticipatePackageSlot_tag
{
    btlParticipateSlotData *unk0; ///< 0x0
} btlParticipatePackageSlot;
SIZE_ASSERT(btlParticipatePackageSlot, 8);
OFFSET_ASSERT(btlParticipatePackageSlot, unk0, 0);

/// Size 0x990.
typedef struct btlParticipatePackage_tag
{
    u8 unk0[2432]; ///< 0x0
    btlParticipateNodeHeadLink *pNodeHead; ///< 0x980
    btlParticipatePackageSlot *pLinkNode; ///< 0x988
} btlParticipatePackage;
SIZE_ASSERT(btlParticipatePackage, 2448);
OFFSET_ASSERT(btlParticipatePackage, unk0, 0);
OFFSET_ASSERT(btlParticipatePackage, pNodeHead, 2432);
OFFSET_ASSERT(btlParticipatePackage, pLinkNode, 2440);

/// Size 0x340.
typedef struct btlParticipateSlotData_tag
{
    u8 unk0[824]; ///< 0x0
    s64 unk338; ///< 0x338
} btlParticipateSlotData;
SIZE_ASSERT(btlParticipateSlotData, 832);
OFFSET_ASSERT(btlParticipateSlotData, unk0, 0);
OFFSET_ASSERT(btlParticipateSlotData, unk338, 824);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 btlPackageBindEffectA(s64 a0, s64 a1, btl::Package *a2, u64 *a3);
#else
s64 btlPackageBindEffectA(s64 a0, s64 a1, void *a2, u64 *a3);
#endif
#ifdef __cplusplus
s64 btlPackageBindEffectB(s64 a0, s64 a1, btl::Package *a2, u64 *a3);
#else
s64 btlPackageBindEffectB(s64 a0, s64 a1, void *a2, u64 *a3);
#endif
#ifdef __cplusplus
s64 btlPackageBindEffectC(s64 a0, s64 a1, btl::Package *a2, u64 *a3);
#else
s64 btlPackageBindEffectC(s64 a0, s64 a1, void *a2, u64 *a3);
#endif
#ifdef __cplusplus
s64 btlPackageBindEffectD(s64 a0, s64 a1, btl::Package *a2, u64 *a3);
#else
s64 btlPackageBindEffectD(s64 a0, s64 a1, void *a2, u64 *a3);
#endif
#ifdef __cplusplus
u64 *btlParticipateChantSkillBeginArg(u64 *a0, btlParticipateLinkNode *a1, u64 a2, btl::Package *a3);
#else
u64 *btlParticipateChantSkillBeginArg(u64 *a0, btlParticipateLinkNode *a1, u64 a2, void *a3);
#endif
s64 btlParticipateChantSkillEndArg(btlBossLast1BlendUnit *a0, s64 a1, btlParticipatePackage *a2, u64 *pResult);
void *btlGetAffinityPairTable(s32 nElemA, s32 nElemB);
extern const char *btlBossSlotTypeInfo HIDDEN;
extern const char *btlBossSlotLinkTypeInfo HIDDEN;
extern const char *btlBossSlotItemTypeInfo HIDDEN;
#ifdef __cplusplus
}
#endif
