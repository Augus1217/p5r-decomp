#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"
#include "app/facility/combine/fclCombineMisc.h"

/// Size 0x8.
class fclAllocOwner_tag
{
public:
    virtual ~fclAllocOwner_tag();
};
SIZE_ASSERT(fclAllocOwner, 8);

/// Size 0x24.
typedef struct fclCmbDetailListInputParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 index; ///< 0x20
} fclCmbDetailListInputParam;
SIZE_ASSERT(fclCmbDetailListInputParam, 36);
OFFSET_ASSERT(fclCmbDetailListInputParam, unk0, 0);
OFFSET_ASSERT(fclCmbDetailListInputParam, index, 32);

/// Size 0x58.
typedef struct fclCmbDetailListInputState_tag
{
    u8 unk0[80]; ///< 0x0
    fclCmbDetailListTaskRef *pTaskRef; ///< 0x50
} fclCmbDetailListInputState;
SIZE_ASSERT(fclCmbDetailListInputState, 88);
OFFSET_ASSERT(fclCmbDetailListInputState, unk0, 0);
OFFSET_ASSERT(fclCmbDetailListInputState, pTaskRef, 80);

/// Size 0x878.
typedef struct fclCmbDetailListInputWork_tag
{
    fclCmbDetailListInputState *pState; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[320]; ///< 0x10
    u8 entryBuf[1776]; ///< 0x150
    s16 num; ///< 0x840
    u8 unk842[14]; ///< 0x842
    fclCmbDetailListInputParam *pParam; ///< 0x850
    s64 pMovers; ///< 0x858
    u8 unk860[8]; ///< 0x860
    s32 curIndex; ///< 0x868
    u8 unk86c[4]; ///< 0x86C
    s64 pList; ///< 0x870
} fclCmbDetailListInputWork;
SIZE_ASSERT(fclCmbDetailListInputWork, 2168);
OFFSET_ASSERT(fclCmbDetailListInputWork, pState, 0);
OFFSET_ASSERT(fclCmbDetailListInputWork, pTask, 8);
OFFSET_ASSERT(fclCmbDetailListInputWork, unk10, 16);
OFFSET_ASSERT(fclCmbDetailListInputWork, entryBuf, 336);
OFFSET_ASSERT(fclCmbDetailListInputWork, num, 2112);
OFFSET_ASSERT(fclCmbDetailListInputWork, unk842, 2114);
OFFSET_ASSERT(fclCmbDetailListInputWork, pParam, 2128);
OFFSET_ASSERT(fclCmbDetailListInputWork, pMovers, 2136);
OFFSET_ASSERT(fclCmbDetailListInputWork, unk860, 2144);
OFFSET_ASSERT(fclCmbDetailListInputWork, curIndex, 2152);
OFFSET_ASSERT(fclCmbDetailListInputWork, unk86c, 2156);
OFFSET_ASSERT(fclCmbDetailListInputWork, pList, 2160);

/// Size 0x18.
typedef struct fclCmbDetailListTaskRefLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbDetailListTaskRefLink;
SIZE_ASSERT(fclCmbDetailListTaskRefLink, 24);
OFFSET_ASSERT(fclCmbDetailListTaskRefLink, unk0, 0);
OFFSET_ASSERT(fclCmbDetailListTaskRefLink, unk10, 16);

/// Size 0x8.
typedef struct fclCmbDetailListTaskRef_tag
{
    fclCmbDetailListTaskRefLink *unk0; ///< 0x0
} fclCmbDetailListTaskRef;
SIZE_ASSERT(fclCmbDetailListTaskRef, 8);
OFFSET_ASSERT(fclCmbDetailListTaskRef, unk0, 0);

/// Size 0x20.
class fclCmbKeyHelp
{
public:
    u8 m_unk8[16]; ///< 0x8
    fclKeyHelpWork *m_pWork; ///< 0x18

    virtual ~fclCmbKeyHelp();
    virtual s64 CombineGetLabel();
    virtual s64 Update();
};
SIZE_ASSERT(fclCmbKeyHelp, 32);
OFFSET_ASSERT(fclCmbKeyHelp, m_unk8, 8);
OFFSET_ASSERT(fclCmbKeyHelp, m_pWork, 24);

/// Size 0x24.
typedef struct fclCmbPersonaSlot_tag
{
    u8 unk0[32]; ///< 0x0
    f32 scale; ///< 0x20
} fclCmbPersonaSlot;
SIZE_ASSERT(fclCmbPersonaSlot, 36);
OFFSET_ASSERT(fclCmbPersonaSlot, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaSlot, scale, 32);

/// Size 0xB8.
class fclCmbRootDraw
{
public:
    fclCmbRootDrawParent *m_pParent; ///< 0x8
    u8 m_Enabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 m_State; ///< 0x14
    s64 m_pTarget; ///< 0x18
    s32 m_Index; ///< 0x20
    u8 unk24[4]; ///< 0x24
    utlRefCounted2 *m_pRef; ///< 0x28
    s64 m_pItems; ///< 0x30
    s64 m_Count; ///< 0x38
    s32 m_Flags; ///< 0x40
    u8 unk44[4]; ///< 0x44
    fclCmbRootDrawOwner *m_pOwner; ///< 0x48
    u8 unk50[96]; ///< 0x50
    fclCmbRootDrawHolder *m_pChild; ///< 0xB0

