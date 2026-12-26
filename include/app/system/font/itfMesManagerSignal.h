#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct itfGreetingSpriteDrawParam_tag
{
    s64 pSprite; ///< 0x0
    s32 state; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} itfGreetingSpriteDrawParam;
SIZE_ASSERT(itfGreetingSpriteDrawParam, 24);
OFFSET_ASSERT(itfGreetingSpriteDrawParam, pSprite, 0);
OFFSET_ASSERT(itfGreetingSpriteDrawParam, state, 8);
OFFSET_ASSERT(itfGreetingSpriteDrawParam, posX, 12);
OFFSET_ASSERT(itfGreetingSpriteDrawParam, posY, 16);

/// Size 0x30.
typedef struct itfMesManagerCursor_tag
{
    s32 kind; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    u8 unkc[16]; ///< 0xC
    f32 rotZ; ///< 0x1C
    f32 sizeX; ///< 0x20
    f32 sizeY; ///< 0x24
    f32 subRotZ; ///< 0x28
    f32 scale; ///< 0x2C
} itfMesManagerCursor_t;
SIZE_ASSERT(itfMesManagerCursor_t, 48);
OFFSET_ASSERT(itfMesManagerCursor_t, kind, 0);
OFFSET_ASSERT(itfMesManagerCursor_t, posX, 4);
OFFSET_ASSERT(itfMesManagerCursor_t, posY, 8);
OFFSET_ASSERT(itfMesManagerCursor_t, unkc, 12);
OFFSET_ASSERT(itfMesManagerCursor_t, rotZ, 28);
OFFSET_ASSERT(itfMesManagerCursor_t, sizeX, 32);
OFFSET_ASSERT(itfMesManagerCursor_t, sizeY, 36);
OFFSET_ASSERT(itfMesManagerCursor_t, subRotZ, 40);
OFFSET_ASSERT(itfMesManagerCursor_t, scale, 44);

/// Size 0xE0.
typedef struct itfMesManagerPanel_tag
{
    s32 kind; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    u8 unkc[16]; ///< 0xC
    f32 angle; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    u8 isVisible; ///< 0x28
    u8 unk29[3]; ///< 0x29
    itfMesManagerCursor_t cursor; ///< 0x2C
    u8 unk5c[52]; ///< 0x5C
    f32 offsetX; ///< 0x90
    f32 offsetY; ///< 0x94
    f32 offsetZ; ///< 0x98
    f32 offsetW; ///< 0x9C
    u8 unka0[16]; ///< 0xA0
    f32 sizeX; ///< 0xB0
    f32 sizeY; ///< 0xB4
    f32 anchorX; ///< 0xB8
    f32 anchorY; ///< 0xBC
    u8 unkc0[24]; ///< 0xC0
    f32 clipX; ///< 0xD8
    f32 clipY; ///< 0xDC
} itfMesManagerPanel;
SIZE_ASSERT(itfMesManagerPanel, 224);
OFFSET_ASSERT(itfMesManagerPanel, kind, 0);
OFFSET_ASSERT(itfMesManagerPanel, posX, 4);
OFFSET_ASSERT(itfMesManagerPanel, posY, 8);
OFFSET_ASSERT(itfMesManagerPanel, unkc, 12);
OFFSET_ASSERT(itfMesManagerPanel, angle, 28);
OFFSET_ASSERT(itfMesManagerPanel, unk20, 32);
OFFSET_ASSERT(itfMesManagerPanel, isVisible, 40);
OFFSET_ASSERT(itfMesManagerPanel, unk29, 41);
OFFSET_ASSERT(itfMesManagerPanel, cursor, 44);
OFFSET_ASSERT(itfMesManagerPanel, unk5c, 92);
OFFSET_ASSERT(itfMesManagerPanel, offsetX, 144);
OFFSET_ASSERT(itfMesManagerPanel, offsetY, 148);
OFFSET_ASSERT(itfMesManagerPanel, offsetZ, 152);
OFFSET_ASSERT(itfMesManagerPanel, offsetW, 156);
OFFSET_ASSERT(itfMesManagerPanel, unka0, 160);
OFFSET_ASSERT(itfMesManagerPanel, sizeX, 176);
OFFSET_ASSERT(itfMesManagerPanel, sizeY, 180);
OFFSET_ASSERT(itfMesManagerPanel, anchorX, 184);
OFFSET_ASSERT(itfMesManagerPanel, anchorY, 188);
OFFSET_ASSERT(itfMesManagerPanel, unkc0, 192);
OFFSET_ASSERT(itfMesManagerPanel, clipX, 216);
OFFSET_ASSERT(itfMesManagerPanel, clipY, 220);

