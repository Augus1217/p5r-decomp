#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct Formation_fields
{
    u8 m_unk8[89112];
};
}
SIZE_ASSERT(btl_Formation_fields, 89112);
OFFSET_ASSERT(btl_Formation_fields, m_unk8, 0);

namespace btl { 
struct Formation
{
    struct Type;
    typedef Type btl_Formation_Type;
    btl_Formation_fields fields;
    virtual ~Formation();
    Formation();
    void Reset();
    void Load(char const*a0);
    static s32 GetScaleType(float radius, float top);
    static s32 GetScaleTypeByTop(float top);
    s64 CreateDefaultPlayerData(gfw::ObjectList<btl_FormationData>&a0, btl_Package*a1, btl_Formation_Type a2, unsigned int a3);
    void CreateDefaultEnemyData(gfw::ObjectList<btl_FormationData>&a0, btl_Package*a1, btl_Formation_Type a2, unsigned int a3);
    s64 Recalculation(btl_Package*a0, btl_Formation_Type a1, char a2);
    btlFormationUnit_tag *GetUnusedPlayerFormationUnit(int*pOutIndex);
};
}
typedef btl::Formation::Type btl_Formation_Type;
SIZE_ASSERT(btl_Formation, 89120);
OFFSET_ASSERT(btl_Formation, fields, 8);

namespace btl { 
struct Formation_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
}
SIZE_ASSERT(btl_Formation_vtbl, 16);
OFFSET_ASSERT(btl_Formation_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Formation_vtbl, dtor_del, 8);

struct btlBossActorList
{
    virtual ~btlBossActorList();
    virtual s64 CreateNode(long a0, long a3, long a4);
    virtual void DestroyNode(btlBossActorNode*a0);
};
SIZE_ASSERT(btlBossActorList, 8);

struct btlBossActorList_vtbl
{
    void(*FormationUnitListNodeDtor)(void);
    void(*dtor_del)(void);
    s64(*CreateNode)(s64, s64, s64);
    void(*DestroyNode)(btlBossActorNode_tag *);
};
SIZE_ASSERT(btlBossActorList_vtbl, 32);
OFFSET_ASSERT(btlBossActorList_vtbl, FormationUnitListNodeDtor, 0);
OFFSET_ASSERT(btlBossActorList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossActorList_vtbl, CreateNode, 16);
OFFSET_ASSERT(btlBossActorList_vtbl, DestroyNode, 24);

struct btlBossActorNode_tag
{
    s64 pNext;
    u8 unk8[8];
    s64 pFormation;
};
SIZE_ASSERT(btlBossActorNode_tag, 24);
OFFSET_ASSERT(btlBossActorNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossActorNode_tag, unk8, 8);
OFFSET_ASSERT(btlBossActorNode_tag, pFormation, 16);

struct btlCameraShake_tag
{
    s64 unk0;
    u8 pState[8];
    f32 duration;
    s32 elapsedTime;
    s32 startValue;
    s32 currValue;
    f32 amplitude;
    s32 deltaValue;
};
SIZE_ASSERT(btlCameraShake_tag, 40);
OFFSET_ASSERT(btlCameraShake_tag, unk0, 0);
OFFSET_ASSERT(btlCameraShake_tag, pState, 8);
OFFSET_ASSERT(btlCameraShake_tag, duration, 16);
OFFSET_ASSERT(btlCameraShake_tag, elapsedTime, 20);
OFFSET_ASSERT(btlCameraShake_tag, startValue, 24);
OFFSET_ASSERT(btlCameraShake_tag, currValue, 28);
OFFSET_ASSERT(btlCameraShake_tag, amplitude, 32);
OFFSET_ASSERT(btlCameraShake_tag, deltaValue, 36);

