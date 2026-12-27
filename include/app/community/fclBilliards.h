#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x150.
typedef struct cmmButtonDraw_tag
{
    s32 unk0; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pSpr; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s32 unk30; ///< 0x30
    s32 unk34; ///< 0x34
    u8 unk38[24]; ///< 0x38
    s32 unk50; ///< 0x50
    s32 unk54; ///< 0x54
    u8 unk58[24]; ///< 0x58
    s32 unk70; ///< 0x70
    s32 unk74; ///< 0x74
    u8 unk78[24]; ///< 0x78
    s32 unk90; ///< 0x90
    s32 unk94; ///< 0x94
    u8 unk98[52]; ///< 0x98
    f32 unkcc; ///< 0xCC
    u8 unkd0; ///< 0xD0
    u8 unkd1; ///< 0xD1
    u8 unkd2[2]; ///< 0xD2
    f32 unkd4; ///< 0xD4
    f32 unkd8; ///< 0xD8
    u8 unkdc[8]; ///< 0xDC
    f32 unke4; ///< 0xE4
    u8 unke8[4]; ///< 0xE8
    f32 unkec; ///< 0xEC
    f32 unkf0; ///< 0xF0
    f32 rate; ///< 0xF4
    u8 unkf8[4]; ///< 0xF8
    f32 rateTarget; ///< 0xFC
    f32 fade; ///< 0x100
    u8 unk104[4]; ///< 0x104
    f32 fadeTarget; ///< 0x108
    f32 slide; ///< 0x10C
    u8 unk110[4]; ///< 0x110
    f32 slideTarget; ///< 0x114
    f32 lift; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    f32 liftTarget; ///< 0x120
    f32 unk124; ///< 0x124
    f32 unk128; ///< 0x128
    f32 unk12c; ///< 0x12C
    u8 unk130[4]; ///< 0x130
    f32 unk134; ///< 0x134
    f32 unk138; ///< 0x138
    u8 enabled; ///< 0x13C
    u8 unk13d[3]; ///< 0x13D
    f32 timer; ///< 0x140
    u8 active; ///< 0x144
    u8 unk145[3]; ///< 0x145
    s32 ofs; ///< 0x148
    u8 visible; ///< 0x14C
    u8 pad_14d[3]; ///< 0x14D
} cmmButtonDraw;
SIZE_ASSERT(cmmButtonDraw, 336);
OFFSET_ASSERT(cmmButtonDraw, unk0, 0);
OFFSET_ASSERT(cmmButtonDraw, unk4, 4);
OFFSET_ASSERT(cmmButtonDraw, pSpr, 8);
OFFSET_ASSERT(cmmButtonDraw, unk10, 16);
OFFSET_ASSERT(cmmButtonDraw, unk18, 24);
OFFSET_ASSERT(cmmButtonDraw, unk30, 48);
OFFSET_ASSERT(cmmButtonDraw, unk34, 52);
OFFSET_ASSERT(cmmButtonDraw, unk38, 56);
OFFSET_ASSERT(cmmButtonDraw, unk50, 80);
OFFSET_ASSERT(cmmButtonDraw, unk54, 84);
OFFSET_ASSERT(cmmButtonDraw, unk58, 88);
OFFSET_ASSERT(cmmButtonDraw, unk70, 112);
OFFSET_ASSERT(cmmButtonDraw, unk74, 116);
OFFSET_ASSERT(cmmButtonDraw, unk78, 120);
OFFSET_ASSERT(cmmButtonDraw, unk90, 144);
OFFSET_ASSERT(cmmButtonDraw, unk94, 148);
OFFSET_ASSERT(cmmButtonDraw, unk98, 152);
OFFSET_ASSERT(cmmButtonDraw, unkcc, 204);
OFFSET_ASSERT(cmmButtonDraw, unkd0, 208);
OFFSET_ASSERT(cmmButtonDraw, unkd1, 209);
OFFSET_ASSERT(cmmButtonDraw, unkd2, 210);
OFFSET_ASSERT(cmmButtonDraw, unkd4, 212);
OFFSET_ASSERT(cmmButtonDraw, unkd8, 216);
OFFSET_ASSERT(cmmButtonDraw, unkdc, 220);
OFFSET_ASSERT(cmmButtonDraw, unke4, 228);
OFFSET_ASSERT(cmmButtonDraw, unke8, 232);
OFFSET_ASSERT(cmmButtonDraw, unkec, 236);
OFFSET_ASSERT(cmmButtonDraw, unkf0, 240);
OFFSET_ASSERT(cmmButtonDraw, rate, 244);
OFFSET_ASSERT(cmmButtonDraw, unkf8, 248);
OFFSET_ASSERT(cmmButtonDraw, rateTarget, 252);
OFFSET_ASSERT(cmmButtonDraw, fade, 256);
OFFSET_ASSERT(cmmButtonDraw, unk104, 260);
OFFSET_ASSERT(cmmButtonDraw, fadeTarget, 264);
OFFSET_ASSERT(cmmButtonDraw, slide, 268);
OFFSET_ASSERT(cmmButtonDraw, unk110, 272);
OFFSET_ASSERT(cmmButtonDraw, slideTarget, 276);
OFFSET_ASSERT(cmmButtonDraw, lift, 280);
OFFSET_ASSERT(cmmButtonDraw, unk11c, 284);
OFFSET_ASSERT(cmmButtonDraw, liftTarget, 288);
OFFSET_ASSERT(cmmButtonDraw, unk124, 292);
OFFSET_ASSERT(cmmButtonDraw, unk128, 296);
OFFSET_ASSERT(cmmButtonDraw, unk12c, 300);
OFFSET_ASSERT(cmmButtonDraw, unk130, 304);
OFFSET_ASSERT(cmmButtonDraw, unk134, 308);
OFFSET_ASSERT(cmmButtonDraw, unk138, 312);
OFFSET_ASSERT(cmmButtonDraw, enabled, 316);
OFFSET_ASSERT(cmmButtonDraw, unk13d, 317);
OFFSET_ASSERT(cmmButtonDraw, timer, 320);
OFFSET_ASSERT(cmmButtonDraw, active, 324);
OFFSET_ASSERT(cmmButtonDraw, unk145, 325);
OFFSET_ASSERT(cmmButtonDraw, ofs, 328);
OFFSET_ASSERT(cmmButtonDraw, visible, 332);

