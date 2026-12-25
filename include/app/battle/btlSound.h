#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x10.
typedef struct btlAlpha3SoundLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAlpha3SoundLink;
SIZE_ASSERT(btlAlpha3SoundLink, 16);
OFFSET_ASSERT(btlAlpha3SoundLink, unk0, 0);
OFFSET_ASSERT(btlAlpha3SoundLink, pNext, 8);

/// Size 0x360.
typedef struct btlAlpha3SoundState_tag
{
    u8 unk0[848]; ///< 0x0
    btlAlpha3SoundLink *pLink; ///< 0x350
    s64 pDriver; ///< 0x358
} btlAlpha3SoundState;
SIZE_ASSERT(btlAlpha3SoundState, 864);
OFFSET_ASSERT(btlAlpha3SoundState, unk0, 0);
OFFSET_ASSERT(btlAlpha3SoundState, pLink, 848);
OFFSET_ASSERT(btlAlpha3SoundState, pDriver, 856);

/// Size 0x10.
typedef struct btlSkillSeWork_tag
{
    u8 bankLoading; ///< 0x0
    u8 bankReady; ///< 0x1
    u8 bankCount; ///< 0x2
    u8 soundState; ///< 0x3
    u8 soundReady; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 slotBusy[3]; ///< 0x8
    u8 unkb; ///< 0xB
    u8 slotPrepared[3]; ///< 0xC
    u8 unkf; ///< 0xF
} btlSkillSeWork_t;
SIZE_ASSERT(btlSkillSeWork_t, 16);
OFFSET_ASSERT(btlSkillSeWork_t, bankLoading, 0);
OFFSET_ASSERT(btlSkillSeWork_t, bankReady, 1);
OFFSET_ASSERT(btlSkillSeWork_t, bankCount, 2);
OFFSET_ASSERT(btlSkillSeWork_t, soundState, 3);
OFFSET_ASSERT(btlSkillSeWork_t, soundReady, 4);
OFFSET_ASSERT(btlSkillSeWork_t, unk5, 5);
OFFSET_ASSERT(btlSkillSeWork_t, slotBusy, 8);
OFFSET_ASSERT(btlSkillSeWork_t, unkb, 11);
OFFSET_ASSERT(btlSkillSeWork_t, slotPrepared, 12);
OFFSET_ASSERT(btlSkillSeWork_t, unkf, 15);

/// Size 0x20.
typedef struct btlSoundEffectNode_tag
{
    u8 pVtbl[16]; ///< 0x0
    s64 pNext; ///< 0x10
    s64 pObject; ///< 0x18
} btlSoundEffectNode;
SIZE_ASSERT(btlSoundEffectNode, 32);
OFFSET_ASSERT(btlSoundEffectNode, pVtbl, 0);
OFFSET_ASSERT(btlSoundEffectNode, pNext, 16);
OFFSET_ASSERT(btlSoundEffectNode, pObject, 24);

/// Size 0x18.
typedef struct btlSoundPlayArgPrev_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pPrev; ///< 0x10
} btlSoundPlayArgPrev;
SIZE_ASSERT(btlSoundPlayArgPrev, 24);
OFFSET_ASSERT(btlSoundPlayArgPrev, unk0, 0);
OFFSET_ASSERT(btlSoundPlayArgPrev, pPrev, 16);

/// Size 0x20.
typedef struct btlSoundPrepareHolder_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
    btlSmartPtrLink *pNext; ///< 0x10
    btlSoundPrepareNode *pNode; ///< 0x18
} btlSoundPrepareHolder;
SIZE_ASSERT(btlSoundPrepareHolder, 32);
OFFSET_ASSERT(btlSoundPrepareHolder, pVtbl, 0);
OFFSET_ASSERT(btlSoundPrepareHolder, pLink, 8);
OFFSET_ASSERT(btlSoundPrepareHolder, pNext, 16);
OFFSET_ASSERT(btlSoundPrepareHolder, pNode, 24);

