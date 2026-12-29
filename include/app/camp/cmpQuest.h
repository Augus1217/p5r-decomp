#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpUi.h"

/// Size 0xFA28.
typedef struct cmpCampQuestDrawWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[11]; ///< 0x1
    s32 offsetX; ///< 0xC
    s32 offsetY; ///< 0x10
    u8 unk14[244]; ///< 0x14
    _C3AD596546F8B2B617B3DDAC6587CCD2 frameTime; ///< 0x108
    u8 unk10c[64]; ///< 0x10C
    f32 scrollPos; ///< 0x14C
    u8 unk150[8]; ///< 0x150
    f32 scrollSpeed; ///< 0x158
    u8 unk15c[164]; ///< 0x15C
    f32 angle; ///< 0x200
    s32 curDay; ///< 0x204
    s32 curMonth; ///< 0x208
    u8 unk20c[6396]; ///< 0x20C
    f32 posX; ///< 0x1B08
    u8 unk1b0c[8]; ///< 0x1B0C
    f32 posY; ///< 0x1B14
    u8 unk1b18[572]; ///< 0x1B18
    s16 drawState; ///< 0x1D54
    u8 unk1d56[2]; ///< 0x1D56
    s32 savedDay; ///< 0x1D58
    s32 savedMonth; ///< 0x1D5C
    u8 unk1d60[248]; ///< 0x1D60
    s32 prevDay; ///< 0x1E58
    s32 prevMonth; ///< 0x1E5C
    s64 pJob; ///< 0x1E60
    s32 dirtyFlag; ///< 0x1E68
    f32 startX; ///< 0x1E6C
    f32 startY; ///< 0x1E70
    f32 startZ; ///< 0x1E74
    f32 endX; ///< 0x1E78
    f32 endY; ///< 0x1E7C
    f32 endZ; ///< 0x1E80
    f32 curX; ///< 0x1E84
    f32 curY; ///< 0x1E88
    f32 curZ; ///< 0x1E8C
    s64 transform; ///< 0x1E90
    _055B979D277805594691668546E814ED anchor; ///< 0x1E98
    _055B979D277805594691668546E814ED moveVec; ///< 0x1EA0
    _055B979D277805594691668546E814ED scaleVec; ///< 0x1EA8
    s32 hidden; ///< 0x1EB0
    s32 cellSize; ///< 0x1EB4
    s32 lastCellSize; ///< 0x1EB8
    f32 boxPosX; ///< 0x1EBC
    f32 boxPosY; ///< 0x1EC0
    f32 boxPosZ; ///< 0x1EC4
    f32 field_1ec8; ///< 0x1EC8
    s32 boxW; ///< 0x1ECC
    s32 boxH; ///< 0x1ED0
    s32 boxMargin; ///< 0x1ED4
    _055B979D277805594691668546E814ED boxScale; ///< 0x1ED8
    s32 selIdx; ///< 0x1EE0
    s32 rowSize; ///< 0x1EE4
    s32 lastRowSize; ///< 0x1EE8
    f32 labelPosX; ///< 0x1EEC
    f32 labelPosY; ///< 0x1EF0
    f32 labelPosZ; ///< 0x1EF4
    f32 field_1ef8; ///< 0x1EF8
    s32 labelW; ///< 0x1EFC
    s32 labelH; ///< 0x1F00
    s32 labelMargin; ///< 0x1F04
    _055B979D277805594691668546E814ED labelScale; ///< 0x1F08
    s32 pageIdx; ///< 0x1F10
    s32 tileW; ///< 0x1F14
    s32 tileH; ///< 0x1F18
    s32 tileMargin; ///< 0x1F1C
    s64 transformCur; ///< 0x1F20
    _055B979D277805594691668546E814ED dragPos; ///< 0x1F28
    _055B979D277805594691668546E814ED dragSize; ///< 0x1F30
    _055B979D277805594691668546E814ED dragDelta; ///< 0x1F38
    s32 rowH; ///< 0x1F40
    s32 iconW; ///< 0x1F44
    s32 iconH; ///< 0x1F48
    s32 borderW; ///< 0x1F4C
    u8 unk1f50[54864]; ///< 0x1F50
    s64 unkf5a0; ///< 0xF5A0
    u8 unkf5a8[56]; ///< 0xF5A8
    s64 unkf5e0; ///< 0xF5E0
    u8 unkf5e8[56]; ///< 0xF5E8
    s64 unkf620; ///< 0xF620
    u8 unkf628[56]; ///< 0xF628
    s64 unkf660; ///< 0xF660
    u8 unkf668[184]; ///< 0xF668
    s64 unkf720; ///< 0xF720
    u8 unkf728[56]; ///< 0xF728
    s64 unkf760; ///< 0xF760
    u8 unkf768[56]; ///< 0xF768
    s64 unkf7a0; ///< 0xF7A0
    u8 unkf7a8[56]; ///< 0xF7A8
    s64 unkf7e0; ///< 0xF7E0
    u8 unkf7e8[184]; ///< 0xF7E8
    s64 unkf8a0; ///< 0xF8A0
    u8 unkf8a8[376]; ///< 0xF8A8
    s64 unkfa20; ///< 0xFA20
} cmpCampQuestDrawWork;
SIZE_ASSERT(cmpCampQuestDrawWork, 64040);
OFFSET_ASSERT(cmpCampQuestDrawWork, flags, 0);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk1, 1);
OFFSET_ASSERT(cmpCampQuestDrawWork, offsetX, 12);
OFFSET_ASSERT(cmpCampQuestDrawWork, offsetY, 16);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk14, 20);
OFFSET_ASSERT(cmpCampQuestDrawWork, frameTime, 264);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk10c, 268);
OFFSET_ASSERT(cmpCampQuestDrawWork, scrollPos, 332);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk150, 336);
OFFSET_ASSERT(cmpCampQuestDrawWork, scrollSpeed, 344);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk15c, 348);
OFFSET_ASSERT(cmpCampQuestDrawWork, angle, 512);
OFFSET_ASSERT(cmpCampQuestDrawWork, curDay, 516);
OFFSET_ASSERT(cmpCampQuestDrawWork, curMonth, 520);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk20c, 524);
OFFSET_ASSERT(cmpCampQuestDrawWork, posX, 6920);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk1b0c, 6924);
OFFSET_ASSERT(cmpCampQuestDrawWork, posY, 6932);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk1b18, 6936);
OFFSET_ASSERT(cmpCampQuestDrawWork, drawState, 7508);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk1d56, 7510);
OFFSET_ASSERT(cmpCampQuestDrawWork, savedDay, 7512);
OFFSET_ASSERT(cmpCampQuestDrawWork, savedMonth, 7516);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk1d60, 7520);
OFFSET_ASSERT(cmpCampQuestDrawWork, prevDay, 7768);
OFFSET_ASSERT(cmpCampQuestDrawWork, prevMonth, 7772);
OFFSET_ASSERT(cmpCampQuestDrawWork, pJob, 7776);
OFFSET_ASSERT(cmpCampQuestDrawWork, dirtyFlag, 7784);
OFFSET_ASSERT(cmpCampQuestDrawWork, startX, 7788);
OFFSET_ASSERT(cmpCampQuestDrawWork, startY, 7792);
OFFSET_ASSERT(cmpCampQuestDrawWork, startZ, 7796);
OFFSET_ASSERT(cmpCampQuestDrawWork, endX, 7800);
OFFSET_ASSERT(cmpCampQuestDrawWork, endY, 7804);
OFFSET_ASSERT(cmpCampQuestDrawWork, endZ, 7808);
OFFSET_ASSERT(cmpCampQuestDrawWork, curX, 7812);
OFFSET_ASSERT(cmpCampQuestDrawWork, curY, 7816);
OFFSET_ASSERT(cmpCampQuestDrawWork, curZ, 7820);
OFFSET_ASSERT(cmpCampQuestDrawWork, transform, 7824);
OFFSET_ASSERT(cmpCampQuestDrawWork, anchor, 7832);
OFFSET_ASSERT(cmpCampQuestDrawWork, moveVec, 7840);
OFFSET_ASSERT(cmpCampQuestDrawWork, scaleVec, 7848);
OFFSET_ASSERT(cmpCampQuestDrawWork, hidden, 7856);
OFFSET_ASSERT(cmpCampQuestDrawWork, cellSize, 7860);
OFFSET_ASSERT(cmpCampQuestDrawWork, lastCellSize, 7864);
OFFSET_ASSERT(cmpCampQuestDrawWork, boxPosX, 7868);
OFFSET_ASSERT(cmpCampQuestDrawWork, boxPosY, 7872);
OFFSET_ASSERT(cmpCampQuestDrawWork, boxPosZ, 7876);
OFFSET_ASSERT(cmpCampQuestDrawWork, field_1ec8, 7880);
OFFSET_ASSERT(cmpCampQuestDrawWork, boxW, 7884);
OFFSET_ASSERT(cmpCampQuestDrawWork, boxH, 7888);
OFFSET_ASSERT(cmpCampQuestDrawWork, boxMargin, 7892);
OFFSET_ASSERT(cmpCampQuestDrawWork, boxScale, 7896);
OFFSET_ASSERT(cmpCampQuestDrawWork, selIdx, 7904);
OFFSET_ASSERT(cmpCampQuestDrawWork, rowSize, 7908);
OFFSET_ASSERT(cmpCampQuestDrawWork, lastRowSize, 7912);
OFFSET_ASSERT(cmpCampQuestDrawWork, labelPosX, 7916);
OFFSET_ASSERT(cmpCampQuestDrawWork, labelPosY, 7920);
OFFSET_ASSERT(cmpCampQuestDrawWork, labelPosZ, 7924);
OFFSET_ASSERT(cmpCampQuestDrawWork, field_1ef8, 7928);
OFFSET_ASSERT(cmpCampQuestDrawWork, labelW, 7932);
OFFSET_ASSERT(cmpCampQuestDrawWork, labelH, 7936);
OFFSET_ASSERT(cmpCampQuestDrawWork, labelMargin, 7940);
OFFSET_ASSERT(cmpCampQuestDrawWork, labelScale, 7944);
OFFSET_ASSERT(cmpCampQuestDrawWork, pageIdx, 7952);
OFFSET_ASSERT(cmpCampQuestDrawWork, tileW, 7956);
OFFSET_ASSERT(cmpCampQuestDrawWork, tileH, 7960);
OFFSET_ASSERT(cmpCampQuestDrawWork, tileMargin, 7964);
OFFSET_ASSERT(cmpCampQuestDrawWork, transformCur, 7968);
OFFSET_ASSERT(cmpCampQuestDrawWork, dragPos, 7976);
OFFSET_ASSERT(cmpCampQuestDrawWork, dragSize, 7984);
OFFSET_ASSERT(cmpCampQuestDrawWork, dragDelta, 7992);
OFFSET_ASSERT(cmpCampQuestDrawWork, rowH, 8000);
OFFSET_ASSERT(cmpCampQuestDrawWork, iconW, 8004);
OFFSET_ASSERT(cmpCampQuestDrawWork, iconH, 8008);
OFFSET_ASSERT(cmpCampQuestDrawWork, borderW, 8012);
OFFSET_ASSERT(cmpCampQuestDrawWork, unk1f50, 8016);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf5a0, 62880);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf5a8, 62888);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf5e0, 62944);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf5e8, 62952);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf620, 63008);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf628, 63016);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf660, 63072);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf668, 63080);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf720, 63264);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf728, 63272);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf760, 63328);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf768, 63336);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf7a0, 63392);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf7a8, 63400);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf7e0, 63456);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf7e8, 63464);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf8a0, 63648);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkf8a8, 63656);
OFFSET_ASSERT(cmpCampQuestDrawWork, unkfa20, 64032);