/// Size 0x60.
typedef struct cmmMinigameHud_tag
{
    s32 mode; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 displayValue; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 count; ///< 0x20
    s32 limit; ///< 0x24
    u8 unk28[4]; ///< 0x28
    s32 valueList[8]; ///< 0x2C
    s32 blinkTimer; ///< 0x4C
    s64 pSprWork; ///< 0x50
    u8 unk58[4]; ///< 0x58
    s32 state; ///< 0x5C
} cmmMinigameHud;
SIZE_ASSERT(cmmMinigameHud, 96);
OFFSET_ASSERT(cmmMinigameHud, mode, 0);
OFFSET_ASSERT(cmmMinigameHud, unk4, 4);
OFFSET_ASSERT(cmmMinigameHud, displayValue, 16);
OFFSET_ASSERT(cmmMinigameHud, unk14, 20);
OFFSET_ASSERT(cmmMinigameHud, count, 32);
OFFSET_ASSERT(cmmMinigameHud, limit, 36);
OFFSET_ASSERT(cmmMinigameHud, unk28, 40);
OFFSET_ASSERT(cmmMinigameHud, valueList, 44);
OFFSET_ASSERT(cmmMinigameHud, blinkTimer, 76);
OFFSET_ASSERT(cmmMinigameHud, pSprWork, 80);
OFFSET_ASSERT(cmmMinigameHud, unk58, 88);
OFFSET_ASSERT(cmmMinigameHud, state, 92);

