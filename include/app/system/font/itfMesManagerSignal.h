#pragma once

#include "types.h"
#include "forward.h"

struct itfGreetingSpriteDrawParam_tag
{
    s64 pSprite;
    s32 state;
    f32 posX;
    f32 posY;
    u8 pad_14[4];
};
SIZE_ASSERT(itfGreetingSpriteDrawParam_tag, 24);
OFFSET_ASSERT(itfGreetingSpriteDrawParam_tag, pSprite, 0);
OFFSET_ASSERT(itfGreetingSpriteDrawParam_tag, state, 8);
OFFSET_ASSERT(itfGreetingSpriteDrawParam_tag, posX, 12);
OFFSET_ASSERT(itfGreetingSpriteDrawParam_tag, posY, 16);

struct itfMesManagerCursor_tag
{
    s32 kind;
    f32 posX;
    f32 posY;
    u8 unkc[16];
    f32 rotZ;
    f32 sizeX;
    f32 sizeY;
    f32 subRotZ;
    f32 scale;
};
SIZE_ASSERT(itfMesManagerCursor_tag, 48);
OFFSET_ASSERT(itfMesManagerCursor_tag, kind, 0);
OFFSET_ASSERT(itfMesManagerCursor_tag, posX, 4);
OFFSET_ASSERT(itfMesManagerCursor_tag, posY, 8);
OFFSET_ASSERT(itfMesManagerCursor_tag, unkc, 12);
OFFSET_ASSERT(itfMesManagerCursor_tag, rotZ, 28);
OFFSET_ASSERT(itfMesManagerCursor_tag, sizeX, 32);
OFFSET_ASSERT(itfMesManagerCursor_tag, sizeY, 36);
OFFSET_ASSERT(itfMesManagerCursor_tag, subRotZ, 40);
OFFSET_ASSERT(itfMesManagerCursor_tag, scale, 44);

struct itfMesManagerPanel_tag
{
    s32 kind;
    f32 posX;
    f32 posY;
    u8 unkc[16];
    f32 angle;
    u8 unk20[8];
    u8 isVisible;
    u8 unk29[103];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    f32 offsetW;
    u8 unka0[16];
    f32 sizeX;
    f32 sizeY;
    f32 anchorX;
    f32 anchorY;
    u8 unkc0[24];
    f32 clipX;
    f32 clipY;
};
SIZE_ASSERT(itfMesManagerPanel_tag, 224);
OFFSET_ASSERT(itfMesManagerPanel_tag, kind, 0);
OFFSET_ASSERT(itfMesManagerPanel_tag, posX, 4);
OFFSET_ASSERT(itfMesManagerPanel_tag, posY, 8);
OFFSET_ASSERT(itfMesManagerPanel_tag, unkc, 12);
OFFSET_ASSERT(itfMesManagerPanel_tag, angle, 28);
OFFSET_ASSERT(itfMesManagerPanel_tag, unk20, 32);
OFFSET_ASSERT(itfMesManagerPanel_tag, isVisible, 40);
OFFSET_ASSERT(itfMesManagerPanel_tag, unk29, 41);
OFFSET_ASSERT(itfMesManagerPanel_tag, offsetX, 144);
OFFSET_ASSERT(itfMesManagerPanel_tag, offsetY, 148);
OFFSET_ASSERT(itfMesManagerPanel_tag, offsetZ, 152);
OFFSET_ASSERT(itfMesManagerPanel_tag, offsetW, 156);
OFFSET_ASSERT(itfMesManagerPanel_tag, unka0, 160);
OFFSET_ASSERT(itfMesManagerPanel_tag, sizeX, 176);
OFFSET_ASSERT(itfMesManagerPanel_tag, sizeY, 180);
OFFSET_ASSERT(itfMesManagerPanel_tag, anchorX, 184);
OFFSET_ASSERT(itfMesManagerPanel_tag, anchorY, 188);
OFFSET_ASSERT(itfMesManagerPanel_tag, unkc0, 192);
OFFSET_ASSERT(itfMesManagerPanel_tag, clipX, 216);
OFFSET_ASSERT(itfMesManagerPanel_tag, clipY, 220);

