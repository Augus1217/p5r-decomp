#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlEffectSpriteLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} btlEffectSpriteLink;
SIZE_ASSERT(btlEffectSpriteLink, 16);
OFFSET_ASSERT(btlEffectSpriteLink, unk0, 0);
OFFSET_ASSERT(btlEffectSpriteLink, pTexture, 8);

/// Size 0xC0.
struct cmmFormat_s
{
    s32 Index; ///< 0x0
    s32 State; ///< 0x4
    u8 Race; ///< 0x8
    u8 LoverLv; ///< 0x9
    s16 ReverseLimit; ///< 0xA
    s16 InviteBit; ///< 0xC
    s16 Category; ///< 0xE
    s16 Point[10]; ///< 0x10
    u8 pad_24[4]; ///< 0x24
    s64 Member[19]; ///< 0x28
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

/// Size 0x18.
typedef struct cmmMailOrderRecord_tag
{
    s64 pBook; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
} cmmMailOrderRecord;
SIZE_ASSERT(cmmMailOrderRecord, 24);
OFFSET_ASSERT(cmmMailOrderRecord, pBook, 0);
OFFSET_ASSERT(cmmMailOrderRecord, unk8, 8);
OFFSET_ASSERT(cmmMailOrderRecord, unk10, 16);
OFFSET_ASSERT(cmmMailOrderRecord, unk14, 20);

/// Size 0x28.
struct cmmMailOrder_s
{
    u8 unk0[4]; ///< 0x0
    u16 hitKey; ///< 0x4
    s16 hitVal; ///< 0x6
    u16 subKey; ///< 0x8
    s16 subVal; ///< 0xA
    s32 ctrlVal; ///< 0xC
    u16 nameId; ///< 0x10
    u16 textId; ///< 0x12
    u16 altKey; ///< 0x14
    s16 altVal; ///< 0x16
    u16 thirdKey; ///< 0x18
    s16 thirdVal; ///< 0x1A
    s32 extraVal; ///< 0x1C
    u16 nameIdAlt; ///< 0x20
    u16 textIdAlt; ///< 0x22
    u8 unk24[4]; ///< 0x24
};
SIZE_ASSERT(cmmMailOrder_s, 40);
OFFSET_ASSERT(cmmMailOrder_s, unk0, 0);
OFFSET_ASSERT(cmmMailOrder_s, hitKey, 4);
OFFSET_ASSERT(cmmMailOrder_s, hitVal, 6);
OFFSET_ASSERT(cmmMailOrder_s, subKey, 8);
OFFSET_ASSERT(cmmMailOrder_s, subVal, 10);
OFFSET_ASSERT(cmmMailOrder_s, ctrlVal, 12);
OFFSET_ASSERT(cmmMailOrder_s, nameId, 16);
OFFSET_ASSERT(cmmMailOrder_s, textId, 18);
OFFSET_ASSERT(cmmMailOrder_s, altKey, 20);
OFFSET_ASSERT(cmmMailOrder_s, altVal, 22);
OFFSET_ASSERT(cmmMailOrder_s, thirdKey, 24);
OFFSET_ASSERT(cmmMailOrder_s, thirdVal, 26);
OFFSET_ASSERT(cmmMailOrder_s, extraVal, 28);
OFFSET_ASSERT(cmmMailOrder_s, nameIdAlt, 32);
OFFSET_ASSERT(cmmMailOrder_s, textIdAlt, 34);
OFFSET_ASSERT(cmmMailOrder_s, unk24, 36);

/// Size 0x58.
typedef struct cmmMiscCameraCopyParam_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pCopyList; ///< 0x50
} cmmMiscCameraCopyParam;
SIZE_ASSERT(cmmMiscCameraCopyParam, 88);
OFFSET_ASSERT(cmmMiscCameraCopyParam, unk0, 0);
OFFSET_ASSERT(cmmMiscCameraCopyParam, pCopyList, 80);

/// Size 0x58.
typedef struct cmmMiscCameraSetArg_tag
{
    u8 unk0[80]; ///< 0x0
    gfdMesh_tag_50_t *pList; ///< 0x50
} cmmMiscCameraSetArg;
SIZE_ASSERT(cmmMiscCameraSetArg, 88);
OFFSET_ASSERT(cmmMiscCameraSetArg, unk0, 0);
OFFSET_ASSERT(cmmMiscCameraSetArg, pList, 80);