/// Size 0x150.
typedef struct fclBilliardsTechRankWork_tag
{
    u8 unk0[4]; ///< 0x0
    f32 unk4; ///< 0x4
    u8 unk8[48]; ///< 0x8
    u8 rateTable[136]; ///< 0x38
    f32 scale; ///< 0xC0
    f32 prevPos; ///< 0xC4
    f32 curPos; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    u8 enabled; ///< 0xD0
    u8 unkd1[1]; ///< 0xD1
    u8 done; ///< 0xD2
    u8 unkd3[1]; ///< 0xD3
    f32 timer; ///< 0xD4
    f32 phase; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    f32 period; ///< 0xE0
    f32 step; ///< 0xE4
    u8 unke8[8]; ///< 0xE8
    f32 waitTimer; ///< 0xF0
    f32 slidePos; ///< 0xF4
    u8 unkf8[4]; ///< 0xF8
    f32 lastX; ///< 0xFC
    f32 posA; ///< 0x100
    u8 unk104[4]; ///< 0x104
    f32 targetA; ///< 0x108
    f32 posB; ///< 0x10C
    u8 unk110[4]; ///< 0x110
    f32 targetB; ///< 0x114
    f32 posC; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    f32 targetC; ///< 0x120
    f32 posD; ///< 0x124
    f32 targetD; ///< 0x128
    f32 limitD; ///< 0x12C
    u8 ready; ///< 0x130
    u8 unk131[3]; ///< 0x131
    f32 holdTimer; ///< 0x134
    f32 endTimer; ///< 0x138
    u8 active; ///< 0x13C
    u8 unk13d[3]; ///< 0x13D
    f32 delay; ///< 0x140
    u8 started; ///< 0x144
    u8 unk145[3]; ///< 0x145
    s32 state; ///< 0x148
    u8 mode; ///< 0x14C
    u8 pad_14d[3]; ///< 0x14D
} fclBilliardsTechRankWork;
SIZE_ASSERT(fclBilliardsTechRankWork, 336);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk0, 0);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk4, 4);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk8, 8);
OFFSET_ASSERT(fclBilliardsTechRankWork, rateTable, 56);
OFFSET_ASSERT(fclBilliardsTechRankWork, scale, 192);
OFFSET_ASSERT(fclBilliardsTechRankWork, prevPos, 196);
OFFSET_ASSERT(fclBilliardsTechRankWork, curPos, 200);
OFFSET_ASSERT(fclBilliardsTechRankWork, unkcc, 204);
OFFSET_ASSERT(fclBilliardsTechRankWork, enabled, 208);
OFFSET_ASSERT(fclBilliardsTechRankWork, unkd1, 209);
OFFSET_ASSERT(fclBilliardsTechRankWork, done, 210);
OFFSET_ASSERT(fclBilliardsTechRankWork, unkd3, 211);
OFFSET_ASSERT(fclBilliardsTechRankWork, timer, 212);
OFFSET_ASSERT(fclBilliardsTechRankWork, phase, 216);
OFFSET_ASSERT(fclBilliardsTechRankWork, unkdc, 220);
OFFSET_ASSERT(fclBilliardsTechRankWork, period, 224);
OFFSET_ASSERT(fclBilliardsTechRankWork, step, 228);
OFFSET_ASSERT(fclBilliardsTechRankWork, unke8, 232);
OFFSET_ASSERT(fclBilliardsTechRankWork, waitTimer, 240);
OFFSET_ASSERT(fclBilliardsTechRankWork, slidePos, 244);
OFFSET_ASSERT(fclBilliardsTechRankWork, unkf8, 248);
OFFSET_ASSERT(fclBilliardsTechRankWork, lastX, 252);
OFFSET_ASSERT(fclBilliardsTechRankWork, posA, 256);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk104, 260);
OFFSET_ASSERT(fclBilliardsTechRankWork, targetA, 264);
OFFSET_ASSERT(fclBilliardsTechRankWork, posB, 268);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk110, 272);
OFFSET_ASSERT(fclBilliardsTechRankWork, targetB, 276);
OFFSET_ASSERT(fclBilliardsTechRankWork, posC, 280);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk11c, 284);
OFFSET_ASSERT(fclBilliardsTechRankWork, targetC, 288);
OFFSET_ASSERT(fclBilliardsTechRankWork, posD, 292);
OFFSET_ASSERT(fclBilliardsTechRankWork, targetD, 296);
OFFSET_ASSERT(fclBilliardsTechRankWork, limitD, 300);
OFFSET_ASSERT(fclBilliardsTechRankWork, ready, 304);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk131, 305);
OFFSET_ASSERT(fclBilliardsTechRankWork, holdTimer, 308);
OFFSET_ASSERT(fclBilliardsTechRankWork, endTimer, 312);
OFFSET_ASSERT(fclBilliardsTechRankWork, active, 316);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk13d, 317);
OFFSET_ASSERT(fclBilliardsTechRankWork, delay, 320);
OFFSET_ASSERT(fclBilliardsTechRankWork, started, 324);
OFFSET_ASSERT(fclBilliardsTechRankWork, unk145, 325);
OFFSET_ASSERT(fclBilliardsTechRankWork, state, 328);
OFFSET_ASSERT(fclBilliardsTechRankWork, mode, 332);

/// Size 0x20.
typedef struct fldCrossWordSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pOwner; ///< 0x18
} fldCrossWordSlot;
SIZE_ASSERT(fldCrossWordSlot, 32);
OFFSET_ASSERT(fldCrossWordSlot, unk0, 0);
OFFSET_ASSERT(fldCrossWordSlot, pOwner, 24);