struct itfMesManagerSelectLayout_tag
{
    u8 unk0[2152];
    f32 offsetX;
    f32 offsetY;
};
SIZE_ASSERT(itfMesManagerSelectLayout_tag, 2160);
OFFSET_ASSERT(itfMesManagerSelectLayout_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerSelectLayout_tag, offsetX, 2152);
OFFSET_ASSERT(itfMesManagerSelectLayout_tag, offsetY, 2156);

struct itfMesManagerSelectState_tag
{
    u8 unk0[104];
    s32 selectedIndex;
    u8 unk6c[132];
    s32 itemCount;
    u8 unkf4[1856];
    f32 scrollX;
    u8 unk838[8];
    f32 scrollY;
    u8 unk844[8];
    f32 zoom;
    u8 unk850[16];
    f32 curX;
    u8 unk864[8];
    f32 curY;
    u8 unk870[16];
    f32 curScale;
    u8 unk884[8];
    f32 curAlpha;
    u8 unk890[16];
    f32 curRot;
    u8 unk8a4[8];
    f32 curWidth;
    u8 unk8b0[16];
    f32 curHeight;
    u8 unk8c4[8];
    f32 curDepth;
    u8 unk8d0[16];
    f32 baseX;
    u8 unk8e4[8];
    f32 baseY;
    u8 unk8f0[16];
    f32 baseScale;
    u8 unk904[8];
    f32 baseAlpha;
    u8 unk910[16];
    f32 baseRot;
    u8 unk924[8];
    f32 baseWidth;
    u8 unk930[16];
    f32 baseHeight;
    u8 unk944[8];
    f32 baseDepth;
    u8 unk950[8];
    f32 scrollDX;
    f32 scrollDY;
};
SIZE_ASSERT(itfMesManagerSelectState_tag, 2400);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerSelectState_tag, selectedIndex, 104);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk6c, 108);
OFFSET_ASSERT(itfMesManagerSelectState_tag, itemCount, 240);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unkf4, 244);
OFFSET_ASSERT(itfMesManagerSelectState_tag, scrollX, 2100);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk838, 2104);
OFFSET_ASSERT(itfMesManagerSelectState_tag, scrollY, 2112);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk844, 2116);
OFFSET_ASSERT(itfMesManagerSelectState_tag, zoom, 2124);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk850, 2128);
OFFSET_ASSERT(itfMesManagerSelectState_tag, curX, 2144);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk864, 2148);
OFFSET_ASSERT(itfMesManagerSelectState_tag, curY, 2156);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk870, 2160);
OFFSET_ASSERT(itfMesManagerSelectState_tag, curScale, 2176);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk884, 2180);
OFFSET_ASSERT(itfMesManagerSelectState_tag, curAlpha, 2188);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk890, 2192);
OFFSET_ASSERT(itfMesManagerSelectState_tag, curRot, 2208);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk8a4, 2212);
OFFSET_ASSERT(itfMesManagerSelectState_tag, curWidth, 2220);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk8b0, 2224);
OFFSET_ASSERT(itfMesManagerSelectState_tag, curHeight, 2240);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk8c4, 2244);
OFFSET_ASSERT(itfMesManagerSelectState_tag, curDepth, 2252);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk8d0, 2256);
OFFSET_ASSERT(itfMesManagerSelectState_tag, baseX, 2272);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk8e4, 2276);
OFFSET_ASSERT(itfMesManagerSelectState_tag, baseY, 2284);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk8f0, 2288);
OFFSET_ASSERT(itfMesManagerSelectState_tag, baseScale, 2304);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk904, 2308);
OFFSET_ASSERT(itfMesManagerSelectState_tag, baseAlpha, 2316);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk910, 2320);
OFFSET_ASSERT(itfMesManagerSelectState_tag, baseRot, 2336);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk924, 2340);
OFFSET_ASSERT(itfMesManagerSelectState_tag, baseWidth, 2348);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk930, 2352);
OFFSET_ASSERT(itfMesManagerSelectState_tag, baseHeight, 2368);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk944, 2372);
OFFSET_ASSERT(itfMesManagerSelectState_tag, baseDepth, 2380);
OFFSET_ASSERT(itfMesManagerSelectState_tag, unk950, 2384);
OFFSET_ASSERT(itfMesManagerSelectState_tag, scrollDX, 2392);
OFFSET_ASSERT(itfMesManagerSelectState_tag, scrollDY, 2396);

