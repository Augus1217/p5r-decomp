#pragma once

#include "types.h"
#include "forward.h"

struct fclVideoViewerDrawState_tag
{
    u8 unk0[1];
    u8 flags;
    s16 mode;
    u8 unk4[8];
    s16 col;
    s16 tabIndex;
    s16 row;
    u8 unk12[12270];
    u8 isBusy;
    u8 isShown;
    u8 isReset;
    u8 unk3003[13];
    s64 pEntries;
    u8 unk3018[768];
    f32 posX;
    f32 posY;
    f32 offsetX;
    f32 offsetY;
    u8 unk3328[3004];
    f32 iconX;
    f32 iconY;
    f32 frameX;
    f32 frameY;
    f32 labelX;
    f32 labelY;
    f32 keyX;
    f32 keyY;
    f32 headX;
    f32 headY;
    f32 tailX;
    f32 tailY;
    f32 barX;
    f32 barY;
    f32 markX;
    f32 markY;
    u8 unk3f24[116];
    f32 slideStart;
    f32 slideLen;
    u8 unk3fa0[4];
    f32 fadeAlpha;
    u8 unk3fa8[20];
    f32 baseX;
    f32 baseY;
    u8 unk3fc4[24];
    f32 extentX;
    f32 extentY;
    u8 unk3fe4[4];
    f32 shadowAlpha;
    u8 unk3fec[24];
    f32 titleY;
    u8 unk4008[16];
    f32 scrollPos;
    f32 scrollMax;
    u8 unk4020[20];
    f32 alpha;
    u8 unk4038[20];
    f32 drawOffsetX;
    f32 drawOffsetY;
    u8 unk4054[36];
    f32 speed;
    u8 unk407c[20];
    f32 pivotX;
    f32 pivotY;
    u8 unk4098[24];
    f32 entryOffX;
    f32 entryOffY;
    f32 scale;
    u8 unk40bc[8];
    f32 gapX;
    f32 gapY;
    f32 gapScale;
    u8 unk40d0[8];
    f32 markPadX;
    f32 markPadY;
    f32 markScale;
    u8 unk40e4[24];
    s32 lastIndex;
    u8 unk4100[48];
    f32 frameScale;
    u8 unk4134[4];
    f32 curValue;
    f32 targetValue;
    s64 pTitle;
    u8 unk4148[28];
    f32 rawValue;
};
SIZE_ASSERT(fclVideoViewerDrawState_tag, 16744);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk0, 0);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, flags, 1);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, mode, 2);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4, 4);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, col, 12);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, tabIndex, 14);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, row, 16);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk12, 18);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, isBusy, 12288);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, isShown, 12289);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, isReset, 12290);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3003, 12291);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, pEntries, 12304);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3018, 12312);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, posX, 13080);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, posY, 13084);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, offsetX, 13088);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, offsetY, 13092);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3328, 13096);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, iconX, 16100);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, iconY, 16104);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, frameX, 16108);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, frameY, 16112);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, labelX, 16116);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, labelY, 16120);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, keyX, 16124);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, keyY, 16128);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, headX, 16132);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, headY, 16136);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, tailX, 16140);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, tailY, 16144);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, barX, 16148);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, barY, 16152);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, markX, 16156);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, markY, 16160);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3f24, 16164);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, slideStart, 16280);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, slideLen, 16284);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3fa0, 16288);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, fadeAlpha, 16292);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3fa8, 16296);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, baseX, 16316);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, baseY, 16320);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3fc4, 16324);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, extentX, 16348);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, extentY, 16352);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3fe4, 16356);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, shadowAlpha, 16360);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk3fec, 16364);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, titleY, 16388);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4008, 16392);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, scrollPos, 16408);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, scrollMax, 16412);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4020, 16416);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, alpha, 16436);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4038, 16440);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, drawOffsetX, 16460);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, drawOffsetY, 16464);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4054, 16468);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, speed, 16504);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk407c, 16508);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, pivotX, 16528);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, pivotY, 16532);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4098, 16536);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, entryOffX, 16560);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, entryOffY, 16564);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, scale, 16568);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk40bc, 16572);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, gapX, 16580);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, gapY, 16584);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, gapScale, 16588);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk40d0, 16592);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, markPadX, 16600);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, markPadY, 16604);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, markScale, 16608);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk40e4, 16612);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, lastIndex, 16636);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4100, 16640);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, frameScale, 16688);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4134, 16692);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, curValue, 16696);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, targetValue, 16700);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, pTitle, 16704);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, unk4148, 16712);
OFFSET_ASSERT(fclVideoViewerDrawState_tag, rawValue, 16740);