/// Size 0x108.
typedef struct cmpCampQuestSlot_tag
{
    u8 unk0[260]; ///< 0x0
    s32 slotId; ///< 0x104
} cmpCampQuestSlot;
SIZE_ASSERT(cmpCampQuestSlot, 264);
OFFSET_ASSERT(cmpCampQuestSlot, unk0, 0);
OFFSET_ASSERT(cmpCampQuestSlot, slotId, 260);

/// Size 0x70.
typedef struct cmpCampQuestWork_tag
{
    u8 unk0[104]; ///< 0x0
    s64 pValue; ///< 0x68
} cmpCampQuestWork;
SIZE_ASSERT(cmpCampQuestWork, 112);
OFFSET_ASSERT(cmpCampQuestWork, unk0, 0);
OFFSET_ASSERT(cmpCampQuestWork, pValue, 104);

/// Size 0x1C98.
typedef struct cmpCampScene_tag
{
    u8 unk0[7288]; ///< 0x0
    f32 blendLeft; ///< 0x1C78
    f32 blendTop; ///< 0x1C7C
    f32 blendRight; ///< 0x1C80
    f32 blendBottom; ///< 0x1C84
    f32 blendMid; ///< 0x1C88
    f32 blendSide; ///< 0x1C8C
    f32 blendMin; ///< 0x1C90
    f32 blendMax; ///< 0x1C94
} cmpCampScene;
SIZE_ASSERT(cmpCampScene, 7320);
OFFSET_ASSERT(cmpCampScene, unk0, 0);
OFFSET_ASSERT(cmpCampScene, blendLeft, 7288);
OFFSET_ASSERT(cmpCampScene, blendTop, 7292);
OFFSET_ASSERT(cmpCampScene, blendRight, 7296);
OFFSET_ASSERT(cmpCampScene, blendBottom, 7300);
OFFSET_ASSERT(cmpCampScene, blendMid, 7304);
OFFSET_ASSERT(cmpCampScene, blendSide, 7308);
OFFSET_ASSERT(cmpCampScene, blendMin, 7312);
OFFSET_ASSERT(cmpCampScene, blendMax, 7316);

/// Size 0x1C78.
typedef struct cmpDrawSceneInit_tag
{
    u8 unk0[272]; ///< 0x0
    s64 timer; ///< 0x110
    s32 fadeDur; ///< 0x118
    s32 baseVal; ///< 0x11C
    s32 curVal; ///< 0x120
    s32 sizeX; ///< 0x124
    s32 startPos; ///< 0x128
    s32 curPos; ///< 0x12C
    s32 minPos; ///< 0x130
    u8 unk134[12]; ///< 0x134
    s64 scale; ///< 0x140
    s32 moveSpd; ///< 0x148
    s32 alphaBase; ///< 0x14C
    s32 alphaCur; ///< 0x150
    s32 rotSpd; ///< 0x154
    s32 scaleBase; ///< 0x158
    s32 scaleCur; ///< 0x15C
    s32 rotMin; ///< 0x160
    u8 unk164[12]; ///< 0x164
    s64 scaleLimit; ///< 0x170
    s32 dropSpd; ///< 0x178
    s32 offBase; ///< 0x17C
    s32 offCur; ///< 0x180
    s32 offLimit; ///< 0x184
    s32 timeBase; ///< 0x188
    s32 timeCur; ///< 0x18C
    s32 waitTime; ///< 0x190
    u8 unk194[12]; ///< 0x194
    s64 zoomLimit; ///< 0x1A0
    s32 zoomSpd; ///< 0x1A8
    s32 spinBase; ///< 0x1AC
    s32 spinCur; ///< 0x1B0
    s32 spinSpd; ///< 0x1B4
    s32 fovBase; ///< 0x1B8
    s32 fovCur; ///< 0x1BC
    s32 fovSpd; ///< 0x1C0
    u8 unk1c4[12]; ///< 0x1C4
    s64 blurAmt; ///< 0x1D0
    s32 blurSpd; ///< 0x1D8
    s32 distBase; ///< 0x1DC
    s32 distCur; ///< 0x1E0
    s32 distMax; ///< 0x1E4
    s32 vertBase; ///< 0x1E8
    s32 vertCur; ///< 0x1EC
    s32 vertMax; ///< 0x1F0
    u8 unk1f4[6472]; ///< 0x1F4
    f32 stateFrom; ///< 0x1B3C
    f32 field_1b40; ///< 0x1B40
    s32 stateDur; ///< 0x1B44
    s32 stateCur; ///< 0x1B48
    s32 stateNext; ///< 0x1B4C
    s32 blendAmt; ///< 0x1B50
    u8 unk1b54[268]; ///< 0x1B54
    s64 shakeAmt; ///< 0x1C60
    s32 shakeSpd; ///< 0x1C68
    s32 frameIdx; ///< 0x1C6C
    s32 loopCount; ///< 0x1C70
    s32 loopMax; ///< 0x1C74
} cmpDrawSceneInit;
SIZE_ASSERT(cmpDrawSceneInit, 7288);
OFFSET_ASSERT(cmpDrawSceneInit, unk0, 0);
OFFSET_ASSERT(cmpDrawSceneInit, timer, 272);
OFFSET_ASSERT(cmpDrawSceneInit, fadeDur, 280);
OFFSET_ASSERT(cmpDrawSceneInit, baseVal, 284);
OFFSET_ASSERT(cmpDrawSceneInit, curVal, 288);
OFFSET_ASSERT(cmpDrawSceneInit, sizeX, 292);
OFFSET_ASSERT(cmpDrawSceneInit, startPos, 296);
OFFSET_ASSERT(cmpDrawSceneInit, curPos, 300);
OFFSET_ASSERT(cmpDrawSceneInit, minPos, 304);
OFFSET_ASSERT(cmpDrawSceneInit, unk134, 308);
OFFSET_ASSERT(cmpDrawSceneInit, scale, 320);
OFFSET_ASSERT(cmpDrawSceneInit, moveSpd, 328);
OFFSET_ASSERT(cmpDrawSceneInit, alphaBase, 332);
OFFSET_ASSERT(cmpDrawSceneInit, alphaCur, 336);
OFFSET_ASSERT(cmpDrawSceneInit, rotSpd, 340);
OFFSET_ASSERT(cmpDrawSceneInit, scaleBase, 344);
OFFSET_ASSERT(cmpDrawSceneInit, scaleCur, 348);
OFFSET_ASSERT(cmpDrawSceneInit, rotMin, 352);
OFFSET_ASSERT(cmpDrawSceneInit, unk164, 356);
OFFSET_ASSERT(cmpDrawSceneInit, scaleLimit, 368);
OFFSET_ASSERT(cmpDrawSceneInit, dropSpd, 376);
OFFSET_ASSERT(cmpDrawSceneInit, offBase, 380);
OFFSET_ASSERT(cmpDrawSceneInit, offCur, 384);
OFFSET_ASSERT(cmpDrawSceneInit, offLimit, 388);
OFFSET_ASSERT(cmpDrawSceneInit, timeBase, 392);
OFFSET_ASSERT(cmpDrawSceneInit, timeCur, 396);
OFFSET_ASSERT(cmpDrawSceneInit, waitTime, 400);
OFFSET_ASSERT(cmpDrawSceneInit, unk194, 404);
OFFSET_ASSERT(cmpDrawSceneInit, zoomLimit, 416);
OFFSET_ASSERT(cmpDrawSceneInit, zoomSpd, 424);
OFFSET_ASSERT(cmpDrawSceneInit, spinBase, 428);
OFFSET_ASSERT(cmpDrawSceneInit, spinCur, 432);
OFFSET_ASSERT(cmpDrawSceneInit, spinSpd, 436);
OFFSET_ASSERT(cmpDrawSceneInit, fovBase, 440);
OFFSET_ASSERT(cmpDrawSceneInit, fovCur, 444);
OFFSET_ASSERT(cmpDrawSceneInit, fovSpd, 448);
OFFSET_ASSERT(cmpDrawSceneInit, unk1c4, 452);
OFFSET_ASSERT(cmpDrawSceneInit, blurAmt, 464);
OFFSET_ASSERT(cmpDrawSceneInit, blurSpd, 472);
OFFSET_ASSERT(cmpDrawSceneInit, distBase, 476);
OFFSET_ASSERT(cmpDrawSceneInit, distCur, 480);
OFFSET_ASSERT(cmpDrawSceneInit, distMax, 484);
OFFSET_ASSERT(cmpDrawSceneInit, vertBase, 488);
OFFSET_ASSERT(cmpDrawSceneInit, vertCur, 492);
OFFSET_ASSERT(cmpDrawSceneInit, vertMax, 496);
OFFSET_ASSERT(cmpDrawSceneInit, unk1f4, 500);
OFFSET_ASSERT(cmpDrawSceneInit, stateFrom, 6972);
OFFSET_ASSERT(cmpDrawSceneInit, field_1b40, 6976);
OFFSET_ASSERT(cmpDrawSceneInit, stateDur, 6980);
OFFSET_ASSERT(cmpDrawSceneInit, stateCur, 6984);
OFFSET_ASSERT(cmpDrawSceneInit, stateNext, 6988);
OFFSET_ASSERT(cmpDrawSceneInit, blendAmt, 6992);
OFFSET_ASSERT(cmpDrawSceneInit, unk1b54, 6996);
OFFSET_ASSERT(cmpDrawSceneInit, shakeAmt, 7264);
OFFSET_ASSERT(cmpDrawSceneInit, shakeSpd, 7272);
OFFSET_ASSERT(cmpDrawSceneInit, frameIdx, 7276);
OFFSET_ASSERT(cmpDrawSceneInit, loopCount, 7280);
OFFSET_ASSERT(cmpDrawSceneInit, loopMax, 7284);