struct btlDebugFormationWork_tag
{
    u8 unk0[8];
    u8 isActive;
    u8 unk9[89095];
    s32 formationType;
    s32 formationMode;
};
SIZE_ASSERT(btlDebugFormationWork_tag, 89112);
OFFSET_ASSERT(btlDebugFormationWork_tag, unk0, 0);
OFFSET_ASSERT(btlDebugFormationWork_tag, isActive, 8);
OFFSET_ASSERT(btlDebugFormationWork_tag, unk9, 9);
OFFSET_ASSERT(btlDebugFormationWork_tag, formationType, 89104);
OFFSET_ASSERT(btlDebugFormationWork_tag, formationMode, 89108);

struct btlFormationData_tag
{
    u8 unk0[8];
    u8 isReady;
    u8 unk9[89099];
    s32 state;
};
SIZE_ASSERT(btlFormationData_tag, 89112);
OFFSET_ASSERT(btlFormationData_tag, unk0, 0);
OFFSET_ASSERT(btlFormationData_tag, isReady, 8);
OFFSET_ASSERT(btlFormationData_tag, unk9, 9);
OFFSET_ASSERT(btlFormationData_tag, state, 89108);

struct btlFormationEncountRef_tag
{
    u8 unk0[8];
    s64 pListEntry;
};
SIZE_ASSERT(btlFormationEncountRef_tag, 16);
OFFSET_ASSERT(btlFormationEncountRef_tag, unk0, 0);
OFFSET_ASSERT(btlFormationEncountRef_tag, pListEntry, 8);

struct btlFormationFlags_tag
{
    u8 unk0[8];
    u8 enabled;
    u8 unk9[7];
};
SIZE_ASSERT(btlFormationFlags_tag, 16);
OFFSET_ASSERT(btlFormationFlags_tag, unk0, 0);
OFFSET_ASSERT(btlFormationFlags_tag, enabled, 8);
OFFSET_ASSERT(btlFormationFlags_tag, unk9, 9);

struct btlFormationList_tag
{
    u8 unk0[8];
    s64 pHead;
};
SIZE_ASSERT(btlFormationList_tag, 16);
OFFSET_ASSERT(btlFormationList_tag, unk0, 0);
OFFSET_ASSERT(btlFormationList_tag, pHead, 8);

struct btlFormationLoadedTable_tag
{
    u8 unk0[8];
    u8 isLoaded;
    u8 unk9[89103];
    u8 isDirty;
    u8 unk15c19[7];
};
SIZE_ASSERT(btlFormationLoadedTable_tag, 89120);
OFFSET_ASSERT(btlFormationLoadedTable_tag, unk0, 0);
OFFSET_ASSERT(btlFormationLoadedTable_tag, isLoaded, 8);
OFFSET_ASSERT(btlFormationLoadedTable_tag, unk9, 9);
OFFSET_ASSERT(btlFormationLoadedTable_tag, isDirty, 89112);
OFFSET_ASSERT(btlFormationLoadedTable_tag, unk15c19, 89113);