/// Size 0x870.
typedef struct itfMesManagerSelectLayout_tag
{
    u8 unk0[2152]; ///< 0x0
    f32 offsetX; ///< 0x868
    f32 offsetY; ///< 0x86C
} itfMesManagerSelectLayout;
SIZE_ASSERT(itfMesManagerSelectLayout, 2160);
OFFSET_ASSERT(itfMesManagerSelectLayout, unk0, 0);
OFFSET_ASSERT(itfMesManagerSelectLayout, offsetX, 2152);
OFFSET_ASSERT(itfMesManagerSelectLayout, offsetY, 2156);

/// Size 0x960.
typedef struct itfMesManagerSelectState_tag
{
    u8 unk0[104]; ///< 0x0
    s32 selectedIndex; ///< 0x68
    u8 unk6c[132]; ///< 0x6C
    s32 itemCount; ///< 0xF0
    u8 unkf4[1856]; ///< 0xF4
    f32 scrollX; ///< 0x834
    u8 unk838[8]; ///< 0x838
    f32 scrollY; ///< 0x840
    u8 unk844[8]; ///< 0x844
    f32 zoom; ///< 0x84C
    u8 unk850[16]; ///< 0x850
    f32 curX; ///< 0x860
    u8 unk864[8]; ///< 0x864
    f32 curY; ///< 0x86C
    u8 unk870[16]; ///< 0x870
    f32 curScale; ///< 0x880
    u8 unk884[8]; ///< 0x884
    f32 curAlpha; ///< 0x88C
    u8 unk890[16]; ///< 0x890
    f32 curRot; ///< 0x8A0
    u8 unk8a4[8]; ///< 0x8A4
    f32 curWidth; ///< 0x8AC
    u8 unk8b0[16]; ///< 0x8B0
    f32 curHeight; ///< 0x8C0
    u8 unk8c4[8]; ///< 0x8C4
    f32 curDepth; ///< 0x8CC
    u8 unk8d0[16]; ///< 0x8D0
    f32 baseX; ///< 0x8E0
    u8 unk8e4[8]; ///< 0x8E4
    f32 baseY; ///< 0x8EC
    u8 unk8f0[16]; ///< 0x8F0
    f32 baseScale; ///< 0x900
    u8 unk904[8]; ///< 0x904
    f32 baseAlpha; ///< 0x90C
    u8 unk910[16]; ///< 0x910
    f32 baseRot; ///< 0x920
    u8 unk924[8]; ///< 0x924
    f32 baseWidth; ///< 0x92C
    u8 unk930[16]; ///< 0x930
    f32 baseHeight; ///< 0x940
    u8 unk944[8]; ///< 0x944
    f32 baseDepth; ///< 0x94C
    u8 unk950[8]; ///< 0x950
    f32 scrollDX; ///< 0x958
    f32 scrollDY; ///< 0x95C
} itfMesManagerSelectState;
SIZE_ASSERT(itfMesManagerSelectState, 2400);
OFFSET_ASSERT(itfMesManagerSelectState, unk0, 0);
OFFSET_ASSERT(itfMesManagerSelectState, selectedIndex, 104);
OFFSET_ASSERT(itfMesManagerSelectState, unk6c, 108);
OFFSET_ASSERT(itfMesManagerSelectState, itemCount, 240);
OFFSET_ASSERT(itfMesManagerSelectState, unkf4, 244);
OFFSET_ASSERT(itfMesManagerSelectState, scrollX, 2100);
OFFSET_ASSERT(itfMesManagerSelectState, unk838, 2104);
OFFSET_ASSERT(itfMesManagerSelectState, scrollY, 2112);
OFFSET_ASSERT(itfMesManagerSelectState, unk844, 2116);
OFFSET_ASSERT(itfMesManagerSelectState, zoom, 2124);
OFFSET_ASSERT(itfMesManagerSelectState, unk850, 2128);
OFFSET_ASSERT(itfMesManagerSelectState, curX, 2144);
OFFSET_ASSERT(itfMesManagerSelectState, unk864, 2148);
OFFSET_ASSERT(itfMesManagerSelectState, curY, 2156);
OFFSET_ASSERT(itfMesManagerSelectState, unk870, 2160);
OFFSET_ASSERT(itfMesManagerSelectState, curScale, 2176);
OFFSET_ASSERT(itfMesManagerSelectState, unk884, 2180);
OFFSET_ASSERT(itfMesManagerSelectState, curAlpha, 2188);
OFFSET_ASSERT(itfMesManagerSelectState, unk890, 2192);
OFFSET_ASSERT(itfMesManagerSelectState, curRot, 2208);
OFFSET_ASSERT(itfMesManagerSelectState, unk8a4, 2212);
OFFSET_ASSERT(itfMesManagerSelectState, curWidth, 2220);
OFFSET_ASSERT(itfMesManagerSelectState, unk8b0, 2224);
OFFSET_ASSERT(itfMesManagerSelectState, curHeight, 2240);
OFFSET_ASSERT(itfMesManagerSelectState, unk8c4, 2244);
OFFSET_ASSERT(itfMesManagerSelectState, curDepth, 2252);
OFFSET_ASSERT(itfMesManagerSelectState, unk8d0, 2256);
OFFSET_ASSERT(itfMesManagerSelectState, baseX, 2272);
OFFSET_ASSERT(itfMesManagerSelectState, unk8e4, 2276);
OFFSET_ASSERT(itfMesManagerSelectState, baseY, 2284);
OFFSET_ASSERT(itfMesManagerSelectState, unk8f0, 2288);
OFFSET_ASSERT(itfMesManagerSelectState, baseScale, 2304);
OFFSET_ASSERT(itfMesManagerSelectState, unk904, 2308);
OFFSET_ASSERT(itfMesManagerSelectState, baseAlpha, 2316);
OFFSET_ASSERT(itfMesManagerSelectState, unk910, 2320);
OFFSET_ASSERT(itfMesManagerSelectState, baseRot, 2336);
OFFSET_ASSERT(itfMesManagerSelectState, unk924, 2340);
OFFSET_ASSERT(itfMesManagerSelectState, baseWidth, 2348);
OFFSET_ASSERT(itfMesManagerSelectState, unk930, 2352);
OFFSET_ASSERT(itfMesManagerSelectState, baseHeight, 2368);
OFFSET_ASSERT(itfMesManagerSelectState, unk944, 2372);
OFFSET_ASSERT(itfMesManagerSelectState, baseDepth, 2380);
OFFSET_ASSERT(itfMesManagerSelectState, unk950, 2384);
OFFSET_ASSERT(itfMesManagerSelectState, scrollDX, 2392);
OFFSET_ASSERT(itfMesManagerSelectState, scrollDY, 2396);

