#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_grayscale.h"

struct btlCutsceneCmdGrayscaleNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdGrayscaleNode_tag, 24);
OFFSET_ASSERT(btlCutsceneCmdGrayscaleNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdGrayscaleNode_tag, pNext, 16);

struct btlCutsceneCmdStandstill_tag
{
    u8 unk0[192];
    f32 timer;
};
SIZE_ASSERT(btlCutsceneCmdStandstill_tag, 196);
OFFSET_ASSERT(btlCutsceneCmdStandstill_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdStandstill_tag, timer, 192);

struct btlCutsceneCmdUnitGrayscale
{
    virtual ~btlCutsceneCmdUnitGrayscale();
};
SIZE_ASSERT(btlCutsceneCmdUnitGrayscale, 8);

struct btlCutsceneCmdUnitGrayscale_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*AllocEntry)(s64, s64, s64);
    void(*vf3)(btl_event_CutsceneCmd_Unit_grayscale_ListItem *);
};
SIZE_ASSERT(btlCutsceneCmdUnitGrayscale_vtbl, 32);
OFFSET_ASSERT(btlCutsceneCmdUnitGrayscale_vtbl, dtor, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitGrayscale_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitGrayscale_vtbl, AllocEntry, 16);
OFFSET_ASSERT(btlCutsceneCmdUnitGrayscale_vtbl, vf3, 24);

struct btlCutsceneUnitGrayscaleItem_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneUnitGrayscaleItem_tag, 16);
OFFSET_ASSERT(btlCutsceneUnitGrayscaleItem_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitGrayscaleItem_tag, pNext, 8);
