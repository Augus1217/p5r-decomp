#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct appAllocator_tag
{
    virtual ~appAllocator_tag();
};
#else
struct appAllocator_tag
{
    appAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appAllocator_tag, 8);

struct appAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(appAllocator_tag *, s64, s64);
};
SIZE_ASSERT(appAllocator_tag_vtbl, 24);
OFFSET_ASSERT(appAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(appAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(appAllocator_tag_vtbl, vf2, 16);

struct appClickArea_fields
{
    appClickAreaDelegate_tag *m_pDelegate;
};
SIZE_ASSERT(appClickArea_fields, 8);
OFFSET_ASSERT(appClickArea_fields, m_pDelegate, 0);

#ifdef __cplusplus
struct appClickArea
{
    appClickArea_fields fields;
    virtual ~appClickArea();
    virtual s64 Destroy();
    virtual s64 IsOutside(gamePoint_tag*point);
};
#else
struct appClickArea
{
    appClickArea_vtbl *__vftable;
    appClickArea_fields fields;
};
#endif
SIZE_ASSERT(appClickArea, 16);
OFFSET_ASSERT(appClickArea, fields, 8);

struct appClickAreaDelegateData_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(appClickAreaDelegateData_tag, 32);
OFFSET_ASSERT(appClickAreaDelegateData_tag, unk0, 0);
OFFSET_ASSERT(appClickAreaDelegateData_tag, pCallback, 24);

struct appClickAreaDelegate_tag
{
    appClickAreaDelegateData_tag *pData;
};
SIZE_ASSERT(appClickAreaDelegate_tag, 8);
OFFSET_ASSERT(appClickAreaDelegate_tag, pData, 0);

struct appClickArea_vtbl
{
    s64(*dtor)(void);
    s64(*Destroy)(void);
    s64(*IsOutside)(gamePoint_tag *);
    s64(*EmptyFuncA)(void);
    s64(*EmptyFuncB)(void);
};
SIZE_ASSERT(appClickArea_vtbl, 40);
OFFSET_ASSERT(appClickArea_vtbl, dtor, 0);
OFFSET_ASSERT(appClickArea_vtbl, Destroy, 8);
OFFSET_ASSERT(appClickArea_vtbl, IsOutside, 16);
OFFSET_ASSERT(appClickArea_vtbl, EmptyFuncA, 24);
OFFSET_ASSERT(appClickArea_vtbl, EmptyFuncB, 32);

struct appClickTarget_fields
{
    appClickTargetDelegate_tag *m_pDelegate;
};
SIZE_ASSERT(appClickTarget_fields, 8);
OFFSET_ASSERT(appClickTarget_fields, m_pDelegate, 0);

#ifdef __cplusplus
struct appClickTarget
{
    appClickTarget_fields fields;
    virtual s64 Destroy();
    virtual s64 IsOutside();
};
#else
struct appClickTarget
{
    appClickTarget_vtbl *__vftable;
    appClickTarget_fields fields;
};
#endif
SIZE_ASSERT(appClickTarget, 16);
OFFSET_ASSERT(appClickTarget, fields, 8);

struct appClickTargetDelegateData_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(appClickTargetDelegateData_tag, 32);
OFFSET_ASSERT(appClickTargetDelegateData_tag, unk0, 0);
OFFSET_ASSERT(appClickTargetDelegateData_tag, pCallback, 24);

struct appClickTargetDelegate_tag
{
    appClickTargetDelegateData_tag *pData;
};
SIZE_ASSERT(appClickTargetDelegate_tag, 8);
OFFSET_ASSERT(appClickTargetDelegate_tag, pData, 0);

struct appClickTarget_vtbl
{
    s64(*dtor)(void);
    s64(*Destroy)(void);
    s64(*IsOutside)(void);
    s64(*EmptyFuncA)(void);
    s64(*EmptyFuncB)(void);
};
SIZE_ASSERT(appClickTarget_vtbl, 40);
OFFSET_ASSERT(appClickTarget_vtbl, dtor, 0);
OFFSET_ASSERT(appClickTarget_vtbl, Destroy, 8);
OFFSET_ASSERT(appClickTarget_vtbl, IsOutside, 16);
OFFSET_ASSERT(appClickTarget_vtbl, EmptyFuncA, 24);
OFFSET_ASSERT(appClickTarget_vtbl, EmptyFuncB, 32);

#ifdef __cplusplus
struct appFullscreenClickChecker
{
    // layout unknown: no IDB struct
    appFullscreenClickChecker(appAllocator_tag*a0);
};
#else
#endif

#ifdef __cplusplus
struct appInputOwner_tag
{
    virtual ~appInputOwner_tag();
};
#else
struct appInputOwner_tag
{
    appInputOwner_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appInputOwner_tag, 8);

struct appInputOwner_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(appInputOwner_tag *, s64, s64);
};
SIZE_ASSERT(appInputOwner_tag_vtbl, 24);
OFFSET_ASSERT(appInputOwner_tag_vtbl, vf0, 0);
OFFSET_ASSERT(appInputOwner_tag_vtbl, vf1, 8);
OFFSET_ASSERT(appInputOwner_tag_vtbl, vf2, 16);

#ifdef __cplusplus
struct appInputRegistry_tag
{
    virtual ~appInputRegistry_tag();
};
#else
struct appInputRegistry_tag
{
    appInputRegistry_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appInputRegistry_tag, 8);

struct appInputRegistry_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(appInputRegistry_tag *, s64, s64);
};
SIZE_ASSERT(appInputRegistry_tag_vtbl, 24);
OFFSET_ASSERT(appInputRegistry_tag_vtbl, vf0, 0);
OFFSET_ASSERT(appInputRegistry_tag_vtbl, vf1, 8);
OFFSET_ASSERT(appInputRegistry_tag_vtbl, vf2, 16);

struct appPartQuery_tag
{
    u8 unk0[128];
    s64 pTable;
    s64 count;
    u8 unk90[56];
    s64 pCurrent;
    u8 unkd0[20];
    s32 state;
    u8 unke8[24];
    s64 pTarget;
    u8 unk108[8];
    s64 pResult;
};
SIZE_ASSERT(appPartQuery_tag, 280);
OFFSET_ASSERT(appPartQuery_tag, unk0, 0);
OFFSET_ASSERT(appPartQuery_tag, pTable, 128);
OFFSET_ASSERT(appPartQuery_tag, count, 136);
OFFSET_ASSERT(appPartQuery_tag, unk90, 144);
OFFSET_ASSERT(appPartQuery_tag, pCurrent, 200);
OFFSET_ASSERT(appPartQuery_tag, unkd0, 208);
OFFSET_ASSERT(appPartQuery_tag, state, 228);
OFFSET_ASSERT(appPartQuery_tag, unke8, 232);
OFFSET_ASSERT(appPartQuery_tag, pTarget, 256);
OFFSET_ASSERT(appPartQuery_tag, unk108, 264);
OFFSET_ASSERT(appPartQuery_tag, pResult, 272);

#ifdef __cplusplus
struct appRefHolder
{
    virtual ~appRefHolder();
};
#else
struct appRefHolder
{
    appRefHolder_vtbl *__vftable;
};
#endif
SIZE_ASSERT(appRefHolder, 8);

struct appRefHolder_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(appRefHolder_vtbl, 16);
OFFSET_ASSERT(appRefHolder_vtbl, dtor, 0);
OFFSET_ASSERT(appRefHolder_vtbl, dtor_del, 8);

struct appSwitchPoints_tag
{
    appUiPoint_tag *pPoints;
    u8 unk8[8];
};
SIZE_ASSERT(appSwitchPoints_tag, 16);
OFFSET_ASSERT(appSwitchPoints_tag, pPoints, 0);
OFFSET_ASSERT(appSwitchPoints_tag, unk8, 8);

struct appUiPoint_tag
{
    u8 unk0[4];
    f32 y;
};
SIZE_ASSERT(appUiPoint_tag, 8);
OFFSET_ASSERT(appUiPoint_tag, unk0, 0);
OFFSET_ASSERT(appUiPoint_tag, y, 4);

struct btlGuiButtonMashRefObject_tag
{
    u8 unk0[232];
    s32 buttonMask;
    u8 unkec[4];
};
SIZE_ASSERT(btlGuiButtonMashRefObject_tag, 240);
OFFSET_ASSERT(btlGuiButtonMashRefObject_tag, unk0, 0);
OFFSET_ASSERT(btlGuiButtonMashRefObject_tag, buttonMask, 232);
OFFSET_ASSERT(btlGuiButtonMashRefObject_tag, unkec, 236);