/// Size 0x150.
typedef struct fldMenuButton_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSprite; ///< 0x8
    s64 pRect; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s32 posX; ///< 0x30
    s32 posY; ///< 0x34
    u8 unk38[24]; ///< 0x38
    s32 altX; ///< 0x50
    s32 altY; ///< 0x54
    u8 unk58[24]; ///< 0x58
    s32 selX; ///< 0x70
    s32 selY; ///< 0x74
    u8 unk78[24]; ///< 0x78
    s32 focusX; ///< 0x90
    s32 focusY; ///< 0x94
    u8 unk98[140]; ///< 0x98
    f32 timer; ///< 0x124
    f32 timerEnd; ///< 0x128
    f32 timerDuration; ///< 0x12C
    u8 unk130[12]; ///< 0x130
    u8 enabled; ///< 0x13C
    u8 unk13d[7]; ///< 0x13D
    u8 focused; ///< 0x144
    u8 unk145[3]; ///< 0x145
    s32 indent; ///< 0x148
    u8 selected; ///< 0x14C
    u8 unk14d[3]; ///< 0x14D
} fldMenuButton;
SIZE_ASSERT(fldMenuButton, 336);
OFFSET_ASSERT(fldMenuButton, unk0, 0);
OFFSET_ASSERT(fldMenuButton, pSprite, 8);
OFFSET_ASSERT(fldMenuButton, pRect, 16);
OFFSET_ASSERT(fldMenuButton, unk18, 24);
OFFSET_ASSERT(fldMenuButton, posX, 48);
OFFSET_ASSERT(fldMenuButton, posY, 52);
OFFSET_ASSERT(fldMenuButton, unk38, 56);
OFFSET_ASSERT(fldMenuButton, altX, 80);
OFFSET_ASSERT(fldMenuButton, altY, 84);
OFFSET_ASSERT(fldMenuButton, unk58, 88);
OFFSET_ASSERT(fldMenuButton, selX, 112);
OFFSET_ASSERT(fldMenuButton, selY, 116);
OFFSET_ASSERT(fldMenuButton, unk78, 120);
OFFSET_ASSERT(fldMenuButton, focusX, 144);
OFFSET_ASSERT(fldMenuButton, focusY, 148);
OFFSET_ASSERT(fldMenuButton, unk98, 152);
OFFSET_ASSERT(fldMenuButton, timer, 292);
OFFSET_ASSERT(fldMenuButton, timerEnd, 296);
OFFSET_ASSERT(fldMenuButton, timerDuration, 300);
OFFSET_ASSERT(fldMenuButton, unk130, 304);
OFFSET_ASSERT(fldMenuButton, enabled, 316);
OFFSET_ASSERT(fldMenuButton, unk13d, 317);
OFFSET_ASSERT(fldMenuButton, focused, 324);
OFFSET_ASSERT(fldMenuButton, unk145, 325);
OFFSET_ASSERT(fldMenuButton, indent, 328);
OFFSET_ASSERT(fldMenuButton, selected, 332);
OFFSET_ASSERT(fldMenuButton, unk14d, 333);

/// Size 0x150.
typedef struct fldMenuHeader_tag
{
    s32 type; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pSpr; ///< 0x8
    u8 unk10[188]; ///< 0x10
    f32 animTimer; ///< 0xCC
    u8 isShown; ///< 0xD0
    u8 isLocked; ///< 0xD1
    u8 unkd2[2]; ///< 0xD2
    f32 fadeAmt; ///< 0xD4
    f32 posY; ///< 0xD8
    u8 unkdc[8]; ///< 0xDC
    f32 posX; ///< 0xE4
    u8 unke8[4]; ///< 0xE8
    f32 stepX; ///< 0xEC
    f32 scrollLen; ///< 0xF0
    u8 unkf4[64]; ///< 0xF4
    f32 scrollX; ///< 0x134
    f32 scrollY; ///< 0x138
    u8 isScroll; ///< 0x13C
    u8 unk13d[7]; ///< 0x13D
    u8 isEnabled; ///< 0x144
    u8 unk145[3]; ///< 0x145
    s32 rowOffset; ///< 0x148
    u8 isWait; ///< 0x14C
    u8 unk14d[3]; ///< 0x14D
} fldMenuHeader;
SIZE_ASSERT(fldMenuHeader, 336);
OFFSET_ASSERT(fldMenuHeader, type, 0);
OFFSET_ASSERT(fldMenuHeader, unk4, 4);
OFFSET_ASSERT(fldMenuHeader, pSpr, 8);
OFFSET_ASSERT(fldMenuHeader, unk10, 16);
OFFSET_ASSERT(fldMenuHeader, animTimer, 204);
OFFSET_ASSERT(fldMenuHeader, isShown, 208);
OFFSET_ASSERT(fldMenuHeader, isLocked, 209);
OFFSET_ASSERT(fldMenuHeader, unkd2, 210);
OFFSET_ASSERT(fldMenuHeader, fadeAmt, 212);
OFFSET_ASSERT(fldMenuHeader, posY, 216);
OFFSET_ASSERT(fldMenuHeader, unkdc, 220);
OFFSET_ASSERT(fldMenuHeader, posX, 228);
OFFSET_ASSERT(fldMenuHeader, unke8, 232);
OFFSET_ASSERT(fldMenuHeader, stepX, 236);
OFFSET_ASSERT(fldMenuHeader, scrollLen, 240);
OFFSET_ASSERT(fldMenuHeader, unkf4, 244);
OFFSET_ASSERT(fldMenuHeader, scrollX, 308);
OFFSET_ASSERT(fldMenuHeader, scrollY, 312);
OFFSET_ASSERT(fldMenuHeader, isScroll, 316);
OFFSET_ASSERT(fldMenuHeader, unk13d, 317);
OFFSET_ASSERT(fldMenuHeader, isEnabled, 324);
OFFSET_ASSERT(fldMenuHeader, unk145, 325);
OFFSET_ASSERT(fldMenuHeader, rowOffset, 328);
OFFSET_ASSERT(fldMenuHeader, isWait, 332);
OFFSET_ASSERT(fldMenuHeader, unk14d, 333);

