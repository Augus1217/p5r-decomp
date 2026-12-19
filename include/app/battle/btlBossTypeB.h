#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/boss/btlBoss_BANK.h"

namespace btl { 
/// Size 0x38.
class BossTypeB : public Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    s64 m_unk28; ///< 0x28
    s32 m_unk30; ///< 0x30
    u8 m_unk34[4]; ///< 0x34

    virtual s64 CheckUnitId(btlBossBIdState *a0);
    virtual s64 IsSuspended();
    virtual s64 IsFinished();
    virtual void FinalizeEntries(btlBossBFinalizeState *state);
    void ReleaseEntries(btlBossBReleaseState *a0);
    s64 IsSkippable();
    s64 IsHeroTarget();
    s64 IsPending();
    ~BossTypeB();
};
}
SIZE_ASSERT(btl::BossTypeB, 56);
OFFSET_ASSERT(btl::BossTypeB, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::BossTypeB, m_unk28, 40);
OFFSET_ASSERT(btl::BossTypeB, m_unk30, 48);
OFFSET_ASSERT(btl::BossTypeB, m_unk34, 52);

/// Size 0x28.
typedef struct btlBossBFinalizeEntry_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossBFinalizeHandle *pHandle; ///< 0x20
} btlBossBFinalizeEntry;
SIZE_ASSERT(btlBossBFinalizeEntry, 40);
OFFSET_ASSERT(btlBossBFinalizeEntry, pNext, 0);
OFFSET_ASSERT(btlBossBFinalizeEntry, pHandle, 32);

/// Size 0x10.
typedef struct btlBossBFinalizeHandle_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossBFinalizeHandle;
SIZE_ASSERT(btlBossBFinalizeHandle, 16);
OFFSET_ASSERT(btlBossBFinalizeHandle, pVtbl, 0);
OFFSET_ASSERT(btlBossBFinalizeHandle, pPrev, 8);

/// Size 0x138.
typedef struct btlBossBFinalizeState_tag
{
    u8 pVtbl[304]; ///< 0x0
    btlBossBFinalizeEntry *pEntryList; ///< 0x130
} btlBossBFinalizeState;
SIZE_ASSERT(btlBossBFinalizeState, 312);
OFFSET_ASSERT(btlBossBFinalizeState, pVtbl, 0);
OFFSET_ASSERT(btlBossBFinalizeState, pEntryList, 304);

/// Size 0x28.
typedef struct btlBossBIdStateData_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossBIdStateLink *unk20; ///< 0x20
} btlBossBIdStateData;
SIZE_ASSERT(btlBossBIdStateData, 40);
OFFSET_ASSERT(btlBossBIdStateData, unk0, 0);
OFFSET_ASSERT(btlBossBIdStateData, unk20, 32);

/// Size 0x10.
typedef struct btlBossBIdStateLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBIdStateLink;
SIZE_ASSERT(btlBossBIdStateLink, 16);
OFFSET_ASSERT(btlBossBIdStateLink, unk0, 0);
OFFSET_ASSERT(btlBossBIdStateLink, unk8, 8);

/// Size 0x2C0.
typedef struct btlBossBIdState_tag
{
    u8 pVtbl[272]; ///< 0x0
    btlBossBIdStateData *pEntryList; ///< 0x110
    u8 pUnitList[420]; ///< 0x118
    s32 stateFlags; ///< 0x2BC
} btlBossBIdState;
SIZE_ASSERT(btlBossBIdState, 704);
OFFSET_ASSERT(btlBossBIdState, pVtbl, 0);
OFFSET_ASSERT(btlBossBIdState, pEntryList, 272);
OFFSET_ASSERT(btlBossBIdState, pUnitList, 280);
OFFSET_ASSERT(btlBossBIdState, stateFlags, 700);

/// Size 0x28.
typedef struct btlBossBReleaseStateData_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossBReleaseStateLink *unk20; ///< 0x20
} btlBossBReleaseStateData;
SIZE_ASSERT(btlBossBReleaseStateData, 40);
OFFSET_ASSERT(btlBossBReleaseStateData, unk0, 0);
OFFSET_ASSERT(btlBossBReleaseStateData, unk20, 32);

/// Size 0x10.
typedef struct btlBossBReleaseStateLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBReleaseStateLink;
SIZE_ASSERT(btlBossBReleaseStateLink, 16);
OFFSET_ASSERT(btlBossBReleaseStateLink, unk0, 0);
OFFSET_ASSERT(btlBossBReleaseStateLink, unk8, 8);

/// Size 0x118.
typedef struct btlBossBReleaseState_tag
{
    u8 pVtbl[272]; ///< 0x0
    btlBossBReleaseStateData *pEntryList; ///< 0x110
} btlBossBReleaseState;
SIZE_ASSERT(btlBossBReleaseState, 280);
OFFSET_ASSERT(btlBossBReleaseState, pVtbl, 0);
OFFSET_ASSERT(btlBossBReleaseState, pEntryList, 272);