struct btlSelectList_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10[20];
    s32 firstIdx;
    s64 pRefCounted;
    u8 unk30[16];
    s32 scrollIdx;
    u8 unk44[4];
};
SIZE_ASSERT(btlSelectList_tag, 72);
OFFSET_ASSERT(btlSelectList_tag, unk0, 0);
OFFSET_ASSERT(btlSelectList_tag, pInputSource, 8);
OFFSET_ASSERT(btlSelectList_tag, unk10, 16);
OFFSET_ASSERT(btlSelectList_tag, firstIdx, 36);
OFFSET_ASSERT(btlSelectList_tag, pRefCounted, 40);
OFFSET_ASSERT(btlSelectList_tag, unk30, 48);
OFFSET_ASSERT(btlSelectList_tag, scrollIdx, 64);
OFFSET_ASSERT(btlSelectList_tag, unk44, 68);

struct cmpListTaskButtonState_tag
{
    u8 unk0[24];
    s64 pWork;
    s32 state;
    u8 unk24[4];
    s64 pDrawState;
    u8 unk30[16];
    s32 mode;
    u8 unk44[20];
    s32 frame;
    s32 counter;
    s32 value;
    u8 unk64[4];
    s64 pData;
    s64 pHandle;
};
SIZE_ASSERT(cmpListTaskButtonState_tag, 120);
OFFSET_ASSERT(cmpListTaskButtonState_tag, unk0, 0);
OFFSET_ASSERT(cmpListTaskButtonState_tag, pWork, 24);
OFFSET_ASSERT(cmpListTaskButtonState_tag, state, 32);
OFFSET_ASSERT(cmpListTaskButtonState_tag, unk24, 36);
OFFSET_ASSERT(cmpListTaskButtonState_tag, pDrawState, 40);
OFFSET_ASSERT(cmpListTaskButtonState_tag, unk30, 48);
OFFSET_ASSERT(cmpListTaskButtonState_tag, mode, 64);
OFFSET_ASSERT(cmpListTaskButtonState_tag, unk44, 68);
OFFSET_ASSERT(cmpListTaskButtonState_tag, frame, 88);
OFFSET_ASSERT(cmpListTaskButtonState_tag, counter, 92);
OFFSET_ASSERT(cmpListTaskButtonState_tag, value, 96);
OFFSET_ASSERT(cmpListTaskButtonState_tag, unk64, 100);
OFFSET_ASSERT(cmpListTaskButtonState_tag, pData, 104);
OFFSET_ASSERT(cmpListTaskButtonState_tag, pHandle, 112);

struct cmpListTaskState_tag
{
    u8 unk0[24];
    s64 pWork;
    s32 total;
    u8 unk24[28];
    s32 pos;
    u8 unk44[20];
    s32 base;
    s32 index;
    s32 next;
    u8 unk64[4];
};
SIZE_ASSERT(cmpListTaskState_tag, 104);
OFFSET_ASSERT(cmpListTaskState_tag, unk0, 0);
OFFSET_ASSERT(cmpListTaskState_tag, pWork, 24);
OFFSET_ASSERT(cmpListTaskState_tag, total, 32);
OFFSET_ASSERT(cmpListTaskState_tag, unk24, 36);
OFFSET_ASSERT(cmpListTaskState_tag, pos, 64);
OFFSET_ASSERT(cmpListTaskState_tag, unk44, 68);
OFFSET_ASSERT(cmpListTaskState_tag, base, 88);
OFFSET_ASSERT(cmpListTaskState_tag, index, 92);
OFFSET_ASSERT(cmpListTaskState_tag, next, 96);
OFFSET_ASSERT(cmpListTaskState_tag, unk64, 100);

struct cmpListTaskStickState_tag
{
    u8 unk0[24];
    s64 pWork;
    s32 active;
    u8 unk24[4];
    s64 pOwner;
    u8 unk30[16];
    s32 pos;
    u8 unk44[20];
    s32 base;
    s32 index;
    s32 next;
    u8 unk64[4];
};
SIZE_ASSERT(cmpListTaskStickState_tag, 104);
OFFSET_ASSERT(cmpListTaskStickState_tag, unk0, 0);
OFFSET_ASSERT(cmpListTaskStickState_tag, pWork, 24);
OFFSET_ASSERT(cmpListTaskStickState_tag, active, 32);
OFFSET_ASSERT(cmpListTaskStickState_tag, unk24, 36);
OFFSET_ASSERT(cmpListTaskStickState_tag, pOwner, 40);
OFFSET_ASSERT(cmpListTaskStickState_tag, unk30, 48);
OFFSET_ASSERT(cmpListTaskStickState_tag, pos, 64);
OFFSET_ASSERT(cmpListTaskStickState_tag, unk44, 68);
OFFSET_ASSERT(cmpListTaskStickState_tag, base, 88);
OFFSET_ASSERT(cmpListTaskStickState_tag, index, 92);
OFFSET_ASSERT(cmpListTaskStickState_tag, next, 96);
OFFSET_ASSERT(cmpListTaskStickState_tag, unk64, 100);

struct cmpSystemSeqInputOwner_tag
{
    u8 unk0[56];
    s64 pHandles;
};
SIZE_ASSERT(cmpSystemSeqInputOwner_tag, 64);
OFFSET_ASSERT(cmpSystemSeqInputOwner_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqInputOwner_tag, pHandles, 56);

struct fldInputHandlerArg_tag
{
    u8 unk0[52];
    s32 kind;
    u8 unk38[136];
    s32 enabled;
    u8 unkc4[4];
    s64 pRefObj;
    u8 unkd0[20];
    s32 holdCount;
    u8 unke8[8];
    s64 pTaskConfig;
    u8 unkf8[8];
    s64 pOwner;
};
SIZE_ASSERT(fldInputHandlerArg_tag, 264);
OFFSET_ASSERT(fldInputHandlerArg_tag, unk0, 0);
OFFSET_ASSERT(fldInputHandlerArg_tag, kind, 52);
OFFSET_ASSERT(fldInputHandlerArg_tag, unk38, 56);
OFFSET_ASSERT(fldInputHandlerArg_tag, enabled, 192);
OFFSET_ASSERT(fldInputHandlerArg_tag, unkc4, 196);
OFFSET_ASSERT(fldInputHandlerArg_tag, pRefObj, 200);
OFFSET_ASSERT(fldInputHandlerArg_tag, unkd0, 208);
OFFSET_ASSERT(fldInputHandlerArg_tag, holdCount, 228);
OFFSET_ASSERT(fldInputHandlerArg_tag, unke8, 232);
OFFSET_ASSERT(fldInputHandlerArg_tag, pTaskConfig, 240);
OFFSET_ASSERT(fldInputHandlerArg_tag, unkf8, 248);
OFFSET_ASSERT(fldInputHandlerArg_tag, pOwner, 256);

struct fldInputHold_tag
{
    s64 pVtable;
    gameInputOwner_tag *pOwner;
    u8 unk10[8];
    void *pTarget;
    s64 pFlag;
};
SIZE_ASSERT(fldInputHold_tag, 40);
OFFSET_ASSERT(fldInputHold_tag, pVtable, 0);
OFFSET_ASSERT(fldInputHold_tag, pOwner, 8);
OFFSET_ASSERT(fldInputHold_tag, unk10, 16);
OFFSET_ASSERT(fldInputHold_tag, pTarget, 24);
OFFSET_ASSERT(fldInputHold_tag, pFlag, 32);

struct fldInputListNode_tag
{
    u8 unk0[16];
    s64 pNext;
    s64 pPrev;
};
SIZE_ASSERT(fldInputListNode_tag, 32);
OFFSET_ASSERT(fldInputListNode_tag, unk0, 0);
OFFSET_ASSERT(fldInputListNode_tag, pNext, 16);
OFFSET_ASSERT(fldInputListNode_tag, pPrev, 24);

struct fldInputListOwnerRef_tag
{
    fldInputListNode_tag *pNode;
};
SIZE_ASSERT(fldInputListOwnerRef_tag, 8);
OFFSET_ASSERT(fldInputListOwnerRef_tag, pNode, 0);

struct fldInputListSlotRef_tag
{
    s64 value;
};
SIZE_ASSERT(fldInputListSlotRef_tag, 8);
OFFSET_ASSERT(fldInputListSlotRef_tag, value, 0);

struct fldInputListState_tag
{
    u8 unk0[24];
    s64 pListRef;
    s32 slotIndex;
    s32 refCount;
    u8 unk28[8];
    u8 isEnabled;
    u8 unk31[7];
    fldInputListSlotRef_tag *pSlotRefs;
    u8 unk40[16];
    fldInputListOwnerRef_tag *pOwner;
    s32 mode;
    s32 nextMode;
    s32 flags;
    u8 pad_64[4];
};
SIZE_ASSERT(fldInputListState_tag, 104);
OFFSET_ASSERT(fldInputListState_tag, unk0, 0);
OFFSET_ASSERT(fldInputListState_tag, pListRef, 24);
OFFSET_ASSERT(fldInputListState_tag, slotIndex, 32);
OFFSET_ASSERT(fldInputListState_tag, refCount, 36);
OFFSET_ASSERT(fldInputListState_tag, unk28, 40);
OFFSET_ASSERT(fldInputListState_tag, isEnabled, 48);
OFFSET_ASSERT(fldInputListState_tag, unk31, 49);
OFFSET_ASSERT(fldInputListState_tag, pSlotRefs, 56);
OFFSET_ASSERT(fldInputListState_tag, unk40, 64);
OFFSET_ASSERT(fldInputListState_tag, pOwner, 80);
OFFSET_ASSERT(fldInputListState_tag, mode, 88);
OFFSET_ASSERT(fldInputListState_tag, nextMode, 92);
OFFSET_ASSERT(fldInputListState_tag, flags, 96);

