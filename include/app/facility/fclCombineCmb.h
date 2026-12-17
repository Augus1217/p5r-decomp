#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct fclAllocOwner_tag
{
    virtual ~fclAllocOwner_tag();
};
#else
struct fclAllocOwner_tag
{
    fclAllocOwner_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fclAllocOwner_tag, 8);

struct fclAllocOwner_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(fclAllocOwner_tag *, s64, s64);
};
SIZE_ASSERT(fclAllocOwner_tag_vtbl, 24);
OFFSET_ASSERT(fclAllocOwner_tag_vtbl, vf0, 0);
OFFSET_ASSERT(fclAllocOwner_tag_vtbl, vf1, 8);
OFFSET_ASSERT(fclAllocOwner_tag_vtbl, vf2, 16);

struct fclCmbDetailListInputParam_tag
{
    u8 unk0[32];
    s32 index;
};
SIZE_ASSERT(fclCmbDetailListInputParam_tag, 36);
OFFSET_ASSERT(fclCmbDetailListInputParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbDetailListInputParam_tag, index, 32);

struct fclCmbDetailListInputState_tag
{
    u8 unk0[80];
    fclCmbDetailListTaskRef_tag *pTaskRef;
};
SIZE_ASSERT(fclCmbDetailListInputState_tag, 88);
OFFSET_ASSERT(fclCmbDetailListInputState_tag, unk0, 0);
OFFSET_ASSERT(fclCmbDetailListInputState_tag, pTaskRef, 80);

struct fclCmbDetailListInputWork_tag
{
    fclCmbDetailListInputState_tag *pState;
    s64 pTask;
    u8 unk10[2096];
    s16 num;
    u8 unk842[14];
    fclCmbDetailListInputParam_tag *pParam;
    s64 pMovers;
    u8 unk860[8];
    s32 curIndex;
    u8 unk86c[4];
    s64 pList;
};
SIZE_ASSERT(fclCmbDetailListInputWork_tag, 2168);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, pState, 0);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, pTask, 8);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, num, 2112);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, unk842, 2114);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, pParam, 2128);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, pMovers, 2136);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, unk860, 2144);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, curIndex, 2152);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, unk86c, 2156);
OFFSET_ASSERT(fclCmbDetailListInputWork_tag, pList, 2160);

struct fclCmbDetailListTaskRefLink_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbDetailListTaskRefLink_tag, 24);
OFFSET_ASSERT(fclCmbDetailListTaskRefLink_tag, unk0, 0);
OFFSET_ASSERT(fclCmbDetailListTaskRefLink_tag, unk10, 16);

struct fclCmbDetailListTaskRef_tag
{
    fclCmbDetailListTaskRefLink_tag *unk0;
};
SIZE_ASSERT(fclCmbDetailListTaskRef_tag, 8);
OFFSET_ASSERT(fclCmbDetailListTaskRef_tag, unk0, 0);

struct fclCmbKeyHelp_fields
{
    u8 m_unk8[16];
    s64 m_pWork;
};
SIZE_ASSERT(fclCmbKeyHelp_fields, 24);
OFFSET_ASSERT(fclCmbKeyHelp_fields, m_unk8, 0);
OFFSET_ASSERT(fclCmbKeyHelp_fields, m_pWork, 16);

#ifdef __cplusplus
struct fclCmbKeyHelp
{
    fclCmbKeyHelp_fields fields;
    virtual ~fclCmbKeyHelp();
    virtual s64 Update();
};
#else
struct fclCmbKeyHelp
{
    fclCmbKeyHelp_vtbl *__vftable;
    fclCmbKeyHelp_fields fields;
};
#endif
SIZE_ASSERT(fclCmbKeyHelp, 32);
OFFSET_ASSERT(fclCmbKeyHelp, fields, 8);

struct fclCmbKeyHelp_vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CombineGetLabel)(void);
    s64(*Update)(void);
};
SIZE_ASSERT(fclCmbKeyHelp_vtbl, 32);
OFFSET_ASSERT(fclCmbKeyHelp_vtbl, dtor, 0);
OFFSET_ASSERT(fclCmbKeyHelp_vtbl, dtor_del, 8);
OFFSET_ASSERT(fclCmbKeyHelp_vtbl, CombineGetLabel, 16);
OFFSET_ASSERT(fclCmbKeyHelp_vtbl, Update, 24);

struct fclCmbPersonaSlot_tag
{
    u8 unk0[32];
    f32 scale;
};
SIZE_ASSERT(fclCmbPersonaSlot_tag, 36);
OFFSET_ASSERT(fclCmbPersonaSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaSlot_tag, scale, 32);

