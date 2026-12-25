#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x8.
typedef struct btlGuiAuthenticCommandFlags_tag
{
    s32 bits; ///< 0x0
    u8 unk4[4]; ///< 0x4
} btlGuiAuthenticCommandFlags;
SIZE_ASSERT(btlGuiAuthenticCommandFlags, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandFlags, bits, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandFlags, unk4, 4);

/// Size 0x50.
typedef struct btlItemHead_tag
{
    s64 pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pListVtbl; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s64 pNodeVtbl; ///< 0x30
    s64 pAllocator; ///< 0x38
    btlItemLink *pLink; ///< 0x40
    s64 pChild; ///< 0x48
} btlItemHead_t;
SIZE_ASSERT(btlItemHead_t, 80);
OFFSET_ASSERT(btlItemHead_t, pNext, 0);
OFFSET_ASSERT(btlItemHead_t, unk8, 8);
OFFSET_ASSERT(btlItemHead_t, pListVtbl, 16);
OFFSET_ASSERT(btlItemHead_t, unk18, 24);
OFFSET_ASSERT(btlItemHead_t, pNodeVtbl, 48);
OFFSET_ASSERT(btlItemHead_t, pAllocator, 56);
OFFSET_ASSERT(btlItemHead_t, pLink, 64);
OFFSET_ASSERT(btlItemHead_t, pChild, 72);

/// Size 0x10.
typedef struct btlItemLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVtbl; ///< 0x8
} btlItemLink;
SIZE_ASSERT(btlItemLink, 16);
OFFSET_ASSERT(btlItemLink, unk0, 0);
OFFSET_ASSERT(btlItemLink, pVtbl, 8);

/// Size 0x8.
class btlItemList : public gfw::MemObject
{
public:
    virtual ~btlItemList();
    virtual s64 CreateNode(s64 a0, s64 a3, s64 a4);
    virtual void DeleteNode(btlItemHead *a0);
};
SIZE_ASSERT(btlItemList, 8);

/// Size 0x38.
class btlParticipateSoundData_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlParticipateSoundPrepareLink *pLinkNode; ///< 0x28
    btlParticipateSoundPrepareUnit *pSoundPlayer; ///< 0x30

    virtual ~btlParticipateSoundData_tag();
};
SIZE_ASSERT(btlParticipateSoundData, 56);
OFFSET_ASSERT(btlParticipateSoundData, unk8, 8);
OFFSET_ASSERT(btlParticipateSoundData, pLinkNode, 40);
OFFSET_ASSERT(btlParticipateSoundData, pSoundPlayer, 48);

/// Size 0x20.
typedef struct btlParticipateSoundHolder_tag
{
    s64 pVtbl; ///< 0x0
    s64 pListLink; ///< 0x8
    btlSmartPtrLink *pSmartLink; ///< 0x10
    btlParticipateSound *pParticipate; ///< 0x18
} btlParticipateSoundHolder;
SIZE_ASSERT(btlParticipateSoundHolder, 32);
OFFSET_ASSERT(btlParticipateSoundHolder, pVtbl, 0);
OFFSET_ASSERT(btlParticipateSoundHolder, pListLink, 8);
OFFSET_ASSERT(btlParticipateSoundHolder, pSmartLink, 16);
OFFSET_ASSERT(btlParticipateSoundHolder, pParticipate, 24);

/// Size 0x148.
class btlParticipateSoundPlayer_tag
{
public:
    u8 unk8[312]; ///< 0x8
    s64 pResrcUnit; ///< 0x140

    virtual ~btlParticipateSoundPlayer_tag();
};
SIZE_ASSERT(btlParticipateSoundPlayer, 328);
OFFSET_ASSERT(btlParticipateSoundPlayer, unk8, 8);
OFFSET_ASSERT(btlParticipateSoundPlayer, pResrcUnit, 320);

/// Size 0x10.
typedef struct btlParticipateSoundPrepareLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlParticipateSoundPrepareLink;
SIZE_ASSERT(btlParticipateSoundPrepareLink, 16);
OFFSET_ASSERT(btlParticipateSoundPrepareLink, unk0, 0);
OFFSET_ASSERT(btlParticipateSoundPrepareLink, pNext, 8);

/// Size 0x20.
typedef struct btlParticipateSoundPrepareRecord_tag
{
    s64 pVtbl; ///< 0x0
    s64 pListLink; ///< 0x8
    btlSmartPtrLink *pSmartLink; ///< 0x10
    btlParticipateSoundData *pParticipate; ///< 0x18
} btlParticipateSoundPrepareRecord;
SIZE_ASSERT(btlParticipateSoundPrepareRecord, 32);
OFFSET_ASSERT(btlParticipateSoundPrepareRecord, pVtbl, 0);
OFFSET_ASSERT(btlParticipateSoundPrepareRecord, pListLink, 8);
OFFSET_ASSERT(btlParticipateSoundPrepareRecord, pSmartLink, 16);
OFFSET_ASSERT(btlParticipateSoundPrepareRecord, pParticipate, 24);

