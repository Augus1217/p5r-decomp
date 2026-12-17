#pragma once

#include "types.h"
#include "forward.h"

struct fclDrawMatrixPair_tag
{
    f32 mAAx;
    f32 mAAy;
    f32 mAAz;
    f32 mAAw;
    f32 mABx;
    f32 mABy;
    f32 mABz;
    f32 mABw;
    f32 mACx;
    f32 mACy;
    f32 mACz;
    f32 mACw;
    f32 mADx;
    f32 mADy;
    f32 mADz;
    f32 mADw;
    f32 mBAx;
    f32 mBAy;
    f32 mBAz;
    f32 mBAw;
    f32 mBBx;
    f32 mBBy;
    f32 mBBz;
    f32 mBBw;
    f32 mBCx;
    f32 mBCy;
    f32 mBCz;
    f32 mBCw;
    f32 mBDx;
    f32 mBDy;
    f32 mBDz;
    f32 mBDw;
};
SIZE_ASSERT(fclDrawMatrixPair_tag, 128);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mAAx, 0);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mAAy, 4);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mAAz, 8);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mAAw, 12);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mABx, 16);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mABy, 20);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mABz, 24);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mABw, 28);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mACx, 32);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mACy, 36);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mACz, 40);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mACw, 44);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mADx, 48);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mADy, 52);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mADz, 56);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mADw, 60);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBAx, 64);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBAy, 68);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBAz, 72);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBAw, 76);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBBx, 80);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBBy, 84);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBBz, 88);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBBw, 92);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBCx, 96);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBCy, 100);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBCz, 104);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBCw, 108);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBDx, 112);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBDy, 116);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBDz, 120);
OFFSET_ASSERT(fclDrawMatrixPair_tag, mBDw, 124);

struct fclDrawShopArg_tag
{
    fclDrawShopParam_tag *pParam;
    u8 unk8[56];
    s32 itemIndex;
    u8 unk44[20];
    s64 pMenuInput;
};
SIZE_ASSERT(fclDrawShopArg_tag, 96);
OFFSET_ASSERT(fclDrawShopArg_tag, pParam, 0);
OFFSET_ASSERT(fclDrawShopArg_tag, unk8, 8);
OFFSET_ASSERT(fclDrawShopArg_tag, itemIndex, 64);
OFFSET_ASSERT(fclDrawShopArg_tag, unk44, 68);
OFFSET_ASSERT(fclDrawShopArg_tag, pMenuInput, 88);

struct fclDrawShopParam_tag
{
    u8 unk0[72];
    s64 pMessage;
    fclDrawShopTable_tag *pTable;
};
SIZE_ASSERT(fclDrawShopParam_tag, 88);
OFFSET_ASSERT(fclDrawShopParam_tag, unk0, 0);
OFFSET_ASSERT(fclDrawShopParam_tag, pMessage, 72);
OFFSET_ASSERT(fclDrawShopParam_tag, pTable, 80);

struct fclDrawShopTableEntry_tag
{
    u8 unk0[16];
    s64 callback;
};
SIZE_ASSERT(fclDrawShopTableEntry_tag, 24);
OFFSET_ASSERT(fclDrawShopTableEntry_tag, unk0, 0);
OFFSET_ASSERT(fclDrawShopTableEntry_tag, callback, 16);

struct fclDrawShopTable_tag
{
    fclDrawShopTableEntry_tag *pEntry;
};
SIZE_ASSERT(fclDrawShopTable_tag, 8);
OFFSET_ASSERT(fclDrawShopTable_tag, pEntry, 0);

struct fclEffectParam_tag
{
    u8 unk0[16];
    s32 flags;
    u8 unk14[12];
    f32 rate;
    s32 attr;
    u8 unk28[12];
    f32 ratio;
    s32 opt;
    u8 unk3c[12];
    f32 scale;
};
SIZE_ASSERT(fclEffectParam_tag, 76);
OFFSET_ASSERT(fclEffectParam_tag, unk0, 0);
OFFSET_ASSERT(fclEffectParam_tag, flags, 16);
OFFSET_ASSERT(fclEffectParam_tag, unk14, 20);
OFFSET_ASSERT(fclEffectParam_tag, rate, 32);
OFFSET_ASSERT(fclEffectParam_tag, attr, 36);
OFFSET_ASSERT(fclEffectParam_tag, unk28, 40);
OFFSET_ASSERT(fclEffectParam_tag, ratio, 52);
OFFSET_ASSERT(fclEffectParam_tag, opt, 56);
OFFSET_ASSERT(fclEffectParam_tag, unk3c, 60);
OFFSET_ASSERT(fclEffectParam_tag, scale, 72);

#ifdef __cplusplus
struct fclRootSentinel
{
    fclRootSentinelTarget_tag *m_pTarget;
    s64 pRefA;
    s64 pRefB;
    virtual ~fclRootSentinel();
    virtual s64 GetInfo();
    fclRootSentinel(long a0);
};
#else
struct fclRootSentinel
{
    fclRootSentinel_vtbl *__vftable;
    fclRootSentinelTarget_tag *m_pTarget;
    s64 pRefA;
    s64 pRefB;
};
#endif
SIZE_ASSERT(fclRootSentinel, 32);
OFFSET_ASSERT(fclRootSentinel, m_pTarget, 8);
OFFSET_ASSERT(fclRootSentinel, pRefA, 16);
OFFSET_ASSERT(fclRootSentinel, pRefB, 24);

struct fclRootSentinelLink_tag
{
    u8 unk0[24];
    s64 pNext;
};
SIZE_ASSERT(fclRootSentinelLink_tag, 32);
OFFSET_ASSERT(fclRootSentinelLink_tag, unk0, 0);
OFFSET_ASSERT(fclRootSentinelLink_tag, pNext, 24);

struct fclRootSentinelTarget_tag
{
    fclRootSentinelLink_tag *pLink;
};
SIZE_ASSERT(fclRootSentinelTarget_tag, 8);
OFFSET_ASSERT(fclRootSentinelTarget_tag, pLink, 0);

struct fclRootSentinel_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInfo)(void);
};
SIZE_ASSERT(fclRootSentinel_vtbl, 24);
OFFSET_ASSERT(fclRootSentinel_vtbl, dtor, 0);
OFFSET_ASSERT(fclRootSentinel_vtbl, dtor_del, 8);
OFFSET_ASSERT(fclRootSentinel_vtbl, GetInfo, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclDrawSetRenderState(s64 a0, fclDrawShopArg_tag *a1);
void fclCmbFadeDraw(long double a0, s64 a1, fclCmbFadeParam_tag *a2);
void fclDrawEasedSprite(s64 a0, fclEffectParam_tag *a1);
void fclDrawSpriteMesh(sprWork_s *a0, s64 a1, u8 a2, fclDrawMatrixPair_tag *a3, f32 a4);
u32 *fclRootSetWork(fclListPanel_tag *a0, s64 a1);
s64 fclCmbRootGetStatusPanel(gfdTask_tag *a1);
s64 fclCombinePersonaStatusSetFlagHi(gfdTask_tag *a1);
s64 fclCmbPersonaStatusSetDisp(datPersonaWork_tag *a0, u64 a1, gfdTask_tag *a2, gfdTask_tag *a3);
#ifdef __cplusplus
}
#endif