#ifdef __cplusplus
struct fclCmbRootDraw
{
    fclCmbRootDrawParent_tag *m_pParent;
    u8 m_Enabled;
    u8 unk11[3];
    s32 m_State;
    s64 m_pTarget;
    s32 m_Index;
    u8 unk24[4];
    s64 m_pRef;
    s64 m_pItems;
    s64 m_Count;
    u8 unk40[8];
    fclCmbRootDrawOwner_tag *m_pOwner;
    u8 unk50[96];
    s64 m_pChild;
    virtual ~fclCmbRootDraw();
    fclCmbRootDraw(fclAllocOwner_tag*a0);
};
#else
struct fclCmbRootDraw
{
    fclCmbRootDraw_vtbl *__vftable;
    fclCmbRootDrawParent_tag *m_pParent;
    u8 m_Enabled;
    u8 unk11[3];
    s32 m_State;
    s64 m_pTarget;
    s32 m_Index;
    u8 unk24[4];
    s64 m_pRef;
    s64 m_pItems;
    s64 m_Count;
    u8 unk40[8];
    fclCmbRootDrawOwner_tag *m_pOwner;
    u8 unk50[96];
    s64 m_pChild;
};
#endif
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
OFFSET_ASSERT(fclCmbRootDraw, unk40, 64);
OFFSET_ASSERT(fclCmbRootDraw, m_pOwner, 72);
OFFSET_ASSERT(fclCmbRootDraw, unk50, 80);
OFFSET_ASSERT(fclCmbRootDraw, m_pChild, 176);

struct fclCmbRootDrawParentLink_tag
{
    u8 unk0[24];
    s64 pNotify;
};
SIZE_ASSERT(fclCmbRootDrawParentLink_tag, 32);
OFFSET_ASSERT(fclCmbRootDrawParentLink_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootDrawParentLink_tag, pNotify, 24);

struct fclCmbRootDrawParent_tag
{
    fclCmbRootDrawParentLink_tag *pLink;
};
SIZE_ASSERT(fclCmbRootDrawParent_tag, 8);
OFFSET_ASSERT(fclCmbRootDrawParent_tag, pLink, 0);

struct fclCmbRootDraw_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(fclCmbRootDraw_vtbl, 16);
OFFSET_ASSERT(fclCmbRootDraw_vtbl, dtor, 0);
OFFSET_ASSERT(fclCmbRootDraw_vtbl, dtor_del, 8);

struct fclCmbRootListAnim_tag
{
    u8 unk0[40];
    f32 blend;
};
SIZE_ASSERT(fclCmbRootListAnim_tag, 44);
OFFSET_ASSERT(fclCmbRootListAnim_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootListAnim_tag, blend, 40);

struct fclCmbRootListParam_tag
{
    u8 unk0[32];
    s32 sprId;
};
SIZE_ASSERT(fclCmbRootListParam_tag, 36);
OFFSET_ASSERT(fclCmbRootListParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootListParam_tag, sprId, 32);

struct fclCmbRootListWork_tag
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[2112];
    fclCmbRootListParam_tag *pParam;
    fclCmbRootSlotTable_tag *pSlotTable;
    u8 unk860[16];
    fclCmbRootListAnim_tag *pAnim;
};
SIZE_ASSERT(fclCmbRootListWork_tag, 2168);
OFFSET_ASSERT(fclCmbRootListWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootListWork_tag, pTask, 8);
OFFSET_ASSERT(fclCmbRootListWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootListWork_tag, pParam, 2128);
OFFSET_ASSERT(fclCmbRootListWork_tag, pSlotTable, 2136);
OFFSET_ASSERT(fclCmbRootListWork_tag, unk860, 2144);
OFFSET_ASSERT(fclCmbRootListWork_tag, pAnim, 2160);

struct fclCmbRootPersonaListParam_tag
{
    u8 unk0[32];
    s32 personaNo;
};
SIZE_ASSERT(fclCmbRootPersonaListParam_tag, 36);
OFFSET_ASSERT(fclCmbRootPersonaListParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootPersonaListParam_tag, personaNo, 32);

struct fclCmbRootPersonaList_tag
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[2120];
    fclCmbRootPersonaListParam_tag *pParam;
    fclCmbRootPersonaSlotList_tag *pSlotList;
    s64 pFadeList;
};
SIZE_ASSERT(fclCmbRootPersonaList_tag, 2160);
OFFSET_ASSERT(fclCmbRootPersonaList_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootPersonaList_tag, pTask, 8);
OFFSET_ASSERT(fclCmbRootPersonaList_tag, unk10, 16);
OFFSET_ASSERT(fclCmbRootPersonaList_tag, pParam, 2136);
OFFSET_ASSERT(fclCmbRootPersonaList_tag, pSlotList, 2144);
OFFSET_ASSERT(fclCmbRootPersonaList_tag, pFadeList, 2152);

