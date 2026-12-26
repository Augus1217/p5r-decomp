#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x68.
class appSaveDataTask
{
public:
    fldSaveTaskEntry *m_pEntry; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    fldSaveTaskBuffer *m_unk28; ///< 0x28
    u8 m_unk30[8]; ///< 0x30
    s64 m_unk38; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    s64 m_unk60; ///< 0x60

    virtual u32 *dtor();
    virtual u32 *Destroy();
    virtual s64 GetTypeId();
    ~appSaveDataTask();
};
SIZE_ASSERT(appSaveDataTask, 104);
OFFSET_ASSERT(appSaveDataTask, m_pEntry, 8);
OFFSET_ASSERT(appSaveDataTask, m_unk10, 16);
OFFSET_ASSERT(appSaveDataTask, m_unk18, 24);
OFFSET_ASSERT(appSaveDataTask, m_unk20, 32);
OFFSET_ASSERT(appSaveDataTask, m_unk28, 40);
OFFSET_ASSERT(appSaveDataTask, m_unk30, 48);
OFFSET_ASSERT(appSaveDataTask, m_unk38, 56);
OFFSET_ASSERT(appSaveDataTask, m_unk40, 64);
OFFSET_ASSERT(appSaveDataTask, m_unk48, 72);
OFFSET_ASSERT(appSaveDataTask, m_unk50, 80);
OFFSET_ASSERT(appSaveDataTask, m_unk58, 88);
OFFSET_ASSERT(appSaveDataTask, m_unk60, 96);
#endif

#ifdef __cplusplus
/// Size 0x8.
class appSaveJob
{
public:
    virtual ~appSaveJob();
};
SIZE_ASSERT(appSaveJob, 8);
#endif

/// Size 0x60.
typedef struct cmpChatTask_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 slot; ///< 0x4
    s32 typeId; ///< 0x8
    u8 unkc[4]; ///< 0xC
    SHDFILE *pShdFile; ///< 0x10
    u8 unk18[20]; ///< 0x18
    f32 alpha; ///< 0x2C
    f32 field_30; ///< 0x30
    f32 beta; ///< 0x34
    f32 field_38; ///< 0x38
    f32 gamma; ///< 0x3C
    f32 field_40; ///< 0x40
    u8 unk44[12]; ///< 0x44
    s64 pWork; ///< 0x50
    s32 pending; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} cmpChatTask;
SIZE_ASSERT(cmpChatTask, 96);
OFFSET_ASSERT(cmpChatTask, flags, 0);
OFFSET_ASSERT(cmpChatTask, unk2, 2);
OFFSET_ASSERT(cmpChatTask, slot, 4);
OFFSET_ASSERT(cmpChatTask, typeId, 8);
OFFSET_ASSERT(cmpChatTask, unkc, 12);
OFFSET_ASSERT(cmpChatTask, pShdFile, 16);
OFFSET_ASSERT(cmpChatTask, unk18, 24);
OFFSET_ASSERT(cmpChatTask, alpha, 44);
OFFSET_ASSERT(cmpChatTask, field_30, 48);
OFFSET_ASSERT(cmpChatTask, beta, 52);
OFFSET_ASSERT(cmpChatTask, field_38, 56);
OFFSET_ASSERT(cmpChatTask, gamma, 60);
OFFSET_ASSERT(cmpChatTask, field_40, 64);
OFFSET_ASSERT(cmpChatTask, unk44, 68);
OFFSET_ASSERT(cmpChatTask, pWork, 80);
OFFSET_ASSERT(cmpChatTask, pending, 88);
OFFSET_ASSERT(cmpChatTask, unk5c, 92);

/// Size 0x40C.
typedef struct cmpItemListText_tag
{
    u8 unk0[4]; ///< 0x0
    s16 entryIds[22]; ///< 0x4
    s32 fontStyle; ///< 0x30
    u8 unk34[980]; ///< 0x34
    s32 frameType; ///< 0x408
} cmpItemListText;
SIZE_ASSERT(cmpItemListText, 1036);
OFFSET_ASSERT(cmpItemListText, unk0, 0);
OFFSET_ASSERT(cmpItemListText, entryIds, 4);
OFFSET_ASSERT(cmpItemListText, fontStyle, 48);
OFFSET_ASSERT(cmpItemListText, unk34, 52);
OFFSET_ASSERT(cmpItemListText, frameType, 1032);

