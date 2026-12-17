#pragma once

#include "types.h"
#include "forward.h"

struct btlEffectTransform_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 rotation;
    u8 unk1c[4];
    f32 scale;
    f32 worldX;
    f32 worldY;
    f32 alpha;
};
SIZE_ASSERT(btlEffectTransform_tag, 48);
OFFSET_ASSERT(btlEffectTransform_tag, posX, 0);
OFFSET_ASSERT(btlEffectTransform_tag, posY, 4);
OFFSET_ASSERT(btlEffectTransform_tag, posZ, 8);
OFFSET_ASSERT(btlEffectTransform_tag, offsetX, 12);
OFFSET_ASSERT(btlEffectTransform_tag, offsetY, 16);
OFFSET_ASSERT(btlEffectTransform_tag, offsetZ, 20);
OFFSET_ASSERT(btlEffectTransform_tag, rotation, 24);
OFFSET_ASSERT(btlEffectTransform_tag, unk1c, 28);
OFFSET_ASSERT(btlEffectTransform_tag, scale, 32);
OFFSET_ASSERT(btlEffectTransform_tag, worldX, 36);
OFFSET_ASSERT(btlEffectTransform_tag, worldY, 40);
OFFSET_ASSERT(btlEffectTransform_tag, alpha, 44);

extern "C" {
gfdTask_tag *btlStart(gfdTask_tag *a0, datEncount_tag *a1);
s64 btlSequenceStart(s64 a1);
char checkBattle(void);
s64 btlSequenceShutdown(void);
gfdTask_tag *btlFindTask(u64 a0);
gfdTask_tag *btlInitRead(gfdTask_tag *parent);
gfdTask_tag *btlSetTaskFlag(u64 a0);
s64 btlSetEncountStart(gfdTask_tag *a0);
s64 btlIsEncountSynced(gfdTask_tag *a0);
s64 btlSetEncountFadeIn(gfdTask_tag *a0);
s64 btlIsEncountFadeInDone(gfdTask_tag *a0);
s64 btlIsFieldResourceReleasable(gfdTask_tag *a1);
s64 btlSetFieldHold(gfdTask_tag *result);
s64 btlIsFieldBattleFlag(gfdTask_tag *a0);
void btlCreateEventWipeTexture(void);
void btlEndEventEncountSteup(void);
gfdTexture_tag *btlGetEventEncountTexture(void);
s32 btlGetEnemyModelIndex(s32 unitId);
s32 btlGetEnemyModelIndexForRes(s32 unitId);
void btlRestoreBattleCamera(void);
void btlClearUnitWork(s32 *a0);
void btlUpdateEnemyAnim(btlEffectTransform_tag *a0, f32 a1, f32 a2);
void *btlGetSaveData(void);
s64 btlSaveDataExport(u32 version, s64 a1, s64 dst);
s64 btlSaveDataImport(u32 version, s64 a1, s64 src);
}

s64 battleUpdate(gfdTask_tag*a0, float a1);
void *battleRender(gfdTask_tag*id);
void battleShutdown(gfdTask_tag*id);
s64 btlInitReadUpdate(gfdTask_tag*id, float deltaTime);
void btlInitReadShutdown(gfdTask_tag*id);