#ifdef __cplusplus
/// Size 0x3F8.
class gameCrossWord
{
public:
    gameCrossWordOwner *m_pOwner; ///< 0x8
    utlRefCounted2 *m_pBuffer; ///< 0x10
    u8 m_unk18[960]; ///< 0x18
    utlRefCounted2 *m_pRefFirst; ///< 0x3D8
    utlRefCounted2 *m_pRefSecond; ///< 0x3E0
    utlRefCounted2 *m_pRefThird; ///< 0x3E8
    utlRefCounted2 *m_pRefLast; ///< 0x3F0

    virtual u32 *dtor();
    virtual void Destroy();
    virtual s64 GetData();
    ~gameCrossWord();
};
SIZE_ASSERT(gameCrossWord, 1016);
OFFSET_ASSERT(gameCrossWord, m_pOwner, 8);
OFFSET_ASSERT(gameCrossWord, m_pBuffer, 16);
OFFSET_ASSERT(gameCrossWord, m_unk18, 24);
OFFSET_ASSERT(gameCrossWord, m_pRefFirst, 984);
OFFSET_ASSERT(gameCrossWord, m_pRefSecond, 992);
OFFSET_ASSERT(gameCrossWord, m_pRefThird, 1000);
OFFSET_ASSERT(gameCrossWord, m_pRefLast, 1008);
#endif

/// Size 0x8.
typedef struct gameCrossWordOwner_tag
{
    fldCrossWordSlot *pSlot; ///< 0x0
} gameCrossWordOwner;
SIZE_ASSERT(gameCrossWordOwner, 8);
OFFSET_ASSERT(gameCrossWordOwner, pSlot, 0);

#ifdef __cplusplus
/// Size 0x20.
class gameTecRankRef
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRefA; ///< 0x10
    utlRefCounted2 *m_pRefB; ///< 0x18

    virtual ~gameTecRankRef();
    virtual s64 GetData();

    static void operator delete(void *p);
};
SIZE_ASSERT(gameTecRankRef, 32);
OFFSET_ASSERT(gameTecRankRef, m_pAllocator, 8);
OFFSET_ASSERT(gameTecRankRef, m_pRefA, 16);
OFFSET_ASSERT(gameTecRankRef, m_pRefB, 24);
#endif

/// Size 0x18.
typedef struct sprAllocSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
} sprAllocSlot;
SIZE_ASSERT(sprAllocSlot, 24);
OFFSET_ASSERT(sprAllocSlot, unk0, 0);
OFFSET_ASSERT(sprAllocSlot, allocFn, 16);

/// Size 0x8.
typedef struct sprAllocator_tag
{
    sprAllocSlot *pSlot; ///< 0x0
} sprAllocator;
SIZE_ASSERT(sprAllocator, 8);
OFFSET_ASSERT(sprAllocator, pSlot, 0);

/// Size 0x8.
typedef struct sprCrossWordHandlePtr_tag
{
    s64 pCell; ///< 0x0
} sprCrossWordHandlePtr;
SIZE_ASSERT(sprCrossWordHandlePtr, 8);
OFFSET_ASSERT(sprCrossWordHandlePtr, pCell, 0);

/// Size 0x10.
typedef struct sprCrossWordSave_tag
{
    s32 decideMask; ///< 0x0
    s32 resetMask; ///< 0x4
    s32 cancelMask; ///< 0x8
    s32 holdMask; ///< 0xC
} sprCrossWordSave;
SIZE_ASSERT(sprCrossWordSave, 16);
OFFSET_ASSERT(sprCrossWordSave, decideMask, 0);
OFFSET_ASSERT(sprCrossWordSave, resetMask, 4);
OFFSET_ASSERT(sprCrossWordSave, cancelMask, 8);
OFFSET_ASSERT(sprCrossWordSave, holdMask, 12);

/// Size 0x3F8.
typedef struct sprCrossWordSetup_tag
{
    s64 pVtbl; ///< 0x0
    sprAllocator *pAllocator; ///< 0x8
    s64 pRefObj; ///< 0x10
    fldInputHandle *inputHandles[120]; ///< 0x18
    sprKeyHelpDelete *pHelpDelete; ///< 0x3D8
    sprKeyHelpReset *pHelpReset; ///< 0x3E0
    sprKeyHelpCancel *pHelpCancel; ///< 0x3E8
    sprKeyHelpDecide *pHelpDecide; ///< 0x3F0
} sprCrossWordSetup;
SIZE_ASSERT(sprCrossWordSetup, 1016);
OFFSET_ASSERT(sprCrossWordSetup, pVtbl, 0);
OFFSET_ASSERT(sprCrossWordSetup, pAllocator, 8);
OFFSET_ASSERT(sprCrossWordSetup, pRefObj, 16);
OFFSET_ASSERT(sprCrossWordSetup, inputHandles, 24);
OFFSET_ASSERT(sprCrossWordSetup, pHelpDelete, 984);
OFFSET_ASSERT(sprCrossWordSetup, pHelpReset, 992);
OFFSET_ASSERT(sprCrossWordSetup, pHelpCancel, 1000);
OFFSET_ASSERT(sprCrossWordSetup, pHelpDecide, 1008);