/// Size 0x148.
class btlParticipateSoundPrepareUnit_tag
{
public:
    u8 unk8[312]; ///< 0x8
    s64 pResrcUnit; ///< 0x140

    virtual ~btlParticipateSoundPrepareUnit_tag();
};
SIZE_ASSERT(btlParticipateSoundPrepareUnit, 328);
OFFSET_ASSERT(btlParticipateSoundPrepareUnit, unk8, 8);
OFFSET_ASSERT(btlParticipateSoundPrepareUnit, pResrcUnit, 320);

/// Size 0x10.
typedef struct btlParticipateSoundStopLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlParticipateSoundStopLink;
SIZE_ASSERT(btlParticipateSoundStopLink, 16);
OFFSET_ASSERT(btlParticipateSoundStopLink, unk0, 0);
OFFSET_ASSERT(btlParticipateSoundStopLink, pNext, 8);

/// Size 0x38.
class btlParticipateSound_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlParticipateSoundStopLink *pLinkNode; ///< 0x28
    btlParticipateSoundPlayer *pSoundPlayer; ///< 0x30

    virtual ~btlParticipateSound_tag();
};
SIZE_ASSERT(btlParticipateSound, 56);
OFFSET_ASSERT(btlParticipateSound, unk8, 8);
OFFSET_ASSERT(btlParticipateSound, pLinkNode, 40);
OFFSET_ASSERT(btlParticipateSound, pSoundPlayer, 48);

/// Size 0x8.
class btlPendingList : public gfw::MemObject
{
public:
    virtual ~btlPendingList();
};
SIZE_ASSERT(btlPendingList, 8);

/// Size 0x40.
class btlSkillCutBase : public gfw::MemObject
{
public:
    u8 m_unk8[56]; ///< 0x8

    virtual ~btlSkillCutBase();
};
SIZE_ASSERT(btlSkillCutBase, 64);
OFFSET_ASSERT(btlSkillCutBase, m_unk8, 8);

/// Size 0x110.
class btlTaskTable : public gfw::MemObject
{
public:
    u8 m_unk8[264]; ///< 0x8

    virtual ~btlTaskTable();
};
SIZE_ASSERT(btlTaskTable, 272);
OFFSET_ASSERT(btlTaskTable, m_unk8, 8);

/// Size 0xA8.
typedef struct btlTaskTable_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pList; ///< 0x20
    u8 unk28[32]; ///< 0x28
    s64 pAlloc; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 pBase; ///< 0x58
    s64 pBackList; ///< 0x60
    s64 pOwner; ///< 0x68
    s32 taskNum; ///< 0x70
    u8 unk74[20]; ///< 0x74
    s64 pAllocNext; ///< 0x88
    u8 unk90[8]; ///< 0x90
    s64 pFree; ///< 0x98
    s64 pListHead; ///< 0xA0
} btlTaskTable_t;
SIZE_ASSERT(btlTaskTable_t, 168);
OFFSET_ASSERT(btlTaskTable_t, pVtbl, 0);
OFFSET_ASSERT(btlTaskTable_t, unk8, 8);
OFFSET_ASSERT(btlTaskTable_t, pList, 32);
OFFSET_ASSERT(btlTaskTable_t, unk28, 40);
OFFSET_ASSERT(btlTaskTable_t, pAlloc, 72);
OFFSET_ASSERT(btlTaskTable_t, unk50, 80);
OFFSET_ASSERT(btlTaskTable_t, pBase, 88);
OFFSET_ASSERT(btlTaskTable_t, pBackList, 96);
OFFSET_ASSERT(btlTaskTable_t, pOwner, 104);
OFFSET_ASSERT(btlTaskTable_t, taskNum, 112);
OFFSET_ASSERT(btlTaskTable_t, unk74, 116);
OFFSET_ASSERT(btlTaskTable_t, pAllocNext, 136);
OFFSET_ASSERT(btlTaskTable_t, unk90, 144);
OFFSET_ASSERT(btlTaskTable_t, pFree, 152);
OFFSET_ASSERT(btlTaskTable_t, pListHead, 160);

extern "C" {
s64 btlParticipateSoundPlayerSetup(btlAISelectAnchor *a0);
u32 *btlParticipateSoundPlayerRelease(btlAISelectAnchor *a0);
void btlResrcSoundPlay(s64 a0, btlAISelectAnchor *a1, s32 a2);
s64 btlParticipateSoundStopIfPlaying(s64 a0, btlParticipateSoundHolder *a1);
void btlParticipateSoundPrepare(s64 a0, btlParticipateSoundPrepareRecord *a1, s32 a2);
extern s32 gameDartsCameraParam[3] HIDDEN;
extern const char *btlTypeItemList HIDDEN;
extern const char *btlTypePendingList HIDDEN;
}

f32 gfdQuatMakeFromM32(_VmathQuat *a0, _VmathMatrix3 const*a1);