    virtual ~fclCmbRootDraw();
    fclCmbRootDraw(fclAllocOwner *a0);
};
SIZE_ASSERT(fclCmbRootDraw, 184);
OFFSET_ASSERT(fclCmbRootDraw, m_pParent, 8);
OFFSET_ASSERT(fclCmbRootDraw, m_Enabled, 16);
OFFSET_ASSERT(fclCmbRootDraw, unk11, 17);
OFFSET_ASSERT(fclCmbRootDraw, m_State, 20);
OFFSET_ASSERT(fclCmbRootDraw, m_pTarget, 24);
OFFSET_ASSERT(fclCmbRootDraw, m_Index, 32);
OFFSET_ASSERT(fclCmbRootDraw, unk24, 36);
OFFSET_ASSERT(fclCmbRootDraw, m_pRef, 40);
OFFSET_ASSERT(fclCmbRootDraw, m_pItems, 48);
OFFSET_ASSERT(fclCmbRootDraw, m_Count, 56);
OFFSET_ASSERT(fclCmbRootDraw, m_Flags, 64);
OFFSET_ASSERT(fclCmbRootDraw, unk44, 68);
OFFSET_ASSERT(fclCmbRootDraw, m_pOwner, 72);
OFFSET_ASSERT(fclCmbRootDraw, unk50, 80);
OFFSET_ASSERT(fclCmbRootDraw, m_pChild, 176);

/// Size 0x8.
class fclCmbRootDrawHolder_tag
{
public:
    virtual ~fclCmbRootDrawHolder_tag();
};
SIZE_ASSERT(fclCmbRootDrawHolder, 8);

/// Size 0x20.
typedef struct fclCmbRootDrawParentLink_tag
{
    u8 unk0[24]; ///< 0x0
    void(*pNotify)(fclCmbRootDrawParent *, void *); ///< 0x18
} fclCmbRootDrawParentLink;
SIZE_ASSERT(fclCmbRootDrawParentLink, 32);
OFFSET_ASSERT(fclCmbRootDrawParentLink, unk0, 0);
OFFSET_ASSERT(fclCmbRootDrawParentLink, pNotify, 24);

/// Size 0x8.
typedef struct fclCmbRootDrawParent_tag
{
    fclCmbRootDrawParentLink *pLink; ///< 0x0
} fclCmbRootDrawParent;
SIZE_ASSERT(fclCmbRootDrawParent, 8);
OFFSET_ASSERT(fclCmbRootDrawParent, pLink, 0);

/// Size 0x2C.
typedef struct fclCmbRootListAnim_tag
{
    u8 unk0[32]; ///< 0x0
    f32 timer; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 blend; ///< 0x28
} fclCmbRootListAnim;
SIZE_ASSERT(fclCmbRootListAnim, 44);
OFFSET_ASSERT(fclCmbRootListAnim, unk0, 0);
OFFSET_ASSERT(fclCmbRootListAnim, timer, 32);
OFFSET_ASSERT(fclCmbRootListAnim, unk24, 36);
OFFSET_ASSERT(fclCmbRootListAnim, blend, 40);

/// Size 0x28.
typedef struct fclCmbRootListLayoutTable_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
} fclCmbRootListLayoutTable_t;
SIZE_ASSERT(fclCmbRootListLayoutTable_t, 40);
OFFSET_ASSERT(fclCmbRootListLayoutTable_t, unk0, 0);
OFFSET_ASSERT(fclCmbRootListLayoutTable_t, unk8, 8);
OFFSET_ASSERT(fclCmbRootListLayoutTable_t, unk10, 16);
OFFSET_ASSERT(fclCmbRootListLayoutTable_t, unk18, 24);
OFFSET_ASSERT(fclCmbRootListLayoutTable_t, unk20, 32);

/// Size 0x24.
typedef struct fclCmbRootListParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 sprId; ///< 0x20
} fclCmbRootListParam;
SIZE_ASSERT(fclCmbRootListParam, 36);
OFFSET_ASSERT(fclCmbRootListParam, unk0, 0);
OFFSET_ASSERT(fclCmbRootListParam, sprId, 32);

/// Size 0x878.
typedef struct fclCmbRootListWork_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s64 pTask; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s32 index; ///< 0x20
    u8 unk24[2092]; ///< 0x24
    fclCmbRootListParam *pParam; ///< 0x850
    fclCmbRootSlotTable *pSlotTable; ///< 0x858
    s64 pLink; ///< 0x860
    u8 unk868[8]; ///< 0x868
    fclCmbRootListAnim *pAnim; ///< 0x870
} fclCmbRootListWork;
SIZE_ASSERT(fclCmbRootListWork, 2168);
OFFSET_ASSERT(fclCmbRootListWork, posX, 0);
OFFSET_ASSERT(fclCmbRootListWork, posY, 4);
OFFSET_ASSERT(fclCmbRootListWork, pTask, 8);
OFFSET_ASSERT(fclCmbRootListWork, unk10, 16);
OFFSET_ASSERT(fclCmbRootListWork, index, 32);
OFFSET_ASSERT(fclCmbRootListWork, unk24, 36);
OFFSET_ASSERT(fclCmbRootListWork, pParam, 2128);
OFFSET_ASSERT(fclCmbRootListWork, pSlotTable, 2136);
OFFSET_ASSERT(fclCmbRootListWork, pLink, 2144);
OFFSET_ASSERT(fclCmbRootListWork, unk868, 2152);
OFFSET_ASSERT(fclCmbRootListWork, pAnim, 2160);

/// Size 0x24.
typedef struct fclCmbRootPersonaListParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 personaNo; ///< 0x20
} fclCmbRootPersonaListParam;
SIZE_ASSERT(fclCmbRootPersonaListParam, 36);
OFFSET_ASSERT(fclCmbRootPersonaListParam, unk0, 0);
OFFSET_ASSERT(fclCmbRootPersonaListParam, personaNo, 32);

/// Size 0x870.
typedef struct fclCmbRootPersonaList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s32 slotNum; ///< 0x28
    u8 unk2c[2092]; ///< 0x2C
    fclCmbRootPersonaListParam *pParam; ///< 0x858
    fclCmbRootPersonaSlotList *pSlotList; ///< 0x860
    s64 pFadeList; ///< 0x868
} fclCmbRootPersonaList;
SIZE_ASSERT(fclCmbRootPersonaList, 2160);
OFFSET_ASSERT(fclCmbRootPersonaList, unk0, 0);
OFFSET_ASSERT(fclCmbRootPersonaList, pTask, 8);
OFFSET_ASSERT(fclCmbRootPersonaList, unk10, 16);
OFFSET_ASSERT(fclCmbRootPersonaList, slotNum, 40);
OFFSET_ASSERT(fclCmbRootPersonaList, unk2c, 44);
OFFSET_ASSERT(fclCmbRootPersonaList, pParam, 2136);
OFFSET_ASSERT(fclCmbRootPersonaList, pSlotList, 2144);
OFFSET_ASSERT(fclCmbRootPersonaList, pFadeList, 2152);

