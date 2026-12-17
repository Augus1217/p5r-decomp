#pragma once

#include "types.h"
#include "forward.h"

struct cldClockState_tag
{
    s16 flags;
    u8 unk2[2];
    f32 curTime;
    f32 lastTime;
    u8 unkc[64];
    f32 packedValue;
    f32 offset;
    f32 baseTime;
    u8 unk58[64];
    s16 unk98;
    u8 unk9a[6];
};
SIZE_ASSERT(cldClockState_tag, 160);
OFFSET_ASSERT(cldClockState_tag, flags, 0);
OFFSET_ASSERT(cldClockState_tag, unk2, 2);
OFFSET_ASSERT(cldClockState_tag, curTime, 4);
OFFSET_ASSERT(cldClockState_tag, lastTime, 8);
OFFSET_ASSERT(cldClockState_tag, unkc, 12);
OFFSET_ASSERT(cldClockState_tag, packedValue, 76);
OFFSET_ASSERT(cldClockState_tag, offset, 80);
OFFSET_ASSERT(cldClockState_tag, baseTime, 84);
OFFSET_ASSERT(cldClockState_tag, unk58, 88);
OFFSET_ASSERT(cldClockState_tag, unk98, 152);
OFFSET_ASSERT(cldClockState_tag, unk9a, 154);

struct cldDateAnimWork_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(cldDateAnimWork_tag, 8);
OFFSET_ASSERT(cldDateAnimWork_tag, unk0, 0);
OFFSET_ASSERT(cldDateAnimWork_tag, flags, 4);

struct cldDateCallbacks_tag
{
    u8 unk0[3320];
    u8 slotActive0;
    u8 unkcf9[59];
    u8 slotActive1;
    u8 unkd35[59];
    u8 slotActive2;
    u8 unkd71[59];
    u8 slotActive3;
    u8 unkdad[59];
    u8 slotActive4;
    u8 unkde9[59];
    u8 slotActive5;
    u8 unke25[59];
    u8 slotActive6;
    u8 unke61[59];
    u8 slotActive7;
    u8 unke9d[59];
    u8 slotActive8;
    u8 unked9[59];
    u8 slotActive9;
    u8 unkf15[59];
    u8 slotActive10;
    u8 unkf51[59];
    u8 slotActive11;
    u8 unkf8d[59];
    u8 slotActive12;
    u8 unkfc9[1081];
    s16 callbackArg;
    f32 curTime;
    f32 endTime;
};
SIZE_ASSERT(cldDateCallbacks_tag, 5132);
OFFSET_ASSERT(cldDateCallbacks_tag, unk0, 0);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive0, 3320);
OFFSET_ASSERT(cldDateCallbacks_tag, unkcf9, 3321);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive1, 3380);
OFFSET_ASSERT(cldDateCallbacks_tag, unkd35, 3381);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive2, 3440);
OFFSET_ASSERT(cldDateCallbacks_tag, unkd71, 3441);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive3, 3500);
OFFSET_ASSERT(cldDateCallbacks_tag, unkdad, 3501);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive4, 3560);
OFFSET_ASSERT(cldDateCallbacks_tag, unkde9, 3561);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive5, 3620);
OFFSET_ASSERT(cldDateCallbacks_tag, unke25, 3621);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive6, 3680);
OFFSET_ASSERT(cldDateCallbacks_tag, unke61, 3681);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive7, 3740);
OFFSET_ASSERT(cldDateCallbacks_tag, unke9d, 3741);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive8, 3800);
OFFSET_ASSERT(cldDateCallbacks_tag, unked9, 3801);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive9, 3860);
OFFSET_ASSERT(cldDateCallbacks_tag, unkf15, 3861);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive10, 3920);
OFFSET_ASSERT(cldDateCallbacks_tag, unkf51, 3921);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive11, 3980);
OFFSET_ASSERT(cldDateCallbacks_tag, unkf8d, 3981);
OFFSET_ASSERT(cldDateCallbacks_tag, slotActive12, 4040);
OFFSET_ASSERT(cldDateCallbacks_tag, unkfc9, 4041);
OFFSET_ASSERT(cldDateCallbacks_tag, callbackArg, 5122);
OFFSET_ASSERT(cldDateCallbacks_tag, curTime, 5124);
OFFSET_ASSERT(cldDateCallbacks_tag, endTime, 5128);

struct cldDateCursorWork_tag
{
    u8 unk0[2436];
    s32 mode;
};
SIZE_ASSERT(cldDateCursorWork_tag, 2440);
OFFSET_ASSERT(cldDateCursorWork_tag, unk0, 0);
OFFSET_ASSERT(cldDateCursorWork_tag, mode, 2436);

