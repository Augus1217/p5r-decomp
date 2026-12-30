#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlStruct.h"
#include "app/unknown/fldSwitchBinding.h"
#include "app/utility/utlCallback.h"

#ifdef __cplusplus
/// Size 0x8.
class appAllocator_tag
{
public:
    virtual ~appAllocator_tag();
};
SIZE_ASSERT(appAllocator, 8);
#endif

#ifdef __cplusplus
/// Size 0x10.
class appClickArea
{
public:
    appClickAreaDelegate *m_pDelegate; ///< 0x8

    virtual s64 dtor();
    virtual s64 Destroy();
    virtual s64 IsOutside(gamePoint *point);
    virtual s64 EmptyFuncA();
    virtual s64 EmptyFuncB();
    ~appClickArea();
};
SIZE_ASSERT(appClickArea, 16);
OFFSET_ASSERT(appClickArea, m_pDelegate, 8);
#endif

/// Size 0x20.
typedef struct appClickAreaDelegateData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} appClickAreaDelegateData;
SIZE_ASSERT(appClickAreaDelegateData, 32);
OFFSET_ASSERT(appClickAreaDelegateData, unk0, 0);
OFFSET_ASSERT(appClickAreaDelegateData, pCallback, 24);

/// Size 0x8.
typedef struct appClickAreaDelegate_tag
{
    appClickAreaDelegateData *pData; ///< 0x0
} appClickAreaDelegate;
SIZE_ASSERT(appClickAreaDelegate, 8);
OFFSET_ASSERT(appClickAreaDelegate, pData, 0);

#ifdef __cplusplus
/// Size 0x10.
class appClickTarget
{
public:
    appClickTargetDelegate *m_pDelegate; ///< 0x8

    virtual s64 dtor();
    virtual s64 Destroy();
    virtual s64 IsOutside();
    virtual s64 EmptyFuncA();
    virtual s64 EmptyFuncB();
};
SIZE_ASSERT(appClickTarget, 16);
OFFSET_ASSERT(appClickTarget, m_pDelegate, 8);
#endif

/// Size 0x20.
typedef struct appClickTargetDelegateData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} appClickTargetDelegateData;
SIZE_ASSERT(appClickTargetDelegateData, 32);
OFFSET_ASSERT(appClickTargetDelegateData, unk0, 0);
OFFSET_ASSERT(appClickTargetDelegateData, pCallback, 24);

/// Size 0x8.
typedef struct appClickTargetDelegate_tag
{
    appClickTargetDelegateData *pData; ///< 0x0
} appClickTargetDelegate;
SIZE_ASSERT(appClickTargetDelegate, 8);
OFFSET_ASSERT(appClickTargetDelegate, pData, 0);

#ifdef __cplusplus
class appFullscreenClickChecker
{
public:
    // layout unknown: no IDB struct
    appFullscreenClickChecker(appAllocator *a0);
};
#endif

#ifdef __cplusplus
/// Size 0x8.
class appInputOwner_tag
{
public:
    virtual ~appInputOwner_tag();
};
SIZE_ASSERT(appInputOwner, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class appInputRegistry_tag
{
public:
    virtual ~appInputRegistry_tag();
};
SIZE_ASSERT(appInputRegistry, 8);
#endif

/// Size 0x118.
typedef struct appPartQuery_tag
{
    u8 unk0[128]; ///< 0x0
    s64 pTable; ///< 0x80
    s64 count; ///< 0x88
    u8 unk90[56]; ///< 0x90
    s64 pCurrent; ///< 0xC8
    u8 unkd0[20]; ///< 0xD0
    s32 state; ///< 0xE4
    u8 unke8[24]; ///< 0xE8
    s64 pTarget; ///< 0x100
    u8 unk108[8]; ///< 0x108
    s64 pResult; ///< 0x110
} appPartQuery;
SIZE_ASSERT(appPartQuery, 280);
OFFSET_ASSERT(appPartQuery, unk0, 0);
OFFSET_ASSERT(appPartQuery, pTable, 128);
OFFSET_ASSERT(appPartQuery, count, 136);
OFFSET_ASSERT(appPartQuery, unk90, 144);
OFFSET_ASSERT(appPartQuery, pCurrent, 200);
OFFSET_ASSERT(appPartQuery, unkd0, 208);
OFFSET_ASSERT(appPartQuery, state, 228);
OFFSET_ASSERT(appPartQuery, unke8, 232);
OFFSET_ASSERT(appPartQuery, pTarget, 256);
OFFSET_ASSERT(appPartQuery, unk108, 264);
OFFSET_ASSERT(appPartQuery, pResult, 272);

#ifdef __cplusplus
/// Size 0x8.
class appRefHolder
{
public:
    virtual ~appRefHolder();
};
SIZE_ASSERT(appRefHolder, 8);
#endif

/// Size 0x10.
typedef struct appSwitchPoints_tag
{
    appUiPoint *pPoints; ///< 0x0
    s64 pointNum; ///< 0x8
} appSwitchPoints;
SIZE_ASSERT(appSwitchPoints, 16);
OFFSET_ASSERT(appSwitchPoints, pPoints, 0);
OFFSET_ASSERT(appSwitchPoints, pointNum, 8);

/// Size 0x8.
typedef struct appUiPoint_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} appUiPoint;
SIZE_ASSERT(appUiPoint, 8);
OFFSET_ASSERT(appUiPoint, x, 0);
OFFSET_ASSERT(appUiPoint, y, 4);

/// Size 0xF0.
typedef struct btlGuiButtonMashRefObject_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 pressCount; ///< 0x14
    u8 unk18[208]; ///< 0x18
    s32 buttonMask; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
} btlGuiButtonMashRefObject;
SIZE_ASSERT(btlGuiButtonMashRefObject, 240);
OFFSET_ASSERT(btlGuiButtonMashRefObject, unk0, 0);
OFFSET_ASSERT(btlGuiButtonMashRefObject, isEnabled, 16);
OFFSET_ASSERT(btlGuiButtonMashRefObject, unk11, 17);
OFFSET_ASSERT(btlGuiButtonMashRefObject, pressCount, 20);
OFFSET_ASSERT(btlGuiButtonMashRefObject, unk18, 24);
OFFSET_ASSERT(btlGuiButtonMashRefObject, buttonMask, 232);
OFFSET_ASSERT(btlGuiButtonMashRefObject, unkec, 236);

/// Size 0x48.
typedef struct btlSelectList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[20]; ///< 0x10
    s32 firstIdx; ///< 0x24
    s64 pRefCounted; ///< 0x28
    u8 unk30[8]; ///< 0x30
    btlSwitchList switchList; ///< 0x38
    s32 scrollIdx; ///< 0x40
    u8 unk44[4]; ///< 0x44
} btlSelectList;
SIZE_ASSERT(btlSelectList, 72);
OFFSET_ASSERT(btlSelectList, unk0, 0);
OFFSET_ASSERT(btlSelectList, pInputSource, 8);
OFFSET_ASSERT(btlSelectList, unk10, 16);
OFFSET_ASSERT(btlSelectList, firstIdx, 36);
OFFSET_ASSERT(btlSelectList, pRefCounted, 40);
OFFSET_ASSERT(btlSelectList, unk30, 48);
OFFSET_ASSERT(btlSelectList, switchList, 56);
OFFSET_ASSERT(btlSelectList, scrollIdx, 64);
OFFSET_ASSERT(btlSelectList, unk44, 68);

/// Size 0x78.
typedef struct cmpListTaskButtonState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pWork; ///< 0x18
    s32 state; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pDrawState; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s32 mode; ///< 0x40
    u8 unk44[20]; ///< 0x44
    s32 frame; ///< 0x58
    s32 counter; ///< 0x5C
    s32 value; ///< 0x60
    u8 unk64[4]; ///< 0x64
    s64 pData; ///< 0x68
    s64 pHandle; ///< 0x70
} cmpListTaskButtonState;
SIZE_ASSERT(cmpListTaskButtonState, 120);
OFFSET_ASSERT(cmpListTaskButtonState, unk0, 0);
OFFSET_ASSERT(cmpListTaskButtonState, pWork, 24);
OFFSET_ASSERT(cmpListTaskButtonState, state, 32);
OFFSET_ASSERT(cmpListTaskButtonState, unk24, 36);
OFFSET_ASSERT(cmpListTaskButtonState, pDrawState, 40);
OFFSET_ASSERT(cmpListTaskButtonState, unk30, 48);
OFFSET_ASSERT(cmpListTaskButtonState, mode, 64);
OFFSET_ASSERT(cmpListTaskButtonState, unk44, 68);
OFFSET_ASSERT(cmpListTaskButtonState, frame, 88);
OFFSET_ASSERT(cmpListTaskButtonState, counter, 92);
OFFSET_ASSERT(cmpListTaskButtonState, value, 96);
OFFSET_ASSERT(cmpListTaskButtonState, unk64, 100);
OFFSET_ASSERT(cmpListTaskButtonState, pData, 104);
OFFSET_ASSERT(cmpListTaskButtonState, pHandle, 112);

/// Size 0x68.
typedef struct cmpListTaskState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pWork; ///< 0x18
    s32 total; ///< 0x20
    u8 unk24[28]; ///< 0x24
    s32 pos; ///< 0x40
    u8 unk44[20]; ///< 0x44
    s32 base; ///< 0x58
    s32 index; ///< 0x5C
    s32 next; ///< 0x60
    u8 unk64[4]; ///< 0x64
} cmpListTaskState;
SIZE_ASSERT(cmpListTaskState, 104);
OFFSET_ASSERT(cmpListTaskState, unk0, 0);
OFFSET_ASSERT(cmpListTaskState, pWork, 24);
OFFSET_ASSERT(cmpListTaskState, total, 32);
OFFSET_ASSERT(cmpListTaskState, unk24, 36);
OFFSET_ASSERT(cmpListTaskState, pos, 64);
OFFSET_ASSERT(cmpListTaskState, unk44, 68);
OFFSET_ASSERT(cmpListTaskState, base, 88);
OFFSET_ASSERT(cmpListTaskState, index, 92);
OFFSET_ASSERT(cmpListTaskState, next, 96);
OFFSET_ASSERT(cmpListTaskState, unk64, 100);

