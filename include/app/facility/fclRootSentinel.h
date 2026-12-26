#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x80.
typedef struct fclDrawMatrixPair_tag
{
    f32 mAAx; ///< 0x0
    f32 mAAy; ///< 0x4
    f32 mAAz; ///< 0x8
    f32 mAAw; ///< 0xC
    f32 mABx; ///< 0x10
    f32 mABy; ///< 0x14
    f32 mABz; ///< 0x18
    f32 mABw; ///< 0x1C
    f32 mACx; ///< 0x20
    f32 mACy; ///< 0x24
    f32 mACz; ///< 0x28
    f32 mACw; ///< 0x2C
    f32 mADx; ///< 0x30
    f32 mADy; ///< 0x34
    f32 mADz; ///< 0x38
    f32 mADw; ///< 0x3C
    f32 mBAx; ///< 0x40
    f32 mBAy; ///< 0x44
    f32 mBAz; ///< 0x48
    f32 mBAw; ///< 0x4C
    f32 mBBx; ///< 0x50
    f32 mBBy; ///< 0x54
    f32 mBBz; ///< 0x58
    f32 mBBw; ///< 0x5C
    f32 mBCx; ///< 0x60
    f32 mBCy; ///< 0x64
    f32 mBCz; ///< 0x68
    f32 mBCw; ///< 0x6C
    f32 mBDx; ///< 0x70
    f32 mBDy; ///< 0x74
    f32 mBDz; ///< 0x78
    f32 mBDw; ///< 0x7C
} fclDrawMatrixPair;
SIZE_ASSERT(fclDrawMatrixPair, 128);
OFFSET_ASSERT(fclDrawMatrixPair, mAAx, 0);
OFFSET_ASSERT(fclDrawMatrixPair, mAAy, 4);
OFFSET_ASSERT(fclDrawMatrixPair, mAAz, 8);
OFFSET_ASSERT(fclDrawMatrixPair, mAAw, 12);
OFFSET_ASSERT(fclDrawMatrixPair, mABx, 16);
OFFSET_ASSERT(fclDrawMatrixPair, mABy, 20);
OFFSET_ASSERT(fclDrawMatrixPair, mABz, 24);
OFFSET_ASSERT(fclDrawMatrixPair, mABw, 28);
OFFSET_ASSERT(fclDrawMatrixPair, mACx, 32);
OFFSET_ASSERT(fclDrawMatrixPair, mACy, 36);
OFFSET_ASSERT(fclDrawMatrixPair, mACz, 40);
OFFSET_ASSERT(fclDrawMatrixPair, mACw, 44);
OFFSET_ASSERT(fclDrawMatrixPair, mADx, 48);
OFFSET_ASSERT(fclDrawMatrixPair, mADy, 52);
OFFSET_ASSERT(fclDrawMatrixPair, mADz, 56);
OFFSET_ASSERT(fclDrawMatrixPair, mADw, 60);
OFFSET_ASSERT(fclDrawMatrixPair, mBAx, 64);
OFFSET_ASSERT(fclDrawMatrixPair, mBAy, 68);
OFFSET_ASSERT(fclDrawMatrixPair, mBAz, 72);
OFFSET_ASSERT(fclDrawMatrixPair, mBAw, 76);
OFFSET_ASSERT(fclDrawMatrixPair, mBBx, 80);
OFFSET_ASSERT(fclDrawMatrixPair, mBBy, 84);
OFFSET_ASSERT(fclDrawMatrixPair, mBBz, 88);
OFFSET_ASSERT(fclDrawMatrixPair, mBBw, 92);
OFFSET_ASSERT(fclDrawMatrixPair, mBCx, 96);
OFFSET_ASSERT(fclDrawMatrixPair, mBCy, 100);
OFFSET_ASSERT(fclDrawMatrixPair, mBCz, 104);
OFFSET_ASSERT(fclDrawMatrixPair, mBCw, 108);
OFFSET_ASSERT(fclDrawMatrixPair, mBDx, 112);
OFFSET_ASSERT(fclDrawMatrixPair, mBDy, 116);
OFFSET_ASSERT(fclDrawMatrixPair, mBDz, 120);
OFFSET_ASSERT(fclDrawMatrixPair, mBDw, 124);

/// Size 0x60.
typedef struct fclDrawShopArg_tag
{
    fclDrawShopParam *pParam; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s32 itemIndex; ///< 0x40
    u8 unk44[20]; ///< 0x44
    s64 pMenuInput; ///< 0x58
} fclDrawShopArg;
SIZE_ASSERT(fclDrawShopArg, 96);
OFFSET_ASSERT(fclDrawShopArg, pParam, 0);
OFFSET_ASSERT(fclDrawShopArg, unk8, 8);
OFFSET_ASSERT(fclDrawShopArg, itemIndex, 64);
OFFSET_ASSERT(fclDrawShopArg, unk44, 68);
OFFSET_ASSERT(fclDrawShopArg, pMenuInput, 88);