/// Size 0x10.
typedef struct btlSoundPrepareLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} btlSoundPrepareLink;
SIZE_ASSERT(btlSoundPrepareLink, 16);
OFFSET_ASSERT(btlSoundPrepareLink, unk0, 0);
OFFSET_ASSERT(btlSoundPrepareLink, pNode, 8);

/// Size 0x38.
class btlSoundPrepareNode_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlSoundPrepareLink *pLink; ///< 0x28
    btlSoundPrepareRes *pRes; ///< 0x30

    virtual ~btlSoundPrepareNode_tag();
};
SIZE_ASSERT(btlSoundPrepareNode, 56);
OFFSET_ASSERT(btlSoundPrepareNode, unk8, 8);
OFFSET_ASSERT(btlSoundPrepareNode, pLink, 40);
OFFSET_ASSERT(btlSoundPrepareNode, pRes, 48);

/// Size 0x148.
typedef struct btlSoundPrepareRes_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[312]; ///< 0x8
    s64 pResrcUnit; ///< 0x140
} btlSoundPrepareRes;
SIZE_ASSERT(btlSoundPrepareRes, 328);
OFFSET_ASSERT(btlSoundPrepareRes, pVtbl, 0);
OFFSET_ASSERT(btlSoundPrepareRes, unk8, 8);
OFFSET_ASSERT(btlSoundPrepareRes, pResrcUnit, 320);