struct cldDateEntry_tag
{
    u8 unk0[8];
    f32 value;
    u8 pad_c[4];
    s64 timeA;
    s64 timeB;
    s64 scaleA;
    s64 scaleB;
    s64 unk2c;
};
SIZE_ASSERT(cldDateEntry_tag, 56);
OFFSET_ASSERT(cldDateEntry_tag, unk0, 0);
OFFSET_ASSERT(cldDateEntry_tag, value, 8);
OFFSET_ASSERT(cldDateEntry_tag, timeA, 16);
OFFSET_ASSERT(cldDateEntry_tag, timeB, 24);
OFFSET_ASSERT(cldDateEntry_tag, scaleA, 32);
OFFSET_ASSERT(cldDateEntry_tag, scaleB, 40);
OFFSET_ASSERT(cldDateEntry_tag, unk2c, 48);

struct cldDateMainWork_tag
{
    u8 unk0[2436];
    s32 statusFlags;
    u8 unk988[880];
    u8 panelPosFlag;
    u8 unkcf9[3];
    s32 panelPosIdx;
    u8 unkd00[52];
    u8 dayFlag;
    u8 unkd35[3];
    s32 dayIdx;
    u8 unkd3c[52];
    u8 weekFlag;
    u8 unkd71[3];
    s32 weekIdx;
    u8 unkd78[52];
    u8 monthFlag;
    u8 unkdad[3];
    s32 monthIdx;
    u8 unkdb4[52];
    u8 hourFlag;
    u8 unkde9[3];
    s32 hourIdx;
    u8 unkdf0[52];
    u8 minFlag;
    u8 unke25[3];
    s32 minIdx;
    u8 unke2c[52];
    u8 secFlag;
    u8 unke61[3];
    s32 secIdx;
    u8 unke68[52];
    u8 tickFlag;
    u8 unke9d[3];
    s32 tickIdx;
    u8 unkea4[52];
    u8 curFlag;
    u8 unked9[3];
    s32 curIdx;
    u8 unkee0[52];
    u8 nextFlag;
    u8 unkf15[3];
    s32 nextIdx;
    u8 unkf1c[52];
    u8 prevFlag;
    u8 unkf51[3];
    s32 prevIdx;
    u8 unkf58[52];
    u8 subFlag;
    u8 unkf8d[3];
    s32 subIdx;
    u8 unkf94[52];
    u8 auxFlag;
    u8 unkfc9[3];
    s32 auxIdx;
    u8 unkfd0[56];
    s32 entryId;
    u8 unk100c[56];
    s32 entryKind;
    u8 unk1048[56];
    s32 entryState;
    u8 unk1084[56];
    s32 entryTimer;
    u8 unk10c0[56];
    s32 entryPos;
    u8 unk10fc[56];
    s32 entryCount;
    u8 unk1138[56];
    s32 entryMode;
    u8 unk1174[56];
    s32 entryParam;
    u8 unk11b0[56];
    s32 entryLink;
    u8 unk11ec[56];
    s32 entryNext;
    u8 unk1228[56];
    s32 entryPrev;
    u8 unk1264[56];
    s32 entryOwner;
    u8 unk12a0[56];
    s32 entryTarget;
    u8 unk12dc[56];
    s32 entryTag;
    u8 unk1318[56];
    s32 entryLevel;
    u8 unk1354[56];
    s32 entryAnim;
    u8 unk1390[56];
    s32 entryHandle;
    u8 unk13cc[52];
    s16 curSlot;
    s16 prevSlot;
    s32 frameCnt;
    f32 fadeTime;
};
SIZE_ASSERT(cldDateMainWork_tag, 5132);
OFFSET_ASSERT(cldDateMainWork_tag, unk0, 0);
OFFSET_ASSERT(cldDateMainWork_tag, statusFlags, 2436);
OFFSET_ASSERT(cldDateMainWork_tag, unk988, 2440);
OFFSET_ASSERT(cldDateMainWork_tag, panelPosFlag, 3320);
OFFSET_ASSERT(cldDateMainWork_tag, unkcf9, 3321);
OFFSET_ASSERT(cldDateMainWork_tag, panelPosIdx, 3324);
OFFSET_ASSERT(cldDateMainWork_tag, unkd00, 3328);
OFFSET_ASSERT(cldDateMainWork_tag, dayFlag, 3380);
OFFSET_ASSERT(cldDateMainWork_tag, unkd35, 3381);
OFFSET_ASSERT(cldDateMainWork_tag, dayIdx, 3384);
OFFSET_ASSERT(cldDateMainWork_tag, unkd3c, 3388);
OFFSET_ASSERT(cldDateMainWork_tag, weekFlag, 3440);
OFFSET_ASSERT(cldDateMainWork_tag, unkd71, 3441);
OFFSET_ASSERT(cldDateMainWork_tag, weekIdx, 3444);
OFFSET_ASSERT(cldDateMainWork_tag, unkd78, 3448);
OFFSET_ASSERT(cldDateMainWork_tag, monthFlag, 3500);
OFFSET_ASSERT(cldDateMainWork_tag, unkdad, 3501);
OFFSET_ASSERT(cldDateMainWork_tag, monthIdx, 3504);
OFFSET_ASSERT(cldDateMainWork_tag, unkdb4, 3508);
OFFSET_ASSERT(cldDateMainWork_tag, hourFlag, 3560);
OFFSET_ASSERT(cldDateMainWork_tag, unkde9, 3561);
OFFSET_ASSERT(cldDateMainWork_tag, hourIdx, 3564);
OFFSET_ASSERT(cldDateMainWork_tag, unkdf0, 3568);
OFFSET_ASSERT(cldDateMainWork_tag, minFlag, 3620);
OFFSET_ASSERT(cldDateMainWork_tag, unke25, 3621);
OFFSET_ASSERT(cldDateMainWork_tag, minIdx, 3624);
OFFSET_ASSERT(cldDateMainWork_tag, unke2c, 3628);
OFFSET_ASSERT(cldDateMainWork_tag, secFlag, 3680);
OFFSET_ASSERT(cldDateMainWork_tag, unke61, 3681);
OFFSET_ASSERT(cldDateMainWork_tag, secIdx, 3684);
OFFSET_ASSERT(cldDateMainWork_tag, unke68, 3688);
OFFSET_ASSERT(cldDateMainWork_tag, tickFlag, 3740);
OFFSET_ASSERT(cldDateMainWork_tag, unke9d, 3741);
OFFSET_ASSERT(cldDateMainWork_tag, tickIdx, 3744);
OFFSET_ASSERT(cldDateMainWork_tag, unkea4, 3748);
OFFSET_ASSERT(cldDateMainWork_tag, curFlag, 3800);
OFFSET_ASSERT(cldDateMainWork_tag, unked9, 3801);
OFFSET_ASSERT(cldDateMainWork_tag, curIdx, 3804);
OFFSET_ASSERT(cldDateMainWork_tag, unkee0, 3808);
OFFSET_ASSERT(cldDateMainWork_tag, nextFlag, 3860);
OFFSET_ASSERT(cldDateMainWork_tag, unkf15, 3861);
OFFSET_ASSERT(cldDateMainWork_tag, nextIdx, 3864);
OFFSET_ASSERT(cldDateMainWork_tag, unkf1c, 3868);
OFFSET_ASSERT(cldDateMainWork_tag, prevFlag, 3920);
OFFSET_ASSERT(cldDateMainWork_tag, unkf51, 3921);
OFFSET_ASSERT(cldDateMainWork_tag, prevIdx, 3924);
OFFSET_ASSERT(cldDateMainWork_tag, unkf58, 3928);
OFFSET_ASSERT(cldDateMainWork_tag, subFlag, 3980);
OFFSET_ASSERT(cldDateMainWork_tag, unkf8d, 3981);
OFFSET_ASSERT(cldDateMainWork_tag, subIdx, 3984);
OFFSET_ASSERT(cldDateMainWork_tag, unkf94, 3988);
OFFSET_ASSERT(cldDateMainWork_tag, auxFlag, 4040);
OFFSET_ASSERT(cldDateMainWork_tag, unkfc9, 4041);
OFFSET_ASSERT(cldDateMainWork_tag, auxIdx, 4044);
OFFSET_ASSERT(cldDateMainWork_tag, unkfd0, 4048);
OFFSET_ASSERT(cldDateMainWork_tag, entryId, 4104);
OFFSET_ASSERT(cldDateMainWork_tag, unk100c, 4108);
OFFSET_ASSERT(cldDateMainWork_tag, entryKind, 4164);
OFFSET_ASSERT(cldDateMainWork_tag, unk1048, 4168);
OFFSET_ASSERT(cldDateMainWork_tag, entryState, 4224);
OFFSET_ASSERT(cldDateMainWork_tag, unk1084, 4228);
OFFSET_ASSERT(cldDateMainWork_tag, entryTimer, 4284);
OFFSET_ASSERT(cldDateMainWork_tag, unk10c0, 4288);
OFFSET_ASSERT(cldDateMainWork_tag, entryPos, 4344);
OFFSET_ASSERT(cldDateMainWork_tag, unk10fc, 4348);
OFFSET_ASSERT(cldDateMainWork_tag, entryCount, 4404);
OFFSET_ASSERT(cldDateMainWork_tag, unk1138, 4408);
OFFSET_ASSERT(cldDateMainWork_tag, entryMode, 4464);
OFFSET_ASSERT(cldDateMainWork_tag, unk1174, 4468);
OFFSET_ASSERT(cldDateMainWork_tag, entryParam, 4524);
OFFSET_ASSERT(cldDateMainWork_tag, unk11b0, 4528);
OFFSET_ASSERT(cldDateMainWork_tag, entryLink, 4584);
OFFSET_ASSERT(cldDateMainWork_tag, unk11ec, 4588);
OFFSET_ASSERT(cldDateMainWork_tag, entryNext, 4644);
OFFSET_ASSERT(cldDateMainWork_tag, unk1228, 4648);
OFFSET_ASSERT(cldDateMainWork_tag, entryPrev, 4704);
OFFSET_ASSERT(cldDateMainWork_tag, unk1264, 4708);
OFFSET_ASSERT(cldDateMainWork_tag, entryOwner, 4764);
OFFSET_ASSERT(cldDateMainWork_tag, unk12a0, 4768);
OFFSET_ASSERT(cldDateMainWork_tag, entryTarget, 4824);
OFFSET_ASSERT(cldDateMainWork_tag, unk12dc, 4828);
OFFSET_ASSERT(cldDateMainWork_tag, entryTag, 4884);
OFFSET_ASSERT(cldDateMainWork_tag, unk1318, 4888);
OFFSET_ASSERT(cldDateMainWork_tag, entryLevel, 4944);
OFFSET_ASSERT(cldDateMainWork_tag, unk1354, 4948);
OFFSET_ASSERT(cldDateMainWork_tag, entryAnim, 5004);
OFFSET_ASSERT(cldDateMainWork_tag, unk1390, 5008);
OFFSET_ASSERT(cldDateMainWork_tag, entryHandle, 5064);
OFFSET_ASSERT(cldDateMainWork_tag, unk13cc, 5068);
OFFSET_ASSERT(cldDateMainWork_tag, curSlot, 5120);
OFFSET_ASSERT(cldDateMainWork_tag, prevSlot, 5122);
OFFSET_ASSERT(cldDateMainWork_tag, frameCnt, 5124);
OFFSET_ASSERT(cldDateMainWork_tag, fadeTime, 5128);