struct btlFormationPack_tag
{
    u8 isEnabled;
    u8 unk1[3];
    f32 posX;
    f32 posY;
    s16 modelId;
    u8 unke[2];
    f32 scaleX;
    f32 scaleY;
    u8 hasShadow;
    u8 unk19[3];
    u8 isHidden;
    u8 unk1d[3];
    f32 offsetX;
    f32 offsetY;
    s16 actionId;
    u8 unk2a[2];
    f32 rotX;
    f32 rotY;
    u8 isLocked;
    u8 unk35[3];
    u8 isFixed;
    u8 unk39[3];
    f32 speedX;
    f32 speedY;
    s16 effectId;
    u8 unk46[2];
    f32 fadeIn;
    f32 fadeOut;
    u8 isVisible;
    u8 unk51[3];
    u8 isBlocked;
    u8 unk55[3];
    f32 hitRadius;
    f32 hitHeight;
    s16 motionId;
    u8 unk62[2];
    f32 camX;
    f32 camY;
    u8 isFlipped;
    u8 unk6d[3];
    u8 isMirror;
    u8 unk71[3];
    f32 windowX;
    f32 windowY;
    s16 voiceId;
    u8 unk7e[2];
    f32 waitTime;
    f32 holdTime;
    u8 isAuto;
    u8 unk89[3];
    u8 isLoop;
    u8 unk8d[3];
    f32 spawnX;
    f32 spawnY;
    s16 soundId;
    u8 unk9a[2];
    f32 moveX;
    f32 moveY;
    u8 isSkip;
    u8 unka5[3];
    u8 isTarget;
    u8 unka9[3];
    f32 aimX;
    f32 aimY;
    s16 cutId;
    u8 unkb6[2];
    f32 zoomX;
    f32 zoomY;
    u8 isPriority;
    u8 unkc1[3];
    u8 isGuard;
    u8 unkc5[3];
    f32 dropX;
    f32 dropY;
    s16 battleId;
    u8 unkd2[2];
    f32 hpRate;
    f32 spRate;
    u8 isEscape;
    u8 unkdd[3];
    u8 isDead;
    u8 unke1[3];
    f32 gaugeX;
    f32 gaugeY;
    s16 rowId;
    u8 unkee[2];
    f32 turnTime;
    f32 endDelay;
    u8 isCounter;
    u8 unkf9[7];
    f32 weight;
    f32 mass;
    f32 drag;
    u8 unk10c[4];
    f32 lift;
    f32 bounce;
    f32 friction;
    u8 unk11c[4];
    f32 rangeNear;
    f32 rangeFar;
    u8 unk128[8];
    f32 areaX;
    f32 areaY;
    f32 areaZ;
    u8 unk13c[4];
    f32 tiltX;
    f32 tiltY;
    f32 tiltZ;
    u8 unk14c[4];
    f32 lookX;
    f32 lookY;
    u8 unk158[8];
    f32 vecX;
    f32 vecY;
    f32 vecZ;
    u8 unk16c[4];
    f32 accX;
    f32 accY;
    f32 accZ;
    u8 unk17c[4];
    f32 normX;
    f32 normY;
    u8 unk188[8];
    f32 hitX;
    f32 hitY;
    f32 hitZ;
    u8 unk19c[4];
    f32 exitX;
    f32 exitY;
    f32 exitZ;
    u8 unk1ac[4];
    f32 farX;
    f32 farY;
    u8 unk1b8[8];
    s16 slotId;
    s16 slotNum;
    s16 groupId;
    s16 groupNum;
};
SIZE_ASSERT(btlFormationPack_tag, 456);
OFFSET_ASSERT(btlFormationPack_tag, isEnabled, 0);
OFFSET_ASSERT(btlFormationPack_tag, unk1, 1);
OFFSET_ASSERT(btlFormationPack_tag, posX, 4);
OFFSET_ASSERT(btlFormationPack_tag, posY, 8);
OFFSET_ASSERT(btlFormationPack_tag, modelId, 12);
OFFSET_ASSERT(btlFormationPack_tag, unke, 14);
OFFSET_ASSERT(btlFormationPack_tag, scaleX, 16);
OFFSET_ASSERT(btlFormationPack_tag, scaleY, 20);
OFFSET_ASSERT(btlFormationPack_tag, hasShadow, 24);
OFFSET_ASSERT(btlFormationPack_tag, unk19, 25);
OFFSET_ASSERT(btlFormationPack_tag, isHidden, 28);
OFFSET_ASSERT(btlFormationPack_tag, unk1d, 29);
OFFSET_ASSERT(btlFormationPack_tag, offsetX, 32);
OFFSET_ASSERT(btlFormationPack_tag, offsetY, 36);
OFFSET_ASSERT(btlFormationPack_tag, actionId, 40);
OFFSET_ASSERT(btlFormationPack_tag, unk2a, 42);
OFFSET_ASSERT(btlFormationPack_tag, rotX, 44);
OFFSET_ASSERT(btlFormationPack_tag, rotY, 48);
OFFSET_ASSERT(btlFormationPack_tag, isLocked, 52);
OFFSET_ASSERT(btlFormationPack_tag, unk35, 53);
OFFSET_ASSERT(btlFormationPack_tag, isFixed, 56);
OFFSET_ASSERT(btlFormationPack_tag, unk39, 57);
OFFSET_ASSERT(btlFormationPack_tag, speedX, 60);
OFFSET_ASSERT(btlFormationPack_tag, speedY, 64);
OFFSET_ASSERT(btlFormationPack_tag, effectId, 68);
OFFSET_ASSERT(btlFormationPack_tag, unk46, 70);
OFFSET_ASSERT(btlFormationPack_tag, fadeIn, 72);
OFFSET_ASSERT(btlFormationPack_tag, fadeOut, 76);
OFFSET_ASSERT(btlFormationPack_tag, isVisible, 80);
OFFSET_ASSERT(btlFormationPack_tag, unk51, 81);
OFFSET_ASSERT(btlFormationPack_tag, isBlocked, 84);
OFFSET_ASSERT(btlFormationPack_tag, unk55, 85);
OFFSET_ASSERT(btlFormationPack_tag, hitRadius, 88);
OFFSET_ASSERT(btlFormationPack_tag, hitHeight, 92);
OFFSET_ASSERT(btlFormationPack_tag, motionId, 96);
OFFSET_ASSERT(btlFormationPack_tag, unk62, 98);
OFFSET_ASSERT(btlFormationPack_tag, camX, 100);
OFFSET_ASSERT(btlFormationPack_tag, camY, 104);
OFFSET_ASSERT(btlFormationPack_tag, isFlipped, 108);
OFFSET_ASSERT(btlFormationPack_tag, unk6d, 109);
OFFSET_ASSERT(btlFormationPack_tag, isMirror, 112);
OFFSET_ASSERT(btlFormationPack_tag, unk71, 113);
OFFSET_ASSERT(btlFormationPack_tag, windowX, 116);
OFFSET_ASSERT(btlFormationPack_tag, windowY, 120);
OFFSET_ASSERT(btlFormationPack_tag, voiceId, 124);
OFFSET_ASSERT(btlFormationPack_tag, unk7e, 126);
OFFSET_ASSERT(btlFormationPack_tag, waitTime, 128);
OFFSET_ASSERT(btlFormationPack_tag, holdTime, 132);
OFFSET_ASSERT(btlFormationPack_tag, isAuto, 136);
OFFSET_ASSERT(btlFormationPack_tag, unk89, 137);
OFFSET_ASSERT(btlFormationPack_tag, isLoop, 140);
OFFSET_ASSERT(btlFormationPack_tag, unk8d, 141);
OFFSET_ASSERT(btlFormationPack_tag, spawnX, 144);
OFFSET_ASSERT(btlFormationPack_tag, spawnY, 148);
OFFSET_ASSERT(btlFormationPack_tag, soundId, 152);
OFFSET_ASSERT(btlFormationPack_tag, unk9a, 154);
OFFSET_ASSERT(btlFormationPack_tag, moveX, 156);
OFFSET_ASSERT(btlFormationPack_tag, moveY, 160);
OFFSET_ASSERT(btlFormationPack_tag, isSkip, 164);
OFFSET_ASSERT(btlFormationPack_tag, unka5, 165);
OFFSET_ASSERT(btlFormationPack_tag, isTarget, 168);
OFFSET_ASSERT(btlFormationPack_tag, unka9, 169);
OFFSET_ASSERT(btlFormationPack_tag, aimX, 172);
OFFSET_ASSERT(btlFormationPack_tag, aimY, 176);
OFFSET_ASSERT(btlFormationPack_tag, cutId, 180);
OFFSET_ASSERT(btlFormationPack_tag, unkb6, 182);
OFFSET_ASSERT(btlFormationPack_tag, zoomX, 184);
OFFSET_ASSERT(btlFormationPack_tag, zoomY, 188);
OFFSET_ASSERT(btlFormationPack_tag, isPriority, 192);
OFFSET_ASSERT(btlFormationPack_tag, unkc1, 193);
OFFSET_ASSERT(btlFormationPack_tag, isGuard, 196);
OFFSET_ASSERT(btlFormationPack_tag, unkc5, 197);
OFFSET_ASSERT(btlFormationPack_tag, dropX, 200);
OFFSET_ASSERT(btlFormationPack_tag, dropY, 204);
OFFSET_ASSERT(btlFormationPack_tag, battleId, 208);
OFFSET_ASSERT(btlFormationPack_tag, unkd2, 210);
OFFSET_ASSERT(btlFormationPack_tag, hpRate, 212);
OFFSET_ASSERT(btlFormationPack_tag, spRate, 216);
OFFSET_ASSERT(btlFormationPack_tag, isEscape, 220);
OFFSET_ASSERT(btlFormationPack_tag, unkdd, 221);
OFFSET_ASSERT(btlFormationPack_tag, isDead, 224);
OFFSET_ASSERT(btlFormationPack_tag, unke1, 225);
OFFSET_ASSERT(btlFormationPack_tag, gaugeX, 228);
OFFSET_ASSERT(btlFormationPack_tag, gaugeY, 232);
OFFSET_ASSERT(btlFormationPack_tag, rowId, 236);
OFFSET_ASSERT(btlFormationPack_tag, unkee, 238);
OFFSET_ASSERT(btlFormationPack_tag, turnTime, 240);
OFFSET_ASSERT(btlFormationPack_tag, endDelay, 244);
OFFSET_ASSERT(btlFormationPack_tag, isCounter, 248);
OFFSET_ASSERT(btlFormationPack_tag, unkf9, 249);
OFFSET_ASSERT(btlFormationPack_tag, weight, 256);
OFFSET_ASSERT(btlFormationPack_tag, mass, 260);
OFFSET_ASSERT(btlFormationPack_tag, drag, 264);
OFFSET_ASSERT(btlFormationPack_tag, unk10c, 268);
OFFSET_ASSERT(btlFormationPack_tag, lift, 272);
OFFSET_ASSERT(btlFormationPack_tag, bounce, 276);
OFFSET_ASSERT(btlFormationPack_tag, friction, 280);
OFFSET_ASSERT(btlFormationPack_tag, unk11c, 284);
OFFSET_ASSERT(btlFormationPack_tag, rangeNear, 288);
OFFSET_ASSERT(btlFormationPack_tag, rangeFar, 292);
OFFSET_ASSERT(btlFormationPack_tag, unk128, 296);
OFFSET_ASSERT(btlFormationPack_tag, areaX, 304);
OFFSET_ASSERT(btlFormationPack_tag, areaY, 308);
OFFSET_ASSERT(btlFormationPack_tag, areaZ, 312);
OFFSET_ASSERT(btlFormationPack_tag, unk13c, 316);
OFFSET_ASSERT(btlFormationPack_tag, tiltX, 320);
OFFSET_ASSERT(btlFormationPack_tag, tiltY, 324);
OFFSET_ASSERT(btlFormationPack_tag, tiltZ, 328);
OFFSET_ASSERT(btlFormationPack_tag, unk14c, 332);
OFFSET_ASSERT(btlFormationPack_tag, lookX, 336);
OFFSET_ASSERT(btlFormationPack_tag, lookY, 340);
OFFSET_ASSERT(btlFormationPack_tag, unk158, 344);
OFFSET_ASSERT(btlFormationPack_tag, vecX, 352);
OFFSET_ASSERT(btlFormationPack_tag, vecY, 356);
OFFSET_ASSERT(btlFormationPack_tag, vecZ, 360);
OFFSET_ASSERT(btlFormationPack_tag, unk16c, 364);
OFFSET_ASSERT(btlFormationPack_tag, accX, 368);
OFFSET_ASSERT(btlFormationPack_tag, accY, 372);
OFFSET_ASSERT(btlFormationPack_tag, accZ, 376);
OFFSET_ASSERT(btlFormationPack_tag, unk17c, 380);
OFFSET_ASSERT(btlFormationPack_tag, normX, 384);
OFFSET_ASSERT(btlFormationPack_tag, normY, 388);
OFFSET_ASSERT(btlFormationPack_tag, unk188, 392);
OFFSET_ASSERT(btlFormationPack_tag, hitX, 400);
OFFSET_ASSERT(btlFormationPack_tag, hitY, 404);
OFFSET_ASSERT(btlFormationPack_tag, hitZ, 408);
OFFSET_ASSERT(btlFormationPack_tag, unk19c, 412);
OFFSET_ASSERT(btlFormationPack_tag, exitX, 416);
OFFSET_ASSERT(btlFormationPack_tag, exitY, 420);
OFFSET_ASSERT(btlFormationPack_tag, exitZ, 424);
OFFSET_ASSERT(btlFormationPack_tag, unk1ac, 428);
OFFSET_ASSERT(btlFormationPack_tag, farX, 432);
OFFSET_ASSERT(btlFormationPack_tag, farY, 436);
OFFSET_ASSERT(btlFormationPack_tag, unk1b8, 440);
OFFSET_ASSERT(btlFormationPack_tag, slotId, 448);
OFFSET_ASSERT(btlFormationPack_tag, slotNum, 450);
OFFSET_ASSERT(btlFormationPack_tag, groupId, 452);
OFFSET_ASSERT(btlFormationPack_tag, groupNum, 454);