/// Size 0x1C78.
typedef struct cmpDrawSceneReset_tag
{
    u8 unk0[272]; ///< 0x0
    s64 timer; ///< 0x110
    s32 fadeDur; ///< 0x118
    s32 baseVal; ///< 0x11C
    s32 curVal; ///< 0x120
    s32 sizeX; ///< 0x124
    s32 startPos; ///< 0x128
    s32 curPos; ///< 0x12C
    s32 minPos; ///< 0x130
    u8 unk134[12]; ///< 0x134
    s64 scale; ///< 0x140
    s32 moveSpd; ///< 0x148
    s32 alphaBase; ///< 0x14C
    s32 alphaCur; ///< 0x150
    s32 rotSpd; ///< 0x154
    s32 scaleBase; ///< 0x158
    s32 scaleCur; ///< 0x15C
    s32 rotMin; ///< 0x160
    u8 unk164[12]; ///< 0x164
    s64 scaleLimit; ///< 0x170
    s32 dropSpd; ///< 0x178
    s32 offBase; ///< 0x17C
    s32 offCur; ///< 0x180
    s32 offLimit; ///< 0x184
    s32 timeBase; ///< 0x188
    s32 timeCur; ///< 0x18C
    s32 waitTime; ///< 0x190
    u8 unk194[12]; ///< 0x194
    s64 zoomLimit; ///< 0x1A0
    s32 zoomSpd; ///< 0x1A8
    s32 spinBase; ///< 0x1AC
    s32 spinCur; ///< 0x1B0
    s32 spinSpd; ///< 0x1B4
    s32 fovBase; ///< 0x1B8
    s32 fovCur; ///< 0x1BC
    s32 fovSpd; ///< 0x1C0
    u8 unk1c4[12]; ///< 0x1C4
    s64 blurAmt; ///< 0x1D0
    s32 blurSpd; ///< 0x1D8
    s32 distBase; ///< 0x1DC
    s32 distCur; ///< 0x1E0
    s32 distMax; ///< 0x1E4
    s32 vertBase; ///< 0x1E8
    s32 vertCur; ///< 0x1EC
    s32 vertMax; ///< 0x1F0
    u8 unk1f4[6472]; ///< 0x1F4
    f32 stateFrom; ///< 0x1B3C
    f32 field_1b40; ///< 0x1B40
    s32 stateDur; ///< 0x1B44
    s32 stateCur; ///< 0x1B48
    s32 stateNext; ///< 0x1B4C
    s32 blendAmt; ///< 0x1B50
    u8 unk1b54[268]; ///< 0x1B54
    s64 shakeAmt; ///< 0x1C60
    s32 shakeSpd; ///< 0x1C68
    s32 frameIdx; ///< 0x1C6C
    s32 loopCount; ///< 0x1C70
    s32 unk1c74; ///< 0x1C74
} cmpDrawSceneReset;
SIZE_ASSERT(cmpDrawSceneReset, 7288);
OFFSET_ASSERT(cmpDrawSceneReset, unk0, 0);
OFFSET_ASSERT(cmpDrawSceneReset, timer, 272);
OFFSET_ASSERT(cmpDrawSceneReset, fadeDur, 280);
OFFSET_ASSERT(cmpDrawSceneReset, baseVal, 284);
OFFSET_ASSERT(cmpDrawSceneReset, curVal, 288);
OFFSET_ASSERT(cmpDrawSceneReset, sizeX, 292);
OFFSET_ASSERT(cmpDrawSceneReset, startPos, 296);
OFFSET_ASSERT(cmpDrawSceneReset, curPos, 300);
OFFSET_ASSERT(cmpDrawSceneReset, minPos, 304);
OFFSET_ASSERT(cmpDrawSceneReset, unk134, 308);
OFFSET_ASSERT(cmpDrawSceneReset, scale, 320);
OFFSET_ASSERT(cmpDrawSceneReset, moveSpd, 328);
OFFSET_ASSERT(cmpDrawSceneReset, alphaBase, 332);
OFFSET_ASSERT(cmpDrawSceneReset, alphaCur, 336);
OFFSET_ASSERT(cmpDrawSceneReset, rotSpd, 340);
OFFSET_ASSERT(cmpDrawSceneReset, scaleBase, 344);
OFFSET_ASSERT(cmpDrawSceneReset, scaleCur, 348);
OFFSET_ASSERT(cmpDrawSceneReset, rotMin, 352);
OFFSET_ASSERT(cmpDrawSceneReset, unk164, 356);
OFFSET_ASSERT(cmpDrawSceneReset, scaleLimit, 368);
OFFSET_ASSERT(cmpDrawSceneReset, dropSpd, 376);
OFFSET_ASSERT(cmpDrawSceneReset, offBase, 380);
OFFSET_ASSERT(cmpDrawSceneReset, offCur, 384);
OFFSET_ASSERT(cmpDrawSceneReset, offLimit, 388);
OFFSET_ASSERT(cmpDrawSceneReset, timeBase, 392);
OFFSET_ASSERT(cmpDrawSceneReset, timeCur, 396);
OFFSET_ASSERT(cmpDrawSceneReset, waitTime, 400);
OFFSET_ASSERT(cmpDrawSceneReset, unk194, 404);
OFFSET_ASSERT(cmpDrawSceneReset, zoomLimit, 416);
OFFSET_ASSERT(cmpDrawSceneReset, zoomSpd, 424);
OFFSET_ASSERT(cmpDrawSceneReset, spinBase, 428);
OFFSET_ASSERT(cmpDrawSceneReset, spinCur, 432);
OFFSET_ASSERT(cmpDrawSceneReset, spinSpd, 436);
OFFSET_ASSERT(cmpDrawSceneReset, fovBase, 440);
OFFSET_ASSERT(cmpDrawSceneReset, fovCur, 444);
OFFSET_ASSERT(cmpDrawSceneReset, fovSpd, 448);
OFFSET_ASSERT(cmpDrawSceneReset, unk1c4, 452);
OFFSET_ASSERT(cmpDrawSceneReset, blurAmt, 464);
OFFSET_ASSERT(cmpDrawSceneReset, blurSpd, 472);
OFFSET_ASSERT(cmpDrawSceneReset, distBase, 476);
OFFSET_ASSERT(cmpDrawSceneReset, distCur, 480);
OFFSET_ASSERT(cmpDrawSceneReset, distMax, 484);
OFFSET_ASSERT(cmpDrawSceneReset, vertBase, 488);
OFFSET_ASSERT(cmpDrawSceneReset, vertCur, 492);
OFFSET_ASSERT(cmpDrawSceneReset, vertMax, 496);
OFFSET_ASSERT(cmpDrawSceneReset, unk1f4, 500);
OFFSET_ASSERT(cmpDrawSceneReset, stateFrom, 6972);
OFFSET_ASSERT(cmpDrawSceneReset, field_1b40, 6976);
OFFSET_ASSERT(cmpDrawSceneReset, stateDur, 6980);
OFFSET_ASSERT(cmpDrawSceneReset, stateCur, 6984);
OFFSET_ASSERT(cmpDrawSceneReset, stateNext, 6988);
OFFSET_ASSERT(cmpDrawSceneReset, blendAmt, 6992);
OFFSET_ASSERT(cmpDrawSceneReset, unk1b54, 6996);
OFFSET_ASSERT(cmpDrawSceneReset, shakeAmt, 7264);
OFFSET_ASSERT(cmpDrawSceneReset, shakeSpd, 7272);
OFFSET_ASSERT(cmpDrawSceneReset, frameIdx, 7276);
OFFSET_ASSERT(cmpDrawSceneReset, loopCount, 7280);
OFFSET_ASSERT(cmpDrawSceneReset, unk1c74, 7284);