struct cldDateSnapshot_tag
{
    s32 snapFlags;
    s32 snapMode;
    s32 snapLevel;
    s32 snapDay;
    s32 snapState;
};
SIZE_ASSERT(cldDateSnapshot_tag, 20);
OFFSET_ASSERT(cldDateSnapshot_tag, snapFlags, 0);
OFFSET_ASSERT(cldDateSnapshot_tag, snapMode, 4);
OFFSET_ASSERT(cldDateSnapshot_tag, snapLevel, 8);
OFFSET_ASSERT(cldDateSnapshot_tag, snapDay, 12);
OFFSET_ASSERT(cldDateSnapshot_tag, snapState, 16);

struct cldDateSpawnRange_tag
{
    s32 spawnType;
    f32 xMin;
    f32 xMax;
    f32 yMin;
    f32 yMax;
    f32 zMin;
    f32 zMax;
    u8 unk1c[20];
    s32 spawnCount;
    s32 spawnStep;
    f32 timeMin;
    f32 timeMax;
};
SIZE_ASSERT(cldDateSpawnRange_tag, 64);
OFFSET_ASSERT(cldDateSpawnRange_tag, spawnType, 0);
OFFSET_ASSERT(cldDateSpawnRange_tag, xMin, 4);
OFFSET_ASSERT(cldDateSpawnRange_tag, xMax, 8);
OFFSET_ASSERT(cldDateSpawnRange_tag, yMin, 12);
OFFSET_ASSERT(cldDateSpawnRange_tag, yMax, 16);
OFFSET_ASSERT(cldDateSpawnRange_tag, zMin, 20);
OFFSET_ASSERT(cldDateSpawnRange_tag, zMax, 24);
OFFSET_ASSERT(cldDateSpawnRange_tag, unk1c, 28);
OFFSET_ASSERT(cldDateSpawnRange_tag, spawnCount, 48);
OFFSET_ASSERT(cldDateSpawnRange_tag, spawnStep, 52);
OFFSET_ASSERT(cldDateSpawnRange_tag, timeMin, 56);
OFFSET_ASSERT(cldDateSpawnRange_tag, timeMax, 60);