struct btlFormationPackage_tag
{
    u8 unk0[2432];
    s64 pListHead;
    s64 pRef;
};
SIZE_ASSERT(btlFormationPackage_tag, 2448);
OFFSET_ASSERT(btlFormationPackage_tag, unk0, 0);
OFFSET_ASSERT(btlFormationPackage_tag, pListHead, 2432);
OFFSET_ASSERT(btlFormationPackage_tag, pRef, 2440);

struct btlFormationSetup_tag
{
    u8 unk0[89108];
    s32 formationState;
};
SIZE_ASSERT(btlFormationSetup_tag, 89112);
OFFSET_ASSERT(btlFormationSetup_tag, unk0, 0);
OFFSET_ASSERT(btlFormationSetup_tag, formationState, 89108);

struct btlFormationUnit_tag
{
    u8 isActive;
    u8 unk1[3];
    f32 radius;
};
SIZE_ASSERT(btlFormationUnit_tag, 8);
OFFSET_ASSERT(btlFormationUnit_tag, isActive, 0);
OFFSET_ASSERT(btlFormationUnit_tag, unk1, 1);
OFFSET_ASSERT(btlFormationUnit_tag, radius, 4);

extern "C" {
void btlFormationInit(void *a0, char *a1);
void btlFormationCalcEncountPos(btlFormationData_tag *a0, btl_Package *a1, btlFormationEncountRef_tag *a2, s32 a4, s32 a5, s16 a6, s32 a7, long double Aspect, f64 a9, f64 a10, f64 a11, f64 a12, f32 a13, f32 a14);
s64 btlFormationGetEnemyCameraData(btlFormationFlags_tag *a0, u32 *a1, u32 *a2, u32 *a3, u32 *a4, s32 a5, s32 a6, u32 a7);
void btlFormationUnitListNodeDtor(btlBossActorList *a0);
s64 btlFormationGetAvoidanceRank(s64 a0, btl_Package *a1, s32 a2, u32 a3);
s64 btlFormationClearEscapeFlag(btlFormationData_tag *a0, u16 a1, u32 a2);
s64 btlFormationGetCameraData(btlDebugFormationWork_tag *a0, u32 *a1, u32 *a2, u32 *a3, u32 *a4, u32 a5);
void btlWorkBuildTable(btlFormationSetup_tag *a0, gfw_PointerList *a1);
s64 btlWorkSwitchSelect(s64 a1, s64 a1_);
void btlCameraShakeStart(btlCameraShake_tag *a0, f32 a1, f32 a2);
f32 btlWorkSelectEntry(btlCameraShake_tag *a0, btl_Package *a1);
}

void _FormationLoadFileJob(gfdJobWork_tag*pWork);
void _FormationLoadDataJob(gfdJobWork_tag*pWork);
void _FormationLoad(btlFormationPack_tag*pPack, void*pBFL, int size);