/// Size 0x68.
typedef struct cmpListTaskStickState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pWork; ///< 0x18
    s32 active; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pOwner; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s32 pos; ///< 0x40
    u8 unk44[20]; ///< 0x44
    s32 base; ///< 0x58
    s32 index; ///< 0x5C
    s32 next; ///< 0x60
    u8 unk64[4]; ///< 0x64
} cmpListTaskStickState;
SIZE_ASSERT(cmpListTaskStickState, 104);
OFFSET_ASSERT(cmpListTaskStickState, unk0, 0);
OFFSET_ASSERT(cmpListTaskStickState, pWork, 24);
OFFSET_ASSERT(cmpListTaskStickState, active, 32);
OFFSET_ASSERT(cmpListTaskStickState, unk24, 36);
OFFSET_ASSERT(cmpListTaskStickState, pOwner, 40);
OFFSET_ASSERT(cmpListTaskStickState, unk30, 48);
OFFSET_ASSERT(cmpListTaskStickState, pos, 64);
OFFSET_ASSERT(cmpListTaskStickState, unk44, 68);
OFFSET_ASSERT(cmpListTaskStickState, base, 88);
OFFSET_ASSERT(cmpListTaskStickState, index, 92);
OFFSET_ASSERT(cmpListTaskStickState, next, 96);
OFFSET_ASSERT(cmpListTaskStickState, unk64, 100);

/// Size 0x40.
typedef struct cmpSystemSeqInputOwner_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pHandles; ///< 0x38
} cmpSystemSeqInputOwner;
SIZE_ASSERT(cmpSystemSeqInputOwner, 64);
OFFSET_ASSERT(cmpSystemSeqInputOwner, unk0, 0);
OFFSET_ASSERT(cmpSystemSeqInputOwner, pHandles, 56);

/// Size 0x108.
typedef struct fldInputHandlerArg_tag
{
    u8 unk0[52]; ///< 0x0
    s32 kind; ///< 0x34
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[64]; ///< 0x80
    s32 enabled; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pRefObj; ///< 0xC8
    u8 unkd0[20]; ///< 0xD0
    s32 holdCount; ///< 0xE4
    u8 unke8[8]; ///< 0xE8
    s64 pTaskConfig; ///< 0xF0
    u8 unkf8[8]; ///< 0xF8
    s64 pOwner; ///< 0x100
} fldInputHandlerArg;
SIZE_ASSERT(fldInputHandlerArg, 264);
OFFSET_ASSERT(fldInputHandlerArg, unk0, 0);
OFFSET_ASSERT(fldInputHandlerArg, kind, 52);
OFFSET_ASSERT(fldInputHandlerArg, callbackSet, 56);
OFFSET_ASSERT(fldInputHandlerArg, unk80, 128);
OFFSET_ASSERT(fldInputHandlerArg, enabled, 192);
OFFSET_ASSERT(fldInputHandlerArg, unkc4, 196);
OFFSET_ASSERT(fldInputHandlerArg, pRefObj, 200);
OFFSET_ASSERT(fldInputHandlerArg, unkd0, 208);
OFFSET_ASSERT(fldInputHandlerArg, holdCount, 228);
OFFSET_ASSERT(fldInputHandlerArg, unke8, 232);
OFFSET_ASSERT(fldInputHandlerArg, pTaskConfig, 240);
OFFSET_ASSERT(fldInputHandlerArg, unkf8, 248);
OFFSET_ASSERT(fldInputHandlerArg, pOwner, 256);

/// Size 0x28.
typedef struct fldInputHold_tag
{
    s64 pVtable; ///< 0x0
    gameInputOwner *pOwner; ///< 0x8
    u8 unk10[8]; ///< 0x10
    void *pTarget; ///< 0x18
    s64 pFlag; ///< 0x20
} fldInputHold;
SIZE_ASSERT(fldInputHold, 40);
OFFSET_ASSERT(fldInputHold, pVtable, 0);
OFFSET_ASSERT(fldInputHold, pOwner, 8);
OFFSET_ASSERT(fldInputHold, unk10, 16);
OFFSET_ASSERT(fldInputHold, pTarget, 24);
OFFSET_ASSERT(fldInputHold, pFlag, 32);

/// Size 0x20.
typedef struct fldInputListNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
    s64 pPrev; ///< 0x18
} fldInputListNode;
SIZE_ASSERT(fldInputListNode, 32);
OFFSET_ASSERT(fldInputListNode, unk0, 0);
OFFSET_ASSERT(fldInputListNode, pNext, 16);
OFFSET_ASSERT(fldInputListNode, pPrev, 24);

/// Size 0x8.
typedef struct fldInputListOwnerRef_tag
{
    fldInputListNode *pNode; ///< 0x0
} fldInputListOwnerRef;
SIZE_ASSERT(fldInputListOwnerRef, 8);
OFFSET_ASSERT(fldInputListOwnerRef, pNode, 0);

/// Size 0x8.
typedef struct fldInputListSlotRef_tag
{
    s64 value; ///< 0x0
} fldInputListSlotRef;
SIZE_ASSERT(fldInputListSlotRef, 8);
OFFSET_ASSERT(fldInputListSlotRef, value, 0);

/// Size 0x68.
typedef struct fldInputListState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pListRef; ///< 0x18
    s32 slotIndex; ///< 0x20
    s32 refCount; ///< 0x24
    u8 unk28[8]; ///< 0x28
    u8 isEnabled; ///< 0x30
    u8 unk31[7]; ///< 0x31
    fldInputListSlotRef *pSlotRefs; ///< 0x38
    s32 baseIndex; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 seqCounter; ///< 0x48
    fldInputListOwnerRef *pOwner; ///< 0x50
    s32 mode; ///< 0x58
    s32 nextMode; ///< 0x5C
    s32 flags; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} fldInputListState;
SIZE_ASSERT(fldInputListState, 104);
OFFSET_ASSERT(fldInputListState, unk0, 0);
OFFSET_ASSERT(fldInputListState, pListRef, 24);
OFFSET_ASSERT(fldInputListState, slotIndex, 32);
OFFSET_ASSERT(fldInputListState, refCount, 36);
OFFSET_ASSERT(fldInputListState, unk28, 40);
OFFSET_ASSERT(fldInputListState, isEnabled, 48);
OFFSET_ASSERT(fldInputListState, unk31, 49);
OFFSET_ASSERT(fldInputListState, pSlotRefs, 56);
OFFSET_ASSERT(fldInputListState, baseIndex, 64);
OFFSET_ASSERT(fldInputListState, unk44, 68);
OFFSET_ASSERT(fldInputListState, seqCounter, 72);
OFFSET_ASSERT(fldInputListState, pOwner, 80);
OFFSET_ASSERT(fldInputListState, mode, 88);
OFFSET_ASSERT(fldInputListState, nextMode, 92);
OFFSET_ASSERT(fldInputListState, flags, 96);

/// Size 0x20.
typedef struct fldInputOwnerEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 callback; ///< 0x18
} fldInputOwnerEntry;
SIZE_ASSERT(fldInputOwnerEntry, 32);
OFFSET_ASSERT(fldInputOwnerEntry, unk0, 0);
OFFSET_ASSERT(fldInputOwnerEntry, callback, 24);

/// Size 0x118.
typedef struct fldInputTaskBase_tag
{
    u8 unk0[52]; ///< 0x0
    s8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
    fldMenuCallbackSet callbackSet; ///< 0x38
    s64 ppSwitches; ///< 0x80
    s64 pInput; ///< 0x88
    u8 unk90[48]; ///< 0x90
    s32 state; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    fldInputTaskExtra *pExtra; ///< 0xC8
    u8 unkd0[20]; ///< 0xD0
    s32 holdFrames; ///< 0xE4
    s32 holdTime; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s64 pWork; ///< 0xF0
    s32 timer; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s64 pRefCounted; ///< 0x100
    s64 unk108; ///< 0x108
    s64 pCurRef; ///< 0x110
} fldInputTaskBase;
SIZE_ASSERT(fldInputTaskBase, 280);
OFFSET_ASSERT(fldInputTaskBase, unk0, 0);
OFFSET_ASSERT(fldInputTaskBase, flags, 52);
OFFSET_ASSERT(fldInputTaskBase, unk35, 53);
OFFSET_ASSERT(fldInputTaskBase, callbackSet, 56);
OFFSET_ASSERT(fldInputTaskBase, ppSwitches, 128);
OFFSET_ASSERT(fldInputTaskBase, pInput, 136);
OFFSET_ASSERT(fldInputTaskBase, unk90, 144);
OFFSET_ASSERT(fldInputTaskBase, state, 192);
OFFSET_ASSERT(fldInputTaskBase, unkc4, 196);
OFFSET_ASSERT(fldInputTaskBase, pExtra, 200);
OFFSET_ASSERT(fldInputTaskBase, unkd0, 208);
OFFSET_ASSERT(fldInputTaskBase, holdFrames, 228);
OFFSET_ASSERT(fldInputTaskBase, holdTime, 232);
OFFSET_ASSERT(fldInputTaskBase, unkec, 236);
OFFSET_ASSERT(fldInputTaskBase, pWork, 240);
OFFSET_ASSERT(fldInputTaskBase, timer, 248);
OFFSET_ASSERT(fldInputTaskBase, unkfc, 252);
OFFSET_ASSERT(fldInputTaskBase, pRefCounted, 256);
OFFSET_ASSERT(fldInputTaskBase, unk108, 264);
OFFSET_ASSERT(fldInputTaskBase, pCurRef, 272);