/// Size 0x10.
typedef struct cmmMiscDraw_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} cmmMiscDraw;
SIZE_ASSERT(cmmMiscDraw, 16);
OFFSET_ASSERT(cmmMiscDraw, unk0, 0);
OFFSET_ASSERT(cmmMiscDraw, unk8, 8);

/// Size 0x328.
typedef struct cmmMiscEffectSprite_tag
{
    u8 unk0[252]; ///< 0x0
    f32 effectParam; ///< 0xFC
    u8 unk100[512]; ///< 0x100
    btlEffectSpriteLink *pSpriteLink; ///< 0x300
    u8 unk308[16]; ///< 0x308
    s32 activeSlot; ///< 0x318
    u8 unk31c[8]; ///< 0x31C
    f32 alpha; ///< 0x324
} cmmMiscEffectSprite;
SIZE_ASSERT(cmmMiscEffectSprite, 808);
OFFSET_ASSERT(cmmMiscEffectSprite, unk0, 0);
OFFSET_ASSERT(cmmMiscEffectSprite, effectParam, 252);
OFFSET_ASSERT(cmmMiscEffectSprite, unk100, 256);
OFFSET_ASSERT(cmmMiscEffectSprite, pSpriteLink, 768);
OFFSET_ASSERT(cmmMiscEffectSprite, unk308, 776);
OFFSET_ASSERT(cmmMiscEffectSprite, activeSlot, 792);
OFFSET_ASSERT(cmmMiscEffectSprite, unk31c, 796);
OFFSET_ASSERT(cmmMiscEffectSprite, alpha, 804);

/// Size 0x6.
struct cmmMisc_8696D0_ret_t
{
    u16 recordId; ///< 0x0
    u16 condLevel; ///< 0x2
    s16 unk4; ///< 0x4
};
SIZE_ASSERT(cmmMisc_8696D0_ret_t, 6);
OFFSET_ASSERT(cmmMisc_8696D0_ret_t, recordId, 0);
OFFSET_ASSERT(cmmMisc_8696D0_ret_t, condLevel, 2);
OFFSET_ASSERT(cmmMisc_8696D0_ret_t, unk4, 4);

/// Size 0x8.
typedef struct cmmPairEntry_tag
{
    u8 unk0[2]; ///< 0x0
    s16 pairCode; ///< 0x2
    s32 pairId; ///< 0x4
} cmmPairEntry;
SIZE_ASSERT(cmmPairEntry, 8);
OFFSET_ASSERT(cmmPairEntry, unk0, 0);
OFFSET_ASSERT(cmmPairEntry, pairCode, 2);
OFFSET_ASSERT(cmmPairEntry, pairId, 4);

/// Size 0x8.
class cmmRefHolder
{
public:
    virtual ~cmmRefHolder();
};
SIZE_ASSERT(cmmRefHolder, 8);

/// Size 0x10.
struct cmmSearchExecEventNo_ret_t
{
    s64 eventNo; ///< 0x0
    s64 execNo; ///< 0x8
};
SIZE_ASSERT(cmmSearchExecEventNo_ret_t, 16);
OFFSET_ASSERT(cmmSearchExecEventNo_ret_t, eventNo, 0);
OFFSET_ASSERT(cmmSearchExecEventNo_ret_t, execNo, 8);

/// Size 0x18.
struct gfdMesh_tag_50_t
{
    u8 unk0[8]; ///< 0x0
    s32 numCameras; ///< 0x8
    u8 unkc[4]; ///< 0xC
    gfdCamera **pCameras; ///< 0x10
};
SIZE_ASSERT(gfdMesh_tag_50_t, 24);
OFFSET_ASSERT(gfdMesh_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdMesh_tag_50_t, numCameras, 8);
OFFSET_ASSERT(gfdMesh_tag_50_t, unkc, 12);
OFFSET_ASSERT(gfdMesh_tag_50_t, pCameras, 16);

/// Size 0x2.
struct sub_86B2B0_ret_t
{
    s16 key; ///< 0x0
};
SIZE_ASSERT(sub_86B2B0_ret_t, 2);
OFFSET_ASSERT(sub_86B2B0_ret_t, key, 0);

/// Size 0x4.
struct sub_86B330_ret_t
{
    s32 entryId; ///< 0x0
};
SIZE_ASSERT(sub_86B330_ret_t, 4);
OFFSET_ASSERT(sub_86B330_ret_t, entryId, 0);