struct fldInputOwnerEntry_tag
{
    u8 unk0[24];
    s64 callback;
};
SIZE_ASSERT(fldInputOwnerEntry_tag, 32);
OFFSET_ASSERT(fldInputOwnerEntry_tag, unk0, 0);
OFFSET_ASSERT(fldInputOwnerEntry_tag, callback, 24);

#ifdef __cplusplus
struct fldInputSource_tag
{
    virtual ~fldInputSource_tag();
};
#else
struct fldInputSource_tag
{
    fldInputSource_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldInputSource_tag, 8);

struct fldInputSource_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(fldInputSource_tag *, s64, s64);
};
SIZE_ASSERT(fldInputSource_tag_vtbl, 24);
OFFSET_ASSERT(fldInputSource_tag_vtbl, vf0, 0);
OFFSET_ASSERT(fldInputSource_tag_vtbl, vf1, 8);
OFFSET_ASSERT(fldInputSource_tag_vtbl, vf2, 16);

struct fldInputTaskBase_tag
{
    u8 unk0[128];
    s64 ppSwitches;
    s64 pInput;
    u8 unk90[48];
    s32 state;
    u8 unkc4[4];
    fldInputTaskExtra_tag *pExtra;
    u8 unkd0[24];
    s32 holdTime;
    u8 unkec[4];
    s64 pWork;
    s32 timer;
    u8 unkfc[4];
    s64 pRefCounted;
    s64 unk108;
    s64 pCurRef;
};
SIZE_ASSERT(fldInputTaskBase_tag, 280);
OFFSET_ASSERT(fldInputTaskBase_tag, unk0, 0);
OFFSET_ASSERT(fldInputTaskBase_tag, ppSwitches, 128);
OFFSET_ASSERT(fldInputTaskBase_tag, pInput, 136);
OFFSET_ASSERT(fldInputTaskBase_tag, unk90, 144);
OFFSET_ASSERT(fldInputTaskBase_tag, state, 192);
OFFSET_ASSERT(fldInputTaskBase_tag, unkc4, 196);
OFFSET_ASSERT(fldInputTaskBase_tag, pExtra, 200);
OFFSET_ASSERT(fldInputTaskBase_tag, unkd0, 208);
OFFSET_ASSERT(fldInputTaskBase_tag, holdTime, 232);
OFFSET_ASSERT(fldInputTaskBase_tag, unkec, 236);
OFFSET_ASSERT(fldInputTaskBase_tag, pWork, 240);
OFFSET_ASSERT(fldInputTaskBase_tag, timer, 248);
OFFSET_ASSERT(fldInputTaskBase_tag, unkfc, 252);
OFFSET_ASSERT(fldInputTaskBase_tag, pRefCounted, 256);
OFFSET_ASSERT(fldInputTaskBase_tag, unk108, 264);
OFFSET_ASSERT(fldInputTaskBase_tag, pCurRef, 272);

struct fldInputTaskExtra_tag
{
    u8 unk0[60];
    s32 holdFrames;
};
SIZE_ASSERT(fldInputTaskExtra_tag, 64);
OFFSET_ASSERT(fldInputTaskExtra_tag, unk0, 0);
OFFSET_ASSERT(fldInputTaskExtra_tag, holdFrames, 60);

struct fldInputTaskHoldWork_tag
{
    u8 unk0[52];
    u8 flags;
    u8 unk35[139];
    s32 state;
    u8 unkc4[4];
    s64 pRefCounted;
    u8 unkd0[32];
    s64 pWork;
    u8 unkf8[24];
    s64 pCurRef;
};
SIZE_ASSERT(fldInputTaskHoldWork_tag, 280);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, unk0, 0);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, flags, 52);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, unk35, 53);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, state, 192);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, unkc4, 196);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, pRefCounted, 200);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, unkd0, 208);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, pWork, 240);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, unkf8, 248);
OFFSET_ASSERT(fldInputTaskHoldWork_tag, pCurRef, 272);

struct fldInputTaskPauseWork_tag
{
    u8 unk0[52];
    u8 flags;
    u8 unk35[139];
    s32 state;
    u8 unkc4[4];
    s64 pInputState;
    u8 unkd0[32];
    s64 pWork;
    u8 unkf8[8];
    s64 pPrevState;
};
SIZE_ASSERT(fldInputTaskPauseWork_tag, 264);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, unk0, 0);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, flags, 52);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, unk35, 53);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, state, 192);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, unkc4, 196);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, pInputState, 200);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, unkd0, 208);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, pWork, 240);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, unkf8, 248);
OFFSET_ASSERT(fldInputTaskPauseWork_tag, pPrevState, 256);

struct fldInputTaskReleaseWork_tag
{
    u8 unk0[52];
    u8 flags;
    u8 unk35[139];
    s32 state;
    u8 unkc4[44];
    s64 pWork;
};
SIZE_ASSERT(fldInputTaskReleaseWork_tag, 248);
OFFSET_ASSERT(fldInputTaskReleaseWork_tag, unk0, 0);
OFFSET_ASSERT(fldInputTaskReleaseWork_tag, flags, 52);
OFFSET_ASSERT(fldInputTaskReleaseWork_tag, unk35, 53);
OFFSET_ASSERT(fldInputTaskReleaseWork_tag, state, 192);
OFFSET_ASSERT(fldInputTaskReleaseWork_tag, unkc4, 196);
OFFSET_ASSERT(fldInputTaskReleaseWork_tag, pWork, 240);

struct fldInputTaskResult_tag
{
    s32 resultCode;
};
SIZE_ASSERT(fldInputTaskResult_tag, 4);
OFFSET_ASSERT(fldInputTaskResult_tag, resultCode, 0);

struct fldInputTaskSelectWork_tag
{
    u8 unk0[52];
    u8 flags;
    u8 unk35[139];
    s32 state;
    u8 unkc4[4];
    s64 pExtra;
    u8 unkd0[20];
    s32 selectIndex;
};
SIZE_ASSERT(fldInputTaskSelectWork_tag, 232);
OFFSET_ASSERT(fldInputTaskSelectWork_tag, unk0, 0);
OFFSET_ASSERT(fldInputTaskSelectWork_tag, flags, 52);
OFFSET_ASSERT(fldInputTaskSelectWork_tag, unk35, 53);
OFFSET_ASSERT(fldInputTaskSelectWork_tag, state, 192);
OFFSET_ASSERT(fldInputTaskSelectWork_tag, unkc4, 196);
OFFSET_ASSERT(fldInputTaskSelectWork_tag, pExtra, 200);
OFFSET_ASSERT(fldInputTaskSelectWork_tag, unkd0, 208);
OFFSET_ASSERT(fldInputTaskSelectWork_tag, selectIndex, 228);

struct fldInputTaskWork_tag
{
    u8 unk0[52];
    u8 flags;
    u8 unk35[75];
    s64 pInputEntries;
    s64 inputEntryCount;
    u8 unk90[48];
    s32 state;
    u8 unkc4[4];
    s64 pRefCounted;
    u8 unkd0[20];
    s32 selectIndex;
    u8 unke8[8];
    s64 pWork;
    u8 unkf8[8];
    s64 pBackRef;
    u8 unk108[8];
    s64 pCurRef;
};
SIZE_ASSERT(fldInputTaskWork_tag, 280);
OFFSET_ASSERT(fldInputTaskWork_tag, unk0, 0);
OFFSET_ASSERT(fldInputTaskWork_tag, flags, 52);
OFFSET_ASSERT(fldInputTaskWork_tag, unk35, 53);
OFFSET_ASSERT(fldInputTaskWork_tag, pInputEntries, 128);
OFFSET_ASSERT(fldInputTaskWork_tag, inputEntryCount, 136);
OFFSET_ASSERT(fldInputTaskWork_tag, unk90, 144);
OFFSET_ASSERT(fldInputTaskWork_tag, state, 192);
OFFSET_ASSERT(fldInputTaskWork_tag, unkc4, 196);
OFFSET_ASSERT(fldInputTaskWork_tag, pRefCounted, 200);
OFFSET_ASSERT(fldInputTaskWork_tag, unkd0, 208);
OFFSET_ASSERT(fldInputTaskWork_tag, selectIndex, 228);
OFFSET_ASSERT(fldInputTaskWork_tag, unke8, 232);
OFFSET_ASSERT(fldInputTaskWork_tag, pWork, 240);
OFFSET_ASSERT(fldInputTaskWork_tag, unkf8, 248);
OFFSET_ASSERT(fldInputTaskWork_tag, pBackRef, 256);
OFFSET_ASSERT(fldInputTaskWork_tag, unk108, 264);
OFFSET_ASSERT(fldInputTaskWork_tag, pCurRef, 272);