struct fclVideoViewerWork_tag
{
    u8 unk0[8];
    s32 scale;
    u8 unkc[16076];
    s64 size;
    s32 alpha;
    u8 unk3ee4[308];
    s64 timer;
    u8 unk4020[272];
    s64 velX;
    s64 velY;
    s64 pTask;
};
SIZE_ASSERT(fclVideoViewerWork_tag, 16712);
OFFSET_ASSERT(fclVideoViewerWork_tag, unk0, 0);
OFFSET_ASSERT(fclVideoViewerWork_tag, scale, 8);
OFFSET_ASSERT(fclVideoViewerWork_tag, unkc, 12);
OFFSET_ASSERT(fclVideoViewerWork_tag, size, 16088);
OFFSET_ASSERT(fclVideoViewerWork_tag, alpha, 16096);
OFFSET_ASSERT(fclVideoViewerWork_tag, unk3ee4, 16100);
OFFSET_ASSERT(fclVideoViewerWork_tag, timer, 16408);
OFFSET_ASSERT(fclVideoViewerWork_tag, unk4020, 16416);
OFFSET_ASSERT(fclVideoViewerWork_tag, velX, 16688);
OFFSET_ASSERT(fclVideoViewerWork_tag, velY, 16696);
OFFSET_ASSERT(fclVideoViewerWork_tag, pTask, 16704);

struct fldMypalaceModelHandle_tag
{
    u8 unk0[16];
    u8 flags;
};
SIZE_ASSERT(fldMypalaceModelHandle_tag, 17);
OFFSET_ASSERT(fldMypalaceModelHandle_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceModelHandle_tag, flags, 16);

struct fldMypalaceMovieWork_tag
{
    s16 flags;
    u8 unk2[4];
    s16 curIndex;
    f32 volume;
    s16 imageIdx;
    s16 prevIdx;
    s16 nextIdx;
    u8 unk12[2];
    s16 lastIdx;
    u8 unk16[6];
    s32 selIdx;
    u8 unk20[5962];
    s16 imageCount;
    u8 unk176c[6308];
    s64 pImageTable;
    u8 unk3018[1128];
    s64 pMovieData;
    u8 unk3488[144];
    s64 pMovieSlot;
    u8 unk3520[8];
    s64 pTexture;
    u8 unk3530[972];
    s32 ringIdx;
    u8 unk3900[1664];
    s64 pResrcUnit;
    s64 pNode;
};
SIZE_ASSERT(fldMypalaceMovieWork_tag, 16272);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, flags, 0);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk2, 2);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, curIndex, 6);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, volume, 8);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, imageIdx, 12);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, prevIdx, 14);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, nextIdx, 16);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk12, 18);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, lastIdx, 20);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk16, 22);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, selIdx, 28);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk20, 32);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, imageCount, 5994);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk176c, 5996);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, pImageTable, 12304);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk3018, 12312);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, pMovieData, 13440);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk3488, 13448);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, pMovieSlot, 13592);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk3520, 13600);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, pTexture, 13608);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk3530, 13616);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, ringIdx, 14588);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, unk3900, 14592);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, pResrcUnit, 16256);
OFFSET_ASSERT(fldMypalaceMovieWork_tag, pNode, 16264);

struct fldMypalaceSelectHandle_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldMypalaceSelectHandle_tag, 17);
OFFSET_ASSERT(fldMypalaceSelectHandle_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceSelectHandle_tag, unk10, 16);

struct fldMypalaceSelectView_tag
{
    u8 unk0[8];
    s64 inputList;
    u8 unk10[48];
    s64 pItems;
    fldMypalaceViewHandle_tag *pViewHandle;
    fldMypalaceSelectHandle_tag *pSelectHandle;
};
SIZE_ASSERT(fldMypalaceSelectView_tag, 88);
OFFSET_ASSERT(fldMypalaceSelectView_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceSelectView_tag, inputList, 8);
OFFSET_ASSERT(fldMypalaceSelectView_tag, unk10, 16);
OFFSET_ASSERT(fldMypalaceSelectView_tag, pItems, 64);
OFFSET_ASSERT(fldMypalaceSelectView_tag, pViewHandle, 72);
OFFSET_ASSERT(fldMypalaceSelectView_tag, pSelectHandle, 80);