/// Size 0x18.
typedef struct fclCmbRootPersonaSlotList_tag
{
    u8 unk0[16]; ///< 0x0
    fclCmbPersonaSlot *pSlot; ///< 0x10
} fclCmbRootPersonaSlotList;
SIZE_ASSERT(fclCmbRootPersonaSlotList, 24);
OFFSET_ASSERT(fclCmbRootPersonaSlotList, unk0, 0);
OFFSET_ASSERT(fclCmbRootPersonaSlotList, pSlot, 16);

/// Size 0x12.
typedef struct fclCmbRootSlotNotifyParam_tag
{
    u8 unk0[16]; ///< 0x0
    s16 unk10; ///< 0x10
} fclCmbRootSlotNotifyParam;
SIZE_ASSERT(fclCmbRootSlotNotifyParam, 18);
OFFSET_ASSERT(fclCmbRootSlotNotifyParam, unk0, 0);
OFFSET_ASSERT(fclCmbRootSlotNotifyParam, unk10, 16);

/// Size 0x40.
typedef struct fclCmbRootSlotNotify_tag
{
    f32 timer; ///< 0x0
    u8 unk4[44]; ///< 0x4
    fclCmbRootSlotNotifyParam *pEntries; ///< 0x30
    s64 entryCount; ///< 0x38
} fclCmbRootSlotNotify_t;
SIZE_ASSERT(fclCmbRootSlotNotify_t, 64);
OFFSET_ASSERT(fclCmbRootSlotNotify_t, timer, 0);
OFFSET_ASSERT(fclCmbRootSlotNotify_t, unk4, 4);
OFFSET_ASSERT(fclCmbRootSlotNotify_t, pEntries, 48);
OFFSET_ASSERT(fclCmbRootSlotNotify_t, entryCount, 56);

/// Size 0x18.
typedef struct fclCmbRootSlotTable_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbRootSlotTable;
SIZE_ASSERT(fclCmbRootSlotTable, 24);
OFFSET_ASSERT(fclCmbRootSlotTable, unk0, 0);
OFFSET_ASSERT(fclCmbRootSlotTable, unk10, 16);

/// Size 0x10.
typedef struct fclCmbRootSlotTaskRef_tag
{
    gfdTask *pGfdTask; ///< 0x0
    s64 pTask; ///< 0x8
} fclCmbRootSlotTaskRef;
SIZE_ASSERT(fclCmbRootSlotTaskRef, 16);
OFFSET_ASSERT(fclCmbRootSlotTaskRef, pGfdTask, 0);
OFFSET_ASSERT(fclCmbRootSlotTaskRef, pTask, 8);

/// Size 0x24.
typedef struct fclCmbSlotListInputParam_tag
{
    u8 unk0[32]; ///< 0x0
    s32 index; ///< 0x20
} fclCmbSlotListInputParam;
SIZE_ASSERT(fclCmbSlotListInputParam, 36);
OFFSET_ASSERT(fclCmbSlotListInputParam, unk0, 0);
OFFSET_ASSERT(fclCmbSlotListInputParam, index, 32);

/// Size 0x58.
typedef struct fclCmbSlotListInputState_tag
{
    u8 unk0[80]; ///< 0x0
    fclCmbSlotListTaskRef *pTaskRef; ///< 0x50
} fclCmbSlotListInputState;
SIZE_ASSERT(fclCmbSlotListInputState, 88);
OFFSET_ASSERT(fclCmbSlotListInputState, unk0, 0);
OFFSET_ASSERT(fclCmbSlotListInputState, pTaskRef, 80);

/// Size 0x878.
typedef struct fclCmbSlotListInputWork_tag
{
    fclCmbSlotListInputState *pState; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[2104]; ///< 0x10
    s16 num; ///< 0x848
    u8 unk84a[14]; ///< 0x84A
    fclCmbSlotListInputParam *pParam; ///< 0x858
    s64 pMovers; ///< 0x860
    u8 unk868[8]; ///< 0x868
    s32 step; ///< 0x870
    u8 pad_874[4]; ///< 0x874
} fclCmbSlotListInputWork;
SIZE_ASSERT(fclCmbSlotListInputWork, 2168);
OFFSET_ASSERT(fclCmbSlotListInputWork, pState, 0);
OFFSET_ASSERT(fclCmbSlotListInputWork, pTask, 8);
OFFSET_ASSERT(fclCmbSlotListInputWork, unk10, 16);
OFFSET_ASSERT(fclCmbSlotListInputWork, num, 2120);
OFFSET_ASSERT(fclCmbSlotListInputWork, unk84a, 2122);
OFFSET_ASSERT(fclCmbSlotListInputWork, pParam, 2136);
OFFSET_ASSERT(fclCmbSlotListInputWork, pMovers, 2144);
OFFSET_ASSERT(fclCmbSlotListInputWork, unk868, 2152);
OFFSET_ASSERT(fclCmbSlotListInputWork, step, 2160);

/// Size 0x18.
typedef struct fclCmbSlotListTaskRefLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbSlotListTaskRefLink;
SIZE_ASSERT(fclCmbSlotListTaskRefLink, 24);
OFFSET_ASSERT(fclCmbSlotListTaskRefLink, unk0, 0);
OFFSET_ASSERT(fclCmbSlotListTaskRefLink, unk10, 16);