/// Size 0x40.
typedef struct fldInputTaskExtra_tag
{
    u8 unk0[60]; ///< 0x0
    s32 holdFrames; ///< 0x3C
} fldInputTaskExtra;
SIZE_ASSERT(fldInputTaskExtra, 64);
OFFSET_ASSERT(fldInputTaskExtra, unk0, 0);
OFFSET_ASSERT(fldInputTaskExtra, holdFrames, 60);

/// Size 0x118.
typedef struct fldInputTaskHoldWork_tag
{
    u8 unk0[52]; ///< 0x0
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[64]; ///< 0x80
    s32 state; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pRefCounted; ///< 0xC8
    u8 unkd0[32]; ///< 0xD0
    s64 pWork; ///< 0xF0
    u8 unkf8[24]; ///< 0xF8
    s64 pCurRef; ///< 0x110
} fldInputTaskHoldWork;
SIZE_ASSERT(fldInputTaskHoldWork, 280);
OFFSET_ASSERT(fldInputTaskHoldWork, unk0, 0);
OFFSET_ASSERT(fldInputTaskHoldWork, flags, 52);
OFFSET_ASSERT(fldInputTaskHoldWork, unk35, 53);
OFFSET_ASSERT(fldInputTaskHoldWork, callbackSet, 56);
OFFSET_ASSERT(fldInputTaskHoldWork, unk80, 128);
OFFSET_ASSERT(fldInputTaskHoldWork, state, 192);
OFFSET_ASSERT(fldInputTaskHoldWork, unkc4, 196);
OFFSET_ASSERT(fldInputTaskHoldWork, pRefCounted, 200);
OFFSET_ASSERT(fldInputTaskHoldWork, unkd0, 208);
OFFSET_ASSERT(fldInputTaskHoldWork, pWork, 240);
OFFSET_ASSERT(fldInputTaskHoldWork, unkf8, 248);
OFFSET_ASSERT(fldInputTaskHoldWork, pCurRef, 272);

/// Size 0x108.
typedef struct fldInputTaskPauseWork_tag
{
    u8 unk0[52]; ///< 0x0
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[64]; ///< 0x80
    s32 state; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pInputState; ///< 0xC8
    u8 unkd0[32]; ///< 0xD0
    s64 pWork; ///< 0xF0
    u8 unkf8[8]; ///< 0xF8
    s64 pPrevState; ///< 0x100
} fldInputTaskPauseWork;
SIZE_ASSERT(fldInputTaskPauseWork, 264);
OFFSET_ASSERT(fldInputTaskPauseWork, unk0, 0);
OFFSET_ASSERT(fldInputTaskPauseWork, flags, 52);
OFFSET_ASSERT(fldInputTaskPauseWork, unk35, 53);
OFFSET_ASSERT(fldInputTaskPauseWork, callbackSet, 56);
OFFSET_ASSERT(fldInputTaskPauseWork, unk80, 128);
OFFSET_ASSERT(fldInputTaskPauseWork, state, 192);
OFFSET_ASSERT(fldInputTaskPauseWork, unkc4, 196);
OFFSET_ASSERT(fldInputTaskPauseWork, pInputState, 200);
OFFSET_ASSERT(fldInputTaskPauseWork, unkd0, 208);
OFFSET_ASSERT(fldInputTaskPauseWork, pWork, 240);
OFFSET_ASSERT(fldInputTaskPauseWork, unkf8, 248);
OFFSET_ASSERT(fldInputTaskPauseWork, pPrevState, 256);

/// Size 0xF8.
typedef struct fldInputTaskReleaseWork_tag
{
    u8 unk0[52]; ///< 0x0
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[64]; ///< 0x80
    s32 state; ///< 0xC0
    u8 unkc4[44]; ///< 0xC4
    s64 pWork; ///< 0xF0
} fldInputTaskReleaseWork;
SIZE_ASSERT(fldInputTaskReleaseWork, 248);
OFFSET_ASSERT(fldInputTaskReleaseWork, unk0, 0);
OFFSET_ASSERT(fldInputTaskReleaseWork, flags, 52);
OFFSET_ASSERT(fldInputTaskReleaseWork, unk35, 53);
OFFSET_ASSERT(fldInputTaskReleaseWork, callbackSet, 56);
OFFSET_ASSERT(fldInputTaskReleaseWork, unk80, 128);
OFFSET_ASSERT(fldInputTaskReleaseWork, state, 192);
OFFSET_ASSERT(fldInputTaskReleaseWork, unkc4, 196);
OFFSET_ASSERT(fldInputTaskReleaseWork, pWork, 240);

/// Size 0x4.
typedef struct fldInputTaskResult_tag
{
    s32 resultCode; ///< 0x0
} fldInputTaskResult;
SIZE_ASSERT(fldInputTaskResult, 4);
OFFSET_ASSERT(fldInputTaskResult, resultCode, 0);

/// Size 0xE8.
typedef struct fldInputTaskSelectWork_tag
{
    u8 unk0[52]; ///< 0x0
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[64]; ///< 0x80
    s32 state; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pExtra; ///< 0xC8
    u8 unkd0[20]; ///< 0xD0
    s32 selectIndex; ///< 0xE4
} fldInputTaskSelectWork;
SIZE_ASSERT(fldInputTaskSelectWork, 232);
OFFSET_ASSERT(fldInputTaskSelectWork, unk0, 0);
OFFSET_ASSERT(fldInputTaskSelectWork, flags, 52);
OFFSET_ASSERT(fldInputTaskSelectWork, unk35, 53);
OFFSET_ASSERT(fldInputTaskSelectWork, callbackSet, 56);
OFFSET_ASSERT(fldInputTaskSelectWork, unk80, 128);
OFFSET_ASSERT(fldInputTaskSelectWork, state, 192);
OFFSET_ASSERT(fldInputTaskSelectWork, unkc4, 196);
OFFSET_ASSERT(fldInputTaskSelectWork, pExtra, 200);
OFFSET_ASSERT(fldInputTaskSelectWork, unkd0, 208);
OFFSET_ASSERT(fldInputTaskSelectWork, selectIndex, 228);

/// Size 0x118.
typedef struct fldInputTaskWork_tag
{
    u8 unk0[52]; ///< 0x0
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
    fldMenuCallbackSet callbackSet; ///< 0x38
    s64 pInputEntries; ///< 0x80
    s64 inputEntryCount; ///< 0x88
    u8 unk90[48]; ///< 0x90
    s32 state; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pRefCounted; ///< 0xC8
    u8 unkd0[20]; ///< 0xD0
    s32 selectIndex; ///< 0xE4
    u8 unke8[8]; ///< 0xE8
    s64 pWork; ///< 0xF0
    u8 unkf8[8]; ///< 0xF8
    s64 pBackRef; ///< 0x100
    u8 unk108[8]; ///< 0x108
    s64 pCurRef; ///< 0x110
} fldInputTaskWork;
SIZE_ASSERT(fldInputTaskWork, 280);
OFFSET_ASSERT(fldInputTaskWork, unk0, 0);
OFFSET_ASSERT(fldInputTaskWork, flags, 52);
OFFSET_ASSERT(fldInputTaskWork, unk35, 53);
OFFSET_ASSERT(fldInputTaskWork, callbackSet, 56);
OFFSET_ASSERT(fldInputTaskWork, pInputEntries, 128);
OFFSET_ASSERT(fldInputTaskWork, inputEntryCount, 136);
OFFSET_ASSERT(fldInputTaskWork, unk90, 144);
OFFSET_ASSERT(fldInputTaskWork, state, 192);
OFFSET_ASSERT(fldInputTaskWork, unkc4, 196);
OFFSET_ASSERT(fldInputTaskWork, pRefCounted, 200);
OFFSET_ASSERT(fldInputTaskWork, unkd0, 208);
OFFSET_ASSERT(fldInputTaskWork, selectIndex, 228);
OFFSET_ASSERT(fldInputTaskWork, unke8, 232);
OFFSET_ASSERT(fldInputTaskWork, pWork, 240);
OFFSET_ASSERT(fldInputTaskWork, unkf8, 248);
OFFSET_ASSERT(fldInputTaskWork, pBackRef, 256);
OFFSET_ASSERT(fldInputTaskWork, unk108, 264);
OFFSET_ASSERT(fldInputTaskWork, pCurRef, 272);

/// Size 0x48.
typedef struct fldMenuGroup_tag
{
    u8 unk0[32]; ///< 0x0
    s32 num; ///< 0x20
    u8 unk24[20]; ///< 0x24
    s64 pHandles; ///< 0x38
    s64 handleNum; ///< 0x40
} fldMenuGroup;
SIZE_ASSERT(fldMenuGroup, 72);
OFFSET_ASSERT(fldMenuGroup, unk0, 0);
OFFSET_ASSERT(fldMenuGroup, num, 32);
OFFSET_ASSERT(fldMenuGroup, unk24, 36);
OFFSET_ASSERT(fldMenuGroup, pHandles, 56);
OFFSET_ASSERT(fldMenuGroup, handleNum, 64);

/// Size 0x48.
typedef struct fldMenuInputList_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pPartList; ///< 0x38
    s64 num; ///< 0x40
} fldMenuInputList;
SIZE_ASSERT(fldMenuInputList, 72);
OFFSET_ASSERT(fldMenuInputList, unk0, 0);
OFFSET_ASSERT(fldMenuInputList, pPartList, 56);
OFFSET_ASSERT(fldMenuInputList, num, 64);

/// Size 0x40.
typedef struct fldMissionAcceMenu_tag
{
    u8 unk0[56]; ///< 0x0
    fldSelectRect **pNext; ///< 0x38
} fldMissionAcceMenu;
SIZE_ASSERT(fldMissionAcceMenu, 64);
OFFSET_ASSERT(fldMissionAcceMenu, unk0, 0);
OFFSET_ASSERT(fldMissionAcceMenu, pNext, 56);

/// Size 0x20.
typedef struct fldObjectListAllocEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldObjectListAllocEntry;
SIZE_ASSERT(fldObjectListAllocEntry, 32);
OFFSET_ASSERT(fldObjectListAllocEntry, unk0, 0);
OFFSET_ASSERT(fldObjectListAllocEntry, pCallback, 24);

