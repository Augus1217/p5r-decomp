#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

struct btlAlpha3SoundLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAlpha3SoundLink_tag, 16);
OFFSET_ASSERT(btlAlpha3SoundLink_tag, unk0, 0);
OFFSET_ASSERT(btlAlpha3SoundLink_tag, pNext, 8);

struct btlAlpha3SoundState_tag
{
    u8 unk0[848];
    btlAlpha3SoundLink_tag *pLink;
    s64 pDriver;
};
SIZE_ASSERT(btlAlpha3SoundState_tag, 864);
OFFSET_ASSERT(btlAlpha3SoundState_tag, unk0, 0);
OFFSET_ASSERT(btlAlpha3SoundState_tag, pLink, 848);
OFFSET_ASSERT(btlAlpha3SoundState_tag, pDriver, 856);

struct btlSoundEffectNode_tag
{
    u8 pVtbl[16];
    s64 pNext;
    s64 pObject;
};
SIZE_ASSERT(btlSoundEffectNode_tag, 32);
OFFSET_ASSERT(btlSoundEffectNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlSoundEffectNode_tag, pNext, 16);
OFFSET_ASSERT(btlSoundEffectNode_tag, pObject, 24);

struct btlSoundPlayArgPrev_tag
{
    u8 unk0[16];
    s64 pPrev;
};
SIZE_ASSERT(btlSoundPlayArgPrev_tag, 24);
OFFSET_ASSERT(btlSoundPlayArgPrev_tag, unk0, 0);
OFFSET_ASSERT(btlSoundPlayArgPrev_tag, pPrev, 16);

struct btlSoundPrepareHolder_tag
{
    u8 unk0[24];
    btlSoundPrepareNode_tag *pNode;
};
SIZE_ASSERT(btlSoundPrepareHolder_tag, 32);
OFFSET_ASSERT(btlSoundPrepareHolder_tag, unk0, 0);
OFFSET_ASSERT(btlSoundPrepareHolder_tag, pNode, 24);

struct btlSoundPrepareLink_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlSoundPrepareLink_tag, 16);
OFFSET_ASSERT(btlSoundPrepareLink_tag, unk0, 0);
OFFSET_ASSERT(btlSoundPrepareLink_tag, pNode, 8);

struct btlSoundPrepareNode_tag
{
    u8 unk8[32];
    btlSoundPrepareLink_tag *pLink;
    btlSoundPrepareRes_tag *pRes;
    virtual ~btlSoundPrepareNode_tag();
};
SIZE_ASSERT(btlSoundPrepareNode_tag, 56);
OFFSET_ASSERT(btlSoundPrepareNode_tag, unk8, 8);
OFFSET_ASSERT(btlSoundPrepareNode_tag, pLink, 40);
OFFSET_ASSERT(btlSoundPrepareNode_tag, pRes, 48);

struct btlSoundPrepareNode_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlSoundPrepareNode_tag *);
};
SIZE_ASSERT(btlSoundPrepareNode_tag_vtbl, 16);
OFFSET_ASSERT(btlSoundPrepareNode_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlSoundPrepareNode_tag_vtbl, vf1, 8);

struct btlSoundPrepareRes_tag
{
    u8 unk0[320];
    s64 pResrcUnit;
};
SIZE_ASSERT(btlSoundPrepareRes_tag, 328);
OFFSET_ASSERT(btlSoundPrepareRes_tag, unk0, 0);
OFFSET_ASSERT(btlSoundPrepareRes_tag, pResrcUnit, 320);