struct cldDateSpawn_tag
{
    u8 unk0[2];
    u8 kind;
    u8 unk3[5];
    s32 posX;
    s32 posY;
    s32 homeX;
    s32 homeY;
    s32 baseX;
    s32 baseY;
    f32 angle;
    f32 speedX;
    f32 speedY;
    s32 state;
    f32 timer;
    u8 unk34[4];
};
SIZE_ASSERT(cldDateSpawn_tag, 56);
OFFSET_ASSERT(cldDateSpawn_tag, unk0, 0);
OFFSET_ASSERT(cldDateSpawn_tag, kind, 2);
OFFSET_ASSERT(cldDateSpawn_tag, unk3, 3);
OFFSET_ASSERT(cldDateSpawn_tag, posX, 8);
OFFSET_ASSERT(cldDateSpawn_tag, posY, 12);
OFFSET_ASSERT(cldDateSpawn_tag, homeX, 16);
OFFSET_ASSERT(cldDateSpawn_tag, homeY, 20);
OFFSET_ASSERT(cldDateSpawn_tag, baseX, 24);
OFFSET_ASSERT(cldDateSpawn_tag, baseY, 28);
OFFSET_ASSERT(cldDateSpawn_tag, angle, 32);
OFFSET_ASSERT(cldDateSpawn_tag, speedX, 36);
OFFSET_ASSERT(cldDateSpawn_tag, speedY, 40);
OFFSET_ASSERT(cldDateSpawn_tag, state, 44);
OFFSET_ASSERT(cldDateSpawn_tag, timer, 48);
OFFSET_ASSERT(cldDateSpawn_tag, unk34, 52);