/// Size 0x11.
typedef struct sprKeyHelpCancel_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} sprKeyHelpCancel;
SIZE_ASSERT(sprKeyHelpCancel, 17);
OFFSET_ASSERT(sprKeyHelpCancel, unk0, 0);
OFFSET_ASSERT(sprKeyHelpCancel, enabled, 16);

/// Size 0x11.
typedef struct sprKeyHelpDecide_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} sprKeyHelpDecide;
SIZE_ASSERT(sprKeyHelpDecide, 17);
OFFSET_ASSERT(sprKeyHelpDecide, unk0, 0);
OFFSET_ASSERT(sprKeyHelpDecide, enabled, 16);

/// Size 0x11.
typedef struct sprKeyHelpDelete_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} sprKeyHelpDelete;
SIZE_ASSERT(sprKeyHelpDelete, 17);
OFFSET_ASSERT(sprKeyHelpDelete, unk0, 0);
OFFSET_ASSERT(sprKeyHelpDelete, enabled, 16);

/// Size 0x11.
typedef struct sprKeyHelpReset_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} sprKeyHelpReset;
SIZE_ASSERT(sprKeyHelpReset, 17);
OFFSET_ASSERT(sprKeyHelpReset, unk0, 0);
OFFSET_ASSERT(sprKeyHelpReset, enabled, 16);

/// Size 0x11.
typedef struct sprObjectBlock_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectBlock;
SIZE_ASSERT(sprObjectBlock, 17);
OFFSET_ASSERT(sprObjectBlock, unk0, 0);
OFFSET_ASSERT(sprObjectBlock, unk10, 16);

/// Size 0x11.
typedef struct sprObjectCell_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectCell;
SIZE_ASSERT(sprObjectCell, 17);
OFFSET_ASSERT(sprObjectCell, unk0, 0);
OFFSET_ASSERT(sprObjectCell, unk10, 16);

/// Size 0x11.
typedef struct sprObjectChunk_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectChunk;
SIZE_ASSERT(sprObjectChunk, 17);
OFFSET_ASSERT(sprObjectChunk, unk0, 0);
OFFSET_ASSERT(sprObjectChunk, unk10, 16);

/// Size 0x11.
typedef struct sprObjectCue_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectCue;
SIZE_ASSERT(sprObjectCue, 17);
OFFSET_ASSERT(sprObjectCue, unk0, 0);
OFFSET_ASSERT(sprObjectCue, unk10, 16);

/// Size 0x11.
typedef struct sprObjectEntry_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectEntry;
SIZE_ASSERT(sprObjectEntry, 17);
OFFSET_ASSERT(sprObjectEntry, unk0, 0);
OFFSET_ASSERT(sprObjectEntry, unk10, 16);

/// Size 0x11.
typedef struct sprObjectFlagSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectFlagSlot;
SIZE_ASSERT(sprObjectFlagSlot, 17);
OFFSET_ASSERT(sprObjectFlagSlot, unk0, 0);
OFFSET_ASSERT(sprObjectFlagSlot, unk10, 16);

/// Size 0x11.
typedef struct sprObjectFrame_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectFrame;
SIZE_ASSERT(sprObjectFrame, 17);
OFFSET_ASSERT(sprObjectFrame, unk0, 0);
OFFSET_ASSERT(sprObjectFrame, unk10, 16);

/// Size 0x11.
typedef struct sprObjectHook_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectHook;
SIZE_ASSERT(sprObjectHook, 17);
OFFSET_ASSERT(sprObjectHook, unk0, 0);
OFFSET_ASSERT(sprObjectHook, unk10, 16);

/// Size 0x11.
typedef struct sprObjectItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectItem;
SIZE_ASSERT(sprObjectItem, 17);
OFFSET_ASSERT(sprObjectItem, unk0, 0);
OFFSET_ASSERT(sprObjectItem, unk10, 16);

/// Size 0x11.
typedef struct sprObjectKey_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectKey;
SIZE_ASSERT(sprObjectKey, 17);
OFFSET_ASSERT(sprObjectKey, unk0, 0);
OFFSET_ASSERT(sprObjectKey, unk10, 16);