/// Size 0x10.
typedef struct btlSoundRefNode_tag
{
    u8 pName[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSoundRefNode;
SIZE_ASSERT(btlSoundRefNode, 16);
OFFSET_ASSERT(btlSoundRefNode, pName, 0);
OFFSET_ASSERT(btlSoundRefNode, pPrev, 8);

/// Size 0x10.
typedef struct btlSoundUnitArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlSoundUnitArg;
SIZE_ASSERT(btlSoundUnitArg, 16);
OFFSET_ASSERT(btlSoundUnitArg, unk0, 0);
OFFSET_ASSERT(btlSoundUnitArg, pUnit, 8);

/// Size 0x20.
typedef struct btlSoundUnitPointer_tag
{
    s64 pVtbl; ///< 0x0
    btlSoundPlayArgPrev *pPrev; ///< 0x8
    btlSoundRefNode *pNext; ///< 0x10
    btlSoundUnit *p; ///< 0x18
} btlSoundUnitPointer;
SIZE_ASSERT(btlSoundUnitPointer, 32);
OFFSET_ASSERT(btlSoundUnitPointer, pVtbl, 0);
OFFSET_ASSERT(btlSoundUnitPointer, pPrev, 8);
OFFSET_ASSERT(btlSoundUnitPointer, pNext, 16);
OFFSET_ASSERT(btlSoundUnitPointer, p, 24);

/// Size 0x10.
typedef struct btlSoundUnitRefNode_tag
{
    u8 pName[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSoundUnitRefNode;
SIZE_ASSERT(btlSoundUnitRefNode, 16);
OFFSET_ASSERT(btlSoundUnitRefNode, pName, 0);
OFFSET_ASSERT(btlSoundUnitRefNode, pPrev, 8);

/// Size 0x110.
typedef struct btlSoundUnit_tag
{
    btlSoundUnitArg *pArg; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlSoundUnitRefNode *pRefNode; ///< 0x28
    u8 pResrcUnit[212]; ///< 0x30
    s32 attachCount; ///< 0x104
    s32 attachMask; ///< 0x108
    u8 pad_10c[4]; ///< 0x10C
} btlSoundUnit;
SIZE_ASSERT(btlSoundUnit, 272);
OFFSET_ASSERT(btlSoundUnit, pArg, 0);
OFFSET_ASSERT(btlSoundUnit, unk8, 8);
OFFSET_ASSERT(btlSoundUnit, pRefNode, 40);
OFFSET_ASSERT(btlSoundUnit, pResrcUnit, 48);
OFFSET_ASSERT(btlSoundUnit, attachCount, 260);
OFFSET_ASSERT(btlSoundUnit, attachMask, 264);

/// Size 0x10.
typedef struct btlSoundUpdateLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSoundUpdateLink;
SIZE_ASSERT(btlSoundUpdateLink, 16);
OFFSET_ASSERT(btlSoundUpdateLink, unk0, 0);
OFFSET_ASSERT(btlSoundUpdateLink, pNext, 8);

/// Size 0x38.
class btlSoundUpdateNode_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlSoundUpdateLink *pLink; ///< 0x28
    btlSoundUpdateRes *pRes; ///< 0x30

    virtual ~btlSoundUpdateNode_tag();
};
SIZE_ASSERT(btlSoundUpdateNode, 56);
OFFSET_ASSERT(btlSoundUpdateNode, unk8, 8);
OFFSET_ASSERT(btlSoundUpdateNode, pLink, 40);
OFFSET_ASSERT(btlSoundUpdateNode, pRes, 48);

/// Size 0x20.
typedef struct btlSoundUpdateParam_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
    btlSmartPtrLink *pNext; ///< 0x10
    btlSoundUpdateNode *pNode; ///< 0x18
} btlSoundUpdateParam;
SIZE_ASSERT(btlSoundUpdateParam, 32);
OFFSET_ASSERT(btlSoundUpdateParam, pVtbl, 0);
OFFSET_ASSERT(btlSoundUpdateParam, pLink, 8);
OFFSET_ASSERT(btlSoundUpdateParam, pNext, 16);
OFFSET_ASSERT(btlSoundUpdateParam, pNode, 24);

/// Size 0x148.
class btlSoundUpdateRes_tag
{
public:
    u8 unk8[312]; ///< 0x8
    s64 pSoundHold; ///< 0x140

    virtual ~btlSoundUpdateRes_tag();
};
SIZE_ASSERT(btlSoundUpdateRes, 328);
OFFSET_ASSERT(btlSoundUpdateRes, unk8, 8);
OFFSET_ASSERT(btlSoundUpdateRes, pSoundHold, 320);

extern "C" {
s32 btlSoundCheckPrepare(s64 a0, btlSoundPrepareHolder *a1);
s64 btlSoundUpdate(s64 a0, btlSoundUpdateParam *a1);
s32 btlSkillSeLoad(s64 a0);
appResrcUnit **btlSoundAttachSkillSe(s32 a0, btlSoundUnitPointer *a1);
void btlSoundStopSkillSeCut2(s32 a0, btlSoundUnitPointer *a1);
bool btlSoundIsPlayingSkillSeCut2(s32 a0, btlSoundUnitPointer *a1);
void btlSoundStopSkillSeCut3(s32 a0, btlSoundUnitPointer *a1);
bool btlSoundIsPlayingSkillSeCut3(s32 a0, btlSoundUnitPointer *a1);
s32 btlSoundGetTime(void);
void btlSoundPlayVoice(s64 a0);
void btlSoundStop(f32 a0);
s64 btlSoundEventBattleLoad(s64 a1);
s32 btlSoundIsLoaded(void);
s32 btlSoundLoad(void);
void btlSoundPlayCue(s64 a0);
s64 btlSoundRelease(void);
extern btlSkillSeWork_t btlSkillSeWork HIDDEN;
}

namespace btl { namespace SkillSE { char Prepared(u32 handle); } }
namespace btl { namespace SkillSE { void Detach(u32 handle, gfw::SmartPointer<btl::Unit> a1); } }
namespace btl { namespace SkillSE { s64 PlayCut1(u32 a0); } }
namespace btl { namespace SkillSE { void StopCut1(u32 handle); } }
namespace btl { namespace SkillSE { char IsPlayingCut1(u32 handle); } }
namespace btl { namespace SkillSE { void PlayCut2(u32 a0, gfw::SmartPointer<btl::Unit> a1); } }
namespace btl { namespace SkillSE { void PlayCut3(u32 a0, gfw::SmartPointer<btl::Unit> a1); } }
namespace btl { namespace SkillSE { void Release(u32 handle); } }
namespace btl { namespace SkillSE { void Initialize(); } }
namespace btl { namespace SkillSE { void Finalize(); } }
namespace btl { namespace Alpha3Sound { void Setup(); } }
namespace btl { namespace Alpha3Sound { char Prepared(); } }
namespace btl { namespace Alpha3Sound { void Release(); } }