struct cldDateState_tag
{
    u8 unk0[4];
    s32 calDay;
    s32 calWeek;
    s32 calCol;
    s32 calRow;
    u8 unk14[4];
};
SIZE_ASSERT(cldDateState_tag, 24);
OFFSET_ASSERT(cldDateState_tag, unk0, 0);
OFFSET_ASSERT(cldDateState_tag, calDay, 4);
OFFSET_ASSERT(cldDateState_tag, calWeek, 8);
OFFSET_ASSERT(cldDateState_tag, calCol, 12);
OFFSET_ASSERT(cldDateState_tag, calRow, 16);
OFFSET_ASSERT(cldDateState_tag, unk14, 20);

struct cldDecoState_tag
{
    u8 flags;
    u8 unk1[43];
    f32 speed;
};
SIZE_ASSERT(cldDecoState_tag, 48);
OFFSET_ASSERT(cldDecoState_tag, flags, 0);
OFFSET_ASSERT(cldDecoState_tag, unk1, 1);
OFFSET_ASSERT(cldDecoState_tag, speed, 44);

struct cldDispWork_tag
{
    u8 unk0[488];
    s64 pSpriteList;
    u8 unk1f0[60];
    f32 posX;
    u8 unk230[12];
    f32 posY;
};
SIZE_ASSERT(cldDispWork_tag, 576);
OFFSET_ASSERT(cldDispWork_tag, unk0, 0);
OFFSET_ASSERT(cldDispWork_tag, pSpriteList, 488);
OFFSET_ASSERT(cldDispWork_tag, unk1f0, 496);
OFFSET_ASSERT(cldDispWork_tag, posX, 556);
OFFSET_ASSERT(cldDispWork_tag, unk230, 560);
OFFSET_ASSERT(cldDispWork_tag, posY, 572);

struct cldEffectParams_tag
{
    u8 unk0[556];
    f32 unk22c;
    u8 unk230[12];
    f32 unk23c;
};
SIZE_ASSERT(cldEffectParams_tag, 576);
OFFSET_ASSERT(cldEffectParams_tag, unk0, 0);
OFFSET_ASSERT(cldEffectParams_tag, unk22c, 556);
OFFSET_ASSERT(cldEffectParams_tag, unk230, 560);
OFFSET_ASSERT(cldEffectParams_tag, unk23c, 572);

struct cldEffectView_tag
{
    u8 unk0[556];
    f32 posX;
    u8 unk230[12];
    f32 posY;
};
SIZE_ASSERT(cldEffectView_tag, 576);
OFFSET_ASSERT(cldEffectView_tag, unk0, 0);
OFFSET_ASSERT(cldEffectView_tag, posX, 556);
OFFSET_ASSERT(cldEffectView_tag, unk230, 560);
OFFSET_ASSERT(cldEffectView_tag, posY, 572);

struct cldEffect_tag
{
    s16 kind;
    u8 unk2[2];
    f32 elapsed;
    f32 posX;
    f32 posY;
    u8 unk10[20];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
};
SIZE_ASSERT(cldEffect_tag, 48);
OFFSET_ASSERT(cldEffect_tag, kind, 0);
OFFSET_ASSERT(cldEffect_tag, unk2, 2);
OFFSET_ASSERT(cldEffect_tag, elapsed, 4);
OFFSET_ASSERT(cldEffect_tag, posX, 8);
OFFSET_ASSERT(cldEffect_tag, posY, 12);
OFFSET_ASSERT(cldEffect_tag, unk10, 16);
OFFSET_ASSERT(cldEffect_tag, offsetX, 36);
OFFSET_ASSERT(cldEffect_tag, offsetY, 40);
OFFSET_ASSERT(cldEffect_tag, offsetZ, 44);

struct cldGlowState_tag
{
    s16 flags;
    u8 unk2[34];
    f32 scale;
    u8 unk28[48];
};
SIZE_ASSERT(cldGlowState_tag, 88);
OFFSET_ASSERT(cldGlowState_tag, flags, 0);
OFFSET_ASSERT(cldGlowState_tag, unk2, 2);
OFFSET_ASSERT(cldGlowState_tag, scale, 36);
OFFSET_ASSERT(cldGlowState_tag, unk28, 40);