/// Size 0x190.
typedef struct itfMesManagerTutorial_tag
{
    u8 unk0[4]; ///< 0x0
    s32 iconIndex; ///< 0x4
    s16 enabled; ///< 0x8
    u8 visible; ///< 0xA
    u8 unkb[1]; ///< 0xB
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    u8 unk14[16]; ///< 0x14
    f32 angle; ///< 0x24
    u8 unk28[8]; ///< 0x28
    itfMesManagerCursor_t cursor; ///< 0x30
    u8 unk60[68]; ///< 0x60
    f32 dirX; ///< 0xA4
    f32 dirY; ///< 0xA8
    f32 dirZ; ///< 0xAC
    u8 unkb0[16]; ///< 0xB0
    f32 angleOfs; ///< 0xC0
    u8 unkc4[196]; ///< 0xC4
    f32 timer; ///< 0x188
    f32 duration; ///< 0x18C
} itfMesManagerTutorial;
SIZE_ASSERT(itfMesManagerTutorial, 400);
OFFSET_ASSERT(itfMesManagerTutorial, unk0, 0);
OFFSET_ASSERT(itfMesManagerTutorial, iconIndex, 4);
OFFSET_ASSERT(itfMesManagerTutorial, enabled, 8);
OFFSET_ASSERT(itfMesManagerTutorial, visible, 10);
OFFSET_ASSERT(itfMesManagerTutorial, unkb, 11);
OFFSET_ASSERT(itfMesManagerTutorial, posX, 12);
OFFSET_ASSERT(itfMesManagerTutorial, posY, 16);
OFFSET_ASSERT(itfMesManagerTutorial, unk14, 20);
OFFSET_ASSERT(itfMesManagerTutorial, angle, 36);
OFFSET_ASSERT(itfMesManagerTutorial, unk28, 40);
OFFSET_ASSERT(itfMesManagerTutorial, cursor, 48);
OFFSET_ASSERT(itfMesManagerTutorial, unk60, 96);
OFFSET_ASSERT(itfMesManagerTutorial, dirX, 164);
OFFSET_ASSERT(itfMesManagerTutorial, dirY, 168);
OFFSET_ASSERT(itfMesManagerTutorial, dirZ, 172);
OFFSET_ASSERT(itfMesManagerTutorial, unkb0, 176);
OFFSET_ASSERT(itfMesManagerTutorial, angleOfs, 192);
OFFSET_ASSERT(itfMesManagerTutorial, unkc4, 196);
OFFSET_ASSERT(itfMesManagerTutorial, timer, 392);
OFFSET_ASSERT(itfMesManagerTutorial, duration, 396);