/// Size 0x30.
typedef struct cmpTransformParam_tag
{
    f32 elapsed; ///< 0x0
    f32 rate; ///< 0x4
    f32 duration; ///< 0x8
    f32 valueA; ///< 0xC
    f32 startA; ///< 0x10
    f32 endA; ///< 0x14
    f32 valueB; ///< 0x18
    f32 startB; ///< 0x1C
    f32 endB; ///< 0x20
    f32 valueC; ///< 0x24
    f32 startC; ///< 0x28
    f32 endC; ///< 0x2C
} cmpTransformParam;
SIZE_ASSERT(cmpTransformParam, 48);
OFFSET_ASSERT(cmpTransformParam, elapsed, 0);
OFFSET_ASSERT(cmpTransformParam, rate, 4);
OFFSET_ASSERT(cmpTransformParam, duration, 8);
OFFSET_ASSERT(cmpTransformParam, valueA, 12);
OFFSET_ASSERT(cmpTransformParam, startA, 16);
OFFSET_ASSERT(cmpTransformParam, endA, 20);
OFFSET_ASSERT(cmpTransformParam, valueB, 24);
OFFSET_ASSERT(cmpTransformParam, startB, 28);
OFFSET_ASSERT(cmpTransformParam, endB, 32);
OFFSET_ASSERT(cmpTransformParam, valueC, 36);
OFFSET_ASSERT(cmpTransformParam, startC, 40);
OFFSET_ASSERT(cmpTransformParam, endC, 44);

/// Size 0x1C78.
typedef struct cmpDrawTransition_tag
{
    u8 unk0[272]; ///< 0x0
    cmpTransformParam transformA; ///< 0x110
    cmpTransformParam transformB; ///< 0x140
    cmpTransformParam transformC; ///< 0x170
    cmpTransformParam transformD; ///< 0x1A0
    cmpTransformParam transformE; ///< 0x1D0
    u8 unk200[6460]; ///< 0x200
    f32 timeCur; ///< 0x1B3C
    f32 timeBegin; ///< 0x1B40
    f32 timeEnd; ///< 0x1B44
    f32 blendCur; ///< 0x1B48
    f32 blendBegin; ///< 0x1B4C
    f32 blendEnd; ///< 0x1B50
    u8 unk1b54[268]; ///< 0x1B54
    f32 fadeTime; ///< 0x1C60
    f32 fadeBegin; ///< 0x1C64
    f32 fadeEnd; ///< 0x1C68
    f32 alphaCur; ///< 0x1C6C
    f32 alphaBegin; ///< 0x1C70
    f32 alphaEnd; ///< 0x1C74
} cmpDrawTransition;
SIZE_ASSERT(cmpDrawTransition, 7288);
OFFSET_ASSERT(cmpDrawTransition, unk0, 0);
OFFSET_ASSERT(cmpDrawTransition, transformA, 272);
OFFSET_ASSERT(cmpDrawTransition, transformB, 320);
OFFSET_ASSERT(cmpDrawTransition, transformC, 368);
OFFSET_ASSERT(cmpDrawTransition, transformD, 416);
OFFSET_ASSERT(cmpDrawTransition, transformE, 464);
OFFSET_ASSERT(cmpDrawTransition, unk200, 512);
OFFSET_ASSERT(cmpDrawTransition, timeCur, 6972);
OFFSET_ASSERT(cmpDrawTransition, timeBegin, 6976);
OFFSET_ASSERT(cmpDrawTransition, timeEnd, 6980);
OFFSET_ASSERT(cmpDrawTransition, blendCur, 6984);
OFFSET_ASSERT(cmpDrawTransition, blendBegin, 6988);
OFFSET_ASSERT(cmpDrawTransition, blendEnd, 6992);
OFFSET_ASSERT(cmpDrawTransition, unk1b54, 6996);
OFFSET_ASSERT(cmpDrawTransition, fadeTime, 7264);
OFFSET_ASSERT(cmpDrawTransition, fadeBegin, 7268);
OFFSET_ASSERT(cmpDrawTransition, fadeEnd, 7272);
OFFSET_ASSERT(cmpDrawTransition, alphaCur, 7276);
OFFSET_ASSERT(cmpDrawTransition, alphaBegin, 7280);
OFFSET_ASSERT(cmpDrawTransition, alphaEnd, 7284);

/// Size 0x1B3C.
typedef struct cmpQuestAnim_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6954]; ///< 0x2
    f32 time; ///< 0x1B2C
    f32 duration; ///< 0x1B30
    s32 alpha; ///< 0x1B34
    f32 scale; ///< 0x1B38
} cmpQuestAnim;
SIZE_ASSERT(cmpQuestAnim, 6972);
OFFSET_ASSERT(cmpQuestAnim, flags, 0);
OFFSET_ASSERT(cmpQuestAnim, unk2, 2);
OFFSET_ASSERT(cmpQuestAnim, time, 6956);
OFFSET_ASSERT(cmpQuestAnim, duration, 6960);
OFFSET_ASSERT(cmpQuestAnim, alpha, 6964);
OFFSET_ASSERT(cmpQuestAnim, scale, 6968);

/// Size 0x8.
typedef struct cmpQuestCalendarCell_tag
{
    s16 digit; ///< 0x0
    u8 unk2[6]; ///< 0x2
} cmpQuestCalendarCell;
SIZE_ASSERT(cmpQuestCalendarCell, 8);
OFFSET_ASSERT(cmpQuestCalendarCell, digit, 0);
OFFSET_ASSERT(cmpQuestCalendarCell, unk2, 2);

/// Size 0x70.
typedef struct cmpQuestCalendarOwner_tag
{
    u8 unk0[104]; ///< 0x0
    s64 pCalState; ///< 0x68
} cmpQuestCalendarOwner;
SIZE_ASSERT(cmpQuestCalendarOwner, 112);
OFFSET_ASSERT(cmpQuestCalendarOwner, unk0, 0);
OFFSET_ASSERT(cmpQuestCalendarOwner, pCalState, 104);