struct fclCmbRootPersonaSlotList_tag
{
    u8 unk0[16];
    fclCmbPersonaSlot_tag *pSlot;
};
SIZE_ASSERT(fclCmbRootPersonaSlotList_tag, 24);
OFFSET_ASSERT(fclCmbRootPersonaSlotList_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootPersonaSlotList_tag, pSlot, 16);

struct fclCmbRootSlotNotifyParam_tag
{
    u8 unk0[16];
    s16 unk10;
};
SIZE_ASSERT(fclCmbRootSlotNotifyParam_tag, 18);
OFFSET_ASSERT(fclCmbRootSlotNotifyParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootSlotNotifyParam_tag, unk10, 16);

struct fclCmbRootSlotNotify_tag
{
    u8 unk0[48];
    fclCmbRootSlotNotifyParam_tag *pEntries;
    s64 entryCount;
};
SIZE_ASSERT(fclCmbRootSlotNotify_tag, 64);
OFFSET_ASSERT(fclCmbRootSlotNotify_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootSlotNotify_tag, pEntries, 48);
OFFSET_ASSERT(fclCmbRootSlotNotify_tag, entryCount, 56);

struct fclCmbRootSlotTable_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbRootSlotTable_tag, 24);
OFFSET_ASSERT(fclCmbRootSlotTable_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootSlotTable_tag, unk10, 16);

struct fclCmbRootSlotTaskRef_tag
{
    u8 unk0[8];
    s64 pTask;
};
SIZE_ASSERT(fclCmbRootSlotTaskRef_tag, 16);
OFFSET_ASSERT(fclCmbRootSlotTaskRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbRootSlotTaskRef_tag, pTask, 8);

struct fclCmbSlotListInputParam_tag
{
    u8 unk0[32];
    s32 index;
};
SIZE_ASSERT(fclCmbSlotListInputParam_tag, 36);
OFFSET_ASSERT(fclCmbSlotListInputParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSlotListInputParam_tag, index, 32);

struct fclCmbSlotListInputState_tag
{
    u8 unk0[80];
    fclCmbSlotListTaskRef_tag *pTaskRef;
};
SIZE_ASSERT(fclCmbSlotListInputState_tag, 88);
OFFSET_ASSERT(fclCmbSlotListInputState_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSlotListInputState_tag, pTaskRef, 80);

struct fclCmbSlotListInputWork_tag
{
    fclCmbSlotListInputState_tag *pState;
    s64 pTask;
    u8 unk10[2104];
    s16 num;
    u8 unk84a[14];
    fclCmbSlotListInputParam_tag *pParam;
    s64 pMovers;
    u8 unk868[8];
    s32 step;
    u8 pad_874[4];
};
SIZE_ASSERT(fclCmbSlotListInputWork_tag, 2168);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, pState, 0);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, pTask, 8);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, num, 2120);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, unk84a, 2122);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, pParam, 2136);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, pMovers, 2144);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, unk868, 2152);
OFFSET_ASSERT(fclCmbSlotListInputWork_tag, step, 2160);

struct fclCmbSlotListTaskRefLink_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbSlotListTaskRefLink_tag, 24);
OFFSET_ASSERT(fclCmbSlotListTaskRefLink_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSlotListTaskRefLink_tag, unk10, 16);

struct fclCmbSlotListTaskRef_tag
{
    fclCmbSlotListTaskRefLink_tag *unk0;
};
SIZE_ASSERT(fclCmbSlotListTaskRef_tag, 8);
OFFSET_ASSERT(fclCmbSlotListTaskRef_tag, unk0, 0);

struct fclCmbSuggestClearWork_tag
{
    u8 unk0[8];
    s64 pTask;
    s64 pMsgTask;
    s32 mode;
    u8 unk1c[4];
    s32 kind;
    u8 unk24[4];
    s32 state;
    u8 unk2c[2092];
    s64 pFuncTable;
    s64 pMovers;
    u8 unk868[8];
    s32 count;
    u8 pad_874[4];
};
SIZE_ASSERT(fclCmbSuggestClearWork_tag, 2168);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, pTask, 8);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, pMsgTask, 16);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, mode, 24);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, unk1c, 28);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, kind, 32);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, unk24, 36);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, state, 40);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, unk2c, 44);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, pFuncTable, 2136);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, pMovers, 2144);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, unk868, 2152);
OFFSET_ASSERT(fclCmbSuggestClearWork_tag, count, 2160);