/// Size 0x38.
typedef struct cmpItemList_tag
{
    u8 unk0[4]; ///< 0x0
    s16 entryIds[24]; ///< 0x4
    f32 posY; ///< 0x34
} cmpItemList;
SIZE_ASSERT(cmpItemList, 56);
OFFSET_ASSERT(cmpItemList, unk0, 0);
OFFSET_ASSERT(cmpItemList, entryIds, 4);
OFFSET_ASSERT(cmpItemList, posY, 52);

/// Size 0x2188.
typedef struct fldChatPanelWork_tag
{
    u8 unk0[8480]; ///< 0x0
    f32 slideTimer; ///< 0x2120
    f32 slideStart; ///< 0x2124
    f32 slideEnd; ///< 0x2128
    f32 blend; ///< 0x212C
    f32 blendFrom; ///< 0x2130
    f32 blendTo; ///< 0x2134
    f32 alpha; ///< 0x2138
    f32 alphaFrom; ///< 0x213C
    f32 alphaTo; ///< 0x2140
    u8 unk2144[32]; ///< 0x2144
    f32 fadeTimer; ///< 0x2164
    f32 fadeStart; ///< 0x2168
    f32 fadeEnd; ///< 0x216C
    f32 tint; ///< 0x2170
    f32 tintFrom; ///< 0x2174
    f32 tintTo; ///< 0x2178
    f32 shade; ///< 0x217C
    f32 shadeFrom; ///< 0x2180
    f32 shadeTo; ///< 0x2184
} fldChatPanelWork;
SIZE_ASSERT(fldChatPanelWork, 8584);
OFFSET_ASSERT(fldChatPanelWork, unk0, 0);
OFFSET_ASSERT(fldChatPanelWork, slideTimer, 8480);
OFFSET_ASSERT(fldChatPanelWork, slideStart, 8484);
OFFSET_ASSERT(fldChatPanelWork, slideEnd, 8488);
OFFSET_ASSERT(fldChatPanelWork, blend, 8492);
OFFSET_ASSERT(fldChatPanelWork, blendFrom, 8496);
OFFSET_ASSERT(fldChatPanelWork, blendTo, 8500);
OFFSET_ASSERT(fldChatPanelWork, alpha, 8504);
OFFSET_ASSERT(fldChatPanelWork, alphaFrom, 8508);
OFFSET_ASSERT(fldChatPanelWork, alphaTo, 8512);
OFFSET_ASSERT(fldChatPanelWork, unk2144, 8516);
OFFSET_ASSERT(fldChatPanelWork, fadeTimer, 8548);
OFFSET_ASSERT(fldChatPanelWork, fadeStart, 8552);
OFFSET_ASSERT(fldChatPanelWork, fadeEnd, 8556);
OFFSET_ASSERT(fldChatPanelWork, tint, 8560);
OFFSET_ASSERT(fldChatPanelWork, tintFrom, 8564);
OFFSET_ASSERT(fldChatPanelWork, tintTo, 8568);
OFFSET_ASSERT(fldChatPanelWork, shade, 8572);
OFFSET_ASSERT(fldChatPanelWork, shadeFrom, 8576);
OFFSET_ASSERT(fldChatPanelWork, shadeTo, 8580);

/// Size 0x20.
typedef struct fldSaveTaskBlock_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldSaveTaskBlock;
SIZE_ASSERT(fldSaveTaskBlock, 32);
OFFSET_ASSERT(fldSaveTaskBlock, unk0, 0);
OFFSET_ASSERT(fldSaveTaskBlock, unk18, 24);

/// Size 0x8.
typedef struct fldSaveTaskBuffer_tag
{
    fldSaveTaskBlock *unk0; ///< 0x0
} fldSaveTaskBuffer;
SIZE_ASSERT(fldSaveTaskBuffer, 8);
OFFSET_ASSERT(fldSaveTaskBuffer, unk0, 0);

/// Size 0x20.
typedef struct fldSaveTaskEntryBlock_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldSaveTaskEntryBlock;
SIZE_ASSERT(fldSaveTaskEntryBlock, 32);
OFFSET_ASSERT(fldSaveTaskEntryBlock, unk0, 0);
OFFSET_ASSERT(fldSaveTaskEntryBlock, pCallback, 24);

/// Size 0x8.
typedef struct fldSaveTaskEntry_tag
{
    fldSaveTaskEntryBlock *pBlock; ///< 0x0
} fldSaveTaskEntry;
SIZE_ASSERT(fldSaveTaskEntry, 8);
OFFSET_ASSERT(fldSaveTaskEntry, pBlock, 0);