struct cldGlowWork_tag
{
    u8 unk0[488];
    s64 spriteList;
    u8 unk1f0[60];
    f32 posX;
    u8 unk230[12];
    f32 posY;
};
SIZE_ASSERT(cldGlowWork_tag, 576);
OFFSET_ASSERT(cldGlowWork_tag, unk0, 0);
OFFSET_ASSERT(cldGlowWork_tag, spriteList, 488);
OFFSET_ASSERT(cldGlowWork_tag, unk1f0, 496);
OFFSET_ASSERT(cldGlowWork_tag, posX, 556);
OFFSET_ASSERT(cldGlowWork_tag, unk230, 560);
OFFSET_ASSERT(cldGlowWork_tag, posY, 572);

struct cldOrbitParams_tag
{
    u8 unk0[28];
    f32 amplitude;
    f32 period;
};
SIZE_ASSERT(cldOrbitParams_tag, 36);
OFFSET_ASSERT(cldOrbitParams_tag, unk0, 0);
OFFSET_ASSERT(cldOrbitParams_tag, amplitude, 28);
OFFSET_ASSERT(cldOrbitParams_tag, period, 32);

struct cldParticle_tag
{
    u8 unk0[4];
    s32 state;
    f32 posX;
    f32 posY;
    f32 prevX;
    f32 prevY;
    f32 startX;
    f32 startY;
    u8 unk20[4];
    f32 life;
    f32 angle;
    f32 spin;
};
SIZE_ASSERT(cldParticle_tag, 48);
OFFSET_ASSERT(cldParticle_tag, unk0, 0);
OFFSET_ASSERT(cldParticle_tag, state, 4);
OFFSET_ASSERT(cldParticle_tag, posX, 8);
OFFSET_ASSERT(cldParticle_tag, posY, 12);
OFFSET_ASSERT(cldParticle_tag, prevX, 16);
OFFSET_ASSERT(cldParticle_tag, prevY, 20);
OFFSET_ASSERT(cldParticle_tag, startX, 24);
OFFSET_ASSERT(cldParticle_tag, startY, 28);
OFFSET_ASSERT(cldParticle_tag, unk20, 32);
OFFSET_ASSERT(cldParticle_tag, life, 36);
OFFSET_ASSERT(cldParticle_tag, angle, 40);
OFFSET_ASSERT(cldParticle_tag, spin, 44);

struct cldPath_tag
{
    s16 flags;
    u8 segment;
    u8 unk3[1];
    f32 elapsed;
    f32 startTime;
    u8 unkc[8];
    s32 posX;
    s32 posY;
    s32 dirX;
    s32 dirY;
};
SIZE_ASSERT(cldPath_tag, 36);
OFFSET_ASSERT(cldPath_tag, flags, 0);
OFFSET_ASSERT(cldPath_tag, segment, 2);
OFFSET_ASSERT(cldPath_tag, unk3, 3);
OFFSET_ASSERT(cldPath_tag, elapsed, 4);
OFFSET_ASSERT(cldPath_tag, startTime, 8);
OFFSET_ASSERT(cldPath_tag, unkc, 12);
OFFSET_ASSERT(cldPath_tag, posX, 20);
OFFSET_ASSERT(cldPath_tag, posY, 24);
OFFSET_ASSERT(cldPath_tag, dirX, 28);
OFFSET_ASSERT(cldPath_tag, dirY, 32);

struct cldPulseState_tag
{
    u8 active;
    u8 unk1[3];
    f32 timer;
    u8 unk8[68];
    s16 flags;
    u8 unk4e[2];
    f32 elapsed;
    f32 period;
};
SIZE_ASSERT(cldPulseState_tag, 88);
OFFSET_ASSERT(cldPulseState_tag, active, 0);
OFFSET_ASSERT(cldPulseState_tag, unk1, 1);
OFFSET_ASSERT(cldPulseState_tag, timer, 4);
OFFSET_ASSERT(cldPulseState_tag, unk8, 8);
OFFSET_ASSERT(cldPulseState_tag, flags, 76);
OFFSET_ASSERT(cldPulseState_tag, unk4e, 78);
OFFSET_ASSERT(cldPulseState_tag, elapsed, 80);
OFFSET_ASSERT(cldPulseState_tag, period, 84);

struct cldPulseWork_tag
{
    u8 unk0[488];
    s64 spriteList;
};
SIZE_ASSERT(cldPulseWork_tag, 496);
OFFSET_ASSERT(cldPulseWork_tag, unk0, 0);
OFFSET_ASSERT(cldPulseWork_tag, spriteList, 488);