/// Size 0x20.
typedef struct fldObjectListBufferEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldObjectListBufferEntry;
SIZE_ASSERT(fldObjectListBufferEntry, 32);
OFFSET_ASSERT(fldObjectListBufferEntry, unk0, 0);
OFFSET_ASSERT(fldObjectListBufferEntry, pCallback, 24);

/// Size 0x11.
typedef struct fldObjectListItemRecord_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldObjectListItemRecord;
SIZE_ASSERT(fldObjectListItemRecord, 17);
OFFSET_ASSERT(fldObjectListItemRecord, unk0, 0);
OFFSET_ASSERT(fldObjectListItemRecord, unk10, 16);

/// Size 0x20.
typedef struct fldObjectListOwnerEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldObjectListOwnerEntry;
SIZE_ASSERT(fldObjectListOwnerEntry, 32);
OFFSET_ASSERT(fldObjectListOwnerEntry, unk0, 0);
OFFSET_ASSERT(fldObjectListOwnerEntry, pCallback, 24);

/// Size 0xE8.
typedef struct fldPersonaStatusDrawState_tag
{
    s8 drawStep; ///< 0x0
    u8 unk1[15]; ///< 0x1
    s8 isActive; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 drawBase; ///< 0x14
    u8 unk18[204]; ///< 0x18
    s32 drawFlags; ///< 0xE4
} fldPersonaStatusDrawState;
SIZE_ASSERT(fldPersonaStatusDrawState, 232);
OFFSET_ASSERT(fldPersonaStatusDrawState, drawStep, 0);
OFFSET_ASSERT(fldPersonaStatusDrawState, unk1, 1);
OFFSET_ASSERT(fldPersonaStatusDrawState, isActive, 16);
OFFSET_ASSERT(fldPersonaStatusDrawState, unk11, 17);
OFFSET_ASSERT(fldPersonaStatusDrawState, drawBase, 20);
OFFSET_ASSERT(fldPersonaStatusDrawState, unk18, 24);
OFFSET_ASSERT(fldPersonaStatusDrawState, drawFlags, 228);

/// Size 0xC8.
typedef struct fldPersonaStatusPanelState_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isActive; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 panelBase; ///< 0x14
    u8 unk18[32]; ///< 0x18
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[64]; ///< 0x80
    s32 panelState; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
} fldPersonaStatusPanelState;
SIZE_ASSERT(fldPersonaStatusPanelState, 200);
OFFSET_ASSERT(fldPersonaStatusPanelState, unk0, 0);
OFFSET_ASSERT(fldPersonaStatusPanelState, isActive, 16);
OFFSET_ASSERT(fldPersonaStatusPanelState, unk11, 17);
OFFSET_ASSERT(fldPersonaStatusPanelState, panelBase, 20);
OFFSET_ASSERT(fldPersonaStatusPanelState, unk18, 24);
OFFSET_ASSERT(fldPersonaStatusPanelState, callbackSet, 56);
OFFSET_ASSERT(fldPersonaStatusPanelState, unk80, 128);
OFFSET_ASSERT(fldPersonaStatusPanelState, panelState, 192);
OFFSET_ASSERT(fldPersonaStatusPanelState, unkc4, 196);

/// Size 0x68.
typedef struct fldPersonaTaskState_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 taskBase; ///< 0x14
    s64 pScrollBar; ///< 0x18
    s32 itemNum; ///< 0x20
    s32 topIndex; ///< 0x24
    s64 pInputMode; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s32 visibleNum; ///< 0x40
    u8 unk44[20]; ///< 0x44
    s32 scrollPos; ///< 0x58
    s32 cursorIndex; ///< 0x5C
    s32 cursorPrev; ///< 0x60
    u8 unk64[4]; ///< 0x64
} fldPersonaTaskState;
SIZE_ASSERT(fldPersonaTaskState, 104);
OFFSET_ASSERT(fldPersonaTaskState, unk0, 0);
OFFSET_ASSERT(fldPersonaTaskState, isEnabled, 16);
OFFSET_ASSERT(fldPersonaTaskState, unk11, 17);
OFFSET_ASSERT(fldPersonaTaskState, taskBase, 20);
OFFSET_ASSERT(fldPersonaTaskState, pScrollBar, 24);
OFFSET_ASSERT(fldPersonaTaskState, itemNum, 32);
OFFSET_ASSERT(fldPersonaTaskState, topIndex, 36);
OFFSET_ASSERT(fldPersonaTaskState, pInputMode, 40);
OFFSET_ASSERT(fldPersonaTaskState, unk30, 48);
OFFSET_ASSERT(fldPersonaTaskState, visibleNum, 64);
OFFSET_ASSERT(fldPersonaTaskState, unk44, 68);
OFFSET_ASSERT(fldPersonaTaskState, scrollPos, 88);
OFFSET_ASSERT(fldPersonaTaskState, cursorIndex, 92);
OFFSET_ASSERT(fldPersonaTaskState, cursorPrev, 96);
OFFSET_ASSERT(fldPersonaTaskState, unk64, 100);

/// Size 0x20.
typedef struct fldSelectMenuAllocSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pAllocator; ///< 0x18
} fldSelectMenuAllocSlot;
SIZE_ASSERT(fldSelectMenuAllocSlot, 32);
OFFSET_ASSERT(fldSelectMenuAllocSlot, unk0, 0);
OFFSET_ASSERT(fldSelectMenuAllocSlot, pAllocator, 24);

/// Size 0x20.
typedef struct fldSelectMenuItemAllocSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pAllocator; ///< 0x18
} fldSelectMenuItemAllocSlot;
SIZE_ASSERT(fldSelectMenuItemAllocSlot, 32);
OFFSET_ASSERT(fldSelectMenuItemAllocSlot, unk0, 0);
OFFSET_ASSERT(fldSelectMenuItemAllocSlot, pAllocator, 24);

/// Size 0x20.
typedef struct fldSelectMenuItemListEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pPrev; ///< 0x10
    s64 pNext; ///< 0x18
} fldSelectMenuItemListEntry;
SIZE_ASSERT(fldSelectMenuItemListEntry, 32);
OFFSET_ASSERT(fldSelectMenuItemListEntry, unk0, 0);
OFFSET_ASSERT(fldSelectMenuItemListEntry, pPrev, 16);
OFFSET_ASSERT(fldSelectMenuItemListEntry, pNext, 24);

/// Size 0x8.
typedef struct fldSelectMenuItemList_tag
{
    fldSelectMenuItemListEntry *pFirstEntry; ///< 0x0
} fldSelectMenuItemList;
SIZE_ASSERT(fldSelectMenuItemList, 8);
OFFSET_ASSERT(fldSelectMenuItemList, pFirstEntry, 0);

/// Size 0x8.
typedef struct fldSelectMenuLink_tag
{
    s64 nodeValue; ///< 0x0
} fldSelectMenuLink;
SIZE_ASSERT(fldSelectMenuLink, 8);
OFFSET_ASSERT(fldSelectMenuLink, nodeValue, 0);

/// Size 0x20.
typedef struct fldSelectMenuOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pOwner; ///< 0x18
} fldSelectMenuOwnerSlot;
SIZE_ASSERT(fldSelectMenuOwnerSlot, 32);
OFFSET_ASSERT(fldSelectMenuOwnerSlot, unk0, 0);
OFFSET_ASSERT(fldSelectMenuOwnerSlot, pOwner, 24);

/// Size 0xC0.
typedef struct fldSelectViewItems_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pRefArray; ///< 0xA0
    s64 viewIndex; ///< 0xA8
    s64 indexVersion; ///< 0xB0
    s64 pAllocator; ///< 0xB8
} fldSelectViewItems;
SIZE_ASSERT(fldSelectViewItems, 192);
OFFSET_ASSERT(fldSelectViewItems, unk0, 0);
OFFSET_ASSERT(fldSelectViewItems, pRefArray, 160);
OFFSET_ASSERT(fldSelectViewItems, viewIndex, 168);
OFFSET_ASSERT(fldSelectViewItems, indexVersion, 176);
OFFSET_ASSERT(fldSelectViewItems, pAllocator, 184);

#ifdef __cplusplus
/// Size 0x8.
class fldSwitchBindingHolder : public fldSwitchBinding
{
public:
    ~fldSwitchBindingHolder();
};
SIZE_ASSERT(fldSwitchBindingHolder, 8);
#endif

/// Size 0x8.
typedef struct fldSwitchKeyListHead_tag
{
    fldSwitchKeyNode *pNode; ///< 0x0
} fldSwitchKeyListHead;
SIZE_ASSERT(fldSwitchKeyListHead, 8);
OFFSET_ASSERT(fldSwitchKeyListHead, pNode, 0);

/// Size 0x40.
typedef struct fldSwitchKeyList_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s8 isActive; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 id; ///< 0x14
    char *pData; ///< 0x18
    s32 len; ///< 0x20
    s32 flags; ///< 0x24
    fldSwitchKeyListHead *pHead; ///< 0x28
    s32 keyA; ///< 0x30
    s32 keyB; ///< 0x34
    s32 keyC; ///< 0x38
    s32 keyD; ///< 0x3C
} fldSwitchKeyList;
SIZE_ASSERT(fldSwitchKeyList, 64);
OFFSET_ASSERT(fldSwitchKeyList, pVtbl, 0);
OFFSET_ASSERT(fldSwitchKeyList, unk8, 8);
OFFSET_ASSERT(fldSwitchKeyList, isActive, 16);
OFFSET_ASSERT(fldSwitchKeyList, unk11, 17);
OFFSET_ASSERT(fldSwitchKeyList, id, 20);
OFFSET_ASSERT(fldSwitchKeyList, pData, 24);
OFFSET_ASSERT(fldSwitchKeyList, len, 32);
OFFSET_ASSERT(fldSwitchKeyList, flags, 36);
OFFSET_ASSERT(fldSwitchKeyList, pHead, 40);
OFFSET_ASSERT(fldSwitchKeyList, keyA, 48);
OFFSET_ASSERT(fldSwitchKeyList, keyB, 52);
OFFSET_ASSERT(fldSwitchKeyList, keyC, 56);
OFFSET_ASSERT(fldSwitchKeyList, keyD, 60);

