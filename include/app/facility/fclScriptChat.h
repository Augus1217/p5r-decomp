#pragma once

#include "types.h"
#include "forward.h"

struct appSaveDataTask_fields
{
    fldSaveTaskEntry_tag *m_pEntry;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    fldSaveTaskBuffer_tag *m_unk28;
    u8 m_unk30[8];
    s64 m_unk38;
    u8 m_unk40[8];
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
};
SIZE_ASSERT(appSaveDataTask_fields, 96);
OFFSET_ASSERT(appSaveDataTask_fields, m_pEntry, 0);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk10, 8);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk18, 16);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk20, 24);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk28, 32);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk30, 40);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk38, 48);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk40, 56);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk48, 64);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk50, 72);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk58, 80);
OFFSET_ASSERT(appSaveDataTask_fields, m_unk60, 88);

#ifdef __cplusplus
struct appSaveDataTask
{
    appSaveDataTask_fields fields;
    virtual ~appSaveDataTask();
    u32 *Destroy();
    s64 GetTypeId();
};
#else
struct appSaveDataTask
{
    appSaveDataTask_vtbl *__vftable;
    appSaveDataTask_fields fields;
};
#endif
SIZE_ASSERT(appSaveDataTask, 104);
OFFSET_ASSERT(appSaveDataTask, fields, 8);

struct appSaveDataTask_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*Destroy)(void);
    s64(*GetTypeId)(void);
};
SIZE_ASSERT(appSaveDataTask_vtbl, 24);
OFFSET_ASSERT(appSaveDataTask_vtbl, dtor, 0);
OFFSET_ASSERT(appSaveDataTask_vtbl, Destroy, 8);
OFFSET_ASSERT(appSaveDataTask_vtbl, GetTypeId, 16);

#ifdef __cplusplus
struct appSaveJob
{
    virtual ~appSaveJob();
};
#else
struct appSaveJob
{
    appSaveJob_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appSaveJob, 8);

struct appSaveJob_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(appSaveJob_vtbl, 16);
OFFSET_ASSERT(appSaveJob_vtbl, dtor, 0);
OFFSET_ASSERT(appSaveJob_vtbl, dtor_del, 8);

struct cmpItemListText_tag
{
    u8 unk0[48];
    s32 fontStyle;
    u8 unk34[980];
    s32 frameType;
};
SIZE_ASSERT(cmpItemListText_tag, 1036);
OFFSET_ASSERT(cmpItemListText_tag, unk0, 0);
OFFSET_ASSERT(cmpItemListText_tag, fontStyle, 48);
OFFSET_ASSERT(cmpItemListText_tag, unk34, 52);
OFFSET_ASSERT(cmpItemListText_tag, frameType, 1032);

struct cmpItemList_tag
{
    u8 unk0[52];
    f32 posY;
};
SIZE_ASSERT(cmpItemList_tag, 56);
OFFSET_ASSERT(cmpItemList_tag, unk0, 0);
OFFSET_ASSERT(cmpItemList_tag, posY, 52);

struct fldChatPanelWork_tag
{
    u8 unk0[8480];
    f32 slideTimer;
    f32 slideStart;
    f32 slideEnd;
    f32 blend;
    f32 blendFrom;
    f32 blendTo;
    f32 alpha;
    f32 alphaFrom;
    f32 alphaTo;
    u8 unk2144[32];
    f32 fadeTimer;
    f32 fadeStart;
    f32 fadeEnd;
    f32 tint;
    f32 tintFrom;
    f32 tintTo;
    f32 shade;
    f32 shadeFrom;
    f32 shadeTo;
};
SIZE_ASSERT(fldChatPanelWork_tag, 8584);
OFFSET_ASSERT(fldChatPanelWork_tag, unk0, 0);
OFFSET_ASSERT(fldChatPanelWork_tag, slideTimer, 8480);
OFFSET_ASSERT(fldChatPanelWork_tag, slideStart, 8484);
OFFSET_ASSERT(fldChatPanelWork_tag, slideEnd, 8488);
OFFSET_ASSERT(fldChatPanelWork_tag, blend, 8492);
OFFSET_ASSERT(fldChatPanelWork_tag, blendFrom, 8496);
OFFSET_ASSERT(fldChatPanelWork_tag, blendTo, 8500);
OFFSET_ASSERT(fldChatPanelWork_tag, alpha, 8504);
OFFSET_ASSERT(fldChatPanelWork_tag, alphaFrom, 8508);
OFFSET_ASSERT(fldChatPanelWork_tag, alphaTo, 8512);
OFFSET_ASSERT(fldChatPanelWork_tag, unk2144, 8516);
OFFSET_ASSERT(fldChatPanelWork_tag, fadeTimer, 8548);
OFFSET_ASSERT(fldChatPanelWork_tag, fadeStart, 8552);
OFFSET_ASSERT(fldChatPanelWork_tag, fadeEnd, 8556);
OFFSET_ASSERT(fldChatPanelWork_tag, tint, 8560);
OFFSET_ASSERT(fldChatPanelWork_tag, tintFrom, 8564);
OFFSET_ASSERT(fldChatPanelWork_tag, tintTo, 8568);
OFFSET_ASSERT(fldChatPanelWork_tag, shade, 8572);
OFFSET_ASSERT(fldChatPanelWork_tag, shadeFrom, 8576);
OFFSET_ASSERT(fldChatPanelWork_tag, shadeTo, 8580);

struct fldSaveTaskBlock_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(fldSaveTaskBlock_tag, 32);
OFFSET_ASSERT(fldSaveTaskBlock_tag, unk0, 0);
OFFSET_ASSERT(fldSaveTaskBlock_tag, unk18, 24);

