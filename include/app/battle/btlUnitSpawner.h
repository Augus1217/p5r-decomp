#pragma once

#include "types.h"
#include "forward.h"

struct btlUnitClearTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlUnitClearTaskParam_tag, 632);
OFFSET_ASSERT(btlUnitClearTaskParam_tag, unk0, 0);
OFFSET_ASSERT(btlUnitClearTaskParam_tag, flags, 624);

struct btlUnitRebuildTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlUnitRebuildTaskParam_tag, 632);
OFFSET_ASSERT(btlUnitRebuildTaskParam_tag, unk0, 0);
OFFSET_ASSERT(btlUnitRebuildTaskParam_tag, flags, 624);

struct btlUnitResetMarkedFirstTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlUnitResetMarkedFirstTaskParam_tag, 632);
OFFSET_ASSERT(btlUnitResetMarkedFirstTaskParam_tag, unk0, 0);
OFFSET_ASSERT(btlUnitResetMarkedFirstTaskParam_tag, flags, 624);

struct btlUnitResetMarkedSecondTaskParam_tag
{
    u8 unk0[620];
    u8 pad_26c[4];
    s64 flags;
};
SIZE_ASSERT(btlUnitResetMarkedSecondTaskParam_tag, 632);
OFFSET_ASSERT(btlUnitResetMarkedSecondTaskParam_tag, unk0, 0);
OFFSET_ASSERT(btlUnitResetMarkedSecondTaskParam_tag, flags, 624);

struct btlUnitSpawner
{
    // layout unknown: no IDB struct
    s64 UnitClear(btlUnitClearArg_tag*a0);
    s64 UnitRebuild(btlUnitRebuildArg_tag*a0);
    s64 UnitResetMarkedA(btlUnitResetMarkedAArg_tag*a0);
    s64 UnitResetMarkedB(btlUnitResetMarkedBArg_tag*a0);
    s64 UnitCreateLinked();
    s64 UnitCreateMarked();
    void UnitNoopFirst();
    void UnitNoopSecond();
    s64 UnitSpawnRandomA();
    s64 UnitSpawnRandomB();
    s64 UnitEnsureSlotA();
    s64 UnitEnsureSlotB();
    s64 UnitEnsureSlotC();
    s64 UnitEnsureSlotD();
    s64 UnitEnsureSlotE();
    s64 UnitEnsureSlotF();
    s64 UnitEnsureSlotG();
    s64 UnitEnsureSlotH();
    s64 UnitSpawnFlagged();
};