/// Size 0x20.
typedef struct fldSwitchKeyNode_tag
{
    u8 unk0[16]; ///< 0x0
    char *(*pNext)(fldSwitchKeyListHead *, u64, s32); ///< 0x10
    void(*pPrev)(fldSwitchKeyListHead *, char *); ///< 0x18
} fldSwitchKeyNode;
SIZE_ASSERT(fldSwitchKeyNode, 32);
OFFSET_ASSERT(fldSwitchKeyNode, unk0, 0);
OFFSET_ASSERT(fldSwitchKeyNode, pNext, 16);
OFFSET_ASSERT(fldSwitchKeyNode, pPrev, 24);

/// Size 0x68.
typedef struct fldTaskContext_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 id; ///< 0x14
    s64 pScrollBar; ///< 0x18
    s32 listNum; ///< 0x20
    s32 baseIndex; ///< 0x24
    s64 pQuery; ///< 0x28
    u8 mode; ///< 0x30
    u8 unk31[15]; ///< 0x31
    s32 listCount; ///< 0x40
    u8 unk44[20]; ///< 0x44
    s32 scrollPos; ///< 0x58
    s32 scrollTarget; ///< 0x5C
    s32 scrollNext; ///< 0x60
    u8 unk64[4]; ///< 0x64
} fldTaskContext;
SIZE_ASSERT(fldTaskContext, 104);
OFFSET_ASSERT(fldTaskContext, unk0, 0);
OFFSET_ASSERT(fldTaskContext, isEnabled, 16);
OFFSET_ASSERT(fldTaskContext, unk11, 17);
OFFSET_ASSERT(fldTaskContext, id, 20);
OFFSET_ASSERT(fldTaskContext, pScrollBar, 24);
OFFSET_ASSERT(fldTaskContext, listNum, 32);
OFFSET_ASSERT(fldTaskContext, baseIndex, 36);
OFFSET_ASSERT(fldTaskContext, pQuery, 40);
OFFSET_ASSERT(fldTaskContext, mode, 48);
OFFSET_ASSERT(fldTaskContext, unk31, 49);
OFFSET_ASSERT(fldTaskContext, listCount, 64);
OFFSET_ASSERT(fldTaskContext, unk44, 68);
OFFSET_ASSERT(fldTaskContext, scrollPos, 88);
OFFSET_ASSERT(fldTaskContext, scrollTarget, 92);
OFFSET_ASSERT(fldTaskContext, scrollNext, 96);
OFFSET_ASSERT(fldTaskContext, unk64, 100);

/// Size 0x4.
typedef struct fldTaskEventHold_tag
{
    s32 eventCode; ///< 0x0
} fldTaskEventHold;
SIZE_ASSERT(fldTaskEventHold, 4);
OFFSET_ASSERT(fldTaskEventHold, eventCode, 0);

/// Size 0x4.
typedef struct fldTaskEventPanel_tag
{
    s32 eventCode; ///< 0x0
} fldTaskEventPanel;
SIZE_ASSERT(fldTaskEventPanel, 4);
OFFSET_ASSERT(fldTaskEventPanel, eventCode, 0);

/// Size 0x4.
typedef struct fldTaskEventPause_tag
{
    s32 eventCode; ///< 0x0
} fldTaskEventPause;
SIZE_ASSERT(fldTaskEventPause, 4);
OFFSET_ASSERT(fldTaskEventPause, eventCode, 0);

/// Size 0x4.
typedef struct fldTaskEventRelease_tag
{
    s32 eventCode; ///< 0x0
} fldTaskEventRelease;
SIZE_ASSERT(fldTaskEventRelease, 4);
OFFSET_ASSERT(fldTaskEventRelease, eventCode, 0);

/// Size 0x4.
typedef struct fldTaskEventSelect_tag
{
    s32 eventCode; ///< 0x0
} fldTaskEventSelect;
SIZE_ASSERT(fldTaskEventSelect, 4);
OFFSET_ASSERT(fldTaskEventSelect, eventCode, 0);

/// Size 0xD0.
typedef struct gameInputEvent_tag
{
    u8 unk0[192]; ///< 0x0
    s32 kind; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pSource; ///< 0xC8
} gameInputEvent;
SIZE_ASSERT(gameInputEvent, 208);
OFFSET_ASSERT(gameInputEvent, unk0, 0);
OFFSET_ASSERT(gameInputEvent, kind, 192);
OFFSET_ASSERT(gameInputEvent, unkc4, 196);
OFFSET_ASSERT(gameInputEvent, pSource, 200);

#ifdef __cplusplus
class gameInputHold
{
public:
    // layout unknown: no IDB struct
    ~gameInputHold();
    u32 *SetKeyList(u32 *a0);
    void OnReset();
    s64 UpdateHold(gameInputEvent *a0);
};
#endif

/// Size 0x8.
typedef struct gameInputOwner_tag
{
    fldInputOwnerEntry *pEntry; ///< 0x0
} gameInputOwner;
SIZE_ASSERT(gameInputOwner, 8);
OFFSET_ASSERT(gameInputOwner, pEntry, 0);

#ifdef __cplusplus
/// Size 0x8.
class gameMouseManager
{
public:
    virtual ~gameMouseManager();
    gameMouseManager(gameAllocator *a0, long double a1);
};
SIZE_ASSERT(gameMouseManager, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class gameMouseManagerCtorAllocator_tag
{
public:
    virtual ~gameMouseManagerCtorAllocator_tag();
};
SIZE_ASSERT(gameMouseManagerCtorAllocator, 8);
#endif

#ifdef __cplusplus
/// Size 0x88.
class gameObjectList
{
public:
    gameObjectListOwner *m_pOwner; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    s64 m_pFirst; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 m_pLast; ///< 0x28
    u8 m_unk30[8]; ///< 0x30
    gameObjectListItem *m_pItems; ///< 0x38
    s64 m_Count; ///< 0x40
    s32 m_saveFlags; ///< 0x48
    u8 m_unk4c[4]; ///< 0x4C
    gameObjectListAllocator *m_pAllocator; ///< 0x50
    u8 m_unk58[16]; ///< 0x58
    s64 m_pData; ///< 0x68
    s64 m_pScratch; ///< 0x70
    s32 m_lock; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    gameObjectListBuffer *m_pBuffer; ///< 0x80

    virtual ~gameObjectList();
    virtual s64 Emit(utlRefCounted *a0);
    virtual s64 Flush(s64 a0);
    virtual s64 EmptyFunc();
};
SIZE_ASSERT(gameObjectList, 136);
OFFSET_ASSERT(gameObjectList, m_pOwner, 8);
OFFSET_ASSERT(gameObjectList, m_unk10, 16);
OFFSET_ASSERT(gameObjectList, m_pFirst, 24);
OFFSET_ASSERT(gameObjectList, m_unk20, 32);
OFFSET_ASSERT(gameObjectList, m_pLast, 40);
OFFSET_ASSERT(gameObjectList, m_unk30, 48);
OFFSET_ASSERT(gameObjectList, m_pItems, 56);
OFFSET_ASSERT(gameObjectList, m_Count, 64);
OFFSET_ASSERT(gameObjectList, m_saveFlags, 72);
OFFSET_ASSERT(gameObjectList, m_unk4c, 76);
OFFSET_ASSERT(gameObjectList, m_pAllocator, 80);
OFFSET_ASSERT(gameObjectList, m_unk58, 88);
OFFSET_ASSERT(gameObjectList, m_pData, 104);
OFFSET_ASSERT(gameObjectList, m_pScratch, 112);
OFFSET_ASSERT(gameObjectList, m_lock, 120);
OFFSET_ASSERT(gameObjectList, m_unk7c, 124);
OFFSET_ASSERT(gameObjectList, m_pBuffer, 128);
#endif

/// Size 0x8.
typedef struct gameObjectListAllocator_tag
{
    fldObjectListAllocEntry *pEntry; ///< 0x0
} gameObjectListAllocator;
SIZE_ASSERT(gameObjectListAllocator, 8);
OFFSET_ASSERT(gameObjectListAllocator, pEntry, 0);

/// Size 0x8.
typedef struct gameObjectListBuffer_tag
{
    fldObjectListBufferEntry *pEntry; ///< 0x0
} gameObjectListBuffer;
SIZE_ASSERT(gameObjectListBuffer, 8);
OFFSET_ASSERT(gameObjectListBuffer, pEntry, 0);

/// Size 0x8.
typedef struct gameObjectListItem_tag
{
    fldObjectListItemRecord *pRecord; ///< 0x0
} gameObjectListItem;
SIZE_ASSERT(gameObjectListItem, 8);
OFFSET_ASSERT(gameObjectListItem, pRecord, 0);

/// Size 0x8.
typedef struct gameObjectListOwner_tag
{
    fldObjectListOwnerEntry *pEntry; ///< 0x0
} gameObjectListOwner;
SIZE_ASSERT(gameObjectListOwner, 8);
OFFSET_ASSERT(gameObjectListOwner, pEntry, 0);

#ifdef __cplusplus
/// Size 0x18.
class gameOwnerBase
{
public:
    s64 m_pOwner; ///< 0x8
    u8 m_Enabled; ///< 0x10
    u8 m_unk11[3]; ///< 0x11
    s32 m_Index; ///< 0x14

    virtual void OnRelease();
    virtual s64 NotifyOwner();
    virtual void OnReset();
    virtual void OnEnd();
    virtual s64 EmptyFunc();
    gameOwnerBase(s64 a0);
};
SIZE_ASSERT(gameOwnerBase, 24);
OFFSET_ASSERT(gameOwnerBase, m_pOwner, 8);
OFFSET_ASSERT(gameOwnerBase, m_Enabled, 16);
OFFSET_ASSERT(gameOwnerBase, m_unk11, 17);
OFFSET_ASSERT(gameOwnerBase, m_Index, 20);
#endif

/// Size 0x8.
typedef struct gamePoint_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} gamePoint;
SIZE_ASSERT(gamePoint, 8);
OFFSET_ASSERT(gamePoint, x, 0);
OFFSET_ASSERT(gamePoint, y, 4);