struct fldMenuGroup_tag
{
    u8 unk0[32];
    s32 num;
    u8 unk24[20];
    s64 pHandles;
    s64 handleNum;
};
SIZE_ASSERT(fldMenuGroup_tag, 72);
OFFSET_ASSERT(fldMenuGroup_tag, unk0, 0);
OFFSET_ASSERT(fldMenuGroup_tag, num, 32);
OFFSET_ASSERT(fldMenuGroup_tag, unk24, 36);
OFFSET_ASSERT(fldMenuGroup_tag, pHandles, 56);
OFFSET_ASSERT(fldMenuGroup_tag, handleNum, 64);

struct fldMenuInputList_tag
{
    u8 unk0[56];
    s64 pPartList;
    s64 num;
};
SIZE_ASSERT(fldMenuInputList_tag, 72);
OFFSET_ASSERT(fldMenuInputList_tag, unk0, 0);
OFFSET_ASSERT(fldMenuInputList_tag, pPartList, 56);
OFFSET_ASSERT(fldMenuInputList_tag, num, 64);

struct fldMissionAcceMenu_tag
{
    u8 unk0[56];
    s64 pNext;
};
SIZE_ASSERT(fldMissionAcceMenu_tag, 64);
OFFSET_ASSERT(fldMissionAcceMenu_tag, unk0, 0);
OFFSET_ASSERT(fldMissionAcceMenu_tag, pNext, 56);

struct fldObjectListAllocEntry_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldObjectListAllocEntry_tag, 32);
OFFSET_ASSERT(fldObjectListAllocEntry_tag, unk0, 0);
OFFSET_ASSERT(fldObjectListAllocEntry_tag, pCallback, 24);

struct fldObjectListBufferEntry_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldObjectListBufferEntry_tag, 32);
OFFSET_ASSERT(fldObjectListBufferEntry_tag, unk0, 0);
OFFSET_ASSERT(fldObjectListBufferEntry_tag, pCallback, 24);

struct fldObjectListItemRecord_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldObjectListItemRecord_tag, 17);
OFFSET_ASSERT(fldObjectListItemRecord_tag, unk0, 0);
OFFSET_ASSERT(fldObjectListItemRecord_tag, unk10, 16);

struct fldObjectListOwnerEntry_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldObjectListOwnerEntry_tag, 32);
OFFSET_ASSERT(fldObjectListOwnerEntry_tag, unk0, 0);
OFFSET_ASSERT(fldObjectListOwnerEntry_tag, pCallback, 24);

struct fldPersonaStatusDrawState_tag
{
    u8 unk0[228];
    s32 drawFlags;
};
SIZE_ASSERT(fldPersonaStatusDrawState_tag, 232);
OFFSET_ASSERT(fldPersonaStatusDrawState_tag, unk0, 0);
OFFSET_ASSERT(fldPersonaStatusDrawState_tag, drawFlags, 228);

struct fldPersonaStatusPanelState_tag
{
    u8 unk0[192];
    s32 panelState;
    u8 unkc4[4];
};
SIZE_ASSERT(fldPersonaStatusPanelState_tag, 200);
OFFSET_ASSERT(fldPersonaStatusPanelState_tag, unk0, 0);
OFFSET_ASSERT(fldPersonaStatusPanelState_tag, panelState, 192);
OFFSET_ASSERT(fldPersonaStatusPanelState_tag, unkc4, 196);

struct fldPersonaTaskState_tag
{
    u8 unk0[24];
    s64 pScrollBar;
    s32 itemNum;
    s32 topIndex;
    s64 pInputMode;
    u8 unk30[16];
    s32 visibleNum;
    u8 unk44[20];
    s32 scrollPos;
    s32 cursorIndex;
    s32 cursorPrev;
    u8 unk64[4];
};
SIZE_ASSERT(fldPersonaTaskState_tag, 104);
OFFSET_ASSERT(fldPersonaTaskState_tag, unk0, 0);
OFFSET_ASSERT(fldPersonaTaskState_tag, pScrollBar, 24);
OFFSET_ASSERT(fldPersonaTaskState_tag, itemNum, 32);
OFFSET_ASSERT(fldPersonaTaskState_tag, topIndex, 36);
OFFSET_ASSERT(fldPersonaTaskState_tag, pInputMode, 40);
OFFSET_ASSERT(fldPersonaTaskState_tag, unk30, 48);
OFFSET_ASSERT(fldPersonaTaskState_tag, visibleNum, 64);
OFFSET_ASSERT(fldPersonaTaskState_tag, unk44, 68);
OFFSET_ASSERT(fldPersonaTaskState_tag, scrollPos, 88);
OFFSET_ASSERT(fldPersonaTaskState_tag, cursorIndex, 92);
OFFSET_ASSERT(fldPersonaTaskState_tag, cursorPrev, 96);
OFFSET_ASSERT(fldPersonaTaskState_tag, unk64, 100);