/// Size 0x8.
typedef struct fclCmbSlotListTaskRef_tag
{
    fclCmbSlotListTaskRefLink *unk0; ///< 0x0
} fclCmbSlotListTaskRef;
SIZE_ASSERT(fclCmbSlotListTaskRef, 8);
OFFSET_ASSERT(fclCmbSlotListTaskRef, unk0, 0);

/// Size 0x878.
typedef struct fclCmbSuggestClearWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    s64 pMsgTask; ///< 0x10
    s32 mode; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 kind; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 state; ///< 0x28
    u8 unk2c[596]; ///< 0x2C
    s64 pClearTable; ///< 0x280
    u8 unk288[120]; ///< 0x288
    s64 pSubTable; ///< 0x300
    u8 unk308[1360]; ///< 0x308
    s64 pFuncTable; ///< 0x858
    s64 pMovers; ///< 0x860
    u8 unk868[8]; ///< 0x868
    s32 count; ///< 0x870
    u8 pad_874[4]; ///< 0x874
} fclCmbSuggestClearWork;
SIZE_ASSERT(fclCmbSuggestClearWork, 2168);
OFFSET_ASSERT(fclCmbSuggestClearWork, unk0, 0);
OFFSET_ASSERT(fclCmbSuggestClearWork, pTask, 8);
OFFSET_ASSERT(fclCmbSuggestClearWork, pMsgTask, 16);
OFFSET_ASSERT(fclCmbSuggestClearWork, mode, 24);
OFFSET_ASSERT(fclCmbSuggestClearWork, unk1c, 28);
OFFSET_ASSERT(fclCmbSuggestClearWork, kind, 32);
OFFSET_ASSERT(fclCmbSuggestClearWork, unk24, 36);
OFFSET_ASSERT(fclCmbSuggestClearWork, state, 40);
OFFSET_ASSERT(fclCmbSuggestClearWork, unk2c, 44);
OFFSET_ASSERT(fclCmbSuggestClearWork, pClearTable, 640);
OFFSET_ASSERT(fclCmbSuggestClearWork, unk288, 648);
OFFSET_ASSERT(fclCmbSuggestClearWork, pSubTable, 768);
OFFSET_ASSERT(fclCmbSuggestClearWork, unk308, 776);
OFFSET_ASSERT(fclCmbSuggestClearWork, pFuncTable, 2136);
OFFSET_ASSERT(fclCmbSuggestClearWork, pMovers, 2144);
OFFSET_ASSERT(fclCmbSuggestClearWork, unk868, 2152);
OFFSET_ASSERT(fclCmbSuggestClearWork, count, 2160);

/// Size 0x898.
typedef struct fclCmbSuggestParam_tag
{
    u8 unk0[8]; ///< 0x0
    gfdTask *pTask; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 mode; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 kind; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 state; ///< 0x28
    u8 unk2c[784]; ///< 0x2C
    s16 resultSelect; ///< 0x33C
    u8 unk33e[1314]; ///< 0x33E
    s64 pFlags; ///< 0x860
    u8 unk868[12]; ///< 0x868
    u8 addStr; ///< 0x874
    u8 addMag; ///< 0x875
    u8 addEnd; ///< 0x876
    u8 addAgi; ///< 0x877
    u8 addLuck; ///< 0x878
    u8 unk879[3]; ///< 0x879
    s32 selectId; ///< 0x87C
    s32 resultId; ///< 0x880
    u8 unk884[12]; ///< 0x884
    s32 resultFlag; ///< 0x890
    u8 unk894[4]; ///< 0x894
} fclCmbSuggestParam;
SIZE_ASSERT(fclCmbSuggestParam, 2200);
OFFSET_ASSERT(fclCmbSuggestParam, unk0, 0);
OFFSET_ASSERT(fclCmbSuggestParam, pTask, 8);
OFFSET_ASSERT(fclCmbSuggestParam, unk10, 16);
OFFSET_ASSERT(fclCmbSuggestParam, mode, 24);
OFFSET_ASSERT(fclCmbSuggestParam, unk1c, 28);
OFFSET_ASSERT(fclCmbSuggestParam, kind, 32);
OFFSET_ASSERT(fclCmbSuggestParam, unk24, 36);
OFFSET_ASSERT(fclCmbSuggestParam, state, 40);
OFFSET_ASSERT(fclCmbSuggestParam, unk2c, 44);
OFFSET_ASSERT(fclCmbSuggestParam, resultSelect, 828);
OFFSET_ASSERT(fclCmbSuggestParam, unk33e, 830);
OFFSET_ASSERT(fclCmbSuggestParam, pFlags, 2144);
OFFSET_ASSERT(fclCmbSuggestParam, unk868, 2152);
OFFSET_ASSERT(fclCmbSuggestParam, addStr, 2164);
OFFSET_ASSERT(fclCmbSuggestParam, addMag, 2165);
OFFSET_ASSERT(fclCmbSuggestParam, addEnd, 2166);
OFFSET_ASSERT(fclCmbSuggestParam, addAgi, 2167);
OFFSET_ASSERT(fclCmbSuggestParam, addLuck, 2168);
OFFSET_ASSERT(fclCmbSuggestParam, unk879, 2169);
OFFSET_ASSERT(fclCmbSuggestParam, selectId, 2172);
OFFSET_ASSERT(fclCmbSuggestParam, resultId, 2176);
OFFSET_ASSERT(fclCmbSuggestParam, unk884, 2180);
OFFSET_ASSERT(fclCmbSuggestParam, resultFlag, 2192);
OFFSET_ASSERT(fclCmbSuggestParam, unk894, 2196);

/// Size 0x50.
typedef struct fclCombineHighSpreadArg_tag
{
    u8 unk0[72]; ///< 0x0
    fclCombineHighSpreadWork *pWork; ///< 0x48
} fclCombineHighSpreadArg;
SIZE_ASSERT(fclCombineHighSpreadArg, 80);
OFFSET_ASSERT(fclCombineHighSpreadArg, unk0, 0);
OFFSET_ASSERT(fclCombineHighSpreadArg, pWork, 72);