/// Size 0x11.
typedef struct sprObjectMark_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectMark;
SIZE_ASSERT(sprObjectMark, 17);
OFFSET_ASSERT(sprObjectMark, unk0, 0);
OFFSET_ASSERT(sprObjectMark, unk10, 16);

/// Size 0x11.
typedef struct sprObjectNode_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectNode;
SIZE_ASSERT(sprObjectNode, 17);
OFFSET_ASSERT(sprObjectNode, unk0, 0);
OFFSET_ASSERT(sprObjectNode, unk10, 16);

/// Size 0x11.
typedef struct sprObjectPart_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectPart;
SIZE_ASSERT(sprObjectPart, 17);
OFFSET_ASSERT(sprObjectPart, unk0, 0);
OFFSET_ASSERT(sprObjectPart, unk10, 16);

/// Size 0x11.
typedef struct sprObjectPeg_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectPeg;
SIZE_ASSERT(sprObjectPeg, 17);
OFFSET_ASSERT(sprObjectPeg, unk0, 0);
OFFSET_ASSERT(sprObjectPeg, unk10, 16);

/// Size 0x11.
typedef struct sprObjectPin_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectPin;
SIZE_ASSERT(sprObjectPin, 17);
OFFSET_ASSERT(sprObjectPin, unk0, 0);
OFFSET_ASSERT(sprObjectPin, unk10, 16);

/// Size 0x11.
typedef struct sprObjectRecord_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectRecord;
SIZE_ASSERT(sprObjectRecord, 17);
OFFSET_ASSERT(sprObjectRecord, unk0, 0);
OFFSET_ASSERT(sprObjectRecord, unk10, 16);

/// Size 0x11.
typedef struct sprObjectRune_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectRune;
SIZE_ASSERT(sprObjectRune, 17);
OFFSET_ASSERT(sprObjectRune, unk0, 0);
OFFSET_ASSERT(sprObjectRune, unk10, 16);

/// Size 0x11.
typedef struct sprObjectSeal_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectSeal;
SIZE_ASSERT(sprObjectSeal, 17);
OFFSET_ASSERT(sprObjectSeal, unk0, 0);
OFFSET_ASSERT(sprObjectSeal, unk10, 16);

/// Size 0x11.
typedef struct sprObjectSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectSlot;
SIZE_ASSERT(sprObjectSlot, 17);
OFFSET_ASSERT(sprObjectSlot, unk0, 0);
OFFSET_ASSERT(sprObjectSlot, unk10, 16);

/// Size 0x11.
typedef struct sprObjectStateSlot_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectStateSlot;
SIZE_ASSERT(sprObjectStateSlot, 17);
OFFSET_ASSERT(sprObjectStateSlot, unk0, 0);
OFFSET_ASSERT(sprObjectStateSlot, unk10, 16);

/// Size 0x11.
typedef struct sprObjectStub_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectStub;
SIZE_ASSERT(sprObjectStub, 17);
OFFSET_ASSERT(sprObjectStub, unk0, 0);
OFFSET_ASSERT(sprObjectStub, unk10, 16);

/// Size 0x11.
typedef struct sprObjectTile_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectTile;
SIZE_ASSERT(sprObjectTile, 17);
OFFSET_ASSERT(sprObjectTile, unk0, 0);
OFFSET_ASSERT(sprObjectTile, unk10, 16);

/// Size 0x11.
typedef struct sprObjectTrail_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} sprObjectTrail;
SIZE_ASSERT(sprObjectTrail, 17);
OFFSET_ASSERT(sprObjectTrail, unk0, 0);
OFFSET_ASSERT(sprObjectTrail, unk10, 16);