struct fldSelectMenuAllocSlot_tag
{
    u8 unk0[24];
    s64 pAllocator;
};
SIZE_ASSERT(fldSelectMenuAllocSlot_tag, 32);
OFFSET_ASSERT(fldSelectMenuAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(fldSelectMenuAllocSlot_tag, pAllocator, 24);

struct fldSelectMenuItemAllocSlot_tag
{
    u8 unk0[24];
    s64 pAllocator;
};
SIZE_ASSERT(fldSelectMenuItemAllocSlot_tag, 32);
OFFSET_ASSERT(fldSelectMenuItemAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(fldSelectMenuItemAllocSlot_tag, pAllocator, 24);

struct fldSelectMenuItemListEntry_tag
{
    u8 unk0[16];
    s64 pPrev;
    s64 pNext;
};
SIZE_ASSERT(fldSelectMenuItemListEntry_tag, 32);
OFFSET_ASSERT(fldSelectMenuItemListEntry_tag, unk0, 0);
OFFSET_ASSERT(fldSelectMenuItemListEntry_tag, pPrev, 16);
OFFSET_ASSERT(fldSelectMenuItemListEntry_tag, pNext, 24);

struct fldSelectMenuItemList_tag
{
    fldSelectMenuItemListEntry_tag *pFirstEntry;
};
SIZE_ASSERT(fldSelectMenuItemList_tag, 8);
OFFSET_ASSERT(fldSelectMenuItemList_tag, pFirstEntry, 0);

struct fldSelectMenuLink_tag
{
    s64 nodeValue;
};
SIZE_ASSERT(fldSelectMenuLink_tag, 8);
OFFSET_ASSERT(fldSelectMenuLink_tag, nodeValue, 0);

struct fldSelectMenuOwnerSlot_tag
{
    u8 unk0[24];
    s64 pOwner;
};
SIZE_ASSERT(fldSelectMenuOwnerSlot_tag, 32);
OFFSET_ASSERT(fldSelectMenuOwnerSlot_tag, unk0, 0);
OFFSET_ASSERT(fldSelectMenuOwnerSlot_tag, pOwner, 24);

struct fldSelectViewItems_tag
{
    u8 unk0[160];
    s64 pRefArray;
    s64 viewIndex;
    s64 indexVersion;
    s64 pAllocator;
};
SIZE_ASSERT(fldSelectViewItems_tag, 192);
OFFSET_ASSERT(fldSelectViewItems_tag, unk0, 0);
OFFSET_ASSERT(fldSelectViewItems_tag, pRefArray, 160);
OFFSET_ASSERT(fldSelectViewItems_tag, viewIndex, 168);
OFFSET_ASSERT(fldSelectViewItems_tag, indexVersion, 176);
OFFSET_ASSERT(fldSelectViewItems_tag, pAllocator, 184);

#ifdef __cplusplus
struct fldSwitchBindingHolder
{
    // layout unknown: no IDB struct
    ~fldSwitchBindingHolder();
};
#else
#endif

struct fldSwitchKeyListHead_tag
{
    fldSwitchKeyNode_tag *pNode;
};
SIZE_ASSERT(fldSwitchKeyListHead_tag, 8);
OFFSET_ASSERT(fldSwitchKeyListHead_tag, pNode, 0);

struct fldSwitchKeyList_tag
{
    u8 unk0[24];
    s64 pData;
    s32 len;
    s32 flags;
    fldSwitchKeyListHead_tag *pHead;
    s32 keyA;
    s32 keyB;
    s32 keyC;
    s32 keyD;
};
SIZE_ASSERT(fldSwitchKeyList_tag, 64);
OFFSET_ASSERT(fldSwitchKeyList_tag, unk0, 0);
OFFSET_ASSERT(fldSwitchKeyList_tag, pData, 24);
OFFSET_ASSERT(fldSwitchKeyList_tag, len, 32);
OFFSET_ASSERT(fldSwitchKeyList_tag, flags, 36);
OFFSET_ASSERT(fldSwitchKeyList_tag, pHead, 40);
OFFSET_ASSERT(fldSwitchKeyList_tag, keyA, 48);
OFFSET_ASSERT(fldSwitchKeyList_tag, keyB, 52);
OFFSET_ASSERT(fldSwitchKeyList_tag, keyC, 56);
OFFSET_ASSERT(fldSwitchKeyList_tag, keyD, 60);

struct fldSwitchKeyNode_tag
{
    u8 unk0[16];
    s64 pNext;
    s64 pPrev;
};
SIZE_ASSERT(fldSwitchKeyNode_tag, 32);
OFFSET_ASSERT(fldSwitchKeyNode_tag, unk0, 0);
OFFSET_ASSERT(fldSwitchKeyNode_tag, pNext, 16);
OFFSET_ASSERT(fldSwitchKeyNode_tag, pPrev, 24);

struct fldTaskContext_tag
{
    u8 unk0[24];
    s64 pScrollBar;
    s32 listNum;
    s32 baseIndex;
    s64 pQuery;
    u8 mode;
    u8 unk31[15];
    s32 listCount;
    u8 unk44[20];
    s32 scrollPos;
    s32 scrollTarget;
    s32 scrollNext;
    u8 unk64[4];
};
SIZE_ASSERT(fldTaskContext_tag, 104);
OFFSET_ASSERT(fldTaskContext_tag, unk0, 0);
OFFSET_ASSERT(fldTaskContext_tag, pScrollBar, 24);
OFFSET_ASSERT(fldTaskContext_tag, listNum, 32);
OFFSET_ASSERT(fldTaskContext_tag, baseIndex, 36);
OFFSET_ASSERT(fldTaskContext_tag, pQuery, 40);
OFFSET_ASSERT(fldTaskContext_tag, mode, 48);
OFFSET_ASSERT(fldTaskContext_tag, unk31, 49);
OFFSET_ASSERT(fldTaskContext_tag, listCount, 64);
OFFSET_ASSERT(fldTaskContext_tag, unk44, 68);
OFFSET_ASSERT(fldTaskContext_tag, scrollPos, 88);
OFFSET_ASSERT(fldTaskContext_tag, scrollTarget, 92);
OFFSET_ASSERT(fldTaskContext_tag, scrollNext, 96);
OFFSET_ASSERT(fldTaskContext_tag, unk64, 100);

struct fldTaskEventHold_tag
{
    s32 eventCode;
};
SIZE_ASSERT(fldTaskEventHold_tag, 4);
OFFSET_ASSERT(fldTaskEventHold_tag, eventCode, 0);

struct fldTaskEventPanel_tag
{
    s32 eventCode;
};
SIZE_ASSERT(fldTaskEventPanel_tag, 4);
OFFSET_ASSERT(fldTaskEventPanel_tag, eventCode, 0);

struct fldTaskEventPause_tag
{
    s32 eventCode;
};
SIZE_ASSERT(fldTaskEventPause_tag, 4);
OFFSET_ASSERT(fldTaskEventPause_tag, eventCode, 0);

struct fldTaskEventRelease_tag
{
    s32 eventCode;
};
SIZE_ASSERT(fldTaskEventRelease_tag, 4);
OFFSET_ASSERT(fldTaskEventRelease_tag, eventCode, 0);

struct fldTaskEventSelect_tag
{
    s32 eventCode;
};
SIZE_ASSERT(fldTaskEventSelect_tag, 4);
OFFSET_ASSERT(fldTaskEventSelect_tag, eventCode, 0);

struct gameInputEvent_tag
{
    u8 unk0[192];
    s32 kind;
    u8 unkc4[4];
    s64 pSource;
};
SIZE_ASSERT(gameInputEvent_tag, 208);
OFFSET_ASSERT(gameInputEvent_tag, unk0, 0);
OFFSET_ASSERT(gameInputEvent_tag, kind, 192);
OFFSET_ASSERT(gameInputEvent_tag, unkc4, 196);
OFFSET_ASSERT(gameInputEvent_tag, pSource, 200);

#ifdef __cplusplus
struct gameInputHold
{
    // layout unknown: no IDB struct
    ~gameInputHold();
    u32 *SetKeyList(unsigned int*a0);
    void OnReset();
    s64 UpdateHold(gameInputEvent_tag*a0);
};
#else
#endif

struct gameInputOwner_tag
{
    fldInputOwnerEntry_tag *pEntry;
};
SIZE_ASSERT(gameInputOwner_tag, 8);
OFFSET_ASSERT(gameInputOwner_tag, pEntry, 0);

#ifdef __cplusplus
struct gameMouseManager
{
    virtual ~gameMouseManager();
    gameMouseManager(gameAllocator_tag*a0, long double a1);
};
#else
struct gameMouseManager
{
    gameMouseManager_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameMouseManager, 8);

#ifdef __cplusplus
struct gameMouseManagerCtorAllocator_tag
{
    virtual ~gameMouseManagerCtorAllocator_tag();
};
#else
struct gameMouseManagerCtorAllocator_tag
{
    gameMouseManagerCtorAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gameMouseManagerCtorAllocator_tag, 8);

struct gameMouseManagerCtorAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(gameMouseManagerCtorAllocator_tag *, s64, s64);
};
SIZE_ASSERT(gameMouseManagerCtorAllocator_tag_vtbl, 24);
OFFSET_ASSERT(gameMouseManagerCtorAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gameMouseManagerCtorAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gameMouseManagerCtorAllocator_tag_vtbl, vf2, 16);

struct gameMouseManager_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gameMouseManager_vtbl, 16);
OFFSET_ASSERT(gameMouseManager_vtbl, dtor, 0);
OFFSET_ASSERT(gameMouseManager_vtbl, dtor_del, 8);

struct gameObjectList_fields
{
    gameObjectListOwner_tag *m_pOwner;
    u8 m_unk10[8];
    s64 m_pFirst;
    u8 m_unk20[8];
    s64 m_pLast;
    u8 m_unk30[8];
    gameObjectListItem_tag *m_pItems;
    s64 m_Count;
    u8 m_unk48[8];
    gameObjectListAllocator_tag *m_pAllocator;
    u8 m_unk58[16];
    s64 m_pData;
    s64 m_pScratch;
    u8 m_unk78[8];
    gameObjectListBuffer_tag *m_pBuffer;
};
SIZE_ASSERT(gameObjectList_fields, 128);
OFFSET_ASSERT(gameObjectList_fields, m_pOwner, 0);
OFFSET_ASSERT(gameObjectList_fields, m_unk10, 8);
OFFSET_ASSERT(gameObjectList_fields, m_pFirst, 16);
OFFSET_ASSERT(gameObjectList_fields, m_unk20, 24);
OFFSET_ASSERT(gameObjectList_fields, m_pLast, 32);
OFFSET_ASSERT(gameObjectList_fields, m_unk30, 40);
OFFSET_ASSERT(gameObjectList_fields, m_pItems, 48);
OFFSET_ASSERT(gameObjectList_fields, m_Count, 56);
OFFSET_ASSERT(gameObjectList_fields, m_unk48, 64);
OFFSET_ASSERT(gameObjectList_fields, m_pAllocator, 72);
OFFSET_ASSERT(gameObjectList_fields, m_unk58, 80);
OFFSET_ASSERT(gameObjectList_fields, m_pData, 96);
OFFSET_ASSERT(gameObjectList_fields, m_pScratch, 104);
OFFSET_ASSERT(gameObjectList_fields, m_unk78, 112);
OFFSET_ASSERT(gameObjectList_fields, m_pBuffer, 120);

#ifdef __cplusplus
struct gameObjectList
{
    gameObjectList_fields fields;
    virtual ~gameObjectList();
    virtual s64 Emit(utlRefCounted_tag*a0);
    virtual s64 Flush(long a0);
};
#else
struct gameObjectList
{
    gameObjectList_vtbl *__vftable;
    gameObjectList_fields fields;
};
#endif
SIZE_ASSERT(gameObjectList, 136);
OFFSET_ASSERT(gameObjectList, fields, 8);

struct gameObjectListAllocator_tag
{
    fldObjectListAllocEntry_tag *pEntry;
};
SIZE_ASSERT(gameObjectListAllocator_tag, 8);
OFFSET_ASSERT(gameObjectListAllocator_tag, pEntry, 0);

struct gameObjectListBuffer_tag
{
    fldObjectListBufferEntry_tag *pEntry;
};
SIZE_ASSERT(gameObjectListBuffer_tag, 8);
OFFSET_ASSERT(gameObjectListBuffer_tag, pEntry, 0);