struct itfMesManagerTutorial_tag
{
    u8 unk0[4];
    s32 iconIndex;
    s16 enabled;
    u8 visible;
    u8 unkb[1];
    f32 posX;
    f32 posY;
    u8 unk14[16];
    f32 angle;
    u8 unk28[124];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unkb0[16];
    f32 angleOfs;
    u8 unkc4[196];
    f32 timer;
    f32 duration;
};
SIZE_ASSERT(itfMesManagerTutorial_tag, 400);
OFFSET_ASSERT(itfMesManagerTutorial_tag, unk0, 0);
OFFSET_ASSERT(itfMesManagerTutorial_tag, iconIndex, 4);
OFFSET_ASSERT(itfMesManagerTutorial_tag, enabled, 8);
OFFSET_ASSERT(itfMesManagerTutorial_tag, visible, 10);
OFFSET_ASSERT(itfMesManagerTutorial_tag, unkb, 11);
OFFSET_ASSERT(itfMesManagerTutorial_tag, posX, 12);
OFFSET_ASSERT(itfMesManagerTutorial_tag, posY, 16);
OFFSET_ASSERT(itfMesManagerTutorial_tag, unk14, 20);
OFFSET_ASSERT(itfMesManagerTutorial_tag, angle, 36);
OFFSET_ASSERT(itfMesManagerTutorial_tag, unk28, 40);
OFFSET_ASSERT(itfMesManagerTutorial_tag, dirX, 164);
OFFSET_ASSERT(itfMesManagerTutorial_tag, dirY, 168);
OFFSET_ASSERT(itfMesManagerTutorial_tag, dirZ, 172);
OFFSET_ASSERT(itfMesManagerTutorial_tag, unkb0, 176);
OFFSET_ASSERT(itfMesManagerTutorial_tag, angleOfs, 192);
OFFSET_ASSERT(itfMesManagerTutorial_tag, unkc4, 196);
OFFSET_ASSERT(itfMesManagerTutorial_tag, timer, 392);
OFFSET_ASSERT(itfMesManagerTutorial_tag, duration, 396);

struct itfMesSignalCountWork_tag
{
    u8 unk0[72];
    s64 pSignal;
};
SIZE_ASSERT(itfMesSignalCountWork_tag, 80);
OFFSET_ASSERT(itfMesSignalCountWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalCountWork_tag, pSignal, 72);

struct itfMesSignalFlagState_tag
{
    u8 unk0[2];
    s16 level;
};
SIZE_ASSERT(itfMesSignalFlagState_tag, 4);
OFFSET_ASSERT(itfMesSignalFlagState_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalFlagState_tag, level, 2);

struct itfMesSignalFlagWork_tag
{
    u8 unk0[72];
    itfMesSignalFlagState_tag *pState;
};
SIZE_ASSERT(itfMesSignalFlagWork_tag, 80);
OFFSET_ASSERT(itfMesSignalFlagWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalFlagWork_tag, pState, 72);

struct itfMesSignalIdWork_tag
{
    u8 unk0[72];
    s64 pSignal;
};
SIZE_ASSERT(itfMesSignalIdWork_tag, 80);
OFFSET_ASSERT(itfMesSignalIdWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalIdWork_tag, pSignal, 72);

struct itfMesSignalPosState_tag
{
    u8 unk0[2];
    s16 level;
};
SIZE_ASSERT(itfMesSignalPosState_tag, 4);
OFFSET_ASSERT(itfMesSignalPosState_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalPosState_tag, level, 2);

