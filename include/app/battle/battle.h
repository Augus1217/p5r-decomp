#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct btlEffectTransform_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 offsetX; ///< 0xC
    f32 offsetY; ///< 0x10
    f32 offsetZ; ///< 0x14
    f32 rotation; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 scale; ///< 0x20
    f32 worldX; ///< 0x24
    f32 worldY; ///< 0x28
    f32 alpha; ///< 0x2C
} btlEffectTransform;
SIZE_ASSERT(btlEffectTransform, 48);
OFFSET_ASSERT(btlEffectTransform, posX, 0);
OFFSET_ASSERT(btlEffectTransform, posY, 4);
OFFSET_ASSERT(btlEffectTransform, posZ, 8);
OFFSET_ASSERT(btlEffectTransform, offsetX, 12);
OFFSET_ASSERT(btlEffectTransform, offsetY, 16);
OFFSET_ASSERT(btlEffectTransform, offsetZ, 20);
OFFSET_ASSERT(btlEffectTransform, rotation, 24);
OFFSET_ASSERT(btlEffectTransform, unk1c, 28);
OFFSET_ASSERT(btlEffectTransform, scale, 32);
OFFSET_ASSERT(btlEffectTransform, worldX, 36);
OFFSET_ASSERT(btlEffectTransform, worldY, 40);
OFFSET_ASSERT(btlEffectTransform, alpha, 44);

extern "C" {
gfdTask *btlStart(gfdTask *a0, datEncount *a1);
s64 btlSequenceStart(s64 a1);
char checkBattle(void);
s64 btlSequenceShutdown(void);
gfdTask *btlFindTask(u64 a0);
gfdTask *btlInitRead(gfdTask *parent);
gfdTask *btlSetTaskFlag(u64 a0);
s64 btlSetEncountStart(gfdTask *a0);
s64 btlIsEncountSynced(gfdTask *a0);
s64 btlSetEncountFadeIn(gfdTask *a0);
s64 btlIsEncountFadeInDone(gfdTask *a0);
s64 btlIsFieldResourceReleasable(gfdTask *a1);
s64 btlSetFieldHold(gfdTask *result);
s64 btlIsFieldBattleFlag(gfdTask *a0);
void btlCreateEventWipeTexture(void);
void btlEndEventEncountSteup(void);
gfdTexture *btlGetEventEncountTexture(void);
s32 btlGetEnemyModelIndex(s32 unitId);
s32 btlGetEnemyModelIndexForRes(s32 unitId);
void btlRestoreBattleCamera(void);
void btlClearUnitWork(s32 *a0);
void btlUpdateEnemyAnim(btlEffectTransform *a0, f32 a1, f32 a2);
void *btlGetSaveData(void);
s64 btlSaveDataExport(u32 version, s64 a1, s64 dst);
s64 btlSaveDataImport(u32 version, s64 a1, s64 src);
}

s64 battleUpdate(gfdTask *a0, float a1);
void *battleRender(gfdTask *id);
void battleShutdown(gfdTask *id);
s64 btlInitReadUpdate(gfdTask *id, float deltaTime);
void btlInitReadShutdown(gfdTask *id);
