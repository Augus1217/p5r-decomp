#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct itfMenuItemPose_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 angleDeg; ///< 0x8
    s32 scale; ///< 0xC
    f32 alpha; ///< 0x10
} itfMenuItemPose;
SIZE_ASSERT(itfMenuItemPose, 20);
OFFSET_ASSERT(itfMenuItemPose, posX, 0);
OFFSET_ASSERT(itfMenuItemPose, posY, 4);
OFFSET_ASSERT(itfMenuItemPose, angleDeg, 8);
OFFSET_ASSERT(itfMenuItemPose, scale, 12);
OFFSET_ASSERT(itfMenuItemPose, alpha, 16);

/// Size 0x40.
typedef struct itfOutline_tag
{
    f32 mAx; ///< 0x0
    f32 mAy; ///< 0x4
    f32 mAz; ///< 0x8
    f32 mAw; ///< 0xC
    f32 mBx; ///< 0x10
    f32 mBy; ///< 0x14
    f32 mBz; ///< 0x18
    f32 mBw; ///< 0x1C
    f32 mCx; ///< 0x20
    f32 mCy; ///< 0x24
    f32 mCz; ///< 0x28
    f32 mCw; ///< 0x2C
    f32 mDx; ///< 0x30
    f32 mDy; ///< 0x34
    f32 mDz; ///< 0x38
    f32 mDw; ///< 0x3C
} itfOutline;
SIZE_ASSERT(itfOutline, 64);
OFFSET_ASSERT(itfOutline, mAx, 0);
OFFSET_ASSERT(itfOutline, mAy, 4);
OFFSET_ASSERT(itfOutline, mAz, 8);
OFFSET_ASSERT(itfOutline, mAw, 12);
OFFSET_ASSERT(itfOutline, mBx, 16);
OFFSET_ASSERT(itfOutline, mBy, 20);
OFFSET_ASSERT(itfOutline, mBz, 24);
OFFSET_ASSERT(itfOutline, mBw, 28);
OFFSET_ASSERT(itfOutline, mCx, 32);
OFFSET_ASSERT(itfOutline, mCy, 36);
OFFSET_ASSERT(itfOutline, mCz, 40);
OFFSET_ASSERT(itfOutline, mCw, 44);
OFFSET_ASSERT(itfOutline, mDx, 48);
OFFSET_ASSERT(itfOutline, mDy, 52);
OFFSET_ASSERT(itfOutline, mDz, 56);
OFFSET_ASSERT(itfOutline, mDw, 60);

/// Size 0x58.
typedef struct itfWindow_tag
{
    s32 hideOverlay; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    u8 unkc[16]; ///< 0xC
    f32 angleDeg; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 angleOffA; ///< 0x28
    f32 angleOffB; ///< 0x2C
    f32 angleOffC; ///< 0x30
    f32 angleOffD; ///< 0x34
    u8 unk38[16]; ///< 0x38
    f32 anchorY; ///< 0x48
    f32 anchorX; ///< 0x4C
    f32 width; ///< 0x50
    f32 height; ///< 0x54
} itfWindow;
SIZE_ASSERT(itfWindow, 88);
OFFSET_ASSERT(itfWindow, hideOverlay, 0);
OFFSET_ASSERT(itfWindow, posX, 4);
OFFSET_ASSERT(itfWindow, posY, 8);
OFFSET_ASSERT(itfWindow, unkc, 12);
OFFSET_ASSERT(itfWindow, angleDeg, 28);
OFFSET_ASSERT(itfWindow, unk20, 32);
OFFSET_ASSERT(itfWindow, angleOffA, 40);
OFFSET_ASSERT(itfWindow, angleOffB, 44);
OFFSET_ASSERT(itfWindow, angleOffC, 48);
OFFSET_ASSERT(itfWindow, angleOffD, 52);
OFFSET_ASSERT(itfWindow, unk38, 56);
OFFSET_ASSERT(itfWindow, anchorY, 72);
OFFSET_ASSERT(itfWindow, anchorX, 76);
OFFSET_ASSERT(itfWindow, width, 80);
OFFSET_ASSERT(itfWindow, height, 84);

#ifdef __cplusplus
extern "C" {
#endif
void itfMsgSetFontPosByAngle(s64 a1);
u32 *itfMsgStyleLoadEx(s32 a0, itfMsgStyle *a1);
void itfMsgDataSet(s64 a0);
void itfMsgDataReset(void);
u8 itfMsgGetFlag(void);
s64 itfSystemFontLoadStep(void) HIDDEN;
s64 itfSystemFontRelease(void) HIDDEN;
void itfMsgWindowDraw(s64 a0, itfWindow *a1) HIDDEN;
void itfMsgOutlineDraw(u32 a0, s32 a1, itfOutline *a2, __n128 a3, f32 a4, f32 a5, f32 a6);
void itfSpriteSetPlace(s64 a0, char a1, u32 a2, f32 a3, f32 a4, f32 a5);
s64 itfMsgProcedureDispatch(s32 msgId, s32 command);
f32 itfMenuItemLayout(s32 *a0, s32 a1, s32 a2, itfMenuItemPose *a3);
extern s32 itfMsgData HIDDEN;
extern sprWork_s *itfSystemFontSprite HIDDEN;
extern appStorageDevice_s *itfSystemFontPakFile HIDDEN;
extern plgHandle_t *itfSystemFontPlg HIDDEN;
#ifdef __cplusplus
}
#endif