struct fldMypalaceViewHandle_tag
{
    u8 unk0[16];
    u8 isReady;
};
SIZE_ASSERT(fldMypalaceViewHandle_tag, 17);
OFFSET_ASSERT(fldMypalaceViewHandle_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceViewHandle_tag, isReady, 16);

struct fldMypalaceViewRefs_tag
{
    u8 unk0[16];
    s64 pNodeBase;
    s64 pRefMain;
    u8 unk20[16];
    s64 pRefSub;
    s64 pCounter;
    s64 pRefAux;
    s64 pRefExtra;
    s64 pRefLast;
};
SIZE_ASSERT(fldMypalaceViewRefs_tag, 88);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, unk0, 0);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, pNodeBase, 16);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, pRefMain, 24);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, unk20, 32);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, pRefSub, 48);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, pCounter, 56);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, pRefAux, 64);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, pRefExtra, 72);
OFFSET_ASSERT(fldMypalaceViewRefs_tag, pRefLast, 80);

struct fldMypalace_tag
{
    u8 unk0[12304];
    s64 pEntries;
    u8 unk3018[768];
    f32 posX;
    f32 posY;
    f32 velX;
    f32 velY;
};
SIZE_ASSERT(fldMypalace_tag, 13096);
OFFSET_ASSERT(fldMypalace_tag, unk0, 0);
OFFSET_ASSERT(fldMypalace_tag, pEntries, 12304);
OFFSET_ASSERT(fldMypalace_tag, unk3018, 12312);
OFFSET_ASSERT(fldMypalace_tag, posX, 13080);
OFFSET_ASSERT(fldMypalace_tag, posY, 13084);
OFFSET_ASSERT(fldMypalace_tag, velX, 13088);
OFFSET_ASSERT(fldMypalace_tag, velY, 13092);

struct fldSelectAllocNode_tag
{
    u8 unk0[16];
    s64 allocArg;
};
SIZE_ASSERT(fldSelectAllocNode_tag, 24);
OFFSET_ASSERT(fldSelectAllocNode_tag, unk0, 0);
OFFSET_ASSERT(fldSelectAllocNode_tag, allocArg, 16);

struct fldSelectAllocator_tag
{
    fldSelectAllocNode_tag *pNode;
};
SIZE_ASSERT(fldSelectAllocator_tag, 8);
OFFSET_ASSERT(fldSelectAllocator_tag, pNode, 0);

struct fldSelectBinding_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldSelectBinding_tag, 17);
OFFSET_ASSERT(fldSelectBinding_tag, unk0, 0);
OFFSET_ASSERT(fldSelectBinding_tag, unk10, 16);

struct fldTypedObject_fields
{
    fldTypedObjectOwner_tag *m_pOwner;
    s64 m_pArray;
    s64 m_unk18;
    u8 m_ArrayState[8];
    fldTypedObjectFields_tag *m_pNode;
    s64 m_unk30;
    s64 m_pRef38;
    s64 m_pRef40;
    s64 m_pRef48;
    s64 m_pRef50;
};
SIZE_ASSERT(fldTypedObject_fields, 80);
OFFSET_ASSERT(fldTypedObject_fields, m_pOwner, 0);
OFFSET_ASSERT(fldTypedObject_fields, m_pArray, 8);
OFFSET_ASSERT(fldTypedObject_fields, m_unk18, 16);
OFFSET_ASSERT(fldTypedObject_fields, m_ArrayState, 24);
OFFSET_ASSERT(fldTypedObject_fields, m_pNode, 32);
OFFSET_ASSERT(fldTypedObject_fields, m_unk30, 40);
OFFSET_ASSERT(fldTypedObject_fields, m_pRef38, 48);
OFFSET_ASSERT(fldTypedObject_fields, m_pRef40, 56);
OFFSET_ASSERT(fldTypedObject_fields, m_pRef48, 64);
OFFSET_ASSERT(fldTypedObject_fields, m_pRef50, 72);

#ifdef __cplusplus
struct fldTypedObject
{
    fldTypedObject_fields fields;
    virtual ~fldTypedObject();
};
#else
struct fldTypedObject
{
    fldTypedObject_vtbl *__vftable;
    fldTypedObject_fields fields;
};
#endif
SIZE_ASSERT(fldTypedObject, 88);
OFFSET_ASSERT(fldTypedObject, fields, 8);