struct fclCmbSuggestParam_tag
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[8];
    s32 mode;
    u8 unk1c[4];
    s32 kind;
    u8 unk24[4];
    s32 state;
    u8 unk2c[2100];
    s64 pFlags;
    u8 unk868[12];
    u8 addStr;
    u8 addMag;
    u8 addEnd;
    u8 addAgi;
    u8 addLuck;
    u8 unk879[3];
    s32 selectId;
    s32 resultId;
    u8 unk884[12];
    s32 resultFlag;
    u8 pad_894[4];
};
SIZE_ASSERT(fclCmbSuggestParam_tag, 2200);
OFFSET_ASSERT(fclCmbSuggestParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbSuggestParam_tag, pTask, 8);
OFFSET_ASSERT(fclCmbSuggestParam_tag, unk10, 16);
OFFSET_ASSERT(fclCmbSuggestParam_tag, mode, 24);
OFFSET_ASSERT(fclCmbSuggestParam_tag, unk1c, 28);
OFFSET_ASSERT(fclCmbSuggestParam_tag, kind, 32);
OFFSET_ASSERT(fclCmbSuggestParam_tag, unk24, 36);
OFFSET_ASSERT(fclCmbSuggestParam_tag, state, 40);
OFFSET_ASSERT(fclCmbSuggestParam_tag, unk2c, 44);
OFFSET_ASSERT(fclCmbSuggestParam_tag, pFlags, 2144);
OFFSET_ASSERT(fclCmbSuggestParam_tag, unk868, 2152);
OFFSET_ASSERT(fclCmbSuggestParam_tag, addStr, 2164);
OFFSET_ASSERT(fclCmbSuggestParam_tag, addMag, 2165);
OFFSET_ASSERT(fclCmbSuggestParam_tag, addEnd, 2166);
OFFSET_ASSERT(fclCmbSuggestParam_tag, addAgi, 2167);
OFFSET_ASSERT(fclCmbSuggestParam_tag, addLuck, 2168);
OFFSET_ASSERT(fclCmbSuggestParam_tag, unk879, 2169);
OFFSET_ASSERT(fclCmbSuggestParam_tag, selectId, 2172);
OFFSET_ASSERT(fclCmbSuggestParam_tag, resultId, 2176);
OFFSET_ASSERT(fclCmbSuggestParam_tag, unk884, 2180);
OFFSET_ASSERT(fclCmbSuggestParam_tag, resultFlag, 2192);

struct fclCombineHighSpreadArg_tag
{
    u8 unk0[72];
    s64 pWork;
};
SIZE_ASSERT(fclCombineHighSpreadArg_tag, 80);
OFFSET_ASSERT(fclCombineHighSpreadArg_tag, unk0, 0);
OFFSET_ASSERT(fclCombineHighSpreadArg_tag, pWork, 72);

struct fclCombineSlots_tag
{
    u8 unk0[2144];
    s64 pSlotFlags;
};
SIZE_ASSERT(fclCombineSlots_tag, 2152);
OFFSET_ASSERT(fclCombineSlots_tag, unk0, 0);
OFFSET_ASSERT(fclCombineSlots_tag, pSlotFlags, 2144);

#ifdef __cplusplus
struct fclDelegate
{
    fclDelegateTarget_tag *m_pTarget;
    fclDelegateOwner_tag *m_pOwner;
    virtual ~fclDelegate();
    virtual s64 GetFlag();
};
#else
struct fclDelegate
{
    fclDelegate_vtbl *__vftable;
    fclDelegateTarget_tag *m_pTarget;
    fclDelegateOwner_tag *m_pOwner;
};
#endif
SIZE_ASSERT(fclDelegate, 24);
OFFSET_ASSERT(fclDelegate, m_pTarget, 8);
OFFSET_ASSERT(fclDelegate, m_pOwner, 16);

struct fclDelegateOwner_tag
{
    u8 unk0[72];
    s64 pData;
};
SIZE_ASSERT(fclDelegateOwner_tag, 80);
OFFSET_ASSERT(fclDelegateOwner_tag, unk0, 0);
OFFSET_ASSERT(fclDelegateOwner_tag, pData, 72);