/// Size 0x1F78.
typedef struct cmpQuestCalendar_tag
{
    s16 calFlags; ///< 0x0
    u8 unk2[10]; ///< 0x2
    s32 baseMon; ///< 0xC
    s32 baseDay; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    s64 dayA; ///< 0x18
    s64 dayB; ///< 0x20
    s64 dayC; ///< 0x28
    s64 dayD; ///< 0x30
    s64 dayE; ///< 0x38
    s64 dayF; ///< 0x40
    s64 dayG; ///< 0x48
    s64 dayH; ///< 0x50
    s64 dayI; ///< 0x58
    s64 dayJ; ///< 0x60
    s64 dayK; ///< 0x68
    s64 dayL; ///< 0x70
    s64 dayM; ///< 0x78
    s64 dayN; ///< 0x80
    s64 dayO; ///< 0x88
    s64 dayP; ///< 0x90
    s64 dayQ; ///< 0x98
    s64 dayR; ///< 0xA0
    s64 dayS; ///< 0xA8
    s64 dayT; ///< 0xB0
    s64 dayU; ///< 0xB8
    s64 dayV; ///< 0xC0
    u8 unkc8[5]; ///< 0xC8
    u8 dayMarks[3]; ///< 0xCD
    s64 weekA; ///< 0xD0
    s64 weekB; ///< 0xD8
    s64 weekC; ///< 0xE0
    s64 weekD; ///< 0xE8
    u8 unkec; ///< 0xF0
    u8 unked[1]; ///< 0xF1
    cmpQuestCalendarCell focusCell; ///< 0xF2
    u8 unkfa[6]; ///< 0xFA
    s32 mesIdx; ///< 0x100
    s32 mesState; ///< 0x104
    s32 mesMode; ///< 0x108
    s32 unk108; ///< 0x10C
    u8 unk10c[4]; ///< 0x110
    u8 pad_114[4]; ///< 0x114
    s64 iconSizeA; ///< 0x118
    s64 iconSizeB; ///< 0x120
    s64 iconSizeC; ///< 0x128
    s64 iconSizeD; ///< 0x130
    s32 iconSizeE; ///< 0x138
    u8 pad_13c[4]; ///< 0x13C
    s64 tileA; ///< 0x140
    s64 tileB; ///< 0x148
    s64 tileC; ///< 0x150
    s64 tileSize; ///< 0x158
    s32 lineHeight; ///< 0x160
    u8 unk158[8]; ///< 0x164
    s32 gridA; ///< 0x16C
    s64 gridB; ///< 0x170
    s64 gridC; ///< 0x178
    s64 gridD; ///< 0x180
    s32 gridE; ///< 0x188
    u8 pad_18c[4]; ///< 0x18C
    s64 gridF; ///< 0x190
    s64 gridG; ///< 0x198
    s32 gridH; ///< 0x1A0
    u8 pad_1a4[4]; ///< 0x1A4
    s64 gridI; ///< 0x1A8
    s64 gridJ; ///< 0x1B0
    s64 gridK; ///< 0x1B8
    s32 gridL; ///< 0x1C0
    u8 pad_1c4[4]; ///< 0x1C4
    s64 gridM; ///< 0x1C8
    s32 gridN; ///< 0x1D0
    u8 pad_1d4[4]; ///< 0x1D4
    s64 gridO; ///< 0x1D8
    s64 gridP; ///< 0x1E0
    s64 gridQ; ///< 0x1E8
    s64 gridR; ///< 0x1F0
    s32 gridS; ///< 0x1F8
    u8 pad_1fc[4]; ///< 0x1FC
    s64 curMon; ///< 0x200
    s32 curDay; ///< 0x208
    u8 pad_20c[4]; ///< 0x20C
    s64 curA; ///< 0x210
    s32 curB; ///< 0x218
    u8 pad_21c[4]; ///< 0x21C
    s64 particleParam; ///< 0x220
    f32 unk200; ///< 0x228
    s32 unk204; ///< 0x22C
    u8 unk208[176]; ///< 0x230
    s16 selMon; ///< 0x2E0
    s16 selDay; ///< 0x2E2
    u8 unk2e4_[36]; ///< 0x2E4
    s16 unk2e0; ///< 0x308
    s16 unk2e2; ///< 0x30A
    f32 unk2e4; ///< 0x30C
    f32 unk2e8; ///< 0x310
    u8 unk2ec[5712]; ///< 0x314
    s32 dispMon; ///< 0x1964
    s32 dispDay; ///< 0x1968
    s16 cellA; ///< 0x196C
    s16 cellB; ///< 0x196E
    s16 cellC; ///< 0x1970
    s16 cellD; ///< 0x1972
    s16 cellE; ///< 0x1974
    s16 cellF; ///< 0x1976
    s16 cellG; ///< 0x1978
    s16 cellH; ///< 0x197A
    s16 cellI; ///< 0x197C
    s16 cellJ; ///< 0x197E
    s16 cellK; ///< 0x1980
    s16 cellL; ///< 0x1982
    s16 cellM; ///< 0x1984
    s16 cellN; ///< 0x1986
    s16 cellO; ///< 0x1988
    s16 cellP; ///< 0x198A
    s32 hdrA; ///< 0x198C
    s32 hdrB; ///< 0x1990
    s16 rowA; ///< 0x1994
    s16 subA; ///< 0x1996
    s16 rowB; ///< 0x1998
    s16 subB; ///< 0x199A
    s16 rowC; ///< 0x199C
    s16 subC; ///< 0x199E
    s16 rowD; ///< 0x19A0
    s16 subD; ///< 0x19A2
    s16 rowE; ///< 0x19A4
    s16 subE; ///< 0x19A6
    s16 rowF; ///< 0x19A8
    u8 unk1982[2]; ///< 0x19AA
    s16 unk1984; ///< 0x19AC
    u8 unk1986[2]; ///< 0x19AE
    s16 unk1988; ///< 0x19B0
    u8 unk198a[2]; ///< 0x19B2
    s16 unk198c; ///< 0x19B4
    u8 unk198e[2]; ///< 0x19B6
    s16 unk1990; ///< 0x19B8
    u8 unk1992[2]; ///< 0x19BA
    s16 unk1994; ///< 0x19BC
    u8 unk1996[2]; ///< 0x19BE
    s16 unk1998; ///< 0x19C0
    u8 unk199a[2]; ///< 0x19C2
    s16 unk199c; ///< 0x19C4
    u8 unk199e[2]; ///< 0x19C6
    s16 unk19a0; ///< 0x19C8
    u8 unk19a2[2]; ///< 0x19CA
    s16 unk19a4; ///< 0x19CC
    u8 unk19a6[2]; ///< 0x19CE
    s16 unk19a8; ///< 0x19D0
    u8 unk19aa[250]; ///< 0x19D2
    s32 lerpMode; ///< 0x1ACC
    f32 scaleX; ///< 0x1AD0
    f32 scaleY; ///< 0x1AD4
    f32 posX; ///< 0x1AD8
    f32 posY; ///< 0x1ADC
    s64 fadeA; ///< 0x1AE0
    s64 fadeB; ///< 0x1AE8
    u8 unk1af0_[4]; ///< 0x1AF0
    s32 statA; ///< 0x1AF4
    f32 unk1ad0; ///< 0x1AF8
    f32 statB; ///< 0x1AFC
    f32 statC; ///< 0x1B00
    f32 statD; ///< 0x1B04
    s64 statE; ///< 0x1B08
    s64 statF; ///< 0x1B10
    s64 effTime; ///< 0x1B18
    u8 unk1b20_[4]; ///< 0x1B20
    s32 statG; ///< 0x1B24
    f32 unk1b00; ///< 0x1B28
    f32 statH; ///< 0x1B2C
    f32 unk1b08; ///< 0x1B30
    f32 statI; ///< 0x1B34
    u8 unk1b10[8]; ///< 0x1B38
    s64 unk1b18; ///< 0x1B40
    u8 unk1b20[72]; ///< 0x1B48
    cmpParticleParam particleA; ///< 0x1B90
    u8 unk1c4c[76]; ///< 0x1C4C
    cmpParticleParam particleB; ///< 0x1C98
    u8 unk1d54[12]; ///< 0x1D54
    s64 clearA; ///< 0x1D60
    s32 clearB; ///< 0x1D68
    f32 colorR; ///< 0x1D6C
    f32 colorG; ///< 0x1D70
    f32 colorB; ///< 0x1D74
    f32 colorA; ///< 0x1D78
    s16 animA; ///< 0x1D7C
    u8 unk1d56[2]; ///< 0x1D7E
    s32 animB; ///< 0x1D80
    s32 animC; ///< 0x1D84
    s64 animD; ///< 0x1D88
    s32 animE; ///< 0x1D90
    f32 unk1d6c; ///< 0x1D94
    f32 animF; ///< 0x1D98
    f32 animG; ///< 0x1D9C
    f32 animH; ///< 0x1DA0
    f32 animI; ///< 0x1DA4
    f32 animJ; ///< 0x1DA8
    f32 animK; ///< 0x1DAC
    f32 animL; ///< 0x1DB0
    f32 animM; ///< 0x1DB4
    s64 animN; ///< 0x1DB8
    s32 animO; ///< 0x1DC0
    f32 unk1d9c; ///< 0x1DC4
    f32 animP; ///< 0x1DC8
    f32 animQ; ///< 0x1DCC
    f32 animR; ///< 0x1DD0
    f32 animS; ///< 0x1DD4
    f32 animT; ///< 0x1DD8
    f32 animU; ///< 0x1DDC
    f32 animV; ///< 0x1DE0
    f32 animW; ///< 0x1DE4
    s64 animX; ///< 0x1DE8
    s32 animY; ///< 0x1DF0
    f32 unk1dcc; ///< 0x1DF4
    f32 animZ; ///< 0x1DF8
    f32 animAA; ///< 0x1DFC
    f32 animAB; ///< 0x1E00
    f32 animAC; ///< 0x1E04
    f32 animAD; ///< 0x1E08
    f32 animAE; ///< 0x1E0C
    f32 animAF; ///< 0x1E10
    f32 animAG; ///< 0x1E14
    s64 animAH; ///< 0x1E18
    s32 animAI; ///< 0x1E20
    f32 unk1dfc; ///< 0x1E24
    f32 animAJ; ///< 0x1E28
    f32 animAK; ///< 0x1E2C
    f32 animAL; ///< 0x1E30
    f32 animAM; ///< 0x1E34
    f32 animAN; ///< 0x1E38
    f32 animAO; ///< 0x1E3C
    f32 animAP; ///< 0x1E40
    f32 animAQ; ///< 0x1E44
    s64 animAR; ///< 0x1E48
    s32 animAS; ///< 0x1E50
    f32 animAT; ///< 0x1E54
    f32 unk1e30; ///< 0x1E58
    f32 unk1e34; ///< 0x1E5C
    f32 animAU; ///< 0x1E60
    f32 unk1e3c; ///< 0x1E64
    f32 animAV; ///< 0x1E68
    f32 animAW; ///< 0x1E6C
    f32 animAX; ///< 0x1E70
    f32 animAY; ///< 0x1E74
    f32 animAZ; ///< 0x1E78
    f32 animBA; ///< 0x1E7C
    s32 animBB; ///< 0x1E80
    s32 animBC; ///< 0x1E84
    s64 animBD; ///< 0x1E88
    s32 unk1e68; ///< 0x1E90
    f32 unk1e6c; ///< 0x1E94
    f32 unk1e70; ///< 0x1E98
    f32 unk1e74; ///< 0x1E9C
    f32 unk1e78; ///< 0x1EA0
    f32 unk1e7c; ///< 0x1EA4
    f32 unk1e80; ///< 0x1EA8
    f32 unk1e84; ///< 0x1EAC
    f32 unk1e88; ///< 0x1EB0
    f32 unk1e8c; ///< 0x1EB4
    s64 unk1e90; ///< 0x1EB8
    u8 unk1e98[24]; ///< 0x1EC0
    s32 unk1eb0; ///< 0x1ED8
    s32 unk1eb4; ///< 0x1EDC
    s32 unk1eb8; ///< 0x1EE0
    u8 unk1ebc[16]; ///< 0x1EE4
    s32 unk1ecc; ///< 0x1EF4
    s32 unk1ed0; ///< 0x1EF8
    s32 unk1ed4; ///< 0x1EFC
    u8 unk1ed8[8]; ///< 0x1F00
    s32 unk1ee0; ///< 0x1F08
    s32 unk1ee4; ///< 0x1F0C
    s32 unk1ee8; ///< 0x1F10
    u8 unk1eec[16]; ///< 0x1F14
    s32 unk1efc; ///< 0x1F24
    s32 unk1f00; ///< 0x1F28
    s32 unk1f04; ///< 0x1F2C
    u8 unk1f08[8]; ///< 0x1F30
    s32 unk1f10; ///< 0x1F38
    s32 unk1f14; ///< 0x1F3C
    s32 unk1f18; ///< 0x1F40
    s32 unk1f1c; ///< 0x1F44
    s64 unk1f20; ///< 0x1F48
    u8 unk1f28[24]; ///< 0x1F50
    s32 unk1f40; ///< 0x1F68
    s32 unk1f44; ///< 0x1F6C
    s32 unk1f48; ///< 0x1F70
    s32 unk1f4c; ///< 0x1F74
} cmpQuestCalendar;
SIZE_ASSERT(cmpQuestCalendar, 8056);
OFFSET_ASSERT(cmpQuestCalendar, calFlags, 0);
OFFSET_ASSERT(cmpQuestCalendar, unk2, 2);
OFFSET_ASSERT(cmpQuestCalendar, baseMon, 12);
OFFSET_ASSERT(cmpQuestCalendar, baseDay, 16);
OFFSET_ASSERT(cmpQuestCalendar, dayA, 24);
OFFSET_ASSERT(cmpQuestCalendar, dayB, 32);
OFFSET_ASSERT(cmpQuestCalendar, dayC, 40);
OFFSET_ASSERT(cmpQuestCalendar, dayD, 48);
OFFSET_ASSERT(cmpQuestCalendar, dayE, 56);
OFFSET_ASSERT(cmpQuestCalendar, dayF, 64);
OFFSET_ASSERT(cmpQuestCalendar, dayG, 72);
OFFSET_ASSERT(cmpQuestCalendar, dayH, 80);
OFFSET_ASSERT(cmpQuestCalendar, dayI, 88);
OFFSET_ASSERT(cmpQuestCalendar, dayJ, 96);
OFFSET_ASSERT(cmpQuestCalendar, dayK, 104);
OFFSET_ASSERT(cmpQuestCalendar, dayL, 112);
OFFSET_ASSERT(cmpQuestCalendar, dayM, 120);
OFFSET_ASSERT(cmpQuestCalendar, dayN, 128);
OFFSET_ASSERT(cmpQuestCalendar, dayO, 136);
OFFSET_ASSERT(cmpQuestCalendar, dayP, 144);
OFFSET_ASSERT(cmpQuestCalendar, dayQ, 152);
OFFSET_ASSERT(cmpQuestCalendar, dayR, 160);
OFFSET_ASSERT(cmpQuestCalendar, dayS, 168);
OFFSET_ASSERT(cmpQuestCalendar, dayT, 176);
OFFSET_ASSERT(cmpQuestCalendar, dayU, 184);
OFFSET_ASSERT(cmpQuestCalendar, dayV, 192);
OFFSET_ASSERT(cmpQuestCalendar, unkc8, 200);
OFFSET_ASSERT(cmpQuestCalendar, dayMarks, 205);
OFFSET_ASSERT(cmpQuestCalendar, weekA, 208);
OFFSET_ASSERT(cmpQuestCalendar, weekB, 216);
OFFSET_ASSERT(cmpQuestCalendar, weekC, 224);
OFFSET_ASSERT(cmpQuestCalendar, weekD, 232);
OFFSET_ASSERT(cmpQuestCalendar, unkec, 240);
OFFSET_ASSERT(cmpQuestCalendar, unked, 241);
OFFSET_ASSERT(cmpQuestCalendar, focusCell, 242);
OFFSET_ASSERT(cmpQuestCalendar, unkfa, 250);
OFFSET_ASSERT(cmpQuestCalendar, mesIdx, 256);
OFFSET_ASSERT(cmpQuestCalendar, mesState, 260);
OFFSET_ASSERT(cmpQuestCalendar, mesMode, 264);
OFFSET_ASSERT(cmpQuestCalendar, unk108, 268);
OFFSET_ASSERT(cmpQuestCalendar, unk10c, 272);
OFFSET_ASSERT(cmpQuestCalendar, iconSizeA, 280);
OFFSET_ASSERT(cmpQuestCalendar, iconSizeB, 288);
OFFSET_ASSERT(cmpQuestCalendar, iconSizeC, 296);
OFFSET_ASSERT(cmpQuestCalendar, iconSizeD, 304);
OFFSET_ASSERT(cmpQuestCalendar, iconSizeE, 312);
OFFSET_ASSERT(cmpQuestCalendar, tileA, 320);
OFFSET_ASSERT(cmpQuestCalendar, tileB, 328);
OFFSET_ASSERT(cmpQuestCalendar, tileC, 336);
OFFSET_ASSERT(cmpQuestCalendar, tileSize, 344);
OFFSET_ASSERT(cmpQuestCalendar, lineHeight, 352);
OFFSET_ASSERT(cmpQuestCalendar, unk158, 356);
OFFSET_ASSERT(cmpQuestCalendar, gridA, 364);
OFFSET_ASSERT(cmpQuestCalendar, gridB, 368);
OFFSET_ASSERT(cmpQuestCalendar, gridC, 376);
OFFSET_ASSERT(cmpQuestCalendar, gridD, 384);
OFFSET_ASSERT(cmpQuestCalendar, gridE, 392);
OFFSET_ASSERT(cmpQuestCalendar, gridF, 400);
OFFSET_ASSERT(cmpQuestCalendar, gridG, 408);
OFFSET_ASSERT(cmpQuestCalendar, gridH, 416);
OFFSET_ASSERT(cmpQuestCalendar, gridI, 424);
OFFSET_ASSERT(cmpQuestCalendar, gridJ, 432);
OFFSET_ASSERT(cmpQuestCalendar, gridK, 440);
OFFSET_ASSERT(cmpQuestCalendar, gridL, 448);
OFFSET_ASSERT(cmpQuestCalendar, gridM, 456);
OFFSET_ASSERT(cmpQuestCalendar, gridN, 464);
OFFSET_ASSERT(cmpQuestCalendar, gridO, 472);
OFFSET_ASSERT(cmpQuestCalendar, gridP, 480);
OFFSET_ASSERT(cmpQuestCalendar, gridQ, 488);
OFFSET_ASSERT(cmpQuestCalendar, gridR, 496);
OFFSET_ASSERT(cmpQuestCalendar, gridS, 504);
OFFSET_ASSERT(cmpQuestCalendar, curMon, 512);
OFFSET_ASSERT(cmpQuestCalendar, curDay, 520);
OFFSET_ASSERT(cmpQuestCalendar, curA, 528);
OFFSET_ASSERT(cmpQuestCalendar, curB, 536);
OFFSET_ASSERT(cmpQuestCalendar, particleParam, 544);
OFFSET_ASSERT(cmpQuestCalendar, unk200, 552);
OFFSET_ASSERT(cmpQuestCalendar, unk204, 556);
OFFSET_ASSERT(cmpQuestCalendar, unk208, 560);
OFFSET_ASSERT(cmpQuestCalendar, selMon, 736);
OFFSET_ASSERT(cmpQuestCalendar, selDay, 738);
OFFSET_ASSERT(cmpQuestCalendar, unk2e4_, 740);
OFFSET_ASSERT(cmpQuestCalendar, unk2e0, 776);
OFFSET_ASSERT(cmpQuestCalendar, unk2e2, 778);
OFFSET_ASSERT(cmpQuestCalendar, unk2e4, 780);
OFFSET_ASSERT(cmpQuestCalendar, unk2e8, 784);
OFFSET_ASSERT(cmpQuestCalendar, unk2ec, 788);
OFFSET_ASSERT(cmpQuestCalendar, dispMon, 6500);
OFFSET_ASSERT(cmpQuestCalendar, dispDay, 6504);
OFFSET_ASSERT(cmpQuestCalendar, cellA, 6508);
OFFSET_ASSERT(cmpQuestCalendar, cellB, 6510);
OFFSET_ASSERT(cmpQuestCalendar, cellC, 6512);
OFFSET_ASSERT(cmpQuestCalendar, cellD, 6514);
OFFSET_ASSERT(cmpQuestCalendar, cellE, 6516);
OFFSET_ASSERT(cmpQuestCalendar, cellF, 6518);
OFFSET_ASSERT(cmpQuestCalendar, cellG, 6520);
OFFSET_ASSERT(cmpQuestCalendar, cellH, 6522);
OFFSET_ASSERT(cmpQuestCalendar, cellI, 6524);
OFFSET_ASSERT(cmpQuestCalendar, cellJ, 6526);
OFFSET_ASSERT(cmpQuestCalendar, cellK, 6528);
OFFSET_ASSERT(cmpQuestCalendar, cellL, 6530);
OFFSET_ASSERT(cmpQuestCalendar, cellM, 6532);
OFFSET_ASSERT(cmpQuestCalendar, cellN, 6534);
OFFSET_ASSERT(cmpQuestCalendar, cellO, 6536);
OFFSET_ASSERT(cmpQuestCalendar, cellP, 6538);
OFFSET_ASSERT(cmpQuestCalendar, hdrA, 6540);
OFFSET_ASSERT(cmpQuestCalendar, hdrB, 6544);
OFFSET_ASSERT(cmpQuestCalendar, rowA, 6548);
OFFSET_ASSERT(cmpQuestCalendar, subA, 6550);
OFFSET_ASSERT(cmpQuestCalendar, rowB, 6552);
OFFSET_ASSERT(cmpQuestCalendar, subB, 6554);
OFFSET_ASSERT(cmpQuestCalendar, rowC, 6556);
OFFSET_ASSERT(cmpQuestCalendar, subC, 6558);
OFFSET_ASSERT(cmpQuestCalendar, rowD, 6560);
OFFSET_ASSERT(cmpQuestCalendar, subD, 6562);
OFFSET_ASSERT(cmpQuestCalendar, rowE, 6564);
OFFSET_ASSERT(cmpQuestCalendar, subE, 6566);
OFFSET_ASSERT(cmpQuestCalendar, rowF, 6568);
OFFSET_ASSERT(cmpQuestCalendar, unk1982, 6570);
OFFSET_ASSERT(cmpQuestCalendar, unk1984, 6572);
OFFSET_ASSERT(cmpQuestCalendar, unk1986, 6574);
OFFSET_ASSERT(cmpQuestCalendar, unk1988, 6576);
OFFSET_ASSERT(cmpQuestCalendar, unk198a, 6578);
OFFSET_ASSERT(cmpQuestCalendar, unk198c, 6580);
OFFSET_ASSERT(cmpQuestCalendar, unk198e, 6582);
OFFSET_ASSERT(cmpQuestCalendar, unk1990, 6584);
OFFSET_ASSERT(cmpQuestCalendar, unk1992, 6586);
OFFSET_ASSERT(cmpQuestCalendar, unk1994, 6588);
OFFSET_ASSERT(cmpQuestCalendar, unk1996, 6590);
OFFSET_ASSERT(cmpQuestCalendar, unk1998, 6592);
OFFSET_ASSERT(cmpQuestCalendar, unk199a, 6594);
OFFSET_ASSERT(cmpQuestCalendar, unk199c, 6596);
OFFSET_ASSERT(cmpQuestCalendar, unk199e, 6598);
OFFSET_ASSERT(cmpQuestCalendar, unk19a0, 6600);
OFFSET_ASSERT(cmpQuestCalendar, unk19a2, 6602);
OFFSET_ASSERT(cmpQuestCalendar, unk19a4, 6604);
OFFSET_ASSERT(cmpQuestCalendar, unk19a6, 6606);
OFFSET_ASSERT(cmpQuestCalendar, unk19a8, 6608);
OFFSET_ASSERT(cmpQuestCalendar, unk19aa, 6610);
OFFSET_ASSERT(cmpQuestCalendar, lerpMode, 6860);
OFFSET_ASSERT(cmpQuestCalendar, scaleX, 6864);
OFFSET_ASSERT(cmpQuestCalendar, scaleY, 6868);
OFFSET_ASSERT(cmpQuestCalendar, posX, 6872);
OFFSET_ASSERT(cmpQuestCalendar, posY, 6876);
OFFSET_ASSERT(cmpQuestCalendar, fadeA, 6880);
OFFSET_ASSERT(cmpQuestCalendar, fadeB, 6888);
OFFSET_ASSERT(cmpQuestCalendar, unk1af0_, 6896);
OFFSET_ASSERT(cmpQuestCalendar, statA, 6900);
OFFSET_ASSERT(cmpQuestCalendar, unk1ad0, 6904);
OFFSET_ASSERT(cmpQuestCalendar, statB, 6908);
OFFSET_ASSERT(cmpQuestCalendar, statC, 6912);
OFFSET_ASSERT(cmpQuestCalendar, statD, 6916);
OFFSET_ASSERT(cmpQuestCalendar, statE, 6920);
OFFSET_ASSERT(cmpQuestCalendar, statF, 6928);
OFFSET_ASSERT(cmpQuestCalendar, effTime, 6936);
OFFSET_ASSERT(cmpQuestCalendar, unk1b20_, 6944);
OFFSET_ASSERT(cmpQuestCalendar, statG, 6948);
OFFSET_ASSERT(cmpQuestCalendar, unk1b00, 6952);
OFFSET_ASSERT(cmpQuestCalendar, statH, 6956);
OFFSET_ASSERT(cmpQuestCalendar, unk1b08, 6960);
OFFSET_ASSERT(cmpQuestCalendar, statI, 6964);
OFFSET_ASSERT(cmpQuestCalendar, unk1b10, 6968);
OFFSET_ASSERT(cmpQuestCalendar, unk1b18, 6976);
OFFSET_ASSERT(cmpQuestCalendar, unk1b20, 6984);
OFFSET_ASSERT(cmpQuestCalendar, particleA, 7056);
OFFSET_ASSERT(cmpQuestCalendar, unk1c4c, 7244);
OFFSET_ASSERT(cmpQuestCalendar, particleB, 7320);
OFFSET_ASSERT(cmpQuestCalendar, unk1d54, 7508);
OFFSET_ASSERT(cmpQuestCalendar, clearA, 7520);
OFFSET_ASSERT(cmpQuestCalendar, clearB, 7528);
OFFSET_ASSERT(cmpQuestCalendar, colorR, 7532);
OFFSET_ASSERT(cmpQuestCalendar, colorG, 7536);
OFFSET_ASSERT(cmpQuestCalendar, colorB, 7540);
OFFSET_ASSERT(cmpQuestCalendar, colorA, 7544);
OFFSET_ASSERT(cmpQuestCalendar, animA, 7548);
OFFSET_ASSERT(cmpQuestCalendar, unk1d56, 7550);
OFFSET_ASSERT(cmpQuestCalendar, animB, 7552);
OFFSET_ASSERT(cmpQuestCalendar, animC, 7556);
OFFSET_ASSERT(cmpQuestCalendar, animD, 7560);
OFFSET_ASSERT(cmpQuestCalendar, animE, 7568);
OFFSET_ASSERT(cmpQuestCalendar, unk1d6c, 7572);
OFFSET_ASSERT(cmpQuestCalendar, animF, 7576);
OFFSET_ASSERT(cmpQuestCalendar, animG, 7580);
OFFSET_ASSERT(cmpQuestCalendar, animH, 7584);
OFFSET_ASSERT(cmpQuestCalendar, animI, 7588);
OFFSET_ASSERT(cmpQuestCalendar, animJ, 7592);
OFFSET_ASSERT(cmpQuestCalendar, animK, 7596);
OFFSET_ASSERT(cmpQuestCalendar, animL, 7600);
OFFSET_ASSERT(cmpQuestCalendar, animM, 7604);
OFFSET_ASSERT(cmpQuestCalendar, animN, 7608);
OFFSET_ASSERT(cmpQuestCalendar, animO, 7616);
OFFSET_ASSERT(cmpQuestCalendar, unk1d9c, 7620);
OFFSET_ASSERT(cmpQuestCalendar, animP, 7624);
OFFSET_ASSERT(cmpQuestCalendar, animQ, 7628);
OFFSET_ASSERT(cmpQuestCalendar, animR, 7632);
OFFSET_ASSERT(cmpQuestCalendar, animS, 7636);
OFFSET_ASSERT(cmpQuestCalendar, animT, 7640);
OFFSET_ASSERT(cmpQuestCalendar, animU, 7644);
OFFSET_ASSERT(cmpQuestCalendar, animV, 7648);
OFFSET_ASSERT(cmpQuestCalendar, animW, 7652);
OFFSET_ASSERT(cmpQuestCalendar, animX, 7656);
OFFSET_ASSERT(cmpQuestCalendar, animY, 7664);
OFFSET_ASSERT(cmpQuestCalendar, unk1dcc, 7668);
OFFSET_ASSERT(cmpQuestCalendar, animZ, 7672);
OFFSET_ASSERT(cmpQuestCalendar, animAA, 7676);
OFFSET_ASSERT(cmpQuestCalendar, animAB, 7680);
OFFSET_ASSERT(cmpQuestCalendar, animAC, 7684);
OFFSET_ASSERT(cmpQuestCalendar, animAD, 7688);
OFFSET_ASSERT(cmpQuestCalendar, animAE, 7692);
OFFSET_ASSERT(cmpQuestCalendar, animAF, 7696);
OFFSET_ASSERT(cmpQuestCalendar, animAG, 7700);
OFFSET_ASSERT(cmpQuestCalendar, animAH, 7704);
OFFSET_ASSERT(cmpQuestCalendar, animAI, 7712);
OFFSET_ASSERT(cmpQuestCalendar, unk1dfc, 7716);
OFFSET_ASSERT(cmpQuestCalendar, animAJ, 7720);
OFFSET_ASSERT(cmpQuestCalendar, animAK, 7724);
OFFSET_ASSERT(cmpQuestCalendar, animAL, 7728);
OFFSET_ASSERT(cmpQuestCalendar, animAM, 7732);
OFFSET_ASSERT(cmpQuestCalendar, animAN, 7736);
OFFSET_ASSERT(cmpQuestCalendar, animAO, 7740);
OFFSET_ASSERT(cmpQuestCalendar, animAP, 7744);
OFFSET_ASSERT(cmpQuestCalendar, animAQ, 7748);
OFFSET_ASSERT(cmpQuestCalendar, animAR, 7752);
OFFSET_ASSERT(cmpQuestCalendar, animAS, 7760);
OFFSET_ASSERT(cmpQuestCalendar, animAT, 7764);
OFFSET_ASSERT(cmpQuestCalendar, unk1e30, 7768);
OFFSET_ASSERT(cmpQuestCalendar, unk1e34, 7772);
OFFSET_ASSERT(cmpQuestCalendar, animAU, 7776);
OFFSET_ASSERT(cmpQuestCalendar, unk1e3c, 7780);
OFFSET_ASSERT(cmpQuestCalendar, animAV, 7784);
OFFSET_ASSERT(cmpQuestCalendar, animAW, 7788);
OFFSET_ASSERT(cmpQuestCalendar, animAX, 7792);
OFFSET_ASSERT(cmpQuestCalendar, animAY, 7796);
OFFSET_ASSERT(cmpQuestCalendar, animAZ, 7800);
OFFSET_ASSERT(cmpQuestCalendar, animBA, 7804);
OFFSET_ASSERT(cmpQuestCalendar, animBB, 7808);
OFFSET_ASSERT(cmpQuestCalendar, animBC, 7812);
OFFSET_ASSERT(cmpQuestCalendar, animBD, 7816);
OFFSET_ASSERT(cmpQuestCalendar, unk1e68, 7824);
OFFSET_ASSERT(cmpQuestCalendar, unk1e6c, 7828);
OFFSET_ASSERT(cmpQuestCalendar, unk1e70, 7832);
OFFSET_ASSERT(cmpQuestCalendar, unk1e74, 7836);
OFFSET_ASSERT(cmpQuestCalendar, unk1e78, 7840);
OFFSET_ASSERT(cmpQuestCalendar, unk1e7c, 7844);
OFFSET_ASSERT(cmpQuestCalendar, unk1e80, 7848);
OFFSET_ASSERT(cmpQuestCalendar, unk1e84, 7852);
OFFSET_ASSERT(cmpQuestCalendar, unk1e88, 7856);
OFFSET_ASSERT(cmpQuestCalendar, unk1e8c, 7860);
OFFSET_ASSERT(cmpQuestCalendar, unk1e90, 7864);
OFFSET_ASSERT(cmpQuestCalendar, unk1e98, 7872);
OFFSET_ASSERT(cmpQuestCalendar, unk1eb0, 7896);
OFFSET_ASSERT(cmpQuestCalendar, unk1eb4, 7900);
OFFSET_ASSERT(cmpQuestCalendar, unk1eb8, 7904);
OFFSET_ASSERT(cmpQuestCalendar, unk1ebc, 7908);
OFFSET_ASSERT(cmpQuestCalendar, unk1ecc, 7924);
OFFSET_ASSERT(cmpQuestCalendar, unk1ed0, 7928);
OFFSET_ASSERT(cmpQuestCalendar, unk1ed4, 7932);
OFFSET_ASSERT(cmpQuestCalendar, unk1ed8, 7936);
OFFSET_ASSERT(cmpQuestCalendar, unk1ee0, 7944);
OFFSET_ASSERT(cmpQuestCalendar, unk1ee4, 7948);
OFFSET_ASSERT(cmpQuestCalendar, unk1ee8, 7952);
OFFSET_ASSERT(cmpQuestCalendar, unk1eec, 7956);
OFFSET_ASSERT(cmpQuestCalendar, unk1efc, 7972);
OFFSET_ASSERT(cmpQuestCalendar, unk1f00, 7976);
OFFSET_ASSERT(cmpQuestCalendar, unk1f04, 7980);
OFFSET_ASSERT(cmpQuestCalendar, unk1f08, 7984);
OFFSET_ASSERT(cmpQuestCalendar, unk1f10, 7992);
OFFSET_ASSERT(cmpQuestCalendar, unk1f14, 7996);
OFFSET_ASSERT(cmpQuestCalendar, unk1f18, 8000);
OFFSET_ASSERT(cmpQuestCalendar, unk1f1c, 8004);
OFFSET_ASSERT(cmpQuestCalendar, unk1f20, 8008);
OFFSET_ASSERT(cmpQuestCalendar, unk1f28, 8016);
OFFSET_ASSERT(cmpQuestCalendar, unk1f40, 8040);
OFFSET_ASSERT(cmpQuestCalendar, unk1f44, 8044);
OFFSET_ASSERT(cmpQuestCalendar, unk1f48, 8048);
OFFSET_ASSERT(cmpQuestCalendar, unk1f4c, 8052);