struct itfMesSignalPosWork_tag
{
    u8 unk0[72];
    itfMesSignalPosState_tag *pState;
};
SIZE_ASSERT(itfMesSignalPosWork_tag, 80);
OFFSET_ASSERT(itfMesSignalPosWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalPosWork_tag, pState, 72);

struct itfMesSignalTypeWork_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(itfMesSignalTypeWork_tag, 80);
OFFSET_ASSERT(itfMesSignalTypeWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalTypeWork_tag, pState, 72);

struct itfMesSignalValueWork_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(itfMesSignalValueWork_tag, 80);
OFFSET_ASSERT(itfMesSignalValueWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalValueWork_tag, pState, 72);

struct itfMesSignalWork_tag
{
    u8 unk0[72];
    s64 pFlags;
};
SIZE_ASSERT(itfMesSignalWork_tag, 80);
OFFSET_ASSERT(itfMesSignalWork_tag, unk0, 0);
OFFSET_ASSERT(itfMesSignalWork_tag, pFlags, 72);

struct itfTimeLimitDraw_tag
{
    u8 unk0[4];
    f32 count;
    f32 limit;
    u8 unkc[12];
    s64 pPolygon;
};
SIZE_ASSERT(itfTimeLimitDraw_tag, 32);
OFFSET_ASSERT(itfTimeLimitDraw_tag, unk0, 0);
OFFSET_ASSERT(itfTimeLimitDraw_tag, count, 4);
OFFSET_ASSERT(itfTimeLimitDraw_tag, limit, 8);
OFFSET_ASSERT(itfTimeLimitDraw_tag, unkc, 12);
OFFSET_ASSERT(itfTimeLimitDraw_tag, pPolygon, 24);

#ifdef __cplusplus
extern "C" {
#endif
void itfMesManagerDrawPanel(s64 a0, itfMesManagerPanel_tag *a1);
void itfMesManagerDrawStrip(u32 a0, s32 a1, char a2, s64 a3, s32 a4, s64 a5, s32 a6, __n128 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
void itfMesManagerDrawSpriteMode(s64 a0, char a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
void itfMesManagerDrawCursor(itfMesManagerCursor_tag *a0, u32 a1);
void itfMesManagerDrawTutorial(s64 a0, itfMesManagerTutorial_tag *a1);
s64 itfMesManagerDrawSprite(s32 spriteId, u32 color, u32 prio, char centered, f32 x, f32 y, f32 z, f32 rot, f32 scaleX, f32 scaleY);
void itfMesManagerDrawSelect(s64 a0, itfMesManagerSelectState_tag *a1);
s64 itfSetRenderState(void);
void itfMesManagerDrawSelectItem(itfMesManagerSelectLayout_tag *a0, s32 a1, s32 a2, u8 a3, f32 a4, f32 a5, f32 a6);
void itfGreetingSpriteRender(s64 a0, itfGreetingSpriteDrawParam_tag *a1);
s64 itfTimeLimitStart(s32 limit, s16 interval);
s64 itfTimeLimitUpdate(gfdTask_tag *a0);
void itfTimeLimitDestroy(gfdTask_tag *a0);
void itfMesSignalSetPending(itfMesSignalWork_tag *a0);
bool itfMesSignalCheckFlag(itfMesSignalFlagWork_tag *a0);
s64 itfMesSignalGetValue(itfMesSignalValueWork_tag *a0, u16 *a1);
void itfMesSignalSetType(itfMesSignalTypeWork_tag *a0, s16 a1);
void itfMesSignalSetId(itfMesSignalIdWork_tag *a0);
bool itfMesSignalCheckPos(itfMesSignalPosWork_tag *a0);
void itfMesSignalSetCount(itfMesSignalCountWork_tag *a0);
void itfTimeLimitDraw(s64 a0, itfTimeLimitDraw_tag *a1);
#ifdef __cplusplus
}
#endif
