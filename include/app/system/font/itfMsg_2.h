#pragma once

#include "types.h"
#include "forward.h"

struct itfMenuItemPose_tag
{
    f32 posX;
    f32 posY;
    f32 angleDeg;
    s32 scale;
    f32 alpha;
};
SIZE_ASSERT(itfMenuItemPose_tag, 20);
OFFSET_ASSERT(itfMenuItemPose_tag, posX, 0);
OFFSET_ASSERT(itfMenuItemPose_tag, posY, 4);
OFFSET_ASSERT(itfMenuItemPose_tag, angleDeg, 8);
OFFSET_ASSERT(itfMenuItemPose_tag, scale, 12);
OFFSET_ASSERT(itfMenuItemPose_tag, alpha, 16);

struct itfOutline_tag
{
    f32 mAx;
    f32 mAy;
    f32 mAz;
    f32 mAw;
    f32 mBx;
    f32 mBy;
    f32 mBz;
    f32 mBw;
    f32 mCx;
    f32 mCy;
    f32 mCz;
    f32 mCw;
    f32 mDx;
    f32 mDy;
    f32 mDz;
    f32 mDw;
};
SIZE_ASSERT(itfOutline_tag, 64);
OFFSET_ASSERT(itfOutline_tag, mAx, 0);
OFFSET_ASSERT(itfOutline_tag, mAy, 4);
OFFSET_ASSERT(itfOutline_tag, mAz, 8);
OFFSET_ASSERT(itfOutline_tag, mAw, 12);
OFFSET_ASSERT(itfOutline_tag, mBx, 16);
OFFSET_ASSERT(itfOutline_tag, mBy, 20);
OFFSET_ASSERT(itfOutline_tag, mBz, 24);
OFFSET_ASSERT(itfOutline_tag, mBw, 28);
OFFSET_ASSERT(itfOutline_tag, mCx, 32);
OFFSET_ASSERT(itfOutline_tag, mCy, 36);
OFFSET_ASSERT(itfOutline_tag, mCz, 40);
OFFSET_ASSERT(itfOutline_tag, mCw, 44);
OFFSET_ASSERT(itfOutline_tag, mDx, 48);
OFFSET_ASSERT(itfOutline_tag, mDy, 52);
OFFSET_ASSERT(itfOutline_tag, mDz, 56);
OFFSET_ASSERT(itfOutline_tag, mDw, 60);

struct itfWindow_tag
{
    s32 hideOverlay;
    f32 posX;
    f32 posY;
    u8 unkc[16];
    f32 angleDeg;
    u8 unk20[8];
    f32 angleOffA;
    f32 angleOffB;
    f32 angleOffC;
    f32 angleOffD;
    u8 unk38[16];
    f32 anchorY;
    f32 anchorX;
    f32 width;
    f32 height;
};
SIZE_ASSERT(itfWindow_tag, 88);
OFFSET_ASSERT(itfWindow_tag, hideOverlay, 0);
OFFSET_ASSERT(itfWindow_tag, posX, 4);
OFFSET_ASSERT(itfWindow_tag, posY, 8);
OFFSET_ASSERT(itfWindow_tag, unkc, 12);
OFFSET_ASSERT(itfWindow_tag, angleDeg, 28);
OFFSET_ASSERT(itfWindow_tag, unk20, 32);
OFFSET_ASSERT(itfWindow_tag, angleOffA, 40);
OFFSET_ASSERT(itfWindow_tag, angleOffB, 44);
OFFSET_ASSERT(itfWindow_tag, angleOffC, 48);
OFFSET_ASSERT(itfWindow_tag, angleOffD, 52);
OFFSET_ASSERT(itfWindow_tag, unk38, 56);
OFFSET_ASSERT(itfWindow_tag, anchorY, 72);
OFFSET_ASSERT(itfWindow_tag, anchorX, 76);
OFFSET_ASSERT(itfWindow_tag, width, 80);
OFFSET_ASSERT(itfWindow_tag, height, 84);

#ifdef __cplusplus
extern "C" {
#endif
void itfMsgSetFontPosByAngle(s64 a1);
u32 *itfMsgStyleLoadEx(s32 a0, itfMsgStyle_tag *a1);
void itfMsgDataSet(s64 a0);
void itfMsgDataReset(void);
u8 itfMsgGetFlag(void);
s64 itfSystemFontLoadStep(void);
s64 itfSystemFontRelease(void);
void itfMsgWindowDraw(s64 a0, itfWindow_tag *a1);
void itfMsgOutlineDraw(u32 a0, s32 a1, itfOutline_tag *a2, __n128 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void itfSpriteSetPlace(s64 a0, char a1, u32 a2, f32 a3, f32 a4, f32 a5);
s64 itfMsgProcedureDispatch(s32 msgId, s32 command);
f32 itfMenuItemLayout(s32 *a0, s32 a1, s32 a2, itfMenuItemPose_tag *a3);
#ifdef __cplusplus
}
#endif