struct gameObjectListItem_tag
{
    fldObjectListItemRecord_tag *pRecord;
};
SIZE_ASSERT(gameObjectListItem_tag, 8);
OFFSET_ASSERT(gameObjectListItem_tag, pRecord, 0);

struct gameObjectListOwner_tag
{
    fldObjectListOwnerEntry_tag *pEntry;
};
SIZE_ASSERT(gameObjectListOwner_tag, 8);
OFFSET_ASSERT(gameObjectListOwner_tag, pEntry, 0);

struct gameObjectList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*Emit)(s64);
    s64(*Flush)(s64);
    s64(*EmptyFunc)(void);
};
SIZE_ASSERT(gameObjectList_vtbl, 40);
OFFSET_ASSERT(gameObjectList_vtbl, dtor, 0);
OFFSET_ASSERT(gameObjectList_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameObjectList_vtbl, Emit, 16);
OFFSET_ASSERT(gameObjectList_vtbl, Flush, 24);
OFFSET_ASSERT(gameObjectList_vtbl, EmptyFunc, 32);

struct gameOwnerBase_fields
{
    s64 m_pOwner;
    u8 m_Enabled;
    u8 m_unk11[3];
    s32 m_Index;
};
SIZE_ASSERT(gameOwnerBase_fields, 16);
OFFSET_ASSERT(gameOwnerBase_fields, m_pOwner, 0);
OFFSET_ASSERT(gameOwnerBase_fields, m_Enabled, 8);
OFFSET_ASSERT(gameOwnerBase_fields, m_unk11, 9);
OFFSET_ASSERT(gameOwnerBase_fields, m_Index, 12);

#ifdef __cplusplus
struct gameOwnerBase
{
    gameOwnerBase_fields fields;
    virtual void OnRelease();
    virtual s64 NotifyOwner();
    virtual void OnReset();
    virtual void OnEnd();
    gameOwnerBase(long a0);
};
#else
struct gameOwnerBase
{
    gameOwnerBase_vtbl *__vftable;
    gameOwnerBase_fields fields;
};
#endif
SIZE_ASSERT(gameOwnerBase, 24);
OFFSET_ASSERT(gameOwnerBase, fields, 8);

struct gameOwnerBase_vtbl
{
    void(*OnRelease)(void);
    s64(*NotifyOwner)(void);
    s64(*OnReset)(void);
    s64(*OnEnd)(void);
    s64(*EmptyFunc)(void);
};
SIZE_ASSERT(gameOwnerBase_vtbl, 40);
OFFSET_ASSERT(gameOwnerBase_vtbl, OnRelease, 0);
OFFSET_ASSERT(gameOwnerBase_vtbl, NotifyOwner, 8);
OFFSET_ASSERT(gameOwnerBase_vtbl, OnReset, 16);
OFFSET_ASSERT(gameOwnerBase_vtbl, OnEnd, 24);
OFFSET_ASSERT(gameOwnerBase_vtbl, EmptyFunc, 32);

struct gamePoint_tag
{
    f32 x;
    f32 y;
};
SIZE_ASSERT(gamePoint_tag, 8);
OFFSET_ASSERT(gamePoint_tag, x, 0);
OFFSET_ASSERT(gamePoint_tag, y, 4);

struct gameSelectMenu_fields
{
    gameSelectMenuOwner_tag *m_pOwner;
    u8 m_unk10;
    u8 m_unk11[3];
    s32 m_unk14;
    s64 m_unk18;
    u8 m_unk20[8];
    gameSelectMenuAlloc_tag *m_unk28;
    s64 m_unk30;
    u8 m_unk38[72];
    gameSelectMenuItem_tag *m_unk80;
    s64 m_unk88;
    u8 m_unk90[8];
    gameSelectMenuItemAlloc_tag *m_unk98;
    fldSelectMenuLink_tag *m_unka0;
    s64 m_unka8;
    u8 m_unkb0[8];
    fldSelectMenuItemList_tag *m_unkb8;
    s32 m_unkc0;
    u8 m_unkc4[4];
    s64 m_unkc8;
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
    s32 m_unke8;
    u8 m_unkec[4];
    s64 m_unkf0;
    s32 m_unkf8;
    u8 m_unkfc[4];
    s64 m_unk100;
    s64 m_unk108;
    s64 m_unk110;
};
SIZE_ASSERT(gameSelectMenu_fields, 272);
OFFSET_ASSERT(gameSelectMenu_fields, m_pOwner, 0);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk10, 8);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk11, 9);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk14, 12);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk18, 16);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk20, 24);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk28, 32);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk30, 40);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk38, 48);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk80, 120);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk88, 128);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk90, 136);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk98, 144);
OFFSET_ASSERT(gameSelectMenu_fields, m_unka0, 152);
OFFSET_ASSERT(gameSelectMenu_fields, m_unka8, 160);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkb0, 168);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkb8, 176);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkc0, 184);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkc4, 188);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkc8, 192);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkd0, 200);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkd8, 208);
OFFSET_ASSERT(gameSelectMenu_fields, m_unke0, 216);
OFFSET_ASSERT(gameSelectMenu_fields, m_unke8, 224);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkec, 228);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkf0, 232);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkf8, 240);
OFFSET_ASSERT(gameSelectMenu_fields, m_unkfc, 244);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk100, 248);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk108, 256);
OFFSET_ASSERT(gameSelectMenu_fields, m_unk110, 264);

#ifdef __cplusplus
struct gameSelectMenu
{
    gameSelectMenu_fields fields;
    virtual ~gameSelectMenu();
    gameSelectMenu(utlAllocator_tag*a0);
};
#else
struct gameSelectMenu
{
    gameSelectMenu_vtbl *__vftable;
    gameSelectMenu_fields fields;
};
#endif
SIZE_ASSERT(gameSelectMenu, 280);
OFFSET_ASSERT(gameSelectMenu, fields, 8);

struct gameSelectMenuAlloc_tag
{
    fldSelectMenuAllocSlot_tag *pSlot;
};
SIZE_ASSERT(gameSelectMenuAlloc_tag, 8);
OFFSET_ASSERT(gameSelectMenuAlloc_tag, pSlot, 0);

struct gameSelectMenuItemAlloc_tag
{
    fldSelectMenuItemAllocSlot_tag *pSlot;
};
SIZE_ASSERT(gameSelectMenuItemAlloc_tag, 8);
OFFSET_ASSERT(gameSelectMenuItemAlloc_tag, pSlot, 0);

struct gameSelectMenuItem_tag
{
    s64 pNode;
};
SIZE_ASSERT(gameSelectMenuItem_tag, 8);
OFFSET_ASSERT(gameSelectMenuItem_tag, pNode, 0);

struct gameSelectMenuOwner_tag
{
    fldSelectMenuOwnerSlot_tag *pSlot;
};
SIZE_ASSERT(gameSelectMenuOwner_tag, 8);
OFFSET_ASSERT(gameSelectMenuOwner_tag, pSlot, 0);

struct gameSelectMenuScaleOwner_tag
{
    u8 unk0[32];
    s64 pNext;
    s64 pPrev;
    u8 unk30[24];
    s64 pOwner;
};
SIZE_ASSERT(gameSelectMenuScaleOwner_tag, 80);
OFFSET_ASSERT(gameSelectMenuScaleOwner_tag, unk0, 0);
OFFSET_ASSERT(gameSelectMenuScaleOwner_tag, pNext, 32);
OFFSET_ASSERT(gameSelectMenuScaleOwner_tag, pPrev, 40);
OFFSET_ASSERT(gameSelectMenuScaleOwner_tag, unk30, 48);
OFFSET_ASSERT(gameSelectMenuScaleOwner_tag, pOwner, 72);