struct fclDelegateTargetLink_tag
{
    u8 unk0[24];
    s64 pFunc;
};
SIZE_ASSERT(fclDelegateTargetLink_tag, 32);
OFFSET_ASSERT(fclDelegateTargetLink_tag, unk0, 0);
OFFSET_ASSERT(fclDelegateTargetLink_tag, pFunc, 24);

struct fclDelegateTarget_tag
{
    fclDelegateTargetLink_tag *pLink;
};
SIZE_ASSERT(fclDelegateTarget_tag, 8);
OFFSET_ASSERT(fclDelegateTarget_tag, pLink, 0);

struct fclDelegate_vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CombineGetLabel)(void);
    s64(*GetFlag)(void);
};
SIZE_ASSERT(fclDelegate_vtbl, 32);
OFFSET_ASSERT(fclDelegate_vtbl, dtor, 0);
OFFSET_ASSERT(fclDelegate_vtbl, dtor_del, 8);
OFFSET_ASSERT(fclDelegate_vtbl, CombineGetLabel, 16);
OFFSET_ASSERT(fclDelegate_vtbl, GetFlag, 24);

struct fclDetailSetup_tag
{
    u8 unk0[2112];
    s16 inputCount;
    u8 unk842[14];
    s64 pListRange;
};
SIZE_ASSERT(fclDetailSetup_tag, 2136);
OFFSET_ASSERT(fclDetailSetup_tag, unk0, 0);
OFFSET_ASSERT(fclDetailSetup_tag, inputCount, 2112);
OFFSET_ASSERT(fclDetailSetup_tag, unk842, 2114);
OFFSET_ASSERT(fclDetailSetup_tag, pListRange, 2128);

struct fclKeyHelpBindingAllocator_tag
{
    fclKeyHelpBindingEntry_tag *pVtable;
};
SIZE_ASSERT(fclKeyHelpBindingAllocator_tag, 8);
OFFSET_ASSERT(fclKeyHelpBindingAllocator_tag, pVtable, 0);

struct fclKeyHelpBindingEntry_tag
{
    u8 unk0[16];
    s64 pAlloc;
    s64 pFree;
};
SIZE_ASSERT(fclKeyHelpBindingEntry_tag, 32);
OFFSET_ASSERT(fclKeyHelpBindingEntry_tag, unk0, 0);
OFFSET_ASSERT(fclKeyHelpBindingEntry_tag, pAlloc, 16);
OFFSET_ASSERT(fclKeyHelpBindingEntry_tag, pFree, 24);

struct fclKeyHelpBindingSlot_tag
{
    s16 bindingId;
    u8 unk2[6];
    s64 unk8;
    s16 unk10;
    u8 pad_12[6];
};
SIZE_ASSERT(fclKeyHelpBindingSlot_tag, 24);
OFFSET_ASSERT(fclKeyHelpBindingSlot_tag, bindingId, 0);
OFFSET_ASSERT(fclKeyHelpBindingSlot_tag, unk2, 2);
OFFSET_ASSERT(fclKeyHelpBindingSlot_tag, unk8, 8);
OFFSET_ASSERT(fclKeyHelpBindingSlot_tag, unk10, 16);

struct fclKeyHelpWorkAllocator_tag
{
    fclKeyHelpWorkEntry_tag *pVtable;
};
SIZE_ASSERT(fclKeyHelpWorkAllocator_tag, 8);
OFFSET_ASSERT(fclKeyHelpWorkAllocator_tag, pVtable, 0);

struct fclKeyHelpWorkEntry_tag
{
    u8 unk0[16];
    s64 pAlloc;
};
SIZE_ASSERT(fclKeyHelpWorkEntry_tag, 24);
OFFSET_ASSERT(fclKeyHelpWorkEntry_tag, unk0, 0);
OFFSET_ASSERT(fclKeyHelpWorkEntry_tag, pAlloc, 16);

struct fclKeyHelpWork_tag
{
    u8 unk0[8];
    fclKeyHelpWorkAllocator_tag *pInputSource;
    u8 unk10[8];
    s64 pSortSlot;
    s32 posY;
    u8 unk24[4];
    s64 pRefObject;
    fclKeyHelpBindingSlot_tag *pBindings;
    s64 bindingCount;
    u8 unk40[8];
    fclKeyHelpBindingAllocator_tag *pBindingAllocator;
};
SIZE_ASSERT(fclKeyHelpWork_tag, 80);
OFFSET_ASSERT(fclKeyHelpWork_tag, unk0, 0);
OFFSET_ASSERT(fclKeyHelpWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclKeyHelpWork_tag, unk10, 16);
OFFSET_ASSERT(fclKeyHelpWork_tag, pSortSlot, 24);
OFFSET_ASSERT(fclKeyHelpWork_tag, posY, 32);
OFFSET_ASSERT(fclKeyHelpWork_tag, unk24, 36);
OFFSET_ASSERT(fclKeyHelpWork_tag, pRefObject, 40);
OFFSET_ASSERT(fclKeyHelpWork_tag, pBindings, 48);
OFFSET_ASSERT(fclKeyHelpWork_tag, bindingCount, 56);
OFFSET_ASSERT(fclKeyHelpWork_tag, unk40, 64);
OFFSET_ASSERT(fclKeyHelpWork_tag, pBindingAllocator, 72);