#ifdef __cplusplus
/// Size 0x118.
class gameSelectMenu
{
public:
    gameSelectMenuOwner *m_pOwner; ///< 0x8
    u8 m_unk10; ///< 0x10
    u8 m_unk11[3]; ///< 0x11
    s32 m_unk14; ///< 0x14
    s64 m_unk18; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    gameSelectMenuAlloc *m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    u8 m_unk38[72]; ///< 0x38
    gameSelectMenuItem *m_unk80; ///< 0x80
    s64 m_unk88; ///< 0x88
    u8 m_unk90[8]; ///< 0x90
    gameSelectMenuItemAlloc *m_unk98; ///< 0x98
    fldSelectMenuLink *m_unka0; ///< 0xA0
    s64 m_unka8; ///< 0xA8
    u8 m_unkb0[8]; ///< 0xB0
    fldSelectMenuItemList *m_unkb8; ///< 0xB8
    s32 m_unkc0; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    s64 m_unkc8; ///< 0xC8
    s64 m_unkd0; ///< 0xD0
    s64 m_unkd8; ///< 0xD8
    s64 m_unke0; ///< 0xE0
    s32 m_unke8; ///< 0xE8
    u8 m_unkec[4]; ///< 0xEC
    s64 m_unkf0; ///< 0xF0
    s32 m_unkf8; ///< 0xF8
    u8 m_unkfc[4]; ///< 0xFC
    s64 m_unk100; ///< 0x100
    s64 m_unk108; ///< 0x108
    s64 m_unk110; ///< 0x110

    virtual ~gameSelectMenu();
    gameSelectMenu(utlAllocator *a0);
};
SIZE_ASSERT(gameSelectMenu, 280);
OFFSET_ASSERT(gameSelectMenu, m_pOwner, 8);
OFFSET_ASSERT(gameSelectMenu, m_unk10, 16);
OFFSET_ASSERT(gameSelectMenu, m_unk11, 17);
OFFSET_ASSERT(gameSelectMenu, m_unk14, 20);
OFFSET_ASSERT(gameSelectMenu, m_unk18, 24);
OFFSET_ASSERT(gameSelectMenu, m_unk20, 32);
OFFSET_ASSERT(gameSelectMenu, m_unk28, 40);
OFFSET_ASSERT(gameSelectMenu, m_unk30, 48);
OFFSET_ASSERT(gameSelectMenu, m_unk38, 56);
OFFSET_ASSERT(gameSelectMenu, m_unk80, 128);
OFFSET_ASSERT(gameSelectMenu, m_unk88, 136);
OFFSET_ASSERT(gameSelectMenu, m_unk90, 144);
OFFSET_ASSERT(gameSelectMenu, m_unk98, 152);
OFFSET_ASSERT(gameSelectMenu, m_unka0, 160);
OFFSET_ASSERT(gameSelectMenu, m_unka8, 168);
OFFSET_ASSERT(gameSelectMenu, m_unkb0, 176);
OFFSET_ASSERT(gameSelectMenu, m_unkb8, 184);
OFFSET_ASSERT(gameSelectMenu, m_unkc0, 192);
OFFSET_ASSERT(gameSelectMenu, m_unkc4, 196);
OFFSET_ASSERT(gameSelectMenu, m_unkc8, 200);
OFFSET_ASSERT(gameSelectMenu, m_unkd0, 208);
OFFSET_ASSERT(gameSelectMenu, m_unkd8, 216);
OFFSET_ASSERT(gameSelectMenu, m_unke0, 224);
OFFSET_ASSERT(gameSelectMenu, m_unke8, 232);
OFFSET_ASSERT(gameSelectMenu, m_unkec, 236);
OFFSET_ASSERT(gameSelectMenu, m_unkf0, 240);
OFFSET_ASSERT(gameSelectMenu, m_unkf8, 248);
OFFSET_ASSERT(gameSelectMenu, m_unkfc, 252);
OFFSET_ASSERT(gameSelectMenu, m_unk100, 256);
OFFSET_ASSERT(gameSelectMenu, m_unk108, 264);
OFFSET_ASSERT(gameSelectMenu, m_unk110, 272);
#endif

/// Size 0x8.
typedef struct gameSelectMenuAlloc_tag
{
    fldSelectMenuAllocSlot *pSlot; ///< 0x0
} gameSelectMenuAlloc;
SIZE_ASSERT(gameSelectMenuAlloc, 8);
OFFSET_ASSERT(gameSelectMenuAlloc, pSlot, 0);

/// Size 0x8.
typedef struct gameSelectMenuItemAlloc_tag
{
    fldSelectMenuItemAllocSlot *pSlot; ///< 0x0
} gameSelectMenuItemAlloc;
SIZE_ASSERT(gameSelectMenuItemAlloc, 8);
OFFSET_ASSERT(gameSelectMenuItemAlloc, pSlot, 0);

/// Size 0x8.
typedef struct gameSelectMenuItem_tag
{
    fldInputHandle *pNode; ///< 0x0
} gameSelectMenuItem;
SIZE_ASSERT(gameSelectMenuItem, 8);
OFFSET_ASSERT(gameSelectMenuItem, pNode, 0);

/// Size 0x8.
typedef struct gameSelectMenuOwner_tag
{
    fldSelectMenuOwnerSlot *pSlot; ///< 0x0
} gameSelectMenuOwner;
SIZE_ASSERT(gameSelectMenuOwner, 8);
OFFSET_ASSERT(gameSelectMenuOwner, pSlot, 0);

/// Size 0x50.
typedef struct gameSelectMenuScaleOwner_tag
{
    s64 key; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pNext; ///< 0x20
    s64 pPrev; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s64 pOwner; ///< 0x48
} gameSelectMenuScaleOwner;
SIZE_ASSERT(gameSelectMenuScaleOwner, 80);
OFFSET_ASSERT(gameSelectMenuScaleOwner, key, 0);
OFFSET_ASSERT(gameSelectMenuScaleOwner, unk8, 8);
OFFSET_ASSERT(gameSelectMenuScaleOwner, pNext, 32);
OFFSET_ASSERT(gameSelectMenuScaleOwner, pPrev, 40);
OFFSET_ASSERT(gameSelectMenuScaleOwner, unk30, 48);
OFFSET_ASSERT(gameSelectMenuScaleOwner, pOwner, 72);

/// Size 0x118.
typedef struct gameSelectMenu_tag
{
    s64 pVtbl; ///< 0x0
    gameSelectMenuOwner *pOwner; ///< 0x8
    u8 enabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 index; ///< 0x14
    s64 pActive; ///< 0x18
    u8 unk20[4]; ///< 0x20
    s32 flags; ///< 0x24
    gameSelectMenuAlloc *pAlloc; ///< 0x28
    s64 pTail; ///< 0x30
    fldMenuCallbackSet callbackSet; ///< 0x38
    gameSelectMenuItem *pItems; ///< 0x80
    s64 itemNum; ///< 0x88
    s32 state; ///< 0x90
    u8 unk94[4]; ///< 0x94
    gameSelectMenuItemAlloc *pItemAlloc; ///< 0x98
    fldSelectMenuLink *pLink; ///< 0xA0
    s64 linkCount; ///< 0xA8
    s32 listUsedNum; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    fldSelectMenuItemList *pItemList; ///< 0xB8
    s32 visible; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pNode; ///< 0xC8
    s64 saveHandle; ///< 0xD0
    s64 userData; ///< 0xD8
    s64 pExtra; ///< 0xE0
    s32 scroll; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s64 pCallback; ///< 0xF0
    s32 cursor; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s64 pRefCounted; ///< 0x100
    s64 pRefObject; ///< 0x108
    s64 pRefNode; ///< 0x110
} gameSelectMenu_t;
SIZE_ASSERT(gameSelectMenu_t, 280);
OFFSET_ASSERT(gameSelectMenu_t, pVtbl, 0);
OFFSET_ASSERT(gameSelectMenu_t, pOwner, 8);
OFFSET_ASSERT(gameSelectMenu_t, enabled, 16);
OFFSET_ASSERT(gameSelectMenu_t, unk11, 17);
OFFSET_ASSERT(gameSelectMenu_t, index, 20);
OFFSET_ASSERT(gameSelectMenu_t, pActive, 24);
OFFSET_ASSERT(gameSelectMenu_t, unk20, 32);
OFFSET_ASSERT(gameSelectMenu_t, flags, 36);
OFFSET_ASSERT(gameSelectMenu_t, pAlloc, 40);
OFFSET_ASSERT(gameSelectMenu_t, pTail, 48);
OFFSET_ASSERT(gameSelectMenu_t, callbackSet, 56);
OFFSET_ASSERT(gameSelectMenu_t, pItems, 128);
OFFSET_ASSERT(gameSelectMenu_t, itemNum, 136);
OFFSET_ASSERT(gameSelectMenu_t, state, 144);
OFFSET_ASSERT(gameSelectMenu_t, unk94, 148);
OFFSET_ASSERT(gameSelectMenu_t, pItemAlloc, 152);
OFFSET_ASSERT(gameSelectMenu_t, pLink, 160);
OFFSET_ASSERT(gameSelectMenu_t, linkCount, 168);
OFFSET_ASSERT(gameSelectMenu_t, listUsedNum, 176);
OFFSET_ASSERT(gameSelectMenu_t, unkb4, 180);
OFFSET_ASSERT(gameSelectMenu_t, pItemList, 184);
OFFSET_ASSERT(gameSelectMenu_t, visible, 192);
OFFSET_ASSERT(gameSelectMenu_t, unkc4, 196);
OFFSET_ASSERT(gameSelectMenu_t, pNode, 200);
OFFSET_ASSERT(gameSelectMenu_t, saveHandle, 208);
OFFSET_ASSERT(gameSelectMenu_t, userData, 216);
OFFSET_ASSERT(gameSelectMenu_t, pExtra, 224);
OFFSET_ASSERT(gameSelectMenu_t, scroll, 232);
OFFSET_ASSERT(gameSelectMenu_t, unkec, 236);
OFFSET_ASSERT(gameSelectMenu_t, pCallback, 240);
OFFSET_ASSERT(gameSelectMenu_t, cursor, 248);
OFFSET_ASSERT(gameSelectMenu_t, unkfc, 252);
OFFSET_ASSERT(gameSelectMenu_t, pRefCounted, 256);
OFFSET_ASSERT(gameSelectMenu_t, pRefObject, 264);
OFFSET_ASSERT(gameSelectMenu_t, pRefNode, 272);