/// Size 0x50.
typedef struct itfMesSignalCountWork_tag
{
    u8 unk0[72]; ///< 0x0
    u16 *pSignal; ///< 0x48
} itfMesSignalCountWork;
SIZE_ASSERT(itfMesSignalCountWork, 80);
OFFSET_ASSERT(itfMesSignalCountWork, unk0, 0);
OFFSET_ASSERT(itfMesSignalCountWork, pSignal, 72);

/// Size 0x4.
typedef struct itfMesSignalFlagState_tag
{
    u8 unk0[2]; ///< 0x0
    s16 level; ///< 0x2
} itfMesSignalFlagState;
SIZE_ASSERT(itfMesSignalFlagState, 4);
OFFSET_ASSERT(itfMesSignalFlagState, unk0, 0);
OFFSET_ASSERT(itfMesSignalFlagState, level, 2);

/// Size 0x50.
typedef struct itfMesSignalFlagWork_tag
{
    u8 unk0[72]; ///< 0x0
    itfMesSignalFlagState *pState; ///< 0x48
} itfMesSignalFlagWork;
SIZE_ASSERT(itfMesSignalFlagWork, 80);
OFFSET_ASSERT(itfMesSignalFlagWork, unk0, 0);
OFFSET_ASSERT(itfMesSignalFlagWork, pState, 72);

/// Size 0x50.
typedef struct itfMesSignalIdWork_tag
{
    u8 unk0[72]; ///< 0x0
    u16 *pSignal; ///< 0x48
} itfMesSignalIdWork;
SIZE_ASSERT(itfMesSignalIdWork, 80);
OFFSET_ASSERT(itfMesSignalIdWork, unk0, 0);
OFFSET_ASSERT(itfMesSignalIdWork, pSignal, 72);

/// Size 0x4.
typedef struct itfMesSignalPosState_tag
{
    u8 unk0[2]; ///< 0x0
    s16 level; ///< 0x2
} itfMesSignalPosState;
SIZE_ASSERT(itfMesSignalPosState, 4);
OFFSET_ASSERT(itfMesSignalPosState, unk0, 0);
OFFSET_ASSERT(itfMesSignalPosState, level, 2);

/// Size 0x50.
typedef struct itfMesSignalPosWork_tag
{
    u8 unk0[72]; ///< 0x0
    itfMesSignalPosState *pState; ///< 0x48
} itfMesSignalPosWork;
SIZE_ASSERT(itfMesSignalPosWork, 80);
OFFSET_ASSERT(itfMesSignalPosWork, unk0, 0);
OFFSET_ASSERT(itfMesSignalPosWork, pState, 72);

/// Size 0x10.
typedef struct itfMesSignalTypeState_tag
{
    s16 flags; ///< 0x0
    s16 mode; ///< 0x2
    u8 unk4[10]; ///< 0x4
    s16 value; ///< 0xE
} itfMesSignalTypeState;
SIZE_ASSERT(itfMesSignalTypeState, 16);
OFFSET_ASSERT(itfMesSignalTypeState, flags, 0);
OFFSET_ASSERT(itfMesSignalTypeState, mode, 2);
OFFSET_ASSERT(itfMesSignalTypeState, unk4, 4);
OFFSET_ASSERT(itfMesSignalTypeState, value, 14);

/// Size 0x50.
typedef struct itfMesSignalTypeWork_tag
{
    u8 unk0[72]; ///< 0x0
    itfMesSignalTypeState *pState; ///< 0x48
} itfMesSignalTypeWork;
SIZE_ASSERT(itfMesSignalTypeWork, 80);
OFFSET_ASSERT(itfMesSignalTypeWork, unk0, 0);
OFFSET_ASSERT(itfMesSignalTypeWork, pState, 72);