extern "C" {
void cmmMiscDrawEffectSprites(s64 a0, cmmMiscEffectSprite *a1) HIDDEN;
void cmmMiscDrawEffectSprite(cmmMiscEffectSprite *a0, u32 a1, s32 a2, u8 a3, f32 a4, f32 a5);
void cmmMiscSetCamera(cmmMiscCameraSetArg *pArg) HIDDEN;
void cmmMiscSetCameraCopy(cmmMiscCameraCopyParam *a0) HIDDEN;
s64 cmmMiscLoadCommonData(void);
gfdTask *cmmLoadCommonDataStart(gfdTask *id);
s64 cmmLoadCommonDataProc(gfdTask *id, f32 deltaTime) HIDDEN;
s64 cmmMiscFreeWorkData(gfdTask *a0) HIDDEN;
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
cmmMiscCountText *cmmGetCountMailOrder_Text(s64 a0);
char *cmmGetMailOrder_Name(u32 index);
void *cmmMiscGetIndexEntry(u32 index);
u16 cmmGetInviteID(void);
u16 cmmGetFixInviteID(void);
s16 cmmFindMaxLvNo(u16 raceId);
char cmmFormatGetArcana(u16 id);
s16 cmmGetIDtoPS(s16 cmmID);
s32 cmmGetPSID(u16 cmmID, u8 level, s32 index);
s32 cmmChkArcana(s16 rcID);
s32 cmmMiscRemapArcana(s64 a1);
s32 cmmMiscResolveId(s16 id);
s32 cmmChkPromise(s32 day);
s32 cmmGetNextPromiseDay(s32 now);
s32 cmmGetIDCall(s32 idx, s32 month, s32 day);
void cmmMiscClearRecordCount(u16 id);
s64 cmmMiscSetRecordCount(s64 a1, s64 a2);
s64 cmmMiscCountUpReverseDay(void);
void cmmMiscNoop(void);
cmmSearchExecEventNo_ret_t *cmmSearchExecEventNo(s64 a1, s64 a2);
s32 cmmFormatGetMemberID(s64 a1, s64 a2);
char cmmChkLover(u16 cmmID);
u32 cmmGetLoverHigh(void);
void cmmMiscSetEventFlag(u32 a0);
s16 cmmCnvID(s16 cmmID);
s32 cmmMoGetDayIndex(u32 days);
cmmMailOrder_s *cmmMoGetDayWork(u32 days);
cmmMailOrder_s *cmmMoGetDayWorkReceive(void);
s32 cmmMoChkDay(u32 days);
s32 cmmMoChkDayReceive(void);
u32 cmmMoGetMoney(s32 type, u32 days, s32 idx);
s32 cmmMoSetItem(void);
s64 cmmMiscReadBook(s64 bookId, s64 delta);
s64 cmmMiscSearchBook(s32 a1, u32 a2, s32 a3, s64 a4);
void *cmmGetDataEntry(u16 index);
u32 cmmGetDataCount(void);
cmmPairEntry *cmmGetPairEntry(s64 a1);
char *cmmGetNameEx(s16 id);
s64 cmmMiscGetFunctionHelpBmd(void);
s32 cmmFlagTableGetCount(void);
sub_86B2B0_ret_t *cmmFlagTableGetEntries(void);
s32 cmmPairGetRecordValue(s64 a1);
s64 itfCharPickGetRecord(s64 a1);
s32 cmmChkIndexValid(u32 index);
sub_86B330_ret_t *cmmGetEntry(s64 a1);
s64 cmmTableGetEntry(s64 a1);
extern cmmMiscDraw cmmMiscDrawData HIDDEN;
extern f32 cmmMiscEffectSpritePosY[3] HIDDEN;
extern const char *cmmMiscTableNames[13] HIDDEN;
extern void *pCommuTblData HIDDEN;
extern void *cmmMiscHelpBmd HIDDEN;
extern void *cmmMiscFunctionHelpBmd HIDDEN;
extern void *cmmNameTable HIDDEN;
extern void *itfCharPickRecords HIDDEN;
extern u8 *cmmMiscRecords HIDDEN;
extern u8 *cmmMiscTable HIDDEN;
extern cmmMailOrderRecord cmmMiscBooks HIDDEN;
extern u8 *cmmInfoTable HIDDEN;
extern void *cmmPairRecords HIDDEN;
extern u8 *cmmFlagTableData HIDDEN;
extern void *cmmCountTable HIDDEN;
extern void *cmmTable HIDDEN;
extern u8 cmmNameBuffer[256] HIDDEN;
}