/// Size 0x3F8.
typedef struct sprObject_tag
{
    s64 pOps; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pRefCount; ///< 0x10
    sprCrossWordHandlePtr pHandle; ///< 0x18
    u8 unk20[792]; ///< 0x20
    sprRefObject *pRef; ///< 0x338
    sprObjectStateSlot *pStateSlot; ///< 0x340
    sprObjectFlagSlot *pFlagSlot; ///< 0x348
    sprObjectEntry *pEntry; ///< 0x350
    sprObjectSlot *pSlot; ///< 0x358
    sprObjectRecord *pRecord; ///< 0x360
    sprObjectNode *pNode; ///< 0x368
    sprObjectItem *pItem; ///< 0x370
    sprObjectCell *pCell; ///< 0x378
    sprObjectPart *pPart; ///< 0x380
    sprObjectChunk *pRefCounted; ///< 0x388
    sprObjectBlock *pBlock; ///< 0x390
    sprObjectFrame *pFrame; ///< 0x398
    sprObjectCue *pCue; ///< 0x3A0
    sprObjectTile *pTile; ///< 0x3A8
    sprObjectMark *pMark; ///< 0x3B0
    sprObjectHook *pHook; ///< 0x3B8
    sprObjectPin *pPin; ///< 0x3C0
    sprObjectPeg *pPeg; ///< 0x3C8
    sprObjectKey *pKey; ///< 0x3D0
    sprObjectRune *pRune; ///< 0x3D8
    sprObjectSeal *pSeal; ///< 0x3E0
    sprObjectStub *pStub; ///< 0x3E8
    sprObjectTrail *pTrail; ///< 0x3F0
} sprObject;
SIZE_ASSERT(sprObject, 1016);
OFFSET_ASSERT(sprObject, pOps, 0);
OFFSET_ASSERT(sprObject, unk8, 8);
OFFSET_ASSERT(sprObject, pRefCount, 16);
OFFSET_ASSERT(sprObject, pHandle, 24);
OFFSET_ASSERT(sprObject, unk20, 32);
OFFSET_ASSERT(sprObject, pRef, 824);
OFFSET_ASSERT(sprObject, pStateSlot, 832);
OFFSET_ASSERT(sprObject, pFlagSlot, 840);
OFFSET_ASSERT(sprObject, pEntry, 848);
OFFSET_ASSERT(sprObject, pSlot, 856);
OFFSET_ASSERT(sprObject, pRecord, 864);
OFFSET_ASSERT(sprObject, pNode, 872);
OFFSET_ASSERT(sprObject, pItem, 880);
OFFSET_ASSERT(sprObject, pCell, 888);
OFFSET_ASSERT(sprObject, pPart, 896);
OFFSET_ASSERT(sprObject, pRefCounted, 904);
OFFSET_ASSERT(sprObject, pBlock, 912);
OFFSET_ASSERT(sprObject, pFrame, 920);
OFFSET_ASSERT(sprObject, pCue, 928);
OFFSET_ASSERT(sprObject, pTile, 936);
OFFSET_ASSERT(sprObject, pMark, 944);
OFFSET_ASSERT(sprObject, pHook, 952);
OFFSET_ASSERT(sprObject, pPin, 960);
OFFSET_ASSERT(sprObject, pPeg, 968);
OFFSET_ASSERT(sprObject, pKey, 976);
OFFSET_ASSERT(sprObject, pRune, 984);
OFFSET_ASSERT(sprObject, pSeal, 992);
OFFSET_ASSERT(sprObject, pStub, 1000);
OFFSET_ASSERT(sprObject, pTrail, 1008);

/// Size 0x11.
typedef struct sprRefObject_tag
{
    u8 unk0[16]; ///< 0x0
    u8 refCount; ///< 0x10
} sprRefObject;
SIZE_ASSERT(sprRefObject, 17);
OFFSET_ASSERT(sprRefObject, unk0, 0);
OFFSET_ASSERT(sprRefObject, refCount, 16);

#ifdef __cplusplus
extern "C" {
#endif
void royalBilliardsInit(s32 a, s32 b);
s32 fclBilliardsResultIsEnded(void);
void royalBilliardsUpdate(s32 a0);
s32 fclBilliardsMainIsEnded(void);
s64 royalBilliardsEnd(void);
u32 *fclTecRankInitInput(fclListPanel *a0);
s64 fclBilliardsTechRankUpdate(gfdTask *a0) HIDDEN;
void fldPackageTaskDestroy(gfdTask *pTask) HIDDEN;
void fclTecRankStart(char a0);
s32 fclTecRankCheckEnd(void);
void fclBilliardsTechRankAnimUpdate(fclBilliardsTechRankWork *a0);
s64 fldMenuHeaderDraw(s64 a0, fldMenuHeader *a1) HIDDEN;
void fldMenuButtonDraw(fldMenuButton *a0);
f32 fldMenuButtonSlotDraw(cmmButtonDraw *a0);
f32 cmmDrawButtonSprite(cmmButtonDraw *a0);
s64 cmmCommandButtonStart(s64 a1, s64 a2, s64 a3, s64 a4);
s64 cmmMinigameUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 cmmMinigameTaskFree(gfdTask *a0) HIDDEN;
s32 cmmCommandButtonGetResult(void);
void cmmMinigameHudDraw(s64 a0, cmmMinigameHud *a1) HIDDEN;
u32 *fldRefCountedArrayRelease(utlRefCounted2 **ppRefs);
u32 *subCrossWordArgSetup(sprCrossWordSetup *a0);
u32 *sprObjectReleaseRefs(sprObject *a0);
extern const char *gameTecRankTextName;
extern void *gameTecRankData HIDDEN;
extern void *fclTecRankInputName HIDDEN;
extern u8 cmmMinigameDone HIDDEN;
extern s32 cmmMinigameResult HIDDEN;
extern gfdTask *cmmCommandButtonTask HIDDEN;
extern sprCrossWordSave sprCrossWordSaveData HIDDEN;
#ifdef __cplusplus
}
#endif