struct fclListCursor_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclListCursor_tag, 17);
OFFSET_ASSERT(fclListCursor_tag, unk0, 0);
OFFSET_ASSERT(fclListCursor_tag, unk10, 16);

struct fclListPanelState_tag
{
    u8 unk0[8];
    fclPanelAllocator_tag *pAllocator;
    s64 pRefCounted;
    fclListViewPanel_tag *pViewPanel;
    s16 itemNum;
    u8 pad_22[6];
};
SIZE_ASSERT(fclListPanelState_tag, 40);
OFFSET_ASSERT(fclListPanelState_tag, unk0, 0);
OFFSET_ASSERT(fclListPanelState_tag, pAllocator, 8);
OFFSET_ASSERT(fclListPanelState_tag, pRefCounted, 16);
OFFSET_ASSERT(fclListPanelState_tag, pViewPanel, 24);
OFFSET_ASSERT(fclListPanelState_tag, itemNum, 32);

struct fclListPanel_tag
{
    u8 unk0[8];
    fclTaskAllocator_tag *pAllocator;
    s64 pRefCounted;
    fclListView_tag *pView;
};
SIZE_ASSERT(fclListPanel_tag, 32);
OFFSET_ASSERT(fclListPanel_tag, unk0, 0);
OFFSET_ASSERT(fclListPanel_tag, pAllocator, 8);
OFFSET_ASSERT(fclListPanel_tag, pRefCounted, 16);
OFFSET_ASSERT(fclListPanel_tag, pView, 24);

struct fclListScroll_tag
{
    u8 unk0[8];
    fclScrollAllocator_tag *pAllocator;
    s64 pRefCounted;
    fclListViewScroll_tag *pView;
    fclListCursor_tag *pCursor;
};
SIZE_ASSERT(fclListScroll_tag, 40);
OFFSET_ASSERT(fclListScroll_tag, unk0, 0);
OFFSET_ASSERT(fclListScroll_tag, pAllocator, 8);
OFFSET_ASSERT(fclListScroll_tag, pRefCounted, 16);
OFFSET_ASSERT(fclListScroll_tag, pView, 24);
OFFSET_ASSERT(fclListScroll_tag, pCursor, 32);

struct fclListSetup_tag
{
    u8 unk0[2120];
    s16 itemNum;
    u8 unk84a[14];
    s64 pRange;
};
SIZE_ASSERT(fclListSetup_tag, 2144);
OFFSET_ASSERT(fclListSetup_tag, unk0, 0);
OFFSET_ASSERT(fclListSetup_tag, itemNum, 2120);
OFFSET_ASSERT(fclListSetup_tag, unk84a, 2122);
OFFSET_ASSERT(fclListSetup_tag, pRange, 2136);

struct fclListViewPanel_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclListViewPanel_tag, 17);
OFFSET_ASSERT(fclListViewPanel_tag, unk0, 0);
OFFSET_ASSERT(fclListViewPanel_tag, unk10, 16);

struct fclListViewScroll_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclListViewScroll_tag, 17);
OFFSET_ASSERT(fclListViewScroll_tag, unk0, 0);
OFFSET_ASSERT(fclListViewScroll_tag, unk10, 16);

struct fclListView_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fclListView_tag, 17);
OFFSET_ASSERT(fclListView_tag, unk0, 0);
OFFSET_ASSERT(fclListView_tag, enabled, 16);

#ifdef __cplusplus
struct fclLowSpreadTask
{
    fclLowSpreadTaskTarget_tag *m_pTarget;
    s64 pRefA;
    s64 pRefB;
    virtual ~fclLowSpreadTask();
    virtual s64 GetInfo();
};
#else
struct fclLowSpreadTask
{
    fclLowSpreadTask_vtbl *__vftable;
    fclLowSpreadTaskTarget_tag *m_pTarget;
    s64 pRefA;
    s64 pRefB;
};
#endif
SIZE_ASSERT(fclLowSpreadTask, 32);
OFFSET_ASSERT(fclLowSpreadTask, m_pTarget, 8);
OFFSET_ASSERT(fclLowSpreadTask, pRefA, 16);
OFFSET_ASSERT(fclLowSpreadTask, pRefB, 24);

