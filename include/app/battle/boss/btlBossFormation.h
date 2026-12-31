#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x2C8.
typedef struct btlBossCommandContext_tag
{
    u8 unk0[680]; ///< 0x0
    u8 isActive; ///< 0x2A8
    u8 unk2a9[27]; ///< 0x2A9
    s32 index; ///< 0x2C4
} btlBossCommandContext;
SIZE_ASSERT(btlBossCommandContext, 712);
OFFSET_ASSERT(btlBossCommandContext, unk0, 0);
OFFSET_ASSERT(btlBossCommandContext, isActive, 680);
OFFSET_ASSERT(btlBossCommandContext, unk2a9, 681);
OFFSET_ASSERT(btlBossCommandContext, index, 708);

/// Size 0x20.
typedef struct btlBossCommandOwner_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCommand; ///< 0x18
} btlBossCommandOwner;
SIZE_ASSERT(btlBossCommandOwner, 32);
OFFSET_ASSERT(btlBossCommandOwner, unk0, 0);
OFFSET_ASSERT(btlBossCommandOwner, pCommand, 24);

/// Size 0x38.
class btlBossFormation : public btl::Boss
{
public:
    u8 unk30[4]; ///< 0x30
    s8 m_IsBusy; ///< 0x34
    s8 m_IsOpened; ///< 0x35
    s8 m_IsClosed; ///< 0x36
    u8 m_unk37[1]; ///< 0x37

    virtual ~btlBossFormation();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    virtual void OnReset();
    virtual s64 IsActive();
    void CreateActor(s64 a0, btlBossActionData *a1);
    s64 ExecuteScript(btl::Package *a0, btlBossScriptContext *a1);
    u8 *StartScript(btl::Package *a0, btlBossScriptContext *a1);
    void EndScript(btl::Package *a0, btlBossScriptContext *a1);
    void SyncState(btlBossSyncOwner *owner);
    s64 ApplyParam(btlBossParamOwner *a0, btlBossActionContext *a1);
    bool SetupActor(btlBossSetupOwner *pOwner, btlBossActionData *pData);
    void ApplyCommand(btlBossCommandOwner *a0, btlBossCommandContext *a1, btlBossActionContext *a2);
    bool ResetState(btlBossResetOwner *a0);
    s64 GetCount();
    s64 GetId();
};
SIZE_ASSERT(btlBossFormation, 56);
OFFSET_ASSERT(btlBossFormation, unk30, 48);
OFFSET_ASSERT(btlBossFormation, m_IsBusy, 52);
OFFSET_ASSERT(btlBossFormation, m_IsOpened, 53);
OFFSET_ASSERT(btlBossFormation, m_IsClosed, 54);
OFFSET_ASSERT(btlBossFormation, m_unk37, 55);

/// Size 0x280.
typedef struct btlBossParamOwner_tag
{
    u8 unk0[636]; ///< 0x0
    s32 paramId; ///< 0x27C
} btlBossParamOwner;
SIZE_ASSERT(btlBossParamOwner, 640);
OFFSET_ASSERT(btlBossParamOwner, unk0, 0);
OFFSET_ASSERT(btlBossParamOwner, paramId, 636);

/// Size 0x144.
typedef struct btlBossResetOwner_tag
{
    u8 unk0[320]; ///< 0x0
    s32 active; ///< 0x140
} btlBossResetOwner;
SIZE_ASSERT(btlBossResetOwner, 324);
OFFSET_ASSERT(btlBossResetOwner, unk0, 0);
OFFSET_ASSERT(btlBossResetOwner, active, 320);

/// Size 0x1A0.
typedef struct btlBossScriptContext_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossScriptListHead *pHead; ///< 0x28
    btlBossScriptListTail *pTail; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossScriptSubHead *pSubHead; ///< 0x50
    s64 pEntry; ///< 0x58
    u8 unk60[312]; ///< 0x60
    s32 pending; ///< 0x198
    u8 pad_19c[4]; ///< 0x19C
} btlBossScriptContext;
SIZE_ASSERT(btlBossScriptContext, 416);
OFFSET_ASSERT(btlBossScriptContext, unk0, 0);
OFFSET_ASSERT(btlBossScriptContext, pHead, 40);
OFFSET_ASSERT(btlBossScriptContext, pTail, 48);
OFFSET_ASSERT(btlBossScriptContext, unk38, 56);
OFFSET_ASSERT(btlBossScriptContext, pSubHead, 80);
OFFSET_ASSERT(btlBossScriptContext, pEntry, 88);
OFFSET_ASSERT(btlBossScriptContext, unk60, 96);
OFFSET_ASSERT(btlBossScriptContext, pending, 408);

/// Size 0x10.
typedef struct btlBossScriptListHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossScriptListHead;
SIZE_ASSERT(btlBossScriptListHead, 16);
OFFSET_ASSERT(btlBossScriptListHead, unk0, 0);
OFFSET_ASSERT(btlBossScriptListHead, pNext, 8);

/// Size 0x10.
class btlBossScriptListTail_tag
{
public:
    s64 flags; ///< 0x8

    virtual ~btlBossScriptListTail_tag();
};
SIZE_ASSERT(btlBossScriptListTail, 16);
OFFSET_ASSERT(btlBossScriptListTail, flags, 8);

/// Size 0x10.
typedef struct btlBossScriptSubHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossScriptSubHead;
SIZE_ASSERT(btlBossScriptSubHead, 16);
OFFSET_ASSERT(btlBossScriptSubHead, unk0, 0);
OFFSET_ASSERT(btlBossScriptSubHead, pNext, 8);

/// Size 0x2C8.
typedef struct btlBossSetupOwner_tag
{
    u8 unk0[708]; ///< 0x0
    s32 enabled; ///< 0x2C4
} btlBossSetupOwner;
SIZE_ASSERT(btlBossSetupOwner, 712);
OFFSET_ASSERT(btlBossSetupOwner, unk0, 0);
OFFSET_ASSERT(btlBossSetupOwner, enabled, 708);

/// Size 0x28.
typedef struct btlBossSyncData_tag
{
    void *pLink; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossSyncEntry *pEntry; ///< 0x20
} btlBossSyncData;
SIZE_ASSERT(btlBossSyncData, 40);
OFFSET_ASSERT(btlBossSyncData, pLink, 0);
OFFSET_ASSERT(btlBossSyncData, unk8, 8);
OFFSET_ASSERT(btlBossSyncData, pEntry, 32);

/// Size 0x10.
typedef struct btlBossSyncEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSyncEntry;
SIZE_ASSERT(btlBossSyncEntry, 16);
OFFSET_ASSERT(btlBossSyncEntry, unk0, 0);
OFFSET_ASSERT(btlBossSyncEntry, unk8, 8);

/// Size 0x138.
typedef struct btlBossSyncOwner_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossSyncData *pData; ///< 0x130
} btlBossSyncOwner;
SIZE_ASSERT(btlBossSyncOwner, 312);
OFFSET_ASSERT(btlBossSyncOwner, unk0, 0);
OFFSET_ASSERT(btlBossSyncOwner, pData, 304);