struct btlSoundRefNode_tag
{
    u8 pName[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSoundRefNode_tag, 16);
OFFSET_ASSERT(btlSoundRefNode_tag, pName, 0);
OFFSET_ASSERT(btlSoundRefNode_tag, pPrev, 8);

struct btlSoundUnitArg_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(btlSoundUnitArg_tag, 16);
OFFSET_ASSERT(btlSoundUnitArg_tag, unk0, 0);
OFFSET_ASSERT(btlSoundUnitArg_tag, pUnit, 8);

struct btlSoundUnitPointer_tag
{
    u8 unk0[8];
    btlSoundPlayArgPrev_tag *pPrev;
    btlSoundRefNode_tag *pNext;
    btlSoundUnit_tag *p;
};
SIZE_ASSERT(btlSoundUnitPointer_tag, 32);
OFFSET_ASSERT(btlSoundUnitPointer_tag, unk0, 0);
OFFSET_ASSERT(btlSoundUnitPointer_tag, pPrev, 8);
OFFSET_ASSERT(btlSoundUnitPointer_tag, pNext, 16);
OFFSET_ASSERT(btlSoundUnitPointer_tag, p, 24);

struct btlSoundUnitRefNode_tag
{
    u8 pName[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSoundUnitRefNode_tag, 16);
OFFSET_ASSERT(btlSoundUnitRefNode_tag, pName, 0);
OFFSET_ASSERT(btlSoundUnitRefNode_tag, pPrev, 8);

struct btlSoundUnit_tag
{
    btlSoundUnitArg_tag *pArg;
    u8 unk8[32];
    btlSoundUnitRefNode_tag *pRefNode;
    u8 pResrcUnit[212];
    s32 attachCount;
    s32 attachMask;
    u8 pad_10c[4];
};
SIZE_ASSERT(btlSoundUnit_tag, 272);
OFFSET_ASSERT(btlSoundUnit_tag, pArg, 0);
OFFSET_ASSERT(btlSoundUnit_tag, unk8, 8);
OFFSET_ASSERT(btlSoundUnit_tag, pRefNode, 40);
OFFSET_ASSERT(btlSoundUnit_tag, pResrcUnit, 48);
OFFSET_ASSERT(btlSoundUnit_tag, attachCount, 260);
OFFSET_ASSERT(btlSoundUnit_tag, attachMask, 264);

struct btlSoundUpdateLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSoundUpdateLink_tag, 16);
OFFSET_ASSERT(btlSoundUpdateLink_tag, unk0, 0);
OFFSET_ASSERT(btlSoundUpdateLink_tag, pNext, 8);

struct btlSoundUpdateNode_tag
{
    u8 unk8[32];
    btlSoundUpdateLink_tag *pLink;
    btlSoundUpdateRes_tag *pRes;
    virtual ~btlSoundUpdateNode_tag();
};
SIZE_ASSERT(btlSoundUpdateNode_tag, 56);
OFFSET_ASSERT(btlSoundUpdateNode_tag, unk8, 8);
OFFSET_ASSERT(btlSoundUpdateNode_tag, pLink, 40);
OFFSET_ASSERT(btlSoundUpdateNode_tag, pRes, 48);

struct btlSoundUpdateNode_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlSoundUpdateNode_tag *);
};
SIZE_ASSERT(btlSoundUpdateNode_tag_vtbl, 16);
OFFSET_ASSERT(btlSoundUpdateNode_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlSoundUpdateNode_tag_vtbl, vf1, 8);

struct btlSoundUpdateParam_tag
{
    u8 unk0[24];
    btlSoundUpdateNode_tag *pNode;
};
SIZE_ASSERT(btlSoundUpdateParam_tag, 32);
OFFSET_ASSERT(btlSoundUpdateParam_tag, unk0, 0);
OFFSET_ASSERT(btlSoundUpdateParam_tag, pNode, 24);

struct btlSoundUpdateRes_tag
{
    u8 unk8[312];
    s64 pSoundHold;
    virtual ~btlSoundUpdateRes_tag();
};
SIZE_ASSERT(btlSoundUpdateRes_tag, 328);
OFFSET_ASSERT(btlSoundUpdateRes_tag, unk8, 8);
OFFSET_ASSERT(btlSoundUpdateRes_tag, pSoundHold, 320);

struct btlSoundUpdateRes_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlSoundUpdateRes_tag *);
};
SIZE_ASSERT(btlSoundUpdateRes_tag_vtbl, 16);
OFFSET_ASSERT(btlSoundUpdateRes_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlSoundUpdateRes_tag_vtbl, vf1, 8);

extern "C" {
s64 btlSoundCheckPrepare(s64 a0, btlSoundPrepareHolder_tag *a1);
s64 btlSoundUpdate(s64 a0, btlSoundUpdateParam_tag *a1);
s64 btlSkillSeLoad(s64 a0);
appResrcUnit_tag **btlSoundAttachSkillSe(s32 a0, btlSoundUnitPointer_tag *a1);
void btlSoundStopSkillSeCut2(s32 a0, btlSoundUnitPointer_tag *a1);
bool btlSoundIsPlayingSkillSeCut2(s32 a0, btlSoundUnitPointer_tag *a1);
void btlSoundStopSkillSeCut3(s32 a0, btlSoundUnitPointer_tag *a1);
bool btlSoundIsPlayingSkillSeCut3(s32 a0, btlSoundUnitPointer_tag *a1);
s64 btlSoundGetTime(void);
void btlSoundPlayVoice(s64 a0);
void btlSoundStop(f32 a0);
s64 btlSoundEventBattleLoad(s64 a1);
s64 btlSoundIsLoaded(void);
s64 btlSoundLoad(void);
void btlSoundPlayCue(s64 a0);
s64 btlSoundRelease(void);
}

namespace btl { namespace SkillSE { char Prepared(unsigned int handle); } }
namespace btl { namespace SkillSE { void Detach(unsigned int handle, gfw::SmartPointer<btl_Unit> a1); } }
namespace btl { namespace SkillSE { s64 PlayCut1(unsigned int a0); } }
namespace btl { namespace SkillSE { void StopCut1(unsigned int handle); } }
namespace btl { namespace SkillSE { char IsPlayingCut1(unsigned int handle); } }
namespace btl { namespace SkillSE { void PlayCut2(unsigned int a0, gfw::SmartPointer<btl_Unit> a1); } }
namespace btl { namespace SkillSE { void PlayCut3(unsigned int a0, gfw::SmartPointer<btl_Unit> a1); } }
namespace btl { namespace SkillSE { void Release(unsigned int handle); } }
namespace btl { namespace SkillSE { void Initialize(); } }
namespace btl { namespace SkillSE { void Finalize(); } }
namespace btl { namespace Alpha3Sound { void Setup(); } }
namespace btl { namespace Alpha3Sound { char Prepared(); } }
namespace btl { namespace Alpha3Sound { void Release(); } }