struct fldTypedObjectField_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldTypedObjectField_tag, 32);
OFFSET_ASSERT(fldTypedObjectField_tag, unk0, 0);
OFFSET_ASSERT(fldTypedObjectField_tag, unk18, 24);

struct fldTypedObjectFields_tag
{
    fldTypedObjectField_tag *unk0;
};
SIZE_ASSERT(fldTypedObjectFields_tag, 8);
OFFSET_ASSERT(fldTypedObjectFields_tag, unk0, 0);

struct fldTypedObjectOwnerSlot_tag
{
    u8 unk0[24];
    s64 pFunc;
};
SIZE_ASSERT(fldTypedObjectOwnerSlot_tag, 32);
OFFSET_ASSERT(fldTypedObjectOwnerSlot_tag, unk0, 0);
OFFSET_ASSERT(fldTypedObjectOwnerSlot_tag, pFunc, 24);

struct fldTypedObjectOwner_tag
{
    fldTypedObjectOwnerSlot_tag *pSlot;
};
SIZE_ASSERT(fldTypedObjectOwner_tag, 8);
OFFSET_ASSERT(fldTypedObjectOwner_tag, pSlot, 0);

struct fldTypedObject_tag
{
    s64 pVtable;
    fldTypedObjectOwner_tag *unk8;
    s64 pBuf;
    s64 handle;
    u8 unk20[8];
    fldTypedObjectFields_tag *pFields;
    s64 pFieldObj;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
};
SIZE_ASSERT(fldTypedObject_tag, 88);
OFFSET_ASSERT(fldTypedObject_tag, pVtable, 0);
OFFSET_ASSERT(fldTypedObject_tag, unk8, 8);
OFFSET_ASSERT(fldTypedObject_tag, pBuf, 16);
OFFSET_ASSERT(fldTypedObject_tag, handle, 24);
OFFSET_ASSERT(fldTypedObject_tag, unk20, 32);
OFFSET_ASSERT(fldTypedObject_tag, pFields, 40);
OFFSET_ASSERT(fldTypedObject_tag, pFieldObj, 48);
OFFSET_ASSERT(fldTypedObject_tag, pRefA, 56);
OFFSET_ASSERT(fldTypedObject_tag, pRefB, 64);
OFFSET_ASSERT(fldTypedObject_tag, pRefC, 72);
OFFSET_ASSERT(fldTypedObject_tag, pRefD, 80);

struct fldTypedObject_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*TypedObjectDelete)(void);
    s64(*TypedObjectGetType)(void);
};
SIZE_ASSERT(fldTypedObject_vtbl, 24);
OFFSET_ASSERT(fldTypedObject_vtbl, dtor, 0);
OFFSET_ASSERT(fldTypedObject_vtbl, TypedObjectDelete, 8);
OFFSET_ASSERT(fldTypedObject_vtbl, TypedObjectGetType, 16);

struct fldVideoViewerAllocatorSlot_tag
{
    u8 unk0[16];
    s64 pCreate;
};
SIZE_ASSERT(fldVideoViewerAllocatorSlot_tag, 24);
OFFSET_ASSERT(fldVideoViewerAllocatorSlot_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerAllocatorSlot_tag, pCreate, 16);

struct fldVideoViewerAllocator_tag
{
    fldVideoViewerAllocatorSlot_tag *pSlot;
};
SIZE_ASSERT(fldVideoViewerAllocator_tag, 8);
OFFSET_ASSERT(fldVideoViewerAllocator_tag, pSlot, 0);

struct fldVideoViewerDrawParam_tag
{
    u8 unk0[2];
    s16 drawKind;
    u8 unk4[4];
};
SIZE_ASSERT(fldVideoViewerDrawParam_tag, 8);
OFFSET_ASSERT(fldVideoViewerDrawParam_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerDrawParam_tag, drawKind, 2);
OFFSET_ASSERT(fldVideoViewerDrawParam_tag, unk4, 4);

struct fldVideoViewerImageEntry_tag
{
    s16 type;
    u8 unk2[10];
};
SIZE_ASSERT(fldVideoViewerImageEntry_tag, 12);
OFFSET_ASSERT(fldVideoViewerImageEntry_tag, type, 0);
OFFSET_ASSERT(fldVideoViewerImageEntry_tag, unk2, 2);