/// Size 0xBC30.
typedef struct fclCombineHighSpreadWork_tag
{
    u8 unk0[40]; ///< 0x0
    datPersonaWork works[64]; ///< 0x28
    fclCmbHighSpreadList lists[64]; ///< 0xC28
    s16 spreadRate; ///< 0xBC28
    u8 unkbc2a[6]; ///< 0xBC2A
} fclCombineHighSpreadWork;
SIZE_ASSERT(fclCombineHighSpreadWork, 48176);
OFFSET_ASSERT(fclCombineHighSpreadWork, unk0, 0);
OFFSET_ASSERT(fclCombineHighSpreadWork, works, 40);
OFFSET_ASSERT(fclCombineHighSpreadWork, lists, 3112);
OFFSET_ASSERT(fclCombineHighSpreadWork, spreadRate, 48168);
OFFSET_ASSERT(fclCombineHighSpreadWork, unkbc2a, 48170);

/// Size 0x868.
typedef struct fclCombineSlots_tag
{
    u8 unk0[2144]; ///< 0x0
    s64 pSlotFlags; ///< 0x860
} fclCombineSlots;
SIZE_ASSERT(fclCombineSlots, 2152);
OFFSET_ASSERT(fclCombineSlots, unk0, 0);
OFFSET_ASSERT(fclCombineSlots, pSlotFlags, 2144);

/// Size 0x18.
class fclDelegate
{
public:
    fclDelegateTarget *m_pTarget; ///< 0x8
    fclDelegateOwner *m_pOwner; ///< 0x10

    virtual ~fclDelegate();
    virtual s64 CombineGetLabel();
    virtual s64 GetFlag();
};
SIZE_ASSERT(fclDelegate, 24);
OFFSET_ASSERT(fclDelegate, m_pTarget, 8);
OFFSET_ASSERT(fclDelegate, m_pOwner, 16);

/// Size 0x50.
typedef struct fclDelegateOwner_tag
{
    u8 unk0[72]; ///< 0x0
    u8 *pData; ///< 0x48
} fclDelegateOwner;
SIZE_ASSERT(fclDelegateOwner, 80);
OFFSET_ASSERT(fclDelegateOwner, unk0, 0);
OFFSET_ASSERT(fclDelegateOwner, pData, 72);

/// Size 0x20.
typedef struct fclDelegateTargetLink_tag
{
    u8 unk0[24]; ///< 0x0
    void(*pFunc)(fclDelegateTarget *, void *); ///< 0x18
} fclDelegateTargetLink;
SIZE_ASSERT(fclDelegateTargetLink, 32);
OFFSET_ASSERT(fclDelegateTargetLink, unk0, 0);
OFFSET_ASSERT(fclDelegateTargetLink, pFunc, 24);

/// Size 0x8.
typedef struct fclDelegateTarget_tag
{
    fclDelegateTargetLink *pLink; ///< 0x0
} fclDelegateTarget;
SIZE_ASSERT(fclDelegateTarget, 8);
OFFSET_ASSERT(fclDelegateTarget, pLink, 0);

/// Size 0x858.
typedef struct fclDetailSetup_tag
{
    u8 unk0[2112]; ///< 0x0
    s16 inputCount; ///< 0x840
    u8 unk842[14]; ///< 0x842
    fclListRange *pListRange; ///< 0x850
} fclDetailSetup;
SIZE_ASSERT(fclDetailSetup, 2136);
OFFSET_ASSERT(fclDetailSetup, unk0, 0);
OFFSET_ASSERT(fclDetailSetup, inputCount, 2112);
OFFSET_ASSERT(fclDetailSetup, unk842, 2114);
OFFSET_ASSERT(fclDetailSetup, pListRange, 2128);

/// Size 0x8.
typedef struct fclKeyHelpBindingAllocator_tag
{
    fclKeyHelpBindingEntry *pVtable; ///< 0x0
} fclKeyHelpBindingAllocator;
SIZE_ASSERT(fclKeyHelpBindingAllocator, 8);
OFFSET_ASSERT(fclKeyHelpBindingAllocator, pVtable, 0);

/// Size 0x20.
typedef struct fclKeyHelpBindingEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAlloc; ///< 0x10
    s64 pFree; ///< 0x18
} fclKeyHelpBindingEntry;
SIZE_ASSERT(fclKeyHelpBindingEntry, 32);
OFFSET_ASSERT(fclKeyHelpBindingEntry, unk0, 0);
OFFSET_ASSERT(fclKeyHelpBindingEntry, pAlloc, 16);
OFFSET_ASSERT(fclKeyHelpBindingEntry, pFree, 24);

/// Size 0x18.
typedef struct fclKeyHelpBindingSlot_tag
{
    s16 bindingId; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 unk8; ///< 0x8
    s16 unk10; ///< 0x10
    u8 pad_12[6]; ///< 0x12
} fclKeyHelpBindingSlot;
SIZE_ASSERT(fclKeyHelpBindingSlot, 24);
OFFSET_ASSERT(fclKeyHelpBindingSlot, bindingId, 0);
OFFSET_ASSERT(fclKeyHelpBindingSlot, unk2, 2);
OFFSET_ASSERT(fclKeyHelpBindingSlot, unk8, 8);
OFFSET_ASSERT(fclKeyHelpBindingSlot, unk10, 16);

