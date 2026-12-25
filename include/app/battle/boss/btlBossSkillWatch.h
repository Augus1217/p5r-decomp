#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossSkillWatch : public btl::Boss
{
public:
    u8 m_unk28[12]; ///< 0x28
    u8 m_bReacted; ///< 0x34
    u8 m_Flags[3]; ///< 0x35

    virtual ~btlBossSkillWatch();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    s64 OnParticipate(btlBossSkillWatchParticipate *a0, s64 a1, btl::action::Participate *a2);
    void Prepare(btlBossSkillWatchPrepare *a0);
    s64 IsSkippable();
    s64 GetValue();
    virtual s64 IsActive();
};
SIZE_ASSERT(btlBossSkillWatch, 56);
OFFSET_ASSERT(btlBossSkillWatch, m_unk28, 40);
OFFSET_ASSERT(btlBossSkillWatch, m_bReacted, 52);
OFFSET_ASSERT(btlBossSkillWatch, m_Flags, 53);

/// Size 0x20.
typedef struct btlBossSkillWatchParticipate_tag
{
    u8 header[24]; ///< 0x0
    s64 pUnitState; ///< 0x18
} btlBossSkillWatchParticipate;
SIZE_ASSERT(btlBossSkillWatchParticipate, 32);
OFFSET_ASSERT(btlBossSkillWatchParticipate, header, 0);
OFFSET_ASSERT(btlBossSkillWatchParticipate, pUnitState, 24);

/// Size 0x10.
typedef struct btlBossSkillWatchPrepareLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSkillWatchPrepareLink;
SIZE_ASSERT(btlBossSkillWatchPrepareLink, 16);
OFFSET_ASSERT(btlBossSkillWatchPrepareLink, unk0, 0);
OFFSET_ASSERT(btlBossSkillWatchPrepareLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossSkillWatchPrepareState_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossSkillWatchPrepareLink *unk20; ///< 0x20
} btlBossSkillWatchPrepareState;
SIZE_ASSERT(btlBossSkillWatchPrepareState, 40);
OFFSET_ASSERT(btlBossSkillWatchPrepareState, unk0, 0);
OFFSET_ASSERT(btlBossSkillWatchPrepareState, unk20, 32);

/// Size 0x118.
typedef struct btlBossSkillWatchPrepare_tag
{
    u8 header[272]; ///< 0x0
    btlBossSkillWatchPrepareState *pUnitList; ///< 0x110
} btlBossSkillWatchPrepare;
SIZE_ASSERT(btlBossSkillWatchPrepare, 280);
OFFSET_ASSERT(btlBossSkillWatchPrepare, header, 0);
OFFSET_ASSERT(btlBossSkillWatchPrepare, pUnitList, 272);