/// Size 0x58.
typedef struct fclDrawShopParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pMessage; ///< 0x48
    fclDrawShopTable *pTable; ///< 0x50
} fclDrawShopParam;
SIZE_ASSERT(fclDrawShopParam, 88);
OFFSET_ASSERT(fclDrawShopParam, unk0, 0);
OFFSET_ASSERT(fclDrawShopParam, pMessage, 72);
OFFSET_ASSERT(fclDrawShopParam, pTable, 80);

/// Size 0x18.
typedef struct fclDrawShopTableEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 callback; ///< 0x10
} fclDrawShopTableEntry;
SIZE_ASSERT(fclDrawShopTableEntry, 24);
OFFSET_ASSERT(fclDrawShopTableEntry, unk0, 0);
OFFSET_ASSERT(fclDrawShopTableEntry, callback, 16);

/// Size 0x8.
typedef struct fclDrawShopTable_tag
{
    fclDrawShopTableEntry *pEntry; ///< 0x0
} fclDrawShopTable;
SIZE_ASSERT(fclDrawShopTable, 8);
OFFSET_ASSERT(fclDrawShopTable, pEntry, 0);

/// Size 0x4C.
typedef struct fclEffectParam_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
    u8 unk14[12]; ///< 0x14
    f32 rate; ///< 0x20
    s32 attr; ///< 0x24
    u8 unk28[12]; ///< 0x28
    f32 ratio; ///< 0x34
    s32 opt; ///< 0x38
    u8 unk3c[12]; ///< 0x3C
    f32 scale; ///< 0x48
} fclEffectParam;
SIZE_ASSERT(fclEffectParam, 76);
OFFSET_ASSERT(fclEffectParam, unk0, 0);
OFFSET_ASSERT(fclEffectParam, flags, 16);
OFFSET_ASSERT(fclEffectParam, unk14, 20);
OFFSET_ASSERT(fclEffectParam, rate, 32);
OFFSET_ASSERT(fclEffectParam, attr, 36);
OFFSET_ASSERT(fclEffectParam, unk28, 40);
OFFSET_ASSERT(fclEffectParam, ratio, 52);
OFFSET_ASSERT(fclEffectParam, opt, 56);
OFFSET_ASSERT(fclEffectParam, unk3c, 60);
OFFSET_ASSERT(fclEffectParam, scale, 72);

/// Size 0x20.
class fclRootSentinel
{
public:
    fclRootSentinelTarget *m_pTarget; ///< 0x8
    utlRefCounted2 *pRefA; ///< 0x10
    utlRefCounted2 *pRefB; ///< 0x18

    virtual ~fclRootSentinel();
    virtual s64 GetInfo();
    fclRootSentinel(s64 a0);

    static void operator delete(void *p);
};
SIZE_ASSERT(fclRootSentinel, 32);
OFFSET_ASSERT(fclRootSentinel, m_pTarget, 8);
OFFSET_ASSERT(fclRootSentinel, pRefA, 16);
OFFSET_ASSERT(fclRootSentinel, pRefB, 24);

/// Size 0x20.
typedef struct fclRootSentinelLink_tag
{
    u8 unk0[24]; ///< 0x0
    void(*callback)(fclRootSentinelTarget *, void *); ///< 0x18
} fclRootSentinelLink;
SIZE_ASSERT(fclRootSentinelLink, 32);
OFFSET_ASSERT(fclRootSentinelLink, unk0, 0);
OFFSET_ASSERT(fclRootSentinelLink, callback, 24);

/// Size 0x8.
typedef struct fclRootSentinelTarget_tag
{
    fclRootSentinelLink *pLink; ///< 0x0
} fclRootSentinelTarget;
SIZE_ASSERT(fclRootSentinelTarget, 8);
OFFSET_ASSERT(fclRootSentinelTarget, pLink, 0);

extern "C" {
s64 fclDrawSetRenderState(s64 a0, fclDrawShopArg *a1) HIDDEN;
void fclCmbFadeDraw(long double a0, s64 a1, fclCmbFadeParam *a2) HIDDEN;
void fclDrawEasedSprite(s64 a0, fclEffectParam *a1) HIDDEN;
void fclDrawSpriteMesh(sprWork_s *a0, s64 a1, u8 a2, fclDrawMatrixPair *a3, f32 a4);
u32 *fclRootSetWork(fclListPanel *a0, s64 a1);
s64 fclCmbRootGetStatusPanel(gfdTask *a1);
s64 fclCombinePersonaStatusSetFlagHi(gfdTask *pTask);
s64 fclCmbPersonaStatusSetDisp(datPersonaWork *a0, u64 a1, gfdTask *a2, gfdTask *a3);
extern const char *fclCmbRootLabel;
}