struct fldVideoViewerImageWork_tag
{
    s16 flags;
    u8 unk2[10];
    s16 curIndex;
    s16 prevIndex;
    s16 nextIndex;
    u8 unk12[2];
    s16 savedIndex;
    u8 unk16[28];
    s16 scrollPos;
    s16 scrollMax;
    u8 unk36[12242];
    s64 startTick;
    s64 pImageEntries;
    u8 unk3018[2276];
    s32 ringHead;
};
SIZE_ASSERT(fldVideoViewerImageWork_tag, 14592);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, flags, 0);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, unk2, 2);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, curIndex, 12);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, prevIndex, 14);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, nextIndex, 16);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, unk12, 18);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, savedIndex, 20);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, unk16, 22);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, scrollPos, 50);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, scrollMax, 52);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, unk36, 54);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, startTick, 12296);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, pImageEntries, 12304);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, unk3018, 12312);
OFFSET_ASSERT(fldVideoViewerImageWork_tag, ringHead, 14588);

struct fldVideoViewerMouseWork_tag
{
    u8 unk0[8];
    fldSelectAllocator_tag *pAllocator;
    u8 unk10[48];
    s64 pViewItems;
    u8 unk48[8];
    fldSelectBinding_tag *pSelectList;
};
SIZE_ASSERT(fldVideoViewerMouseWork_tag, 88);
OFFSET_ASSERT(fldVideoViewerMouseWork_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerMouseWork_tag, pAllocator, 8);
OFFSET_ASSERT(fldVideoViewerMouseWork_tag, unk10, 16);
OFFSET_ASSERT(fldVideoViewerMouseWork_tag, pViewItems, 64);
OFFSET_ASSERT(fldVideoViewerMouseWork_tag, unk48, 72);
OFFSET_ASSERT(fldVideoViewerMouseWork_tag, pSelectList, 80);

struct fldVideoViewerPlayer_tag
{
    u8 unk0[80];
    fldVideoViewerSelectList_tag *pSelectList;
};
SIZE_ASSERT(fldVideoViewerPlayer_tag, 88);
OFFSET_ASSERT(fldVideoViewerPlayer_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerPlayer_tag, pSelectList, 80);

struct fldVideoViewerSelectEntry_tag
{
    u8 unk0[8];
    s64 pValueSet;
};
SIZE_ASSERT(fldVideoViewerSelectEntry_tag, 16);
OFFSET_ASSERT(fldVideoViewerSelectEntry_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerSelectEntry_tag, pValueSet, 8);

struct fldVideoViewerSelectList_tag
{
    u8 unk0[56];
    fldVideoViewerSelectEntry_tag *pEntry;
};
SIZE_ASSERT(fldVideoViewerSelectList_tag, 64);
OFFSET_ASSERT(fldVideoViewerSelectList_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerSelectList_tag, pEntry, 56);

struct fldVideoViewerTexture_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldVideoViewerTexture_tag, 17);
OFFSET_ASSERT(fldVideoViewerTexture_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerTexture_tag, unk10, 16);

struct fldVideoViewerTitle_tag
{
    u8 unk0[6];
    s16 state;
    u8 unk8[16248];
    fldMypalaceModelHandle_tag *pModel;
    s64 pNode;
};
SIZE_ASSERT(fldVideoViewerTitle_tag, 16272);
OFFSET_ASSERT(fldVideoViewerTitle_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewerTitle_tag, state, 6);
OFFSET_ASSERT(fldVideoViewerTitle_tag, unk8, 8);
OFFSET_ASSERT(fldVideoViewerTitle_tag, pModel, 16256);
OFFSET_ASSERT(fldVideoViewerTitle_tag, pNode, 16264);

struct fldVideoViewer_tag
{
    u8 unk0[8];
    fldVideoViewerAllocator_tag *pAllocator;
    s64 unk10;
    s64 unk18;
    u8 unk20[8];
    s64 unk28;
    u8 unk30[16];
    s64 pViewItems;
    fldVideoViewerTexture_tag *pSlider;
};
SIZE_ASSERT(fldVideoViewer_tag, 80);
OFFSET_ASSERT(fldVideoViewer_tag, unk0, 0);
OFFSET_ASSERT(fldVideoViewer_tag, pAllocator, 8);
OFFSET_ASSERT(fldVideoViewer_tag, unk10, 16);
OFFSET_ASSERT(fldVideoViewer_tag, unk18, 24);
OFFSET_ASSERT(fldVideoViewer_tag, unk20, 32);
OFFSET_ASSERT(fldVideoViewer_tag, unk28, 40);
OFFSET_ASSERT(fldVideoViewer_tag, unk30, 48);
OFFSET_ASSERT(fldVideoViewer_tag, pViewItems, 64);
OFFSET_ASSERT(fldVideoViewer_tag, pSlider, 72);

