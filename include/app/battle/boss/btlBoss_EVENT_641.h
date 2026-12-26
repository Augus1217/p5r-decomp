#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x38.
class EVENT_641 : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~EVENT_641();
    virtual void Initialize(btl::Package *pkg);
    void PhaseBeginning(btlPackageEncountFlag *pEncountFlag);
    s64 SortOrder();
    s64 IsChangeSkillExtensionAnimation();
    datUnit **ActionDispatch(s64 a0, btlActionSkillBodyWrapper *a1);
    datUnit **CheckSkillTrigger(btlActionSkillBodyWrapper *a0);
    s64 PlayInfoSupportStart(btlPackageInfoSupport *a0);
    s64 PlayInfoSupportCommand(btlPackageInfoSupport *a0, btlActionHeroRef *a1);
    s64 IsBossEnabled();
};
} }
SIZE_ASSERT(btl::boss::EVENT_641, 56);
OFFSET_ASSERT(btl::boss::EVENT_641, unk30, 48);

/// Size 0x30.
typedef struct btlActionHeroBody_tag
{
    datUnit **ppUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionHeroLink *pLink; ///< 0x28
} btlActionHeroBody;
SIZE_ASSERT(btlActionHeroBody, 48);
OFFSET_ASSERT(btlActionHeroBody, ppUnit, 0);
OFFSET_ASSERT(btlActionHeroBody, unk8, 8);
OFFSET_ASSERT(btlActionHeroBody, pLink, 40);

/// Size 0x10.
typedef struct btlActionHeroLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBody; ///< 0x8
} btlActionHeroLink;
SIZE_ASSERT(btlActionHeroLink, 16);
OFFSET_ASSERT(btlActionHeroLink, unk0, 0);
OFFSET_ASSERT(btlActionHeroLink, pBody, 8);

/// Size 0x20.
typedef struct btlActionHeroRef_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionHeroBody *pBody; ///< 0x18
} btlActionHeroRef;
SIZE_ASSERT(btlActionHeroRef, 32);
OFFSET_ASSERT(btlActionHeroRef, unk0, 0);
OFFSET_ASSERT(btlActionHeroRef, pBody, 24);

/// Size 0x10.
typedef struct btlActionSkillBodyHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionSkillBodyHead;
SIZE_ASSERT(btlActionSkillBodyHead, 16);
OFFSET_ASSERT(btlActionSkillBodyHead, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyHead, unk8, 8);

/// Size 0x10.
typedef struct btlActionSkillBodyTableEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionSkillBodyTableEntry;
SIZE_ASSERT(btlActionSkillBodyTableEntry, 16);
OFFSET_ASSERT(btlActionSkillBodyTableEntry, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyTableEntry, unk8, 8);

/// Size 0x38.
typedef struct btlActionSkillBodyTable_tag
{
    btlActionSkillBodyTableEntry *unk0; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s32 unk30; ///< 0x30
    u8 pad_34[4]; ///< 0x34
} btlActionSkillBodyTable;
SIZE_ASSERT(btlActionSkillBodyTable, 56);
OFFSET_ASSERT(btlActionSkillBodyTable, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyTable, unk8, 8);
OFFSET_ASSERT(btlActionSkillBodyTable, unk30, 48);

/// Size 0x20.
typedef struct btlActionSkillBodyWrapper_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionSkillBody *pBody; ///< 0x18
} btlActionSkillBodyWrapper;
SIZE_ASSERT(btlActionSkillBodyWrapper, 32);
OFFSET_ASSERT(btlActionSkillBodyWrapper, unk0, 0);
OFFSET_ASSERT(btlActionSkillBodyWrapper, pBody, 24);

/// Size 0x60.
typedef struct btlActionSkillBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionSkillBodyHead *unk28; ///< 0x28
    u8 unk30[32]; ///< 0x30
    btlActionSkillLink *pLink; ///< 0x50
    btlActionSkillBodyTable *pTable; ///< 0x58
} btlActionSkillBody;
SIZE_ASSERT(btlActionSkillBody, 96);
OFFSET_ASSERT(btlActionSkillBody, unk0, 0);
OFFSET_ASSERT(btlActionSkillBody, unk28, 40);
OFFSET_ASSERT(btlActionSkillBody, unk30, 48);
OFFSET_ASSERT(btlActionSkillBody, pLink, 80);
OFFSET_ASSERT(btlActionSkillBody, pTable, 88);

/// Size 0x10.
typedef struct btlActionSkillLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionSkillLink;
SIZE_ASSERT(btlActionSkillLink, 16);
OFFSET_ASSERT(btlActionSkillLink, unk0, 0);
OFFSET_ASSERT(btlActionSkillLink, unk8, 8);

/// Size 0x280.
typedef struct btlPackageEncountFlag_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountFlag; ///< 0x27C
} btlPackageEncountFlag;
SIZE_ASSERT(btlPackageEncountFlag, 640);
OFFSET_ASSERT(btlPackageEncountFlag, unk0, 0);
OFFSET_ASSERT(btlPackageEncountFlag, encountFlag, 636);

/// Size 0x10.
typedef struct btlPackageInfoLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInfo; ///< 0x8
} btlPackageInfoLink;
SIZE_ASSERT(btlPackageInfoLink, 16);
OFFSET_ASSERT(btlPackageInfoLink, unk0, 0);
OFFSET_ASSERT(btlPackageInfoLink, pInfo, 8);

/// Size 0x360.
typedef struct btlPackageInfoSupport_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
    u8 unk280[208]; ///< 0x280
    btlPackageInfoLink *pInfoLink; ///< 0x350
    s64 pInfoSupport; ///< 0x358
} btlPackageInfoSupport;
SIZE_ASSERT(btlPackageInfoSupport, 864);
OFFSET_ASSERT(btlPackageInfoSupport, unk0, 0);
OFFSET_ASSERT(btlPackageInfoSupport, state, 636);
OFFSET_ASSERT(btlPackageInfoSupport, unk280, 640);
OFFSET_ASSERT(btlPackageInfoSupport, pInfoLink, 848);
OFFSET_ASSERT(btlPackageInfoSupport, pInfoSupport, 856);

extern "C" {
extern const char *btlBossEvent641VtblRef HIDDEN;
}