/// Size 0xBB8.
typedef struct cmpQuestView_tag
{
    s16 statusFlags; ///< 0x0
    u8 unk2[522]; ///< 0x2
    s32 flags; ///< 0x20C
    s64 maxWidth; ///< 0x210
    s64 offset; ///< 0x218
    s32 lineHeight; ///< 0x220
    u8 unk224[200]; ///< 0x224
    f32 viewOrigin; ///< 0x2EC
    f32 field_2f0; ///< 0x2F0
    u8 unk2f4[2236]; ///< 0x2F4
    s64 unkbb0; ///< 0xBB0
} cmpQuestView;
SIZE_ASSERT(cmpQuestView, 3000);
OFFSET_ASSERT(cmpQuestView, statusFlags, 0);
OFFSET_ASSERT(cmpQuestView, unk2, 2);
OFFSET_ASSERT(cmpQuestView, flags, 524);
OFFSET_ASSERT(cmpQuestView, maxWidth, 528);
OFFSET_ASSERT(cmpQuestView, offset, 536);
OFFSET_ASSERT(cmpQuestView, lineHeight, 544);
OFFSET_ASSERT(cmpQuestView, unk224, 548);
OFFSET_ASSERT(cmpQuestView, viewOrigin, 748);
OFFSET_ASSERT(cmpQuestView, field_2f0, 752);
OFFSET_ASSERT(cmpQuestView, unk2f4, 756);
OFFSET_ASSERT(cmpQuestView, unkbb0, 2992);