struct fldSaveTaskBuffer_tag
{
    fldSaveTaskBlock_tag *unk0;
};
SIZE_ASSERT(fldSaveTaskBuffer_tag, 8);
OFFSET_ASSERT(fldSaveTaskBuffer_tag, unk0, 0);

struct fldSaveTaskEntryBlock_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldSaveTaskEntryBlock_tag, 32);
OFFSET_ASSERT(fldSaveTaskEntryBlock_tag, unk0, 0);
OFFSET_ASSERT(fldSaveTaskEntryBlock_tag, pCallback, 24);

struct fldSaveTaskEntry_tag
{
    fldSaveTaskEntryBlock_tag *pBlock;
};
SIZE_ASSERT(fldSaveTaskEntry_tag, 8);
OFFSET_ASSERT(fldSaveTaskEntry_tag, pBlock, 0);

struct fldSaveTaskState_tag
{
    s64 pFileList;
    fldSaveTaskEntry_tag *unk8;
    s64 pListHead;
    s64 pActive;
    u8 unk20[8];
    fldSaveTaskBuffer_tag *pBuffer;
    u8 unk30[8];
    s64 pNode;
    u8 unk40[8];
    s64 pRefHead;
    s64 pRefTail;
    s64 pRefCur;
    s64 pRefNext;
};
SIZE_ASSERT(fldSaveTaskState_tag, 104);
OFFSET_ASSERT(fldSaveTaskState_tag, pFileList, 0);
OFFSET_ASSERT(fldSaveTaskState_tag, unk8, 8);
OFFSET_ASSERT(fldSaveTaskState_tag, pListHead, 16);
OFFSET_ASSERT(fldSaveTaskState_tag, pActive, 24);
OFFSET_ASSERT(fldSaveTaskState_tag, unk20, 32);
OFFSET_ASSERT(fldSaveTaskState_tag, pBuffer, 40);
OFFSET_ASSERT(fldSaveTaskState_tag, unk30, 48);
OFFSET_ASSERT(fldSaveTaskState_tag, pNode, 56);
OFFSET_ASSERT(fldSaveTaskState_tag, unk40, 64);
OFFSET_ASSERT(fldSaveTaskState_tag, pRefHead, 72);
OFFSET_ASSERT(fldSaveTaskState_tag, pRefTail, 80);
OFFSET_ASSERT(fldSaveTaskState_tag, pRefCur, 88);
OFFSET_ASSERT(fldSaveTaskState_tag, pRefNext, 96);

struct fldSelectMenuContext_tag
{
    u8 unk0[8];
    s64 pAllocator;
    s64 pViewItems;
    s64 pSelectList;
};
SIZE_ASSERT(fldSelectMenuContext_tag, 32);
OFFSET_ASSERT(fldSelectMenuContext_tag, unk0, 0);
OFFSET_ASSERT(fldSelectMenuContext_tag, pAllocator, 8);
OFFSET_ASSERT(fldSelectMenuContext_tag, pViewItems, 16);
OFFSET_ASSERT(fldSelectMenuContext_tag, pSelectList, 24);

#ifdef __cplusplus
struct gameSelectMenuInput
{
    // layout unknown: no IDB struct
    ~gameSelectMenuInput();
};
#else
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 fclScript_CALL_CHAT_READ_UN_READ(void);
s64 fclScript_CHAT_RESERVE_END(void);
s64 fclScript_CHAT_ALL_CLEAR(void);
s64 fclScript_CHAT_GET_ARRIVAL_MONTH(void);
s64 fclScript_CHAT_GET_ARRIVAL_DAY(void);
s64 cmmCommand_CHAT_GET_ARRIVAL_TIME(void);
s64 cmmCommand_CHAT_CHECK_PASS_TIME_ARRIVAL(void);
s64 fclScript_CHAT_SET_SWITCH(void);
s64 fclScript_CHAT_CHECK_SWITCH(void);
s64 fclScript_CHAT_SET_HOLD(void);
s64 fclScript_CHAT_CHECK_HOLD(void);
s64 fclScript_CHAT_GET_UNREAD_NUM(void);
s64 fclScript_CHAT_GET_JOIN_ID(void);
s64 fclScript_CHAT_RESET_DIRECT(void);
void fclChatShowOptions(s64 a1, s64 a1_);
s64 itfChatTaskUpdate(gfdTask_tag *Wrap);
s64 cmpChatShdTaskDestroy(gfdTask_tag *a0);
s64 cmpChatPanelUpdateSlide(fldChatPanelWork_tag *a0);
u32 *fldSelectMenuInitMouseInput(fldSelectMenuContext_tag *a0, gfdTask_tag *a1);
s64 fclSelectMenuStart(gfdTask_tag *a0);
s64 fclSelectMenuUpdate(gfdTask_tag *a1);
s64 fclSelectMenuEnd(gfdTask_tag *a0);
s64 fclScript_CALL_ARBEIT_BOOK(void);
s64 fclScript_DIRECT_SUBSCRIBE_ARBEIT(void);
s64 fclScript_CHECK_SUBSCRIBE_ARBEIT(void);
s64 fclScript_CHECK_ENABLE_ARBEIT(void);
s64 cmpNameDrawCenter(s64 a1, s32 a1_, s32 a3, u8 a4, f32 a5, f32 a6, long double a7);
void cmpListDrawFlagIcon(cmpItemList_tag *a0, s32 a1, f32 a2, f32 a3, long double a4, s64 a5, u8 a6, s64 a7);
_FRQ *cmpListDrawText(cmpItemListText_tag *a0, s32 a1, u32 a2, u8 a3, f32 a4, f32 a5, long double a6);
f32 cmpTextDrawRotated(f32 a1, f32 a1_, long double a3, f32 a4, s64 a5, s32 a6, u8 a7);
#ifdef __cplusplus
}
#endif