/// Size 0x70.
typedef struct gfdNodeGroup_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pEntries; ///< 0x20
    s64 pEntryEnd; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s64 pCurItem; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 streamWordA; ///< 0x58
    s64 streamWordB; ///< 0x60
    s32 streamFlags; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
} gfdNodeGroup;
SIZE_ASSERT(gfdNodeGroup, 112);
OFFSET_ASSERT(gfdNodeGroup, unk0, 0);
OFFSET_ASSERT(gfdNodeGroup, pEntries, 32);
OFFSET_ASSERT(gfdNodeGroup, pEntryEnd, 40);
OFFSET_ASSERT(gfdNodeGroup, unk30, 48);
OFFSET_ASSERT(gfdNodeGroup, pCurItem, 72);
OFFSET_ASSERT(gfdNodeGroup, unk50, 80);
OFFSET_ASSERT(gfdNodeGroup, streamWordA, 88);
OFFSET_ASSERT(gfdNodeGroup, streamWordB, 96);
OFFSET_ASSERT(gfdNodeGroup, streamFlags, 104);
OFFSET_ASSERT(gfdNodeGroup, unk6c, 108);

/// Size 0xF8.
typedef struct gfdNodeItem_tag
{
    u8 unk0[52]; ///< 0x0
    s32 flags; ///< 0x34
    fldMenuCallbackSet callbackSet; ///< 0x38
    u8 unk80[32]; ///< 0x80
    s64 ppHandler; ///< 0xA0
    s64 pHandlerEnd; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    s32 groupIdx; ///< 0xC0
    u8 unkc4[12]; ///< 0xC4
    s64 userA; ///< 0xD0
    s64 userB; ///< 0xD8
    s32 userFlags; ///< 0xE0
    u8 unke4[12]; ///< 0xE4
    s64 pSource; ///< 0xF0
} gfdNodeItem;
SIZE_ASSERT(gfdNodeItem, 248);
OFFSET_ASSERT(gfdNodeItem, unk0, 0);
OFFSET_ASSERT(gfdNodeItem, flags, 52);
OFFSET_ASSERT(gfdNodeItem, callbackSet, 56);
OFFSET_ASSERT(gfdNodeItem, unk80, 128);
OFFSET_ASSERT(gfdNodeItem, ppHandler, 160);
OFFSET_ASSERT(gfdNodeItem, pHandlerEnd, 168);
OFFSET_ASSERT(gfdNodeItem, unkb0, 176);
OFFSET_ASSERT(gfdNodeItem, groupIdx, 192);
OFFSET_ASSERT(gfdNodeItem, unkc4, 196);
OFFSET_ASSERT(gfdNodeItem, userA, 208);
OFFSET_ASSERT(gfdNodeItem, userB, 216);
OFFSET_ASSERT(gfdNodeItem, userFlags, 224);
OFFSET_ASSERT(gfdNodeItem, unke4, 228);
OFFSET_ASSERT(gfdNodeItem, pSource, 240);

/// Size 0x20.
typedef struct gfdNodeParam_tag
{
    s32 posX; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    s64 posY; ///< 0x8
    s64 posZ; ///< 0x10
    s32 flags; ///< 0x18
    u8 unk18; ///< 0x1C
    u8 pad_1d[3]; ///< 0x1D
} gfdNodeParam;
SIZE_ASSERT(gfdNodeParam, 32);
OFFSET_ASSERT(gfdNodeParam, posX, 0);
OFFSET_ASSERT(gfdNodeParam, posY, 8);
OFFSET_ASSERT(gfdNodeParam, posZ, 16);
OFFSET_ASSERT(gfdNodeParam, flags, 24);
OFFSET_ASSERT(gfdNodeParam, unk18, 28);

/// Size 0x28.
typedef struct gfdOptionalRef_tag
{
    u8 unk0[8]; ///< 0x0
    s8 refKind; ///< 0x8
    u8 unk9[7]; ///< 0x9
    s8 refId; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pValue; ///< 0x18
    s32 hasValue; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} gfdOptionalRef;
SIZE_ASSERT(gfdOptionalRef, 40);
OFFSET_ASSERT(gfdOptionalRef, unk0, 0);
OFFSET_ASSERT(gfdOptionalRef, refKind, 8);
OFFSET_ASSERT(gfdOptionalRef, unk9, 9);
OFFSET_ASSERT(gfdOptionalRef, refId, 16);
OFFSET_ASSERT(gfdOptionalRef, unk11, 17);
OFFSET_ASSERT(gfdOptionalRef, pValue, 24);
OFFSET_ASSERT(gfdOptionalRef, hasValue, 32);

/// Size 0x4.
typedef struct gfdTaskEvent_tag
{
    s32 code_; ///< 0x0
} gfdTaskEvent;
SIZE_ASSERT(gfdTaskEvent, 4);
OFFSET_ASSERT(gfdTaskEvent, code_, 0);

/// Size 0x4.
typedef struct gfdTaskMsg_tag
{
    s32 code_; ///< 0x0
} gfdTaskMsg;
SIZE_ASSERT(gfdTaskMsg, 4);
OFFSET_ASSERT(gfdTaskMsg, code_, 0);

#ifdef __cplusplus
/// Size 0x8.
class utlAllocator_tag
{
public:
    virtual ~utlAllocator_tag();

    virtual void *Alloc(u64 size, s32 align);
    virtual void Free(void *p);
};
SIZE_ASSERT(utlAllocator, 8);
#endif

/// Size 0x30.
typedef struct utlBindingList_tag
{
    u8 unk0[8]; ///< 0x0
    btlSwitchList switchList; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pHead; ///< 0x28
} utlBindingList;
SIZE_ASSERT(utlBindingList, 48);
OFFSET_ASSERT(utlBindingList, unk0, 0);
OFFSET_ASSERT(utlBindingList, switchList, 8);
OFFSET_ASSERT(utlBindingList, unk10, 16);
OFFSET_ASSERT(utlBindingList, pHead, 40);

/// Size 0xA0.
typedef struct utlRefCounted_tag
{
    s64 pairs[16]; ///< 0x0
    s64 pHead; ///< 0x80
    s64 count; ///< 0x88
    s64 maskedId; ///< 0x90
    s64 pHandler; ///< 0x98
} utlRefCounted;
SIZE_ASSERT(utlRefCounted, 160);
OFFSET_ASSERT(utlRefCounted, pairs, 0);
OFFSET_ASSERT(utlRefCounted, pHead, 128);
OFFSET_ASSERT(utlRefCounted, count, 136);
OFFSET_ASSERT(utlRefCounted, maskedId, 144);
OFFSET_ASSERT(utlRefCounted, pHandler, 152);

/// Size 0x38.
typedef struct utlRefObject_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isAlive; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 selfRefCount; ///< 0x14
    s64 pData; ///< 0x18
    s32 refCount; ///< 0x20
    s32 flags; ///< 0x24
    utlTaskObjectAllocator *pSwitchBinding; ///< 0x28
    s32 handle; ///< 0x30
    s32 stateFlags; ///< 0x34
} utlRefObject;
SIZE_ASSERT(utlRefObject, 56);
OFFSET_ASSERT(utlRefObject, unk0, 0);
OFFSET_ASSERT(utlRefObject, isAlive, 16);
OFFSET_ASSERT(utlRefObject, unk11, 17);
OFFSET_ASSERT(utlRefObject, selfRefCount, 20);
OFFSET_ASSERT(utlRefObject, pData, 24);
OFFSET_ASSERT(utlRefObject, refCount, 32);
OFFSET_ASSERT(utlRefObject, flags, 36);
OFFSET_ASSERT(utlRefObject, pSwitchBinding, 40);
OFFSET_ASSERT(utlRefObject, handle, 48);
OFFSET_ASSERT(utlRefObject, stateFlags, 52);

/// Size 0x8.
typedef struct utlTaskObjectAllocator_tag
{
    utlTaskObjectChunk *pChunk; ///< 0x0
} utlTaskObjectAllocator;
SIZE_ASSERT(utlTaskObjectAllocator, 8);
OFFSET_ASSERT(utlTaskObjectAllocator, pChunk, 0);

/// Size 0x20.
typedef struct utlTaskObjectChunk_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
    s64 freeFn; ///< 0x18
} utlTaskObjectChunk;
SIZE_ASSERT(utlTaskObjectChunk, 32);
OFFSET_ASSERT(utlTaskObjectChunk, unk0, 0);
OFFSET_ASSERT(utlTaskObjectChunk, allocFn, 16);
OFFSET_ASSERT(utlTaskObjectChunk, freeFn, 24);

/// Size 0x10.
typedef struct utlTaskObjectParam_tag
{
    const char *pName; ///< 0x0
    s32 kind; ///< 0x8
    bool bEnabled; ///< 0xC
    u8 unkd[3]; ///< 0xD
} utlTaskObjectParam;
SIZE_ASSERT(utlTaskObjectParam, 16);
OFFSET_ASSERT(utlTaskObjectParam, pName, 0);
OFFSET_ASSERT(utlTaskObjectParam, kind, 8);
OFFSET_ASSERT(utlTaskObjectParam, bEnabled, 12);
OFFSET_ASSERT(utlTaskObjectParam, unkd, 13);