struct fclLowSpreadTaskLink_tag
{
    u8 unk0[24];
    s64 pfnHandler;
};
SIZE_ASSERT(fclLowSpreadTaskLink_tag, 32);
OFFSET_ASSERT(fclLowSpreadTaskLink_tag, unk0, 0);
OFFSET_ASSERT(fclLowSpreadTaskLink_tag, pfnHandler, 24);

struct fclLowSpreadTaskTarget_tag
{
    fclLowSpreadTaskLink_tag *pLink;
};
SIZE_ASSERT(fclLowSpreadTaskTarget_tag, 8);
OFFSET_ASSERT(fclLowSpreadTaskTarget_tag, pLink, 0);

struct fclLowSpreadTask_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInfo)(void);
};
SIZE_ASSERT(fclLowSpreadTask_vtbl, 24);
OFFSET_ASSERT(fclLowSpreadTask_vtbl, dtor, 0);
OFFSET_ASSERT(fclLowSpreadTask_vtbl, dtor_del, 8);
OFFSET_ASSERT(fclLowSpreadTask_vtbl, GetInfo, 16);

struct fclPanelAllocatorEntry_tag
{
    u8 unk0[16];
    s64 pAllocFunc;
};
SIZE_ASSERT(fclPanelAllocatorEntry_tag, 24);
OFFSET_ASSERT(fclPanelAllocatorEntry_tag, unk0, 0);
OFFSET_ASSERT(fclPanelAllocatorEntry_tag, pAllocFunc, 16);

struct fclPanelAllocator_tag
{
    fclPanelAllocatorEntry_tag *pEntry;
};
SIZE_ASSERT(fclPanelAllocator_tag, 8);
OFFSET_ASSERT(fclPanelAllocator_tag, pEntry, 0);

struct fclPersonaStatusPanel_tag
{
    u8 unk0[40];
    s64 flags;
};
SIZE_ASSERT(fclPersonaStatusPanel_tag, 48);
OFFSET_ASSERT(fclPersonaStatusPanel_tag, unk0, 0);
OFFSET_ASSERT(fclPersonaStatusPanel_tag, flags, 40);

#ifdef __cplusplus
struct fclRefDelegate
{
    fclRefDelegateTarget_tag *m_pTarget;
    s64 m_pRef;
    virtual ~fclRefDelegate();
};
#else
struct fclRefDelegate
{
    fclRefDelegate_vtbl *__vftable;
    fclRefDelegateTarget_tag *m_pTarget;
    s64 m_pRef;
};
#endif
SIZE_ASSERT(fclRefDelegate, 24);
OFFSET_ASSERT(fclRefDelegate, m_pTarget, 8);
OFFSET_ASSERT(fclRefDelegate, m_pRef, 16);

struct fclRefDelegateLink_tag
{
    u8 unk0[24];
    s64 callback;
};
SIZE_ASSERT(fclRefDelegateLink_tag, 32);
OFFSET_ASSERT(fclRefDelegateLink_tag, unk0, 0);
OFFSET_ASSERT(fclRefDelegateLink_tag, callback, 24);

struct fclRefDelegateTarget_tag
{
    fclRefDelegateLink_tag *pVtable;
};
SIZE_ASSERT(fclRefDelegateTarget_tag, 8);
OFFSET_ASSERT(fclRefDelegateTarget_tag, pVtable, 0);

struct fclRefDelegate_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(fclRefDelegate_vtbl, 16);
OFFSET_ASSERT(fclRefDelegate_vtbl, dtor, 0);
OFFSET_ASSERT(fclRefDelegate_vtbl, dtor_del, 8);

struct fclScrollAllocatorEntry_tag
{
    u8 unk0[16];
    s64 pAlloc;
};
SIZE_ASSERT(fclScrollAllocatorEntry_tag, 24);
OFFSET_ASSERT(fclScrollAllocatorEntry_tag, unk0, 0);
OFFSET_ASSERT(fclScrollAllocatorEntry_tag, pAlloc, 16);

struct fclScrollAllocator_tag
{
    fclScrollAllocatorEntry_tag *pEntry;
};
SIZE_ASSERT(fclScrollAllocator_tag, 8);
OFFSET_ASSERT(fclScrollAllocator_tag, pEntry, 0);

#ifdef __cplusplus
struct fclScrollList
{
    virtual ~fclScrollList();
    virtual s64 GetList();
};
#else
struct fclScrollList
{
    fclScrollList_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fclScrollList, 8);