struct cldSignState_tag
{
    u8 flags;
    u8 unk1[35];
    f32 scale;
};
SIZE_ASSERT(cldSignState_tag, 40);
OFFSET_ASSERT(cldSignState_tag, flags, 0);
OFFSET_ASSERT(cldSignState_tag, unk1, 1);
OFFSET_ASSERT(cldSignState_tag, scale, 36);

struct cldSignWork_tag
{
    u8 unk0[488];
    s64 spriteList;
};
SIZE_ASSERT(cldSignWork_tag, 496);
OFFSET_ASSERT(cldSignWork_tag, unk0, 0);
OFFSET_ASSERT(cldSignWork_tag, spriteList, 488);

struct cldSpark_tag
{
    u8 unk0[8];
    f32 scale;
    u8 unkc[24];
    u8 pad_24[4];
    s64 scaleXY;
    s64 unk2c;
};
SIZE_ASSERT(cldSpark_tag, 56);
OFFSET_ASSERT(cldSpark_tag, unk0, 0);
OFFSET_ASSERT(cldSpark_tag, scale, 8);
OFFSET_ASSERT(cldSpark_tag, unkc, 12);
OFFSET_ASSERT(cldSpark_tag, scaleXY, 40);
OFFSET_ASSERT(cldSpark_tag, unk2c, 48);

struct cldSparkleState_tag
{
    s16 flags;
    u8 unk2[34];
    f32 scale;
    u8 unk28[48];
};
SIZE_ASSERT(cldSparkleState_tag, 88);
OFFSET_ASSERT(cldSparkleState_tag, flags, 0);
OFFSET_ASSERT(cldSparkleState_tag, unk2, 2);
OFFSET_ASSERT(cldSparkleState_tag, scale, 36);
OFFSET_ASSERT(cldSparkleState_tag, unk28, 40);

struct cldSpriteEntry_tag
{
    u8 unk0[6540];
    f32 scale;
    u8 unk1990[8];
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
    u8 unk199c[12];
    s32 fade;
    u8 unk19ac[4];
};
SIZE_ASSERT(cldSpriteEntry_tag, 6576);
OFFSET_ASSERT(cldSpriteEntry_tag, unk0, 0);
OFFSET_ASSERT(cldSpriteEntry_tag, scale, 6540);
OFFSET_ASSERT(cldSpriteEntry_tag, unk1990, 6544);
OFFSET_ASSERT(cldSpriteEntry_tag, red, 6552);
OFFSET_ASSERT(cldSpriteEntry_tag, green, 6553);
OFFSET_ASSERT(cldSpriteEntry_tag, blue, 6554);
OFFSET_ASSERT(cldSpriteEntry_tag, alpha, 6555);
OFFSET_ASSERT(cldSpriteEntry_tag, unk199c, 6556);
OFFSET_ASSERT(cldSpriteEntry_tag, fade, 6568);
OFFSET_ASSERT(cldSpriteEntry_tag, unk19ac, 6572);

struct cldTimerInit_tag
{
    u8 unk0[8];
    f32 initValue;
    u8 pad_c[4];
    s64 posX;
    s64 posY;
    s64 scaleX;
    s64 scaleY;
    s64 unk2c;
};
SIZE_ASSERT(cldTimerInit_tag, 56);
OFFSET_ASSERT(cldTimerInit_tag, unk0, 0);
OFFSET_ASSERT(cldTimerInit_tag, initValue, 8);
OFFSET_ASSERT(cldTimerInit_tag, posX, 16);
OFFSET_ASSERT(cldTimerInit_tag, posY, 24);
OFFSET_ASSERT(cldTimerInit_tag, scaleX, 32);
OFFSET_ASSERT(cldTimerInit_tag, scaleY, 40);
OFFSET_ASSERT(cldTimerInit_tag, unk2c, 48);

struct cldTimerUpdate_tag
{
    s16 flags;
    u8 unk2[2];
    f32 elapsed;
    f32 limit;
};
SIZE_ASSERT(cldTimerUpdate_tag, 12);
OFFSET_ASSERT(cldTimerUpdate_tag, flags, 0);
OFFSET_ASSERT(cldTimerUpdate_tag, unk2, 2);
OFFSET_ASSERT(cldTimerUpdate_tag, elapsed, 4);
OFFSET_ASSERT(cldTimerUpdate_tag, limit, 8);