/// Size 0x30.
typedef struct fclKeyHelpButtonValues_tag
{
    s32 keyOk; ///< 0x0
    s32 keyCancel; ///< 0x4
    s32 keyConfirm; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 keyMenu; ///< 0x10
    s64 keyNext; ///< 0x18
    s64 keyPrev; ///< 0x20
    s32 keyHelp; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
} fclKeyHelpButtonValues_t;
SIZE_ASSERT(fclKeyHelpButtonValues_t, 48);
OFFSET_ASSERT(fclKeyHelpButtonValues_t, keyOk, 0);
OFFSET_ASSERT(fclKeyHelpButtonValues_t, keyCancel, 4);
OFFSET_ASSERT(fclKeyHelpButtonValues_t, keyConfirm, 8);
OFFSET_ASSERT(fclKeyHelpButtonValues_t, keyMenu, 16);
OFFSET_ASSERT(fclKeyHelpButtonValues_t, keyNext, 24);
OFFSET_ASSERT(fclKeyHelpButtonValues_t, keyPrev, 32);
OFFSET_ASSERT(fclKeyHelpButtonValues_t, keyHelp, 40);

/// Size 0x8.
typedef struct fclKeyHelpWorkAllocator_tag
{
    fclKeyHelpWorkEntry *pVtable; ///< 0x0
} fclKeyHelpWorkAllocator;
SIZE_ASSERT(fclKeyHelpWorkAllocator, 8);
OFFSET_ASSERT(fclKeyHelpWorkAllocator, pVtable, 0);

/// Size 0x18.
typedef struct fclKeyHelpWorkEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAlloc; ///< 0x10
} fclKeyHelpWorkEntry;
SIZE_ASSERT(fclKeyHelpWorkEntry, 24);
OFFSET_ASSERT(fclKeyHelpWorkEntry, unk0, 0);
OFFSET_ASSERT(fclKeyHelpWorkEntry, pAlloc, 16);

/// Size 0x50.
typedef struct fclKeyHelpWork_tag
{
    u8 unk0[8]; ///< 0x0
    fclKeyHelpWorkAllocator *pInputSource; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pSortSlot; ///< 0x18
    s32 posY; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pRefObject; ///< 0x28
    fclKeyHelpBindingSlot *pBindings; ///< 0x30
    s64 bindingCount; ///< 0x38
    s64 currentIndex; ///< 0x40
    fclKeyHelpBindingAllocator *pBindingAllocator; ///< 0x48
} fclKeyHelpWork;
SIZE_ASSERT(fclKeyHelpWork, 80);
OFFSET_ASSERT(fclKeyHelpWork, unk0, 0);
OFFSET_ASSERT(fclKeyHelpWork, pInputSource, 8);
OFFSET_ASSERT(fclKeyHelpWork, unk10, 16);
OFFSET_ASSERT(fclKeyHelpWork, pSortSlot, 24);
OFFSET_ASSERT(fclKeyHelpWork, posY, 32);
OFFSET_ASSERT(fclKeyHelpWork, unk24, 36);
OFFSET_ASSERT(fclKeyHelpWork, pRefObject, 40);
OFFSET_ASSERT(fclKeyHelpWork, pBindings, 48);
OFFSET_ASSERT(fclKeyHelpWork, bindingCount, 56);
OFFSET_ASSERT(fclKeyHelpWork, currentIndex, 64);
OFFSET_ASSERT(fclKeyHelpWork, pBindingAllocator, 72);

/// Size 0x11.
typedef struct fclListCursor_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclListCursor;
SIZE_ASSERT(fclListCursor, 17);
OFFSET_ASSERT(fclListCursor, unk0, 0);
OFFSET_ASSERT(fclListCursor, unk10, 16);

/// Size 0x28.
typedef struct fclListPanelState_tag
{
    s64 pVtable; ///< 0x0
    fclPanelAllocator *pAllocator; ///< 0x8
    s64 pRefCounted; ///< 0x10
    fclListViewPanel *pViewPanel; ///< 0x18
    s16 itemNum; ///< 0x20
    u8 pad_22[6]; ///< 0x22
} fclListPanelState;
SIZE_ASSERT(fclListPanelState, 40);
OFFSET_ASSERT(fclListPanelState, pVtable, 0);
OFFSET_ASSERT(fclListPanelState, pAllocator, 8);
OFFSET_ASSERT(fclListPanelState, pRefCounted, 16);
OFFSET_ASSERT(fclListPanelState, pViewPanel, 24);
OFFSET_ASSERT(fclListPanelState, itemNum, 32);

/// Size 0x20.
typedef struct fclListPanel_tag
{
    s64 pVtable; ///< 0x0
    fclTaskAllocator *pAllocator; ///< 0x8
    gameSelectMenu *pRefCounted; ///< 0x10
    fclListView *pView; ///< 0x18
} fclListPanel;
SIZE_ASSERT(fclListPanel, 32);
OFFSET_ASSERT(fclListPanel, pVtable, 0);
OFFSET_ASSERT(fclListPanel, pAllocator, 8);
OFFSET_ASSERT(fclListPanel, pRefCounted, 16);
OFFSET_ASSERT(fclListPanel, pView, 24);

/// Size 0x28.
typedef struct fclListRange_tag
{
    u8 unk0[32]; ///< 0x0
    s32 start; ///< 0x20
    s32 end; ///< 0x24
} fclListRange;
SIZE_ASSERT(fclListRange, 40);
OFFSET_ASSERT(fclListRange, unk0, 0);
OFFSET_ASSERT(fclListRange, start, 32);
OFFSET_ASSERT(fclListRange, end, 36);

/// Size 0x28.
typedef struct fclListScroll_tag
{
    s64 pVtable; ///< 0x0
    fclScrollAllocator *pAllocator; ///< 0x8
    s64 pRefCounted; ///< 0x10
    fclListViewScroll *pView; ///< 0x18
    fclListCursor *pCursor; ///< 0x20
} fclListScroll;
SIZE_ASSERT(fclListScroll, 40);
OFFSET_ASSERT(fclListScroll, pVtable, 0);
OFFSET_ASSERT(fclListScroll, pAllocator, 8);
OFFSET_ASSERT(fclListScroll, pRefCounted, 16);
OFFSET_ASSERT(fclListScroll, pView, 24);
OFFSET_ASSERT(fclListScroll, pCursor, 32);

