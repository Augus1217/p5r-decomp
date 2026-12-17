#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x278.
typedef struct btlUnitClearTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlUnitClearTaskParam;
SIZE_ASSERT(btlUnitClearTaskParam, 632);
OFFSET_ASSERT(btlUnitClearTaskParam, unk0, 0);
OFFSET_ASSERT(btlUnitClearTaskParam, flags, 624);

/// Size 0x278.
typedef struct btlUnitRebuildTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlUnitRebuildTaskParam;
SIZE_ASSERT(btlUnitRebuildTaskParam, 632);
OFFSET_ASSERT(btlUnitRebuildTaskParam, unk0, 0);
OFFSET_ASSERT(btlUnitRebuildTaskParam, flags, 624);

/// Size 0x278.
typedef struct btlUnitResetMarkedFirstTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlUnitResetMarkedFirstTaskParam;
SIZE_ASSERT(btlUnitResetMarkedFirstTaskParam, 632);
OFFSET_ASSERT(btlUnitResetMarkedFirstTaskParam, unk0, 0);
OFFSET_ASSERT(btlUnitResetMarkedFirstTaskParam, flags, 624);

/// Size 0x278.
typedef struct btlUnitResetMarkedSecondTaskParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlUnitResetMarkedSecondTaskParam;
SIZE_ASSERT(btlUnitResetMarkedSecondTaskParam, 632);
OFFSET_ASSERT(btlUnitResetMarkedSecondTaskParam, unk0, 0);
OFFSET_ASSERT(btlUnitResetMarkedSecondTaskParam, flags, 624);

class btlUnitSpawner
{
public:
    // layout unknown: no IDB struct
    s64 UnitClear(btlUnitClearArg *a0);
    s64 UnitRebuild(btlUnitRebuildArg *a0);
    s64 UnitResetMarkedA(btlUnitResetMarkedAArg *a0);
    s64 UnitResetMarkedB(btlUnitResetMarkedBArg *a0);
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