struct cldTimer_tag
{
    u8 unk0[4];
    f32 elapsed;
};
SIZE_ASSERT(cldTimer_tag, 8);
OFFSET_ASSERT(cldTimer_tag, unk0, 0);
OFFSET_ASSERT(cldTimer_tag, elapsed, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 cldDateDrawStart(gfdTask_tag *a0);
s64 cldDateUpdateTask(gfdTask_tag *a1, long double a1_);
void dateDrawShutdown(gfdTask_tag *id);
s32 *cldDateDrawFrame(s64 a0);
void cldDateDrawSlots(cldDateMainWork_tag *a0, s32 a1);
s64 cldDateDrawIcon(cldIconWork_tag *a0);
s64 cldDateDrawCursor(cldDateCursorWork_tag *a0);
void cldDateUpdateAnim(cldDateAnimWork_tag *a0, long double a1);
void cldDateSetShow(s64 a0);
s64 cldDateIsDispOn(gfdTask_tag *a0);
char cldDateGetDrawDispIm(void);
void cldDateDrawSetDayTime(void);
void cldDateSetVisible(s64 a1);
s64 cldDateIsChanged(void);
s64 cldDateIsTypeChanging(void);
void cldSetDateDrawShow(s64 a1);
s64 cldDateIsDispAllowed(void);
s64 cldDateSnapshotState(cldDateSnapshot_tag *a0);
void cldDateRefreshState(cldDateState_tag *a0);
void cldDateDrawNumbers(u32 a0, f32 a1);
void cldDateStartRoll(u32 a0, s32 a1, f32 a2);
s64 cldDateIsOverrideOff(void);
s64 cldDateStartTimeChange(gfdTask_tag *a1, s32 a1_, s32 a3);
s64 cldDateTaskCanRun(void);
s64 cldDateIsTimeChangeActive(void);
s64 cldDateGetTime(void);
s64 cldDateGetWeatherType(void);
s64 cldDateDrawIsFinished(void);
void cldDateRequestRefresh(void);
s64 cldDateSetFakeDate(gfdTask_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4);
s64 cldDateUpdateSlots(gfdTask_tag *a1);
s64 cldDateChangeDispTaskExit(gfdTask_tag *a0);
s64 scrCommand_FAKE_DATE_SET(void);
s64 scrCommand_FAKE_DATE_RESET(void);
s64 cldDateUpdateCursor(s32 a1, f32 *a1_, f32 *a3, f32 *a4, f32 *a5, f32 *a6, f32 *a7, f32 *a8, f32 a9, f32 a10, u32 *a11, s32 a12);
void cldDrawWeekLabels(f32 *a0, f32 a1);
s64 cldDateInitEntry(cldDateEntry_tag *a0, f32 a1);
s64 cldDateSpawnRandom(cldDateSpawn_tag *a0, s64 a1, cldDateSpawnRange_tag *a2);
s64 cldDateTickTimer(cldDateCallbacks_tag *a0, char a1);
s64 cldOrbitUpdate(f32 *a0, cldOrbitParams_tag *a1, f32 a2);
s64 cldSpriteDraw(cldSpriteEntry_tag *entry, sprWork_s *sprite, s64 slotTable, f32 x, f32 y, f32 z, f32 alpha, f32 angleDeg);
f32 cldParticleInit(cldParticle_tag *a0, u16 a1);
s64 cldDateTickTimerAlt(cldDateCallbacks_tag *a0, char a1);
bool cldTimerAdvance(cldTimer_tag *a0, f32 a1);
void cldEffectDraw(cldEffect_tag *a0, sprWork_s *a1, long double a2, long double a3, long double a4, long double a5, long double a6, s64 a7, cldEffectView_tag *a8, s64 a9, s64 a10, s64 a11, s64 a12, cldEffectParams_tag *a13);
void cldDateRunCallback(cldDateCallbacks_tag *a0, char a1);
s64 cldPulseDraw(cldPulseWork_tag *a0, cldPulseState_tag *a1, u32 a2, f32 a3, f32 a4, long double a5, f32 a6, f32 a7);
void cldSparkleDraw(cldDispWork_tag *a0, cldSparkleState_tag *a1, u32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 cldClockDraw(void *a0, cldClockState_tag *a1, f32 a2, f32 a3, f64 a4, f32 a5, f32 a6);
s64 cldTimerInit(cldTimerInit_tag *a0, f32 a1);
s64 cldTimerUpdate(cldTimerUpdate_tag *a0, f32 a1);
void cldDecoDrawRight(cldDispWork_tag *a0, cldDecoState_tag *a1, f32 a2, f32 a3, f64 a4, long double a5, f32 a6);
void cldDecoDrawLeft(cldDispWork_tag *a0, cldDecoState_tag *a1, f32 a2, f32 a3, f64 a4, long double a5, f32 a6);
s64 cldSignDraw(cldSignWork_tag *a0, cldSignState_tag *a1, u32 a2, f32 a3, long double a4, f32 a5, f32 a6, f32 a7);
void cldGlowDraw(cldGlowWork_tag *a0, cldGlowState_tag *a1, u32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void cldKeyframeSample(f32 *valueA, f32 *valueB, f32 a2);
f32 cldSparkInit(cldSpark_tag *a0, f32 a1);
s64 cldPathStep(cldPath_tag *a0, void *a1, s16 a2, f32 a3);
#ifdef __cplusplus
}
#endif