/// Size 0x10.
typedef struct itfMesSignalValueState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[11]; ///< 0x1
    s16 value; ///< 0xC
    u8 unke[2]; ///< 0xE
} itfMesSignalValueState;
SIZE_ASSERT(itfMesSignalValueState, 16);
OFFSET_ASSERT(itfMesSignalValueState, flags, 0);
OFFSET_ASSERT(itfMesSignalValueState, unk1, 1);
OFFSET_ASSERT(itfMesSignalValueState, value, 12);
OFFSET_ASSERT(itfMesSignalValueState, unke, 14);

/// Size 0x50.
typedef struct itfMesSignalValueWork_tag
{
    u8 unk0[72]; ///< 0x0
    itfMesSignalValueState *pState; ///< 0x48
} itfMesSignalValueWork;
SIZE_ASSERT(itfMesSignalValueWork, 80);
OFFSET_ASSERT(itfMesSignalValueWork, unk0, 0);
OFFSET_ASSERT(itfMesSignalValueWork, pState, 72);

/// Size 0x50.
typedef struct itfMesSignalWork_tag
{
    u8 unk0[72]; ///< 0x0
    u16 *pFlags; ///< 0x48
} itfMesSignalWork;
SIZE_ASSERT(itfMesSignalWork, 80);
OFFSET_ASSERT(itfMesSignalWork, unk0, 0);
OFFSET_ASSERT(itfMesSignalWork, pFlags, 72);

/// Size 0x20.
typedef struct itfTimeLimitDraw_tag
{
    u8 unk0[4]; ///< 0x0
    f32 count; ///< 0x4
    f32 limit; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s64 pPolygon; ///< 0x18
} itfTimeLimitDraw_t;
SIZE_ASSERT(itfTimeLimitDraw_t, 32);
OFFSET_ASSERT(itfTimeLimitDraw_t, unk0, 0);
OFFSET_ASSERT(itfTimeLimitDraw_t, count, 4);
OFFSET_ASSERT(itfTimeLimitDraw_t, limit, 8);
OFFSET_ASSERT(itfTimeLimitDraw_t, unkc, 12);
OFFSET_ASSERT(itfTimeLimitDraw_t, pPolygon, 24);

#ifdef __cplusplus
extern "C" {
#endif
void itfMesManagerDrawPanel(s64 a0, itfMesManagerPanel *a1) HIDDEN;
void itfMesManagerDrawStrip(u32 a0, s32 a1, char a2, s64 a3, s32 a4, s64 a5, s32 a6, __n128 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void itfMesManagerDrawSpriteMode(s64 a0, char a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6);
void itfMesManagerDrawCursor(itfMesManagerCursor_t *a0, u32 a1);
void itfMesManagerDrawTutorial(s64 a0, itfMesManagerTutorial *a1) HIDDEN;
s64 itfMesManagerDrawSprite(s32 spriteId, u32 color, u32 prio, bool centered, f32 x, f32 y, f32 z, f32 rot, f32 scaleX, f32 scaleY);
void itfMesManagerDrawSelect(s64 a0, itfMesManagerSelectState *a1) HIDDEN;
void itfSetRenderState(void) HIDDEN;
void itfMesManagerDrawSelectItem(itfMesManagerSelectLayout *a0, s32 a1, s32 a2, u8 a3, f32 a4, f32 a5, f32 a6);
void itfGreetingSpriteRender(s64 a0, itfGreetingSpriteDrawParam *a1) HIDDEN;
s64 itfTimeLimitStart(s32 limit, s16 interval);
s64 itfTimeLimitUpdate(gfdTask *a0) HIDDEN;
void itfTimeLimitDestroy(gfdTask *pTask) HIDDEN;
void itfMesSignalSetPending(itfMesSignalWork *pWork);
bool itfMesSignalCheckFlag(itfMesSignalFlagWork *pWork);
s32 itfMesSignalGetValue(itfMesSignalValueWork *pWork, u16 *pValue);
void itfMesSignalSetType(itfMesSignalTypeWork *pWork, s16 type);
void itfMesSignalSetId(itfMesSignalIdWork *pWork);
bool itfMesSignalCheckPos(itfMesSignalPosWork *pWork);
void itfMesSignalSetCount(itfMesSignalCountWork *pWork);
void itfTimeLimitDraw(s64 a0, itfTimeLimitDraw_t *a1) HIDDEN;
extern itfLayoutEntry itfMesManagerTutorialLayout HIDDEN;
extern itfLayoutEntry itfMesManagerPanelLayout HIDDEN;
extern u32 ITF_MES_TUTORIAL_ICON[7] HIDDEN;
#ifdef __cplusplus
}
#endif