/// Size 0x860.
typedef struct fclListSetup_tag
{
    u8 unk0[2120]; ///< 0x0
    s16 itemNum; ///< 0x848
    u8 unk84a[14]; ///< 0x84A
    fclListRange *pRange; ///< 0x858
} fclListSetup;
SIZE_ASSERT(fclListSetup, 2144);
OFFSET_ASSERT(fclListSetup, unk0, 0);
OFFSET_ASSERT(fclListSetup, itemNum, 2120);
OFFSET_ASSERT(fclListSetup, unk84a, 2122);
OFFSET_ASSERT(fclListSetup, pRange, 2136);

/// Size 0x11.
typedef struct fclListViewPanel_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclListViewPanel;
SIZE_ASSERT(fclListViewPanel, 17);
OFFSET_ASSERT(fclListViewPanel, unk0, 0);
OFFSET_ASSERT(fclListViewPanel, unk10, 16);

/// Size 0x11.
typedef struct fclListViewScroll_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclListViewScroll;
SIZE_ASSERT(fclListViewScroll, 17);
OFFSET_ASSERT(fclListViewScroll, unk0, 0);
OFFSET_ASSERT(fclListViewScroll, unk10, 16);

/// Size 0x11.
typedef struct fclListView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fclListView;
SIZE_ASSERT(fclListView, 17);
OFFSET_ASSERT(fclListView, unk0, 0);
OFFSET_ASSERT(fclListView, enabled, 16);

/// Size 0x20.
class fclLowSpreadTask
{
public:
    fclLowSpreadTaskTarget *m_pTarget; ///< 0x8
    utlRefCounted2 *pRefA; ///< 0x10
    utlRefCounted2 *pRefB; ///< 0x18

    virtual ~fclLowSpreadTask();
    virtual s64 GetInfo();

    static void operator delete(void *p);
};
SIZE_ASSERT(fclLowSpreadTask, 32);
OFFSET_ASSERT(fclLowSpreadTask, m_pTarget, 8);
OFFSET_ASSERT(fclLowSpreadTask, pRefA, 16);
OFFSET_ASSERT(fclLowSpreadTask, pRefB, 24);

/// Size 0x20.
typedef struct fclLowSpreadTaskLink_tag
{
    u8 unk0[24]; ///< 0x0
    void(*callback)(fclLowSpreadTaskTarget *, void *); ///< 0x18
} fclLowSpreadTaskLink;
SIZE_ASSERT(fclLowSpreadTaskLink, 32);
OFFSET_ASSERT(fclLowSpreadTaskLink, unk0, 0);
OFFSET_ASSERT(fclLowSpreadTaskLink, callback, 24);

/// Size 0x8.
typedef struct fclLowSpreadTaskTarget_tag
{
    fclLowSpreadTaskLink *pLink; ///< 0x0
} fclLowSpreadTaskTarget;
SIZE_ASSERT(fclLowSpreadTaskTarget, 8);
OFFSET_ASSERT(fclLowSpreadTaskTarget, pLink, 0);

/// Size 0x18.
typedef struct fclPanelAllocatorEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFunc; ///< 0x10
} fclPanelAllocatorEntry;
SIZE_ASSERT(fclPanelAllocatorEntry, 24);
OFFSET_ASSERT(fclPanelAllocatorEntry, unk0, 0);
OFFSET_ASSERT(fclPanelAllocatorEntry, pAllocFunc, 16);

/// Size 0x8.
typedef struct fclPanelAllocator_tag
{
    fclPanelAllocatorEntry *pEntry; ///< 0x0
} fclPanelAllocator;
SIZE_ASSERT(fclPanelAllocator, 8);
OFFSET_ASSERT(fclPanelAllocator, pEntry, 0);

/// Size 0x30.
typedef struct fclPersonaStatusPanel_tag
{
    u8 unk0[40]; ///< 0x0
    fldPersonaStatusDrawState *flags; ///< 0x28
} fclPersonaStatusPanel;
SIZE_ASSERT(fclPersonaStatusPanel, 48);
OFFSET_ASSERT(fclPersonaStatusPanel, unk0, 0);
OFFSET_ASSERT(fclPersonaStatusPanel, flags, 40);

/// Size 0x18.
class fclRefDelegate
{
public:
    fclRefDelegateTarget *m_pTarget; ///< 0x8
    utlRefCounted2 *m_pRef; ///< 0x10

    virtual ~fclRefDelegate();

    static void operator delete(void *p);
};
SIZE_ASSERT(fclRefDelegate, 24);
OFFSET_ASSERT(fclRefDelegate, m_pTarget, 8);
OFFSET_ASSERT(fclRefDelegate, m_pRef, 16);

/// Size 0x20.
typedef struct fclRefDelegateLink_tag
{
    u8 unk0[24]; ///< 0x0
    void(*callback)(fclRefDelegateTarget *, void *); ///< 0x18
} fclRefDelegateLink;
SIZE_ASSERT(fclRefDelegateLink, 32);
OFFSET_ASSERT(fclRefDelegateLink, unk0, 0);
OFFSET_ASSERT(fclRefDelegateLink, callback, 24);

/// Size 0x8.
typedef struct fclRefDelegateTarget_tag
{
    fclRefDelegateLink *pVtable; ///< 0x0
} fclRefDelegateTarget;
SIZE_ASSERT(fclRefDelegateTarget, 8);
OFFSET_ASSERT(fclRefDelegateTarget, pVtable, 0);

/// Size 0x18.
typedef struct fclScrollAllocatorEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAlloc; ///< 0x10
} fclScrollAllocatorEntry;
SIZE_ASSERT(fclScrollAllocatorEntry, 24);
OFFSET_ASSERT(fclScrollAllocatorEntry, unk0, 0);
OFFSET_ASSERT(fclScrollAllocatorEntry, pAlloc, 16);

/// Size 0x8.
typedef struct fclScrollAllocator_tag
{
    fclScrollAllocatorEntry *pEntry; ///< 0x0
} fclScrollAllocator;
SIZE_ASSERT(fclScrollAllocator, 8);
OFFSET_ASSERT(fclScrollAllocator, pEntry, 0);

