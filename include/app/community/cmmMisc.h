#pragma once

#include "types.h"
#include "forward.h"

struct btlEffectSpriteLink_tag
{
    u8 unk0[8];
    s64 pTexture;
};
SIZE_ASSERT(btlEffectSpriteLink_tag, 16);
OFFSET_ASSERT(btlEffectSpriteLink_tag, unk0, 0);
OFFSET_ASSERT(btlEffectSpriteLink_tag, pTexture, 8);

struct cmmFormat_s
{
    s32 Index;
    s32 State;
    u8 Race;
    u8 LoverLv;
    s16 ReverseLimit;
    s16 InviteBit;
    s16 Category;
    s16 Point[10];
    u8 pad_24[4];
    s64 Member[19];
};
SIZE_ASSERT(cmmFormat_s, 192);
OFFSET_ASSERT(cmmFormat_s, Index, 0);
OFFSET_ASSERT(cmmFormat_s, State, 4);
OFFSET_ASSERT(cmmFormat_s, Race, 8);
OFFSET_ASSERT(cmmFormat_s, LoverLv, 9);
OFFSET_ASSERT(cmmFormat_s, ReverseLimit, 10);
OFFSET_ASSERT(cmmFormat_s, InviteBit, 12);
OFFSET_ASSERT(cmmFormat_s, Category, 14);
OFFSET_ASSERT(cmmFormat_s, Point, 16);
OFFSET_ASSERT(cmmFormat_s, Member, 40);

struct cmmMiscCameraCopyParam_tag
{
    u8 unk0[80];
    s64 pCopyList;
};
SIZE_ASSERT(cmmMiscCameraCopyParam_tag, 88);
OFFSET_ASSERT(cmmMiscCameraCopyParam_tag, unk0, 0);
OFFSET_ASSERT(cmmMiscCameraCopyParam_tag, pCopyList, 80);

struct cmmMiscCameraSetArg_tag
{
    u8 unk0[80];
    s64 pList;
};
SIZE_ASSERT(cmmMiscCameraSetArg_tag, 88);
OFFSET_ASSERT(cmmMiscCameraSetArg_tag, unk0, 0);
OFFSET_ASSERT(cmmMiscCameraSetArg_tag, pList, 80);

struct cmmMiscEffectSprite_tag
{
    u8 unk0[768];
    btlEffectSpriteLink_tag *pSpriteLink;
    u8 unk308[16];
    s32 activeSlot;
    u8 unk31c[8];
    f32 alpha;
};
SIZE_ASSERT(cmmMiscEffectSprite_tag, 808);
OFFSET_ASSERT(cmmMiscEffectSprite_tag, unk0, 0);
OFFSET_ASSERT(cmmMiscEffectSprite_tag, pSpriteLink, 768);
OFFSET_ASSERT(cmmMiscEffectSprite_tag, unk308, 776);
OFFSET_ASSERT(cmmMiscEffectSprite_tag, activeSlot, 792);
OFFSET_ASSERT(cmmMiscEffectSprite_tag, unk31c, 796);
OFFSET_ASSERT(cmmMiscEffectSprite_tag, alpha, 804);

struct cmmMisc_8696D0_ret_t
{
    u8 unk0[4];
    s16 unk4;
};
SIZE_ASSERT(cmmMisc_8696D0_ret_t, 6);
OFFSET_ASSERT(cmmMisc_8696D0_ret_t, unk0, 0);
OFFSET_ASSERT(cmmMisc_8696D0_ret_t, unk4, 4);

struct cmmPairEntry_tag
{
    u8 unk0[2];
    s16 pairCode;
    s32 pairId;
};
SIZE_ASSERT(cmmPairEntry_tag, 8);
OFFSET_ASSERT(cmmPairEntry_tag, unk0, 0);
OFFSET_ASSERT(cmmPairEntry_tag, pairCode, 2);
OFFSET_ASSERT(cmmPairEntry_tag, pairId, 4);

#ifdef __cplusplus
struct cmmRefHolder
{
    virtual ~cmmRefHolder();
};
#else
struct cmmRefHolder
{
    cmmRefHolder_vtbl *__vftable;
};
#endif
SIZE_ASSERT(cmmRefHolder, 8);

struct cmmRefHolder_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(cmmRefHolder_vtbl, 16);
OFFSET_ASSERT(cmmRefHolder_vtbl, dtor, 0);
OFFSET_ASSERT(cmmRefHolder_vtbl, dtor_del, 8);

struct cmmSearchExecEventNo_ret_t
{
    s64 eventNo;
    s64 execNo;
};
SIZE_ASSERT(cmmSearchExecEventNo_ret_t, 16);
OFFSET_ASSERT(cmmSearchExecEventNo_ret_t, eventNo, 0);
OFFSET_ASSERT(cmmSearchExecEventNo_ret_t, execNo, 8);