/// Size 0x68.
typedef struct fldSaveTaskState_tag
{
    s64 pFileList; ///< 0x0
    fldSaveTaskEntry *unk8; ///< 0x8
    s64 pListHead; ///< 0x10
    s64 pActive; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    fldSaveTaskBuffer *pBuffer; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pNode; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 pRefHead; ///< 0x48
    s64 pRefTail; ///< 0x50
    s64 pRefCur; ///< 0x58
    s64 pRefNext; ///< 0x60
} fldSaveTaskState;
SIZE_ASSERT(fldSaveTaskState, 104);
OFFSET_ASSERT(fldSaveTaskState, pFileList, 0);
OFFSET_ASSERT(fldSaveTaskState, unk8, 8);
OFFSET_ASSERT(fldSaveTaskState, pListHead, 16);
OFFSET_ASSERT(fldSaveTaskState, pActive, 24);
OFFSET_ASSERT(fldSaveTaskState, flags, 32);
OFFSET_ASSERT(fldSaveTaskState, unk24, 36);
OFFSET_ASSERT(fldSaveTaskState, pBuffer, 40);
OFFSET_ASSERT(fldSaveTaskState, unk30, 48);
OFFSET_ASSERT(fldSaveTaskState, pNode, 56);
OFFSET_ASSERT(fldSaveTaskState, unk40, 64);
OFFSET_ASSERT(fldSaveTaskState, pRefHead, 72);
OFFSET_ASSERT(fldSaveTaskState, pRefTail, 80);
OFFSET_ASSERT(fldSaveTaskState, pRefCur, 88);
OFFSET_ASSERT(fldSaveTaskState, pRefNext, 96);

/// Size 0x20.
typedef struct fldSelectMenuContext_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pAllocator; ///< 0x8
    s64 pViewItems; ///< 0x10
    s64 pSelectList; ///< 0x18
} fldSelectMenuContext;
SIZE_ASSERT(fldSelectMenuContext, 32);
OFFSET_ASSERT(fldSelectMenuContext, unk0, 0);
OFFSET_ASSERT(fldSelectMenuContext, pAllocator, 8);
OFFSET_ASSERT(fldSelectMenuContext, pViewItems, 16);
OFFSET_ASSERT(fldSelectMenuContext, pSelectList, 24);

#ifdef __cplusplus
class gameSelectMenuInput
{
public:
    // layout unknown: no IDB struct
    ~gameSelectMenuInput();
};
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
void fclChatShowOptions(s64 a1, s64 a2);
s64 itfChatTaskUpdate(gfdTask *Wrap) HIDDEN;
void cmpChatShdTaskDestroy(gfdTask *task) HIDDEN;
s32 cmpChatPanelUpdateSlide(fldChatPanelWork *pChatPanelWork);
u32 *fldSelectMenuInitMouseInput(fldSelectMenuContext *a0, gfdTask *a1);
s64 fclSelectMenuStart(gfdTask *a0);
s64 fclSelectMenuUpdate(gfdTask *a1) HIDDEN;
s64 fclSelectMenuEnd(gfdTask *a0) HIDDEN;
s64 fclScript_CALL_ARBEIT_BOOK(void);
s64 fclScript_DIRECT_SUBSCRIBE_ARBEIT(void);
s64 fclScript_CHECK_SUBSCRIBE_ARBEIT(void);
s64 fclScript_CHECK_ENABLE_ARBEIT(void);
s64 cmpNameDrawCenter(s64 a1, s32 a2, s32 a3, u8 a4, f32 a5, f32 a6, long double a7) HIDDEN;
void cmpListDrawFlagIcon(cmpItemList *a0, s32 a1, f32 a2, f32 a3, long double a4, s64 a5, u8 a6, s64 a7) HIDDEN;
_FRQ *cmpListDrawText(cmpItemListText *a0, s32 a1, u32 a2, u8 a3, f32 a4, f32 a5, long double a6) HIDDEN;
f32 cmpTextDrawRotated(f32 a1, f32 a2, long double a3, f32 a4, s64 a5, s32 a6, u8 a7) HIDDEN;
extern s32 itfChatEventId HIDDEN;
extern const char *cmpFontNameTable[11] HIDDEN;
extern const char *shdSelectMenuName;
extern void(*itfChatTaskDrawCallback)(s64, f32 *) HIDDEN;
extern s64 *shdSelectMenuData HIDDEN;
extern s64 **fclSelectMenuInputRefs HIDDEN;
#ifdef __cplusplus
}
#endif