/// Size 0x8.
class fclScrollList
{
public:
    virtual ~fclScrollList();
    virtual s64 GetList();
};
SIZE_ASSERT(fclScrollList, 8);

/// Size 0x18.
typedef struct fclTaskAllocatorEntry_tag
{
    u8 unk0[16]; ///< 0x0
    gameSelectMenu *(*createFn)(fclTaskAllocator *, s32, s32); ///< 0x10
} fclTaskAllocatorEntry;
SIZE_ASSERT(fclTaskAllocatorEntry, 24);
OFFSET_ASSERT(fclTaskAllocatorEntry, unk0, 0);
OFFSET_ASSERT(fclTaskAllocatorEntry, createFn, 16);

/// Size 0x8.
typedef struct fclTaskAllocator_tag
{
    fclTaskAllocatorEntry *pEntry; ///< 0x0
} fclTaskAllocator;
SIZE_ASSERT(fclTaskAllocator, 8);
OFFSET_ASSERT(fclTaskAllocator, pEntry, 0);

extern "C" {
void fclCombineSetupList(fclListPanelState *a0, fclListSetup *a1);
s64 fclCombineClearStockFlag(void);
s64 fclCmbGallStart(s64 a1, s64 a2);
u32 *btlResultFriendSuggest_run_update(gfdTask *a0) HIDDEN;
char fclCmbCpdCheckEnd(void);
s64 fclCmbRootDrawPersonaSlotList(fclCmbRootPersonaList *a0, s32 a1);
s32 fclCmbSlotListCheckInput(fclCmbSlotListInputWork *a0, s32 a1);
s32 fclCombineFindPersonaIndex(fclCombineSlots *a0, s32 a1);
s32 fclCmbSuggestClearFlags(fclCmbSuggestClearWork *a0);
s64 fclCmbSuggestResultEnd(fclCmbSuggestClearWork *a0) HIDDEN;
s64 fclCmbSuggestApplyParam(fclCmbSuggestParam *a0) HIDDEN;
void fclCombineSetupScrollList(fclListScroll *a0, s16 a1);
s64 fclCmbHighSpreadStart(s64 a1, s64 a2);
void fclCombineHighSpreadStart(fclCombineHighSpreadArg *pArg) HIDDEN;
s32 fclCmbHighSpreadCheckEnd(void);
u32 *fclCmbScrollListUpdate(void *a0, long double a1) HIDDEN;
s64 fclCombineStateGetMsgId(fclCmbSuggestClearWork *a0) HIDDEN;
s64 fclCombineSetStateIdle(fclCmbSuggestParam *a0) HIDDEN;
void fclCmbRootDrawPersonaSlot(s32 a0, s32 a1, datPersonaWork *a2, s64 a3, fclCmbRootSlotTaskRef *a4, s64 a5, long double a6, long double a7, long double a8, long double a9, long double a10);
s64 fclCombineIsDone(gfdTask *a1);
s64 fclFreeWorkData(gfdTask *a0);
f32 *fclCmbRootSlotNotify(fclCmbRootSlotNotify_t *a0, u16 a1, s64 *a2);
bool fclPersonaStatusChkInput(fclPersonaStatusPanel *pPanel, s32 a1);
bool fclPersonaStatusChkCancel(fclPersonaStatusPanel *pPanel);
s64 fclKeyHelpUpdate(fclKeyHelpWork *a0);
s64 fclCombineReleaseSlot(fclKeyHelpIconList *a0);
s64 fclCombineGetLabel(void);
void fclCombineInitData(void);
u32 *fclCombineSetupDetailList(fclListPanel *a0, fclDetailSetup *a1);
u32 *fclCombineSetupRankList(fclListPanel *a0, fclDetailSetup *a1);
s64 fclCmbLowSpreadStart(s64 a1, s64 a2);
u32 *fclCombinePersonaListUpdate(gfdTask *a1) HIDDEN;
s32 fclCmbLowSpreadCheckEnd(void);
void fclCmbRootDrawPersonaList(fclCmbRootListWork *a0, s32 a1);
s32 fclCmbDetailListCheckInput(fclCmbDetailListInputWork *a0, u32 a1);
s64 fclCombineStateGetMsgIdSub(fclCmbSuggestClearWork *a0) HIDDEN;
s64 fclCombineSetStateEnd(fclCmbSuggestParam *a0) HIDDEN;
extern f32 fclListPanelOffset[8] HIDDEN;
extern u32 fclCmbPersonaSlotIds[11] HIDDEN;
extern u32 fclCmbSlotInputIds[10] HIDDEN;
extern f32 fclListScrollOffset[8] HIDDEN;
extern f32 fclDetailPanelOffset[8] HIDDEN;
extern f32 fclRankPanelOffset[8] HIDDEN;
extern fclCmbRootListLayoutTable_t fclCmbRootListLayoutTable HIDDEN;
extern const char *fclCombineLabel;
extern const char *fclScrollLabel;
extern const char *fclKeyHelpButtonNames[10] HIDDEN;
extern const char *fclRankLabel;
extern void *fclScrollListHead HIDDEN;
extern s64(*fclCmbRootDrawTaskRun)(gfdTask *) HIDDEN;
extern s64(*fclCmbRootDrawTaskEnd)(gfdTask *) HIDDEN;
extern s64(*fclAtExitFunc)(void *) HIDDEN;
extern const char *fclLabelName HIDDEN;
extern void *fclDetailListHead HIDDEN;
extern void *s_ScrollSwitchUp HIDDEN;
extern void *s_ScrollSwitchUpBindings HIDDEN;
extern void *s_ScrollSwitchDown HIDDEN;
extern void *s_ScrollSwitchDownBindings HIDDEN;
extern void *fclKeyHelpButtonValuesPtr HIDDEN;
extern fclKeyHelpButtonValues_t fclKeyHelpButtonValues HIDDEN;
}