struct fclScrollList_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetList)(void);
};
SIZE_ASSERT(fclScrollList_vtbl, 24);
OFFSET_ASSERT(fclScrollList_vtbl, dtor, 0);
OFFSET_ASSERT(fclScrollList_vtbl, dtor_del, 8);
OFFSET_ASSERT(fclScrollList_vtbl, GetList, 16);

struct fclTaskAllocatorEntry_tag
{
    u8 unk0[16];
    s64 createFn;
};
SIZE_ASSERT(fclTaskAllocatorEntry_tag, 24);
OFFSET_ASSERT(fclTaskAllocatorEntry_tag, unk0, 0);
OFFSET_ASSERT(fclTaskAllocatorEntry_tag, createFn, 16);

struct fclTaskAllocator_tag
{
    fclTaskAllocatorEntry_tag *pEntry;
};
SIZE_ASSERT(fclTaskAllocator_tag, 8);
OFFSET_ASSERT(fclTaskAllocator_tag, pEntry, 0);

#ifdef __cplusplus
extern "C" {
#endif
void fclCombineSetupList(fclListPanelState_tag *a0, fclListSetup_tag *a1);
s64 fclCombineClearStockFlag(void);
s64 fclCmbGallStart(s64 a1, s64 a1_);
u32 *btlResultFriendSuggest_run_update(gfdTask_tag *a0);
char fclCmbCpdCheckEnd(void);
s64 fclCmbRootDrawPersonaSlotList(fclCmbRootPersonaList_tag *a0, s32 a1);
s64 fclCmbSlotListCheckInput(fclCmbSlotListInputWork_tag *a0, s32 a1);
s64 fclCombineFindPersonaIndex(fclCombineSlots_tag *a0, s32 a1);
s64 fclCmbSuggestClearFlags(fclCmbSuggestClearWork_tag *a0);
s64 fclCmbSuggestResultEnd(fclCmbSuggestClearWork_tag *a0);
s64 fclCmbSuggestApplyParam(fclCmbSuggestParam_tag *a0);
void fclCombineSetupScrollList(fclListScroll_tag *a0, s16 a1);
s64 fclCmbHighSpreadStart(s64 a1, s64 a1_);
void fclCombineHighSpreadStart(fclCombineHighSpreadArg_tag *a0);
s64 fclCmbHighSpreadCheckEnd(void);
u32 *fclCmbScrollListUpdate(void *a0, long double a1);
s64 fclCombineStateGetMsgId(fclCmbSuggestClearWork_tag *a0);
s64 fclCombineSetStateIdle(fclCmbSuggestParam_tag *a0);
void fclCmbRootDrawPersonaSlot(s32 a0, s32 a1, datPersonaWork_tag *a2, s64 a3, fclCmbRootSlotTaskRef_tag *a4, s64 a5, long double a6, long double a7, long double a8, long double a9, long double a10);
s64 fclCombineIsDone(gfdTask_tag *a1);
s64 fclFreeWorkData(gfdTask_tag *a0);
f32 *fclCmbRootSlotNotify(fclCmbRootSlotNotify_tag *a0, u16 a1, s64 *a2);
s64 fclPersonaStatusChkInput(fclPersonaStatusPanel_tag *a0, s32 a1);
s64 fclPersonaStatusChkCancel(fclPersonaStatusPanel_tag *a0);
s64 fclKeyHelpUpdate(fclKeyHelpWork_tag *a0);
s64 fclCombineReleaseSlot(fclKeyHelpIconList_tag *a0);
s64 fclCombineGetLabel(void);
void fclCombineInitData(void);
u32 *fclCombineSetupDetailList(fclListPanel_tag *a0, fclDetailSetup_tag *a1);
u32 *fclCombineSetupRankList(fclListPanel_tag *a0, fclDetailSetup_tag *a1);
s64 fclCmbLowSpreadStart(s64 a1, s64 a1_);
u32 *fclCombinePersonaListUpdate(gfdTask_tag *a1);
s64 fclCmbLowSpreadCheckEnd(void);
void fclCmbRootDrawPersonaList(fclCmbRootListWork_tag *a0, s32 a1);
s64 fclCmbDetailListCheckInput(fclCmbDetailListInputWork_tag *a0, u32 a1);
s64 fclCombineStateGetMsgIdSub(fclCmbSuggestClearWork_tag *a0);
s64 fclCombineSetStateEnd(fclCmbSuggestParam_tag *a0);
#ifdef __cplusplus
}
#endif