struct gameSelectMenu_tag
{
    s64 pVtbl;
    gameSelectMenuOwner_tag *pOwner;
    u8 enabled;
    u8 unk11[3];
    s32 index;
    s64 pActive;
    u8 unk20[8];
    gameSelectMenuAlloc_tag *pAlloc;
    s64 pTail;
    u8 unk38[72];
    gameSelectMenuItem_tag *pItems;
    s64 itemNum;
    u8 unk90[8];
    gameSelectMenuItemAlloc_tag *pItemAlloc;
    fldSelectMenuLink_tag *pLink;
    s64 linkCount;
    u8 unkb0[8];
    fldSelectMenuItemList_tag *pItemList;
    s32 visible;
    u8 unkc4[4];
    s64 pNode;
    s64 saveHandle;
    s64 userData;
    s64 pExtra;
    s32 scroll;
    u8 unkec[4];
    s64 pCallback;
    s32 cursor;
    u8 unkfc[4];
    s64 pRefCounted;
    s64 pRefObject;
    s64 pRefNode;
};
SIZE_ASSERT(gameSelectMenu_tag, 280);
OFFSET_ASSERT(gameSelectMenu_tag, pVtbl, 0);
OFFSET_ASSERT(gameSelectMenu_tag, pOwner, 8);
OFFSET_ASSERT(gameSelectMenu_tag, enabled, 16);
OFFSET_ASSERT(gameSelectMenu_tag, unk11, 17);
OFFSET_ASSERT(gameSelectMenu_tag, index, 20);
OFFSET_ASSERT(gameSelectMenu_tag, pActive, 24);
OFFSET_ASSERT(gameSelectMenu_tag, unk20, 32);
OFFSET_ASSERT(gameSelectMenu_tag, pAlloc, 40);
OFFSET_ASSERT(gameSelectMenu_tag, pTail, 48);
OFFSET_ASSERT(gameSelectMenu_tag, unk38, 56);
OFFSET_ASSERT(gameSelectMenu_tag, pItems, 128);
OFFSET_ASSERT(gameSelectMenu_tag, itemNum, 136);
OFFSET_ASSERT(gameSelectMenu_tag, unk90, 144);
OFFSET_ASSERT(gameSelectMenu_tag, pItemAlloc, 152);
OFFSET_ASSERT(gameSelectMenu_tag, pLink, 160);
OFFSET_ASSERT(gameSelectMenu_tag, linkCount, 168);
OFFSET_ASSERT(gameSelectMenu_tag, unkb0, 176);
OFFSET_ASSERT(gameSelectMenu_tag, pItemList, 184);
OFFSET_ASSERT(gameSelectMenu_tag, visible, 192);
OFFSET_ASSERT(gameSelectMenu_tag, unkc4, 196);
OFFSET_ASSERT(gameSelectMenu_tag, pNode, 200);
OFFSET_ASSERT(gameSelectMenu_tag, saveHandle, 208);
OFFSET_ASSERT(gameSelectMenu_tag, userData, 216);
OFFSET_ASSERT(gameSelectMenu_tag, pExtra, 224);
OFFSET_ASSERT(gameSelectMenu_tag, scroll, 232);
OFFSET_ASSERT(gameSelectMenu_tag, unkec, 236);
OFFSET_ASSERT(gameSelectMenu_tag, pCallback, 240);
OFFSET_ASSERT(gameSelectMenu_tag, cursor, 248);
OFFSET_ASSERT(gameSelectMenu_tag, unkfc, 252);
OFFSET_ASSERT(gameSelectMenu_tag, pRefCounted, 256);
OFFSET_ASSERT(gameSelectMenu_tag, pRefObject, 264);
OFFSET_ASSERT(gameSelectMenu_tag, pRefNode, 272);

struct gameSelectMenu_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*dtor_del)(void);
};
SIZE_ASSERT(gameSelectMenu_vtbl, 16);
OFFSET_ASSERT(gameSelectMenu_vtbl, dtor, 0);
OFFSET_ASSERT(gameSelectMenu_vtbl, dtor_del, 8);

struct gfdNodeGroup_tag
{
    u8 unk0[32];
    s64 pEntries;
    s64 pEntryEnd;
    u8 unk30[24];
    s64 pCurItem;
    u8 unk50[8];
    s64 streamWordA;
    s64 streamWordB;
    s32 streamFlags;
    u8 unk6c[4];
};
SIZE_ASSERT(gfdNodeGroup_tag, 112);
OFFSET_ASSERT(gfdNodeGroup_tag, unk0, 0);
OFFSET_ASSERT(gfdNodeGroup_tag, pEntries, 32);
OFFSET_ASSERT(gfdNodeGroup_tag, pEntryEnd, 40);
OFFSET_ASSERT(gfdNodeGroup_tag, unk30, 48);
OFFSET_ASSERT(gfdNodeGroup_tag, pCurItem, 72);
OFFSET_ASSERT(gfdNodeGroup_tag, unk50, 80);
OFFSET_ASSERT(gfdNodeGroup_tag, streamWordA, 88);
OFFSET_ASSERT(gfdNodeGroup_tag, streamWordB, 96);
OFFSET_ASSERT(gfdNodeGroup_tag, streamFlags, 104);
OFFSET_ASSERT(gfdNodeGroup_tag, unk6c, 108);

struct gfdNodeItem_tag
{
    u8 unk0[52];
    s32 flags;
    u8 unk38[104];
    s64 ppHandler;
    s64 pHandlerEnd;
    u8 unkb0[16];
    s32 groupIdx;
    u8 unkc4[12];
    s64 userA;
    s64 userB;
    s32 userFlags;
    u8 unke4[12];
    s64 pSource;
};
SIZE_ASSERT(gfdNodeItem_tag, 248);
OFFSET_ASSERT(gfdNodeItem_tag, unk0, 0);
OFFSET_ASSERT(gfdNodeItem_tag, flags, 52);
OFFSET_ASSERT(gfdNodeItem_tag, unk38, 56);
OFFSET_ASSERT(gfdNodeItem_tag, ppHandler, 160);
OFFSET_ASSERT(gfdNodeItem_tag, pHandlerEnd, 168);
OFFSET_ASSERT(gfdNodeItem_tag, unkb0, 176);
OFFSET_ASSERT(gfdNodeItem_tag, groupIdx, 192);
OFFSET_ASSERT(gfdNodeItem_tag, unkc4, 196);
OFFSET_ASSERT(gfdNodeItem_tag, userA, 208);
OFFSET_ASSERT(gfdNodeItem_tag, userB, 216);
OFFSET_ASSERT(gfdNodeItem_tag, userFlags, 224);
OFFSET_ASSERT(gfdNodeItem_tag, unke4, 228);
OFFSET_ASSERT(gfdNodeItem_tag, pSource, 240);

struct gfdNodeParam_tag
{
    s32 posX;
    u8 pad_4[4];
    s64 posY;
    s64 posZ;
    s32 flags;
    u8 unk18;
    u8 pad_1d[3];
};
SIZE_ASSERT(gfdNodeParam_tag, 32);
OFFSET_ASSERT(gfdNodeParam_tag, posX, 0);
OFFSET_ASSERT(gfdNodeParam_tag, posY, 8);
OFFSET_ASSERT(gfdNodeParam_tag, posZ, 16);
OFFSET_ASSERT(gfdNodeParam_tag, flags, 24);
OFFSET_ASSERT(gfdNodeParam_tag, unk18, 28);

struct gfdOptionalRef_tag
{
    u8 unk0[24];
    s64 pValue;
    s32 hasValue;
    u8 pad_24[4];
};
SIZE_ASSERT(gfdOptionalRef_tag, 40);
OFFSET_ASSERT(gfdOptionalRef_tag, unk0, 0);
OFFSET_ASSERT(gfdOptionalRef_tag, pValue, 24);
OFFSET_ASSERT(gfdOptionalRef_tag, hasValue, 32);

struct gfdTaskEvent_tag
{
    s32 code_;
};
SIZE_ASSERT(gfdTaskEvent_tag, 4);
OFFSET_ASSERT(gfdTaskEvent_tag, code_, 0);

struct gfdTaskMsg_tag
{
    s32 code_;
};
SIZE_ASSERT(gfdTaskMsg_tag, 4);
OFFSET_ASSERT(gfdTaskMsg_tag, code_, 0);

#ifdef __cplusplus
struct utlAllocator_tag
{
    virtual ~utlAllocator_tag();
};
#else
struct utlAllocator_tag
{
    utlAllocator_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(utlAllocator_tag, 8);

struct utlAllocator_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(utlAllocator_tag *, s64, s64);
};
SIZE_ASSERT(utlAllocator_tag_vtbl, 24);
OFFSET_ASSERT(utlAllocator_tag_vtbl, vf0, 0);
OFFSET_ASSERT(utlAllocator_tag_vtbl, vf1, 8);
OFFSET_ASSERT(utlAllocator_tag_vtbl, vf2, 16);

struct utlBindingList_tag
{
    u8 unk0[40];
    s64 pHead;
};
SIZE_ASSERT(utlBindingList_tag, 48);
OFFSET_ASSERT(utlBindingList_tag, unk0, 0);
OFFSET_ASSERT(utlBindingList_tag, pHead, 40);

struct utlRefCounted_tag
{
    u8 unk0[128];
    s64 pHead;
    s64 count;
    s64 maskedId;
    s64 pHandler;
};
SIZE_ASSERT(utlRefCounted_tag, 160);
OFFSET_ASSERT(utlRefCounted_tag, unk0, 0);
OFFSET_ASSERT(utlRefCounted_tag, pHead, 128);
OFFSET_ASSERT(utlRefCounted_tag, count, 136);
OFFSET_ASSERT(utlRefCounted_tag, maskedId, 144);
OFFSET_ASSERT(utlRefCounted_tag, pHandler, 152);