struct sub_86B2B0_ret_t
{
    s16 key;
};
SIZE_ASSERT(sub_86B2B0_ret_t, 2);
OFFSET_ASSERT(sub_86B2B0_ret_t, key, 0);

struct sub_86B330_ret_t
{
    s32 entryId;
};
SIZE_ASSERT(sub_86B330_ret_t, 4);
OFFSET_ASSERT(sub_86B330_ret_t, entryId, 0);

#ifdef __cplusplus
extern "C" {
#endif
void cmmMiscDrawEffectSprites(s64 a0, cmmMiscEffectSprite_tag *a1);
void cmmMiscDrawEffectSprite(cmmMiscEffectSprite_tag *a0, u32 a1, s32 a2, u8 a3, f32 a4, f32 a5);
void cmmMiscSetCamera(cmmMiscCameraSetArg_tag *a0);
void cmmMiscSetCameraCopy(cmmMiscCameraCopyParam_tag *a0);
s64 cmmMiscLoadCommonData(void);
gfdTask_tag *cmmLoadCommonDataStart(gfdTask_tag *id);
s64 cmmLoadCommonDataProc(gfdTask_tag *id, f32 deltaTime);
s64 cmmMiscFreeWorkData(gfdTask_tag *a0);
cmmFormat_s *cmmGetFormat(u16 id);
char *cmmGetName(u16 id);
char *cmmGetMemberName(u16 id);
cmmMisc_8696D0_ret_t *cmmMiscGetRecord(void);
u32 cmmMiscGetRecordCount(void);
void *cmmMiscGetTableBase(void);
u32 cmmMiscGetTableCount(void);
void *cmmMiscGetLinkEntry(s16 index);
void *cmmMiscGetPairEntry(s16 index);
void *cmmMiscGetItemEntry(s16 index);
void *cmmMiscGetKeyEntry(s16 index);
void *cmmMiscGetBuffer(void);
void *cmmMiscGetSubEntry(s16 index, s16 subIndex);
s16 cmmGetPC_PARAM_EXP(s16 type, s16 lv);
char *cmmGetAcranaSPHelp(u16 id);
void *cmmGetCommunityStatus(void);
cmmArbeit_s *cmmGetArbeit(u16 id);
char *cmmGetMailOrder_Text(u32 index);
cmmMiscCountText_tag *cmmGetCountMailOrder_Text(s64 a0);
char *cmmGetMailOrder_Name(u32 index);
void *cmmMiscGetIndexEntry(u32 index);
u16 cmmGetInviteID(void);
u16 cmmGetFixInviteID(void);
s64 cmmFindMaxLvNo(s64 a1);
char cmmFormatGetArcana(u16 id);
s16 cmmGetIDtoPS(s16 cmmID);
s32 cmmGetPSID(u16 cmmID, u8 level, s32 index);
s32 cmmChkArcana(s16 rcID);
s64 cmmMiscRemapArcana(s64 a1);
s32 cmmMiscResolveId(s16 id);
s32 cmmChkPromise(s32 day);
s32 cmmGetNextPromiseDay(s32 now);
s32 cmmGetIDCall(s32 idx, s32 month, s32 day);
void cmmMiscClearRecordCount(u16 a0);
s64 cmmMiscSetRecordCount(s64 a1, s64 a1_);
s64 cmmMiscCountUpReverseDay(void);
void cmmMiscNoop(void);
cmmSearchExecEventNo_ret_t *cmmSearchExecEventNo(s64 a1, s64 a1_);
s64 cmmFormatGetMemberID(s64 a1, s64 a1_);
char cmmChkLover(u16 cmmID);
u32 cmmGetLoverHigh(void);
void cmmMiscSetEventFlag(u32 a0);
s16 cmmCnvID(s16 cmmID);
s32 cmmMoGetDayIndex(u32 days);
cmmMailOrder_s *cmmMoGetDayWork(u32 days);
s32 cmmMoGetDayWorkReceive(void);
s32 cmmMoChkDay(u32 days);
s32 cmmMoChkDayReceive(void);
u32 cmmMoGetMoney(s32 type, u32 days, s32 idx);
s32 cmmMoSetItem(void);
s64 cmmMiscReadBook(s64 bookId, s64 delta);
s64 cmmMiscSearchBook(s32 a1, u32 a1_, s32 a3, s64 a4);
void *cmmGetDataEntry(u16 index);
u32 cmmGetDataCount(void);
cmmPairEntry_tag *cmmGetPairEntry(s64 a1);
char *cmmGetNameEx(s16 id);
s64 cmmMiscGetFunctionHelpBmd(void);
s64 cmmFlagTableGetCount(void);
sub_86B2B0_ret_t *cmmFlagTableGetEntries(void);
s64 cmmPairGetRecordValue(s64 a1);
s64 itfCharPickGetRecord(s64 a1);
s32 cmmChkIndexValid(u32 index);
sub_86B330_ret_t *cmmGetEntry(s64 a1);
s64 cmmTableGetEntry(s64 a1);
#ifdef __cplusplus
}
#endif