/// Size 0x20.
typedef struct cmpRowVector_tag
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    f32 unk8; ///< 0x8
    f32 unkc; ///< 0xC
    f32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
} cmpRowVector;
SIZE_ASSERT(cmpRowVector, 32);
OFFSET_ASSERT(cmpRowVector, unk0, 0);
OFFSET_ASSERT(cmpRowVector, unk4, 4);
OFFSET_ASSERT(cmpRowVector, unk8, 8);
OFFSET_ASSERT(cmpRowVector, unkc, 12);
OFFSET_ASSERT(cmpRowVector, unk10, 16);
OFFSET_ASSERT(cmpRowVector, unk14, 20);
OFFSET_ASSERT(cmpRowVector, unk18, 24);
OFFSET_ASSERT(cmpRowVector, unk1c, 28);

#ifdef __cplusplus
extern "C" {
#endif
s32 cmpQuestCurUsualAnimUpdate(cmpQuestAnim *a0);
void cmpQuestCalendarSetMonth(cmpQuestCalendar *a0, char a1, s32 a2, u16 *a3);
s32 cmpCheckEndCampQuest(cmpQuestCalendar *pState);
void cmpQuestRandomPosInit(cmpCampScene *a0);
s16 *cmpQuestStateInit(cmpQuestView *a0);
bool cmpQuestFlagTest(u8 *pFlags);
void cmpDrawInitSceneLayout(cmpDrawSceneInit *a0);
void cmpDrawResetSceneLayout(cmpDrawSceneReset *a0);
s32 cmpDrawUpdateTransition(cmpDrawTransition *pTransition);
s32 cmpTransformParamUpdate(cmpTransformParam *a0, char a1);
s64 cmpQuestCalendarMovePrevMonth(cmpQuestCalendar *a0, char a1);
s64 cmpQuestCalendarSetupDays(cmpQuestCalendar *a0);
void cmpQuestCalendarSetupHeader(cmpQuestCalendar *a0);
void cmpQuestCalendarSetupMarks(cmpQuestCalendar *a0);
s64 cmpQuestCalendarMoveNextMonth(cmpQuestCalendar *a0, char a1);
s64 cmpQuestCalendarMoveDay(cmpQuestCalendar *a0, s32 a1);
void cmpQuestCalendarParticleInit(cmpQuestCalendar *a0);
void cmpQuestCalendarInit(cmpQuestCalendar *a0, cmpQuestCalendarOwner *a1);
#ifdef __cplusplus
void cmpPersonaMouseWorkUpdateEmpty(cmpPersonaMouseWork *a1);
#else
void cmpPersonaMouseWorkUpdateEmpty(void *a1);
#endif
u32 *cmpDestroyCampQuest(cmpCampQuestSlot *pSlot, cmpCampQuestWork *pWork);
void cmpCampQuestDrawBack(void *pData);
char cmpCampQuestDraw(void *pData);
s64 cmpQuestDraw(cmpCampQuestDrawWork *a0);
void cmpCampQuestDrawLineup(void *pData);
s64 cmpQuestMain(gfdTask *id, f32 deltaTime) HIDDEN;
s64 cmpQuestDell(gfdTask *a0) HIDDEN;
gfdTask *cmpStartCampQuest(gfdTask *id);
extern char cmpTextLabel[9] HIDDEN;
extern char cmpTextFormat[4] HIDDEN;
extern const char *cmpQuestTextA0 HIDDEN;
extern const char *cmpQuestTextA1 HIDDEN;
extern const char *cmpQuestTextA2 HIDDEN;
extern const char *cmpQuestTextA3 HIDDEN;
extern const char *cmpQuestTextA4 HIDDEN;
extern const char *cmpQuestTextB0 HIDDEN;
extern const char *cmpQuestTextB1 HIDDEN;
extern const char *cmpQuestTextB2 HIDDEN;
extern const char *cmpQuestTextB3 HIDDEN;
extern const char *cmpQuestTextB4 HIDDEN;
extern const char *cmpQuestTextC0 HIDDEN;
extern const char *cmpQuestTextC1 HIDDEN;
extern const char *cmpQuestTextC2 HIDDEN;
extern const char *cmpQuestTextC3 HIDDEN;
extern const char *cmpQuestTextC4 HIDDEN;
extern const char *cmpQuestTextD0 HIDDEN;
extern const char *cmpQuestTextD1 HIDDEN;
extern const char *cmpQuestTextD2 HIDDEN;
extern const char *cmpQuestTextD3 HIDDEN;
extern const char *cmpQuestTextD4 HIDDEN;
extern const char *cmpQuestTextE0 HIDDEN;
extern const char *cmpQuestTextE1 HIDDEN;
extern const char *cmpQuestTextE2 HIDDEN;
extern const char *cmpQuestTextE3 HIDDEN;
extern const char *cmpQuestTextE4 HIDDEN;
extern const char *cmpQuestTextF0 HIDDEN;
extern const char *cmpQuestTextF1 HIDDEN;
extern const char *cmpQuestTextF2 HIDDEN;
extern const char *cmpQuestTextF3 HIDDEN;
extern const char *cmpQuestTextF4 HIDDEN;
extern const char *cmpQuestTextG0 HIDDEN;
extern const char *cmpQuestTextG1 HIDDEN;
extern const char *cmpQuestTextG2 HIDDEN;
extern const char *cmpQuestTextG3 HIDDEN;
extern const char *cmpQuestTextG4 HIDDEN;
extern const char *cmpQuestTextH0 HIDDEN;
extern const char *cmpQuestTextH1 HIDDEN;
extern const char *cmpQuestTextH2 HIDDEN;
extern const char *cmpQuestTextH3 HIDDEN;
extern cmpRowVector cmpQuestRowTableAlt HIDDEN;
#ifdef __cplusplus
}
#endif