/// Size 0x60.
typedef struct utlTimeScaleState_tag
{
    u8 unk0[16]; ///< 0x0
    f32 screenWidth; ///< 0x10
    f32 screenHeight; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pRefObjects; ///< 0x20
    s64 pTarget; ///< 0x28
    u8 unk30[32]; ///< 0x30
    s32 mode; ///< 0x50
    s32 activeState; ///< 0x54
    f32 scale; ///< 0x58
    f32 scaleTarget; ///< 0x5C
} utlTimeScaleState;
SIZE_ASSERT(utlTimeScaleState, 96);
OFFSET_ASSERT(utlTimeScaleState, unk0, 0);
OFFSET_ASSERT(utlTimeScaleState, screenWidth, 16);
OFFSET_ASSERT(utlTimeScaleState, screenHeight, 20);
OFFSET_ASSERT(utlTimeScaleState, unk18, 24);
OFFSET_ASSERT(utlTimeScaleState, pRefObjects, 32);
OFFSET_ASSERT(utlTimeScaleState, pTarget, 40);
OFFSET_ASSERT(utlTimeScaleState, unk30, 48);
OFFSET_ASSERT(utlTimeScaleState, mode, 80);
OFFSET_ASSERT(utlTimeScaleState, activeState, 84);
OFFSET_ASSERT(utlTimeScaleState, scale, 88);
OFFSET_ASSERT(utlTimeScaleState, scaleTarget, 92);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
void fldInputBindingCreate(utlAllocator *pAllocator, evtSwitchEntry *pEntry, fldSwitchBinding_t **ppOut);
#else
void fldInputBindingCreate(void *pAllocator, evtSwitchEntry *pEntry, fldSwitchBinding_t **ppOut);
#endif
#ifdef __cplusplus
void appInputKeyListCreate(appInputRegistry *pRegistry, s64 *pName, fldSwitchKeyList **ppOut);
#else
void appInputKeyListCreate(void *pRegistry, s64 *pName, fldSwitchKeyList **ppOut);
#endif
#ifdef __cplusplus
void appInputKeyListCreateByName(fldSwitchKeyList **a1, appInputOwner *a2, s64 a3);
#else
void appInputKeyListCreateByName(fldSwitchKeyList **a1, void *a2, s64 a3);
#endif
void appUiCircleDraw(gamePoint *a0, s32 *a1, f32 a2);
void appUiPolygonDraw(appSwitchPoints *a0, s32 *a1, char a2);
#ifdef __cplusplus
void appResrcHoldCreate(utlAllocator *pAllocator, utlRefCounted2 **ppOut);
#else
void appResrcHoldCreate(void *pAllocator, utlRefCounted2 **ppOut);
#endif
u32 *fldInputListInit(fldInputListState *a0, s64 *a1);
void cmpQuadAddSubdividedRects(u32 *a0, s32 a1, f32 *a2, s32 a3);
u32 *btlSelectListBindItem(btlSelectList *a0, s32 a1, s64 a2, s32 a3);
u32 *utlBindingListAddBinding(utlBindingList *a0, s64 *a1);
void fldInputListSetCount(void *a0, s32 a1);
void fldMenuGroupResetInputHandles(fldMenuGroup *pGroup);
f32 fldMissionMenuGetItemVertexX(fldMissionAcceMenu *a0, s32 a1);
s64 fldMissionMenuRefreshItem(fldMissionAcceMenu *a0, s32 a1);
s64 cmpSystemSeqReleaseInputHandle(cmpSystemSeqInputOwner *a0, s32 a1);
void fldInputListRefresh(fldMenuInputList *pList);
void utlIntPairArrayPush(void *a0, s32 a1, s32 a2);
s64 fldListQueryChanged(fldTaskContext *a0, utlListCtrlWork_s *a1);
s64 cmpListTaskPadInput(cmpListTaskState *a0, utlListCtrlWork_s *a1);
void cmpListTaskSyncScroll(cmpListTaskState *pState);
s32 cmpListTaskButtonInput(cmpListTaskButtonState *a0);
s32 cmpListTaskStickScroll(cmpListTaskStickState *a0);
s32 cmpListTaskUpdateInput(fldPersonaTaskState *a0, utlListCtrlWork_s *a1, u64 a2, u64 a3, u64 a4);
s32 cmpListTaskPageUp(cmpListTaskState *pState);
s32 cmpListTaskPageDown(cmpListTaskState *a0);
#ifdef __cplusplus
void fldInputListCreate(utlAllocator *pAllocator, s64 *pParam, fldInputListState **ppOut);
#else
void fldInputListCreate(void *pAllocator, s64 *pParam, fldInputListState **ppOut);
#endif
void gameEmptyFunc(s64 a0);
s64 utlScreenBorderCreate(void);
s64 appTimeScaleOwnerRelease(void);
s64 utlTimeScaleUpdate(utlTimeScaleState *a0, f32 a1);
s64 gfdNodeGroupApply(gfdNodeGroup *a0, gfdNodeParam *a1);
void utlTaskListInsert(void *a0, s64 a1);
gameSelectMenuScaleOwner *gfdTimeScaleOwnerRemove(gameSelectMenuScaleOwner *result, s64 a1);
f32 fldInputDebugDraw(s64 a1, f32 a2, f32 a3);
s64 gfdTimeScaleSet(f32 scale) HIDDEN;
u32 fldBaseFlagCheckBit1(void);
bool fldBaseFlagCheckBit0(void);
bool fldStateFlagCheckBit1(void);
s32 fldIsFlagSetNotBlocked(void);
s32 fldButtonQueryGetIndex(fldButtonQueryState *a0);
s64 utlTaskObjectInit(utlRefObject *pObject, utlTaskObjectParam *pParam);
s64 fldInputTaskHandlerRelease(fldInputHandlerArg *a1, fldTaskEvent *a2, s64 a3);
void utlTaskObjectSetActive(utlRefObject *a0, char a1);
u32 *utlRefListInsertSorted(utlRefCounted *a0, s64 *a1);
u32 *fldInputTaskRemoveRef(appPartQuery *a0, u32 **a1);
s64 fldInputListAddRef(fldSelectViewItems *a0, u64 *a1);
s64 fldInputTypeGetName(s64 a1);
bool fldPersonaStatusCheckHold(fldPersonaStatusDrawState *pState, s32 mask);
bool fldInputMaskCheckAny(btlGuiButtonMashRefObject *pObj, s32 mask);
bool fldPersonaStatusCheckCancel(fldPersonaStatusPanelState *pState);
void *gfdGetPointerOrDefault(gfdOptionalRef *pRef);
s32 gfdObjectGetFlags(utlRefObject *pObj);
void gfdTaskInputProc(gfdTask *task, gfdTaskMsg *msg, s64 arg);
void gfdNodeItemSetFlag(gfdNodeItem *pItem, char bSet);
s64 gfdNodeItemUpdate(gfdNodeItem *a0, u32 *a1);
s64 gfdTaskCollectInputs(fldInputTaskBase *a0);
void gfdTaskDispatch(s32 *a1, s64 a2, s64 a3);
void gfdTaskHandleEvent(gfdTask *task, gfdTaskEvent *event, s64 arg);
void fldInputTaskHandlerState8(fldInputTaskHoldWork *a0, fldTaskEventHold *a1, s64 a2);
void fldInputTaskHandlerState3(fldInputTaskBase *a0, cmpConfigDisplayEvent *a1, s64 a2);
void fldInputTaskHandlerState7(fldInputTaskReleaseWork *a0, fldTaskEventRelease *a1, s64 a2);
void fldInputTaskHandlerState4(fldInputTaskPauseWork *a0, fldTaskEventPause *a1, s64 a2);
void fldInputTaskDispatchResult(fldInputTaskWork *a0, fldInputTaskResult *a1, s64 a2);
void fldInputTaskHandlerState6(fldPersonaStatusPanelState *a0, fldTaskEventPanel *a1, s64 a2);
void fldInputTaskHandlerState5(fldInputTaskSelectWork *a0, fldTaskEventSelect *a1, s64 a2);
extern u8 cmpListTaskButtonInputJumpTable HIDDEN;
extern u8 cmpListTaskUpdateInputJumpTable HIDDEN;
extern const char *gameInputKeyNames[3] HIDDEN;
extern void(*gameInputHoldVtbl[5])(void) HIDDEN;
extern const char *utlDebugOverlayLabels[3] HIDDEN;
extern const char *fldInputTypeNames[9] HIDDEN;
extern u8 *fldStateFlags HIDDEN;
extern u16 *fldBaseFlagTable HIDDEN;
extern s32 *gfdBorderOffsetX HIDDEN;
extern s32 *gfdBorderOffsetY HIDDEN;
extern s64(*gfdTaskCallbackTable)(s64, char **, void *) HIDDEN;
extern void(*gfdTaskCallbackIdle)(void) HIDDEN;
extern void(*utlTaskCallbackDefault)(void) HIDDEN;
extern void(*gfdTaskCallbackRelease)(void) HIDDEN;
extern void(*gfdTaskCallbackActive)(void) HIDDEN;
extern void(*gfdTaskCallbackReleaseHeld)(void) HIDDEN;
extern void(*gfdTaskCallbackInput)(void) HIDDEN;
extern void(*gfdTaskCallbackLoop)(void) HIDDEN;
extern void(*gfdTaskCallbackOnce)(void) HIDDEN;
extern void(*gfdTaskCallbackPaused)(void) HIDDEN;
extern void(*gfdTaskCallbackStopped)(void) HIDDEN;
extern void(*gfdTaskCallbackStopIdle)(void) HIDDEN;
extern void *gfdGlobalState;
#ifdef __cplusplus
}
#endif