struct fldWipeEffectWork_tag
{
    u8 unk0[1];
    u8 flags;
    s16 kind;
    u8 unk4[13076];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(fldWipeEffectWork_tag, 13088);
OFFSET_ASSERT(fldWipeEffectWork_tag, unk0, 0);
OFFSET_ASSERT(fldWipeEffectWork_tag, flags, 1);
OFFSET_ASSERT(fldWipeEffectWork_tag, kind, 2);
OFFSET_ASSERT(fldWipeEffectWork_tag, unk4, 4);
OFFSET_ASSERT(fldWipeEffectWork_tag, posX, 13080);
OFFSET_ASSERT(fldWipeEffectWork_tag, posY, 13084);

struct fldWipeSpriteWork_tag
{
    u8 unk0[16732];
    f32 scale;
};
SIZE_ASSERT(fldWipeSpriteWork_tag, 16736);
OFFSET_ASSERT(fldWipeSpriteWork_tag, unk0, 0);
OFFSET_ASSERT(fldWipeSpriteWork_tag, scale, 16732);

struct subVideoViewerTaskObject_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10[48];
    s64 pRefObj;
};
SIZE_ASSERT(subVideoViewerTaskObject_tag, 72);
OFFSET_ASSERT(subVideoViewerTaskObject_tag, unk0, 0);
OFFSET_ASSERT(subVideoViewerTaskObject_tag, pInputSource, 8);
OFFSET_ASSERT(subVideoViewerTaskObject_tag, unk10, 16);
OFFSET_ASSERT(subVideoViewerTaskObject_tag, pRefObj, 64);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldVideoViewerStart(void);
s64 fldVideoViewerUpdate(fldLightContext_tag *a0, f32 a1);
s64 fldNpcDataTaskDestroy(gfdTask_tag *a0);
s64 fldVideoViewerIsReady(void);
void fldEvtFileSetFlag(s64 a0);
void fldEvtFileRelease(void);
s64 evtFileEventUpdate(gfdTask_tag *a0);
s64 fldNpcFreeTaskWork(gfdTask_tag *a0);
u32 *fldMypalaceReleaseView(fldMypalaceViewRefs_tag *a0);
void fldVideoViewerSyncSelect(fldVideoViewerPlayer_tag *a0);
s64 subVideoViewerBindSwitch(subVideoViewerTaskObject_tag *a0, s64 a1, s64 a3);
u32 *fldMypalaceCreateSelectView(fldMypalaceSelectView_tag *a0, f32 *a1, u32 a2);
u32 *fldVideoViewerMouseInit(fldVideoViewerMouseWork_tag *a0);
void fldMypalaceInitVideoViewer(fldVideoViewer_tag *a0);
s64 fldVideoViewerSetTexture(fldVideoViewer_tag *a0, s64 a1, s64 a2);
s64 fldVideoViewerBindSwitches(void *a1, s64 a1_, s64 a3);
void subMypalaceUpdate(fldMypalace_tag *a0, f32 a1);
void subVideoViewerWorkInit(fclVideoViewerWork_tag *a0);
s64 subVideoViewerStart(void);
s64 fldMypalaceVideoViewerTaskUpdate(gfdTask_tag *a0, long double a1);
s64 fclScript_START_VIDEO_VIEWER(void);
u32 *fldTypedObjectDelete(fldTypedObject *a0);
s64 fldTypedObjectGetType(void);
void royalMypalaceMovieUpdate(fldMypalaceMovieWork_tag *a0, u16 a1);
bool fldMypalaceAttachMovieModel(fldVideoViewerTitle_tag *a0);
void fldVideoViewerRequestImage(fldVideoViewerImageWork_tag *a0);
void fldVideoViewerDrawFill(__n128 a0, void *a1, fldVideoViewerDrawParam_tag *a2);
void subVideoViewerDraw(s64 a0, fclVideoViewerDrawState_tag *a1);
sprWork_s *fldDrawWipeSprite(s64 a0, fldWipeSpriteWork_tag *a1);
void fldDrawWipeEffect(s64 a0, fldWipeEffectWork_tag *a1);
s64 fldVideoViewerImageStart(fldVideoViewerImageWork_tag *a0, fldVideoViewerImageEntry_tag *a1);
#ifdef __cplusplus
}
#endif