struct utlRefObject_tag
{
    u8 unk0[24];
    s64 pData;
    s32 refCount;
    s32 flags;
    utlTaskObjectAllocator_tag *pSwitchBinding;
    s32 handle;
    s32 stateFlags;
};
SIZE_ASSERT(utlRefObject_tag, 56);
OFFSET_ASSERT(utlRefObject_tag, unk0, 0);
OFFSET_ASSERT(utlRefObject_tag, pData, 24);
OFFSET_ASSERT(utlRefObject_tag, refCount, 32);
OFFSET_ASSERT(utlRefObject_tag, flags, 36);
OFFSET_ASSERT(utlRefObject_tag, pSwitchBinding, 40);
OFFSET_ASSERT(utlRefObject_tag, handle, 48);
OFFSET_ASSERT(utlRefObject_tag, stateFlags, 52);

struct utlTaskObjectAllocator_tag
{
    utlTaskObjectChunk_tag *pChunk;
};
SIZE_ASSERT(utlTaskObjectAllocator_tag, 8);
OFFSET_ASSERT(utlTaskObjectAllocator_tag, pChunk, 0);

struct utlTaskObjectChunk_tag
{
    u8 unk0[16];
    s64 allocFn;
    s64 freeFn;
};
SIZE_ASSERT(utlTaskObjectChunk_tag, 32);
OFFSET_ASSERT(utlTaskObjectChunk_tag, unk0, 0);
OFFSET_ASSERT(utlTaskObjectChunk_tag, allocFn, 16);
OFFSET_ASSERT(utlTaskObjectChunk_tag, freeFn, 24);

struct utlTimeScaleState_tag
{
    u8 unk0[16];
    f32 screenWidth;
    f32 screenHeight;
    u8 unk18[8];
    s64 pRefObjects;
    s64 pTarget;
    u8 unk30[32];
    s32 mode;
    s32 activeState;
    f32 scale;
    f32 scaleTarget;
};
SIZE_ASSERT(utlTimeScaleState_tag, 96);
OFFSET_ASSERT(utlTimeScaleState_tag, unk0, 0);
OFFSET_ASSERT(utlTimeScaleState_tag, screenWidth, 16);
OFFSET_ASSERT(utlTimeScaleState_tag, screenHeight, 20);
OFFSET_ASSERT(utlTimeScaleState_tag, unk18, 24);
OFFSET_ASSERT(utlTimeScaleState_tag, pRefObjects, 32);
OFFSET_ASSERT(utlTimeScaleState_tag, pTarget, 40);
OFFSET_ASSERT(utlTimeScaleState_tag, unk30, 48);
OFFSET_ASSERT(utlTimeScaleState_tag, mode, 80);
OFFSET_ASSERT(utlTimeScaleState_tag, activeState, 84);
OFFSET_ASSERT(utlTimeScaleState_tag, scale, 88);
OFFSET_ASSERT(utlTimeScaleState_tag, scaleTarget, 92);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldInputBindingCreate(fldInputSource_tag *a1, evtSwitchEntry_tag *a1_, fldSwitchBinding_tag **a3);
void appInputKeyListCreate(s64 *a1, fldSwitchKeyList_tag **a1_, appInputRegistry_tag *a3);
void appInputKeyListCreateByName(fldSwitchKeyList_tag **a1, appInputOwner_tag *a1_, s64 a3);
void appUiCircleDraw(gamePoint_tag *a0, s32 *a1, f32 a2);
void appUiPolygonDraw(appSwitchPoints_tag *a0, s32 *a1, char a2);
u32 *appResrcHoldCreate(u32 **a1, void *a1_);
u32 *fldInputListInit(fldInputListState_tag *a0, s64 *a1);
void cmpQuadAddSubdividedRects(u32 *a0, s32 a1, f32 *a2, s32 a3);
u32 *btlSelectListBindItem(btlSelectList_tag *a0, s32 a1, s64 a2, s32 a3);
u32 *utlBindingListAddBinding(utlBindingList_tag *a0, s64 *a1);
void fldInputListSetCount(void *a0, s32 a1);
void fldMenuGroupResetInputHandles(fldMenuGroup_tag *a0);
f32 fldMissionMenuGetItemVertexX(fldMissionAcceMenu_tag *a0, s32 a1);
s64 fldMissionMenuRefreshItem(fldMissionAcceMenu_tag *a0, s32 a1);
s64 cmpSystemSeqReleaseInputHandle(cmpSystemSeqInputOwner_tag *a0, s32 a1);
void fldInputListRefresh(fldMenuInputList_tag *a0);
void utlIntPairArrayPush(void *a0, s32 a1, s32 a2);
s64 fldListQueryChanged(fldTaskContext_tag *a0, utlListCtrlWork_s *a1);
s64 cmpListTaskPadInput(cmpListTaskState_tag *a0, utlListCtrlWork_s *a1);
void cmpListTaskSyncScroll(cmpListTaskState_tag *a0);
s64 cmpListTaskButtonInput(cmpListTaskButtonState_tag *a0);
s64 cmpListTaskStickScroll(cmpListTaskStickState_tag *a0);
s64 cmpListTaskUpdateInput(fldPersonaTaskState_tag *a0, utlListCtrlWork_s *a1, u64 a2, u64 a3, u64 a4);
s64 cmpListTaskPageUp(cmpListTaskState_tag *a0);
s64 cmpListTaskPageDown(cmpListTaskState_tag *a0);
u32 *fldInputListCreate(s64 *a1, s64 *a1_, s64 a3);
void gameEmptyFunc(s64 a0);
s64 utlScreenBorderCreate(void);
s64 appTimeScaleOwnerRelease(void);
s64 utlTimeScaleUpdate(utlTimeScaleState_tag *a0, f32 a1);
s64 gfdNodeGroupApply(gfdNodeGroup_tag *a0, gfdNodeParam_tag *a1);
void utlTaskListInsert(void *a0, s64 a1);
gameSelectMenuScaleOwner_tag *gfdTimeScaleOwnerRemove(gameSelectMenuScaleOwner_tag *result, s64 a1);
f32 fldInputDebugDraw(s64 a1, f32 a1_, f32 a3);
s64 gfdTimeScaleSet(f32 scale);
s64 fldBaseFlagCheckBit1(void);
s64 fldBaseFlagCheckBit0(void);
s64 fldStateFlagCheckBit1(void);
s64 fldIsFlagSetNotBlocked(void);
s64 fldButtonQueryGetIndex(fldButtonQueryState_tag *a0);
s64 utlTaskObjectInit(utlRefObject_tag *a0, s64 *a1);
s64 fldInputTaskHandlerRelease(fldInputHandlerArg_tag *a1, fldTaskEvent_tag *a1_, s64 a3);
void utlTaskObjectSetActive(utlRefObject_tag *a0, char a1);
u32 *utlRefListInsertSorted(utlRefCounted_tag *a0, s64 *a1);
u32 *fldInputTaskRemoveRef(appPartQuery_tag *a0, u32 **a1);
s64 fldInputListAddRef(fldSelectViewItems_tag *a0, u64 *a1);
s64 fldInputTypeGetName(s64 a1);
bool fldPersonaStatusCheckHold(fldPersonaStatusDrawState_tag *a0, s32 a1);
bool fldInputMaskCheckAny(btlGuiButtonMashRefObject_tag *a0, s32 a1);
bool fldPersonaStatusCheckCancel(fldPersonaStatusPanelState_tag *a0);
void *gfdGetPointerOrDefault(gfdOptionalRef_tag *a0);
s64 gfdObjectGetFlags(utlRefObject_tag *a0);
void gfdTaskInputProc(gfdTask_tag *task, gfdTaskMsg_tag *msg, s64 arg);
void gfdNodeItemSetFlag(gfdNodeItem_tag *a0, char a1);
s64 gfdNodeItemUpdate(gfdNodeItem_tag *a0, u32 *a1);
s64 gfdTaskCollectInputs(fldInputTaskBase_tag *a0);
void gfdTaskDispatch(s32 *a1, s64 a1_, s64 a3);
void gfdTaskHandleEvent(gfdTask_tag *task, gfdTaskEvent_tag *event, s64 arg);
void fldInputTaskHandlerState8(fldInputTaskHoldWork_tag *a0, fldTaskEventHold_tag *a1, s64 a2);
void fldInputTaskHandlerState3(fldInputTaskBase_tag *a0, cmpConfigDisplayEvent_tag *a1, s64 a2);
void fldInputTaskHandlerState7(fldInputTaskReleaseWork_tag *a0, fldTaskEventRelease_tag *a1, s64 a2);
void fldInputTaskHandlerState4(fldInputTaskPauseWork_tag *a0, fldTaskEventPause_tag *a1, s64 a2);
void fldInputTaskDispatchResult(fldInputTaskWork_tag *a0, fldInputTaskResult_tag *a1, s64 a2);
void fldInputTaskHandlerState6(fldPersonaStatusPanelState_tag *a0, fldTaskEventPanel_tag *a1, s64 a2);
void fldInputTaskHandlerState5(fldInputTaskSelectWork_tag *a0, fldTaskEventSelect_tag *a1, s64 a2);
#ifdef __cplusplus
}
#endif
