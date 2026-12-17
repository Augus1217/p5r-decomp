#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

/// Size 0x20.
typedef struct btlAICommandActionContextRef_tag
{
    u8 header[24]; ///< 0x0
    s64 pContext; ///< 0x18
} btlAICommandActionContextRef;
SIZE_ASSERT(btlAICommandActionContextRef, 32);
OFFSET_ASSERT(btlAICommandActionContextRef, header, 0);
OFFSET_ASSERT(btlAICommandActionContextRef, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandActionFlagCtx_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
} btlAICommandActionFlagCtx;
SIZE_ASSERT(btlAICommandActionFlagCtx, 16);
OFFSET_ASSERT(btlAICommandActionFlagCtx, unk0, 0);
OFFSET_ASSERT(btlAICommandActionFlagCtx, flags, 8);

/// Size 0x20.
typedef struct btlAICommandActionFlagQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandActionFlagCtx *pContext; ///< 0x18
} btlAICommandActionFlagQuery;
SIZE_ASSERT(btlAICommandActionFlagQuery, 32);
OFFSET_ASSERT(btlAICommandActionFlagQuery, head, 0);
OFFSET_ASSERT(btlAICommandActionFlagQuery, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandActionLinkFirst_tag
{
    u8 header[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlAICommandActionLinkFirst;
SIZE_ASSERT(btlAICommandActionLinkFirst, 16);
OFFSET_ASSERT(btlAICommandActionLinkFirst, header, 0);
OFFSET_ASSERT(btlAICommandActionLinkFirst, pPrev, 8);

/// Size 0x10.
typedef struct btlAICommandActionLinkLast_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlAICommandActionLinkLast;
SIZE_ASSERT(btlAICommandActionLinkLast, 16);
OFFSET_ASSERT(btlAICommandActionLinkLast, header, 0);
OFFSET_ASSERT(btlAICommandActionLinkLast, pUnit, 8);

/// Size 0x10.
typedef struct btlAICommandActionLinkSupport_tag
{
    u8 header[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlAICommandActionLinkSupport;
SIZE_ASSERT(btlAICommandActionLinkSupport, 16);
OFFSET_ASSERT(btlAICommandActionLinkSupport, header, 0);
OFFSET_ASSERT(btlAICommandActionLinkSupport, pPrev, 8);

/// Size 0x20.
typedef struct btlAICommandActionPtr_tag
{
    u8 header[16]; ///< 0x0
    btlAICommandPtrLink *pNext; ///< 0x10
    btlAICommandAction *pAction; ///< 0x18
} btlAICommandActionPtr;
SIZE_ASSERT(btlAICommandActionPtr, 32);
OFFSET_ASSERT(btlAICommandActionPtr, header, 0);
OFFSET_ASSERT(btlAICommandActionPtr, pNext, 16);
OFFSET_ASSERT(btlAICommandActionPtr, pAction, 24);

/// Size 0x60.
class btlAICommandAction_tag
{
public:
    u8 body[72]; ///< 0x8
    btlAICommandActionLinkSupport *pSupportLink; ///< 0x50
    btlAICommandBattleHolder *pSupportTarget; ///< 0x58

    virtual ~btlAICommandAction_tag();
};
SIZE_ASSERT(btlAICommandAction, 96);
OFFSET_ASSERT(btlAICommandAction, body, 8);
OFFSET_ASSERT(btlAICommandAction, pSupportLink, 80);
OFFSET_ASSERT(btlAICommandAction, pSupportTarget, 88);

/// Size 0x20.
typedef struct btlAICommandAffinityTarget_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    void *pListHead; ///< 0x10
    btlAICommandData *pCommandData; ///< 0x18
} btlAICommandAffinityTarget;
SIZE_ASSERT(btlAICommandAffinityTarget, 32);
OFFSET_ASSERT(btlAICommandAffinityTarget, pVtbl, 0);
OFFSET_ASSERT(btlAICommandAffinityTarget, pPrev, 8);
OFFSET_ASSERT(btlAICommandAffinityTarget, pListHead, 16);
OFFSET_ASSERT(btlAICommandAffinityTarget, pCommandData, 24);

/// Size 0x10.
typedef struct btlAICommandAiActorParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandAiActorParam;
SIZE_ASSERT(btlAICommandAiActorParam, 16);
OFFSET_ASSERT(btlAICommandAiActorParam, unk0, 0);
OFFSET_ASSERT(btlAICommandAiActorParam, unk8, 8);

/// Size 0x60.
class btlAICommandAiActorUid_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandStreamEntry *pEntry28; ///< 0x28
    u8 state30[32]; ///< 0x30
    btlAICommandStackSlotUid *pStack; ///< 0x50
    btlAICommandUnstableUidState *pState; ///< 0x58

    virtual ~btlAICommandAiActorUid_tag();
};
SIZE_ASSERT(btlAICommandAiActorUid, 96);
OFFSET_ASSERT(btlAICommandAiActorUid, unk8, 8);
OFFSET_ASSERT(btlAICommandAiActorUid, pEntry28, 40);
OFFSET_ASSERT(btlAICommandAiActorUid, state30, 48);
OFFSET_ASSERT(btlAICommandAiActorUid, pStack, 80);
OFFSET_ASSERT(btlAICommandAiActorUid, pState, 88);

/// Size 0x58.
class btlAICommandAiActor_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandAiActorParam *pEntry28; ///< 0x28
    u8 state30[32]; ///< 0x30
    btlAICommandStackSlot *pStack; ///< 0x50

    virtual ~btlAICommandAiActor_tag();
};
SIZE_ASSERT(btlAICommandAiActor, 88);
OFFSET_ASSERT(btlAICommandAiActor, unk8, 8);
OFFSET_ASSERT(btlAICommandAiActor, pEntry28, 40);
OFFSET_ASSERT(btlAICommandAiActor, state30, 48);
OFFSET_ASSERT(btlAICommandAiActor, pStack, 80);

/// Size 0x10.
struct btlAICommandArg1BDDE4018t50_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAICommandArg1BDDE4018t50_t, 16);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t50_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t50_t, unk8, 8);

/// Size 0x70.
struct btlAICommandArg1BDDE4018t58_t
{
    s64 pVtbl; ///< 0x0
    u8 unk8[96]; ///< 0x8
    btlAICommandArg1BDDE4018t58t68_t *pChild; ///< 0x68
};
SIZE_ASSERT(btlAICommandArg1BDDE4018t58_t, 112);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58_t, pVtbl, 0);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58_t, unk8, 8);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58_t, pChild, 104);

/// Size 0x118.
struct btlAICommandArg1BDDE4018t58t68_t
{
    u8 unk0[272]; ///< 0x0
    btlAICommandSourceParam *pSourceParam; ///< 0x110
};
SIZE_ASSERT(btlAICommandArg1BDDE4018t58t68_t, 280);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58t68_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BDDE4018t58t68_t, pSourceParam, 272);

/// Size 0x10.
struct btlAICommandArg1BE11C018t50_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAICommandArg1BE11C018t50_t, 16);
OFFSET_ASSERT(btlAICommandArg1BE11C018t50_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE11C018t50_t, unk8, 8);

/// Size 0x70.
struct btlAICommandArg1BE11C018t58_t
{
    u8 unk0[104]; ///< 0x0
    btlAICommandArg1BE11C018t58t68_t *unk68; ///< 0x68
};
SIZE_ASSERT(btlAICommandArg1BE11C018t58_t, 112);
OFFSET_ASSERT(btlAICommandArg1BE11C018t58_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE11C018t58_t, unk68, 104);

/// Size 0x138.
struct btlAICommandArg1BE11C018t58t68_t
{
    u8 unk0[304]; ///< 0x0
    btlAICommandChkHoumaSource *unk130; ///< 0x130
};
SIZE_ASSERT(btlAICommandArg1BE11C018t58t68_t, 312);
OFFSET_ASSERT(btlAICommandArg1BE11C018t58t68_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE11C018t58t68_t, unk130, 304);

/// Size 0x10.
struct btlAICommandArg1BE518018t28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAICommandArg1BE518018t28_t, 16);
OFFSET_ASSERT(btlAICommandArg1BE518018t28_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE518018t28_t, unk8, 8);

/// Size 0x10.
struct btlAICommandArg1BE518018t50_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAICommandArg1BE518018t50_t, 16);
OFFSET_ASSERT(btlAICommandArg1BE518018t50_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE518018t50_t, unk8, 8);

/// Size 0x70.
class btlAICommandArg1BE518018t58_t
{
public:
    datUnit *pUnit; ///< 0x8
    u8 unk10[88]; ///< 0x10
    btlAICommandArg1BE518018t58t68_t *pChild; ///< 0x68

    virtual ~btlAICommandArg1BE518018t58_t();
};
SIZE_ASSERT(btlAICommandArg1BE518018t58_t, 112);
OFFSET_ASSERT(btlAICommandArg1BE518018t58_t, pUnit, 8);
OFFSET_ASSERT(btlAICommandArg1BE518018t58_t, unk10, 16);
OFFSET_ASSERT(btlAICommandArg1BE518018t58_t, pChild, 104);

/// Size 0x138.
struct btlAICommandArg1BE518018t58t68_t
{
    u8 unk0[304]; ///< 0x0
    btlAICommandFlow *pFlow; ///< 0x130
};
SIZE_ASSERT(btlAICommandArg1BE518018t58t68_t, 312);
OFFSET_ASSERT(btlAICommandArg1BE518018t58t68_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BE518018t58t68_t, pFlow, 304);

/// Size 0x10.
struct btlAICommandArg1BECC8018t28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAICommandArg1BECC8018t28_t, 16);
OFFSET_ASSERT(btlAICommandArg1BECC8018t28_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1BECC8018t28_t, unk8, 8);

/// Size 0x10.
struct btlAICommandArg1C0F1808t20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAICommandArg1C0F1808t20_t, 16);
OFFSET_ASSERT(btlAICommandArg1C0F1808t20_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1C0F1808t20_t, unk8, 8);

/// Size 0x10.
struct btlAICommandArg1C2704018t28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAICommandArg1C2704018t28_t, 16);
OFFSET_ASSERT(btlAICommandArg1C2704018t28_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1C2704018t28_t, unk8, 8);

/// Size 0x10.
struct btlAICommandArg1C2704018t50_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAICommandArg1C2704018t50_t, 16);
OFFSET_ASSERT(btlAICommandArg1C2704018t50_t, unk0, 0);
OFFSET_ASSERT(btlAICommandArg1C2704018t50_t, unk8, 8);

/// Size 0x60.
typedef struct btlAICommandAttrEqualCtx_tag
{
    u8 head[80]; ///< 0x0
    btlAICommandAttrEqualGuard *pGuard; ///< 0x50
    btlAICommandAttrEqualHolder *pHolder; ///< 0x58
} btlAICommandAttrEqualCtx;
SIZE_ASSERT(btlAICommandAttrEqualCtx, 96);
OFFSET_ASSERT(btlAICommandAttrEqualCtx, head, 0);
OFFSET_ASSERT(btlAICommandAttrEqualCtx, pGuard, 80);
OFFSET_ASSERT(btlAICommandAttrEqualCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandAttrEqualGuard_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandAttrEqualGuard;
SIZE_ASSERT(btlAICommandAttrEqualGuard, 16);
OFFSET_ASSERT(btlAICommandAttrEqualGuard, pVtbl, 0);
OFFSET_ASSERT(btlAICommandAttrEqualGuard, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandAttrEqualHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandAttrEqualState *pState; ///< 0x68
} btlAICommandAttrEqualHolder;
SIZE_ASSERT(btlAICommandAttrEqualHolder, 112);
OFFSET_ASSERT(btlAICommandAttrEqualHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandAttrEqualHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandAttrEqualQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandAttrEqualCtx *pContext; ///< 0x18
} btlAICommandAttrEqualQuery;
SIZE_ASSERT(btlAICommandAttrEqualQuery, 32);
OFFSET_ASSERT(btlAICommandAttrEqualQuery, head, 0);
OFFSET_ASSERT(btlAICommandAttrEqualQuery, pContext, 24);

/// Size 0x280.
typedef struct btlAICommandAttrEqualState_tag
{
    u8 data[636]; ///< 0x0
    s32 attrId; ///< 0x27C
} btlAICommandAttrEqualState;
SIZE_ASSERT(btlAICommandAttrEqualState, 640);
OFFSET_ASSERT(btlAICommandAttrEqualState, data, 0);
OFFSET_ASSERT(btlAICommandAttrEqualState, attrId, 636);

/// Size 0x60.
typedef struct btlAICommandBadAnyCtx_tag
{
    u8 head[80]; ///< 0x0
    btlAICommandBadAnyGuard *pGuard; ///< 0x50
    btlAICommandBadAnyHolder *pHolder; ///< 0x58
} btlAICommandBadAnyCtx;
SIZE_ASSERT(btlAICommandBadAnyCtx, 96);
OFFSET_ASSERT(btlAICommandBadAnyCtx, head, 0);
OFFSET_ASSERT(btlAICommandBadAnyCtx, pGuard, 80);
OFFSET_ASSERT(btlAICommandBadAnyCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandBadAnyGuard_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandBadAnyGuard;
SIZE_ASSERT(btlAICommandBadAnyGuard, 16);
OFFSET_ASSERT(btlAICommandBadAnyGuard, pVtbl, 0);
OFFSET_ASSERT(btlAICommandBadAnyGuard, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandBadAnyHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandBadAnyState *pState; ///< 0x68
} btlAICommandBadAnyHolder;
SIZE_ASSERT(btlAICommandBadAnyHolder, 112);
OFFSET_ASSERT(btlAICommandBadAnyHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandBadAnyHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandBadAnyQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandBadAnyCtx *pContext; ///< 0x18
} btlAICommandBadAnyQuery;
SIZE_ASSERT(btlAICommandBadAnyQuery, 32);
OFFSET_ASSERT(btlAICommandBadAnyQuery, head, 0);
OFFSET_ASSERT(btlAICommandBadAnyQuery, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandBadAnyStateLeafRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandBadAnyStateLeafRec;
SIZE_ASSERT(btlAICommandBadAnyStateLeafRec, 16);
OFFSET_ASSERT(btlAICommandBadAnyStateLeafRec, unk0, 0);
OFFSET_ASSERT(btlAICommandBadAnyStateLeafRec, unk8, 8);

/// Size 0x8.
typedef struct btlAICommandBadAnyStateLinkRec_tag
{
    btlAICommandBadAnyStateLinkTargetRec *unk0; ///< 0x0
} btlAICommandBadAnyStateLinkRec;
SIZE_ASSERT(btlAICommandBadAnyStateLinkRec, 8);
OFFSET_ASSERT(btlAICommandBadAnyStateLinkRec, unk0, 0);

/// Size 0x68.
typedef struct btlAICommandBadAnyStateLinkTargetRec_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} btlAICommandBadAnyStateLinkTargetRec;
SIZE_ASSERT(btlAICommandBadAnyStateLinkTargetRec, 104);
OFFSET_ASSERT(btlAICommandBadAnyStateLinkTargetRec, unk0, 0);
OFFSET_ASSERT(btlAICommandBadAnyStateLinkTargetRec, unk60, 96);

/// Size 0x30.
typedef struct btlAICommandBadAnyStateRec_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandBadAnyStateLeafRec *unk20; ///< 0x20
    btlAICommandBadAnyStateLinkRec *unk28; ///< 0x28
} btlAICommandBadAnyStateRec;
SIZE_ASSERT(btlAICommandBadAnyStateRec, 48);
OFFSET_ASSERT(btlAICommandBadAnyStateRec, unk0, 0);
OFFSET_ASSERT(btlAICommandBadAnyStateRec, unk20, 32);
OFFSET_ASSERT(btlAICommandBadAnyStateRec, unk28, 40);

/// Size 0x138.
typedef struct btlAICommandBadAnyState_tag
{
    u8 data[304]; ///< 0x0
    btlAICommandBadAnyStateRec *pActionList; ///< 0x130
} btlAICommandBadAnyState;
SIZE_ASSERT(btlAICommandBadAnyState, 312);
OFFSET_ASSERT(btlAICommandBadAnyState, data, 0);
OFFSET_ASSERT(btlAICommandBadAnyState, pActionList, 304);

/// Size 0x158.
typedef struct btlAICommandBadCheckBodyRec_tag
{
    u8 unk0[336]; ///< 0x0
    btlAICommandBadCheckBodyTableRec *unk150; ///< 0x150
} btlAICommandBadCheckBodyRec;
SIZE_ASSERT(btlAICommandBadCheckBodyRec, 344);
OFFSET_ASSERT(btlAICommandBadCheckBodyRec, unk0, 0);
OFFSET_ASSERT(btlAICommandBadCheckBodyRec, unk150, 336);

/// Size 0x10.
typedef struct btlAICommandBadCheckBodyTableLeafRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandBadCheckBodyTableLeafRec;
SIZE_ASSERT(btlAICommandBadCheckBodyTableLeafRec, 16);
OFFSET_ASSERT(btlAICommandBadCheckBodyTableLeafRec, unk0, 0);
OFFSET_ASSERT(btlAICommandBadCheckBodyTableLeafRec, unk8, 8);

/// Size 0x28.
typedef struct btlAICommandBadCheckBodyTableRec_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandBadCheckBodyTableLeafRec *unk20; ///< 0x20
} btlAICommandBadCheckBodyTableRec;
SIZE_ASSERT(btlAICommandBadCheckBodyTableRec, 40);
OFFSET_ASSERT(btlAICommandBadCheckBodyTableRec, unk0, 0);
OFFSET_ASSERT(btlAICommandBadCheckBodyTableRec, unk20, 32);

/// Size 0x20.
typedef struct btlAICommandBadCheckContextRef_tag
{
    u8 header[24]; ///< 0x0
    btlAICommandBadCheckContext *pContext; ///< 0x18
} btlAICommandBadCheckContextRef;
SIZE_ASSERT(btlAICommandBadCheckContextRef, 32);
OFFSET_ASSERT(btlAICommandBadCheckContextRef, header, 0);
OFFSET_ASSERT(btlAICommandBadCheckContextRef, pContext, 24);

/// Size 0x60.
typedef struct btlAICommandBadCheckContext_tag
{
    u8 header[40]; ///< 0x0
    btlAICommandRefLink *pRefA; ///< 0x28
    u8 refData[32]; ///< 0x30
    btlAICommandRefEntry *pRefB; ///< 0x50
    btlAICommandBadCheckRec *pUnit; ///< 0x58
} btlAICommandBadCheckContext;
SIZE_ASSERT(btlAICommandBadCheckContext, 96);
OFFSET_ASSERT(btlAICommandBadCheckContext, header, 0);
OFFSET_ASSERT(btlAICommandBadCheckContext, pRefA, 40);
OFFSET_ASSERT(btlAICommandBadCheckContext, refData, 48);
OFFSET_ASSERT(btlAICommandBadCheckContext, pRefB, 80);
OFFSET_ASSERT(btlAICommandBadCheckContext, pUnit, 88);

/// Size 0x70.
typedef struct btlAICommandBadCheckRec_tag
{
    u8 unk0[104]; ///< 0x0
    btlAICommandBadCheckBodyRec *unk68; ///< 0x68
} btlAICommandBadCheckRec;
SIZE_ASSERT(btlAICommandBadCheckRec, 112);
OFFSET_ASSERT(btlAICommandBadCheckRec, unk0, 0);
OFFSET_ASSERT(btlAICommandBadCheckRec, unk68, 104);

/// Size 0x58.
class btlAICommandBase_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandArg1C2704018t28_t *pFirstArg; ///< 0x28
    btlAICommandUnitRef *pUnitRef; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlAICommandArg1C2704018t50_t *pLastArg; ///< 0x50

    virtual ~btlAICommandBase_tag();
};
SIZE_ASSERT(btlAICommandBase, 88);
OFFSET_ASSERT(btlAICommandBase, unk8, 8);
OFFSET_ASSERT(btlAICommandBase, pFirstArg, 40);
OFFSET_ASSERT(btlAICommandBase, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandBase, unk38, 56);
OFFSET_ASSERT(btlAICommandBase, pLastArg, 80);

/// Size 0x70.
typedef struct btlAICommandBattleHolder_tag
{
    btlAICommandHolderPrefixRec *pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    btlAICommandHolderSuffixRec *pListA; ///< 0x18
    u8 unk20[24]; ///< 0x20
    btlAICommandHolderLinkRec *pListB; ///< 0x38
    btlAICommandHolderTreeRec *pListC; ///< 0x40
    u8 unk48[32]; ///< 0x48
    btlAICommandBattleState *pState; ///< 0x68
} btlAICommandBattleHolder;
SIZE_ASSERT(btlAICommandBattleHolder, 112);
OFFSET_ASSERT(btlAICommandBattleHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandBattleHolder, unk8, 8);
OFFSET_ASSERT(btlAICommandBattleHolder, pListA, 24);
OFFSET_ASSERT(btlAICommandBattleHolder, unk20, 32);
OFFSET_ASSERT(btlAICommandBattleHolder, pListB, 56);
OFFSET_ASSERT(btlAICommandBattleHolder, pListC, 64);
OFFSET_ASSERT(btlAICommandBattleHolder, unk48, 72);
OFFSET_ASSERT(btlAICommandBattleHolder, pState, 104);

/// Size 0x158.
typedef struct btlAICommandBattleState_tag
{
    u8 data[336]; ///< 0x0
    btlAICommandHolderStateRec *pActionList; ///< 0x150
} btlAICommandBattleState;
SIZE_ASSERT(btlAICommandBattleState, 344);
OFFSET_ASSERT(btlAICommandBattleState, data, 0);
OFFSET_ASSERT(btlAICommandBattleState, pActionList, 336);

/// Size 0x60.
class btlAICommandChkGunKillEnemyContext_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandArg1BE518018t28_t *pUnitRef; ///< 0x28
    void *pRefTarget; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlAICommandArg1BE518018t50_t *pSkillRef; ///< 0x50
    btlAICommandArg1BE518018t58_t *pLinkRef; ///< 0x58

    virtual ~btlAICommandChkGunKillEnemyContext_tag();
};
SIZE_ASSERT(btlAICommandChkGunKillEnemyContext, 96);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext, unk8, 8);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext, pUnitRef, 40);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext, pRefTarget, 48);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext, unk38, 56);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext, pSkillRef, 80);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyContext, pLinkRef, 88);

/// Size 0x20.
typedef struct btlAICommandChkGunKillEnemyParam_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNode *pNode; ///< 0x10
    btlAICommandChkGunKillEnemyContext *pContext; ///< 0x18
} btlAICommandChkGunKillEnemyParam;
SIZE_ASSERT(btlAICommandChkGunKillEnemyParam, 32);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyParam, pVtbl, 0);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyParam, pPrev, 8);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyParam, pNode, 16);
OFFSET_ASSERT(btlAICommandChkGunKillEnemyParam, pContext, 24);

/// Size 0x60.
class btlAICommandChkHoumaContext_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandChkHoumaLinkPair *unk28; ///< 0x28
    u8 unk30[32]; ///< 0x30
    btlAICommandArg1BE11C018t50_t *pUnitRef; ///< 0x50
    btlAICommandArg1BE11C018t58_t *pParticipant; ///< 0x58

    virtual ~btlAICommandChkHoumaContext_tag();
};
SIZE_ASSERT(btlAICommandChkHoumaContext, 96);
OFFSET_ASSERT(btlAICommandChkHoumaContext, unk8, 8);
OFFSET_ASSERT(btlAICommandChkHoumaContext, unk28, 40);
OFFSET_ASSERT(btlAICommandChkHoumaContext, unk30, 48);
OFFSET_ASSERT(btlAICommandChkHoumaContext, pUnitRef, 80);
OFFSET_ASSERT(btlAICommandChkHoumaContext, pParticipant, 88);

/// Size 0x10.
typedef struct btlAICommandChkHoumaLinkPair_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandChkHoumaLinkPair;
SIZE_ASSERT(btlAICommandChkHoumaLinkPair, 16);
OFFSET_ASSERT(btlAICommandChkHoumaLinkPair, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaLinkPair, unk8, 8);

/// Size 0x60.
typedef struct btlAICommandChkHoumaNewContext_tag
{
    u8 unk0[80]; ///< 0x0
    btlAICommandArg1BDDE4018t50_t *pUnitRef; ///< 0x50
    btlAICommandArg1BDDE4018t58_t *pLinkRef; ///< 0x58
} btlAICommandChkHoumaNewContext;
SIZE_ASSERT(btlAICommandChkHoumaNewContext, 96);
OFFSET_ASSERT(btlAICommandChkHoumaNewContext, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaNewContext, pUnitRef, 80);
OFFSET_ASSERT(btlAICommandChkHoumaNewContext, pLinkRef, 88);

/// Size 0x20.
typedef struct btlAICommandChkHoumaNewParam_tag
{
    u8 unk0[24]; ///< 0x0
    btlAICommandChkHoumaNewContext *pContext; ///< 0x18
} btlAICommandChkHoumaNewParam;
SIZE_ASSERT(btlAICommandChkHoumaNewParam, 32);
OFFSET_ASSERT(btlAICommandChkHoumaNewParam, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaNewParam, pContext, 24);

/// Size 0x20.
typedef struct btlAICommandChkHoumaParam_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNode *pNode; ///< 0x10
    btlAICommandChkHoumaContext *pContext; ///< 0x18
} btlAICommandChkHoumaParam;
SIZE_ASSERT(btlAICommandChkHoumaParam, 32);
OFFSET_ASSERT(btlAICommandChkHoumaParam, pVtbl, 0);
OFFSET_ASSERT(btlAICommandChkHoumaParam, pPrev, 8);
OFFSET_ASSERT(btlAICommandChkHoumaParam, pNode, 16);
OFFSET_ASSERT(btlAICommandChkHoumaParam, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandChkHoumaSourceExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandChkHoumaSourceExt;
SIZE_ASSERT(btlAICommandChkHoumaSourceExt, 16);
OFFSET_ASSERT(btlAICommandChkHoumaSourceExt, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaSourceExt, unk8, 8);

/// Size 0x28.
typedef struct btlAICommandChkHoumaSource_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandChkHoumaSourceExt *unk20; ///< 0x20
} btlAICommandChkHoumaSource;
SIZE_ASSERT(btlAICommandChkHoumaSource, 40);
OFFSET_ASSERT(btlAICommandChkHoumaSource, unk0, 0);
OFFSET_ASSERT(btlAICommandChkHoumaSource, unk20, 32);

/// Size 0x60.
typedef struct btlAICommandChkSpAttackContext_tag
{
    btlAICommandChkSpAttackPayload *pPayload; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlAICommandArg1BECC8018t28_t *pUnitRef; ///< 0x28
    btlAICommandUnitRef *pRefTarget; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlAICommandChkSpAttackHead *unk50; ///< 0x50
    btlAICommandChkSpAttackTail *unk58; ///< 0x58
} btlAICommandChkSpAttackContext;
SIZE_ASSERT(btlAICommandChkSpAttackContext, 96);
OFFSET_ASSERT(btlAICommandChkSpAttackContext, pPayload, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackContext, unk8, 8);
OFFSET_ASSERT(btlAICommandChkSpAttackContext, pUnitRef, 40);
OFFSET_ASSERT(btlAICommandChkSpAttackContext, pRefTarget, 48);
OFFSET_ASSERT(btlAICommandChkSpAttackContext, unk38, 56);
OFFSET_ASSERT(btlAICommandChkSpAttackContext, unk50, 80);
OFFSET_ASSERT(btlAICommandChkSpAttackContext, unk58, 88);

/// Size 0x10.
typedef struct btlAICommandChkSpAttackHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandChkSpAttackHead;
SIZE_ASSERT(btlAICommandChkSpAttackHead, 16);
OFFSET_ASSERT(btlAICommandChkSpAttackHead, unk0, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackHead, unk8, 8);

/// Size 0x20.
typedef struct btlAICommandChkSpAttackParam_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNode *pNode; ///< 0x10
    btlAICommandChkSpAttackContext *pContext; ///< 0x18
} btlAICommandChkSpAttackParam;
SIZE_ASSERT(btlAICommandChkSpAttackParam, 32);
OFFSET_ASSERT(btlAICommandChkSpAttackParam, pVtbl, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackParam, pPrev, 8);
OFFSET_ASSERT(btlAICommandChkSpAttackParam, pNode, 16);
OFFSET_ASSERT(btlAICommandChkSpAttackParam, pContext, 24);

/// Size 0xD0.
typedef struct btlAICommandChkSpAttackPayload_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pFn; ///< 0xC8
} btlAICommandChkSpAttackPayload;
SIZE_ASSERT(btlAICommandChkSpAttackPayload, 208);
OFFSET_ASSERT(btlAICommandChkSpAttackPayload, unk0, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackPayload, pFn, 200);

/// Size 0x70.
typedef struct btlAICommandChkSpAttackTail_tag
{
    u8 unk0[104]; ///< 0x0
    s64 unk68; ///< 0x68
} btlAICommandChkSpAttackTail;
SIZE_ASSERT(btlAICommandChkSpAttackTail, 112);
OFFSET_ASSERT(btlAICommandChkSpAttackTail, unk0, 0);
OFFSET_ASSERT(btlAICommandChkSpAttackTail, unk68, 104);

/// Size 0x60.
typedef struct btlAICommandCountLimitCtx_tag
{
    u8 head[80]; ///< 0x0
    btlAICommandCountLimitGuard *pGuard; ///< 0x50
    btlAICommandCountLimitHolder *pHolder; ///< 0x58
} btlAICommandCountLimitCtx;
SIZE_ASSERT(btlAICommandCountLimitCtx, 96);
OFFSET_ASSERT(btlAICommandCountLimitCtx, head, 0);
OFFSET_ASSERT(btlAICommandCountLimitCtx, pGuard, 80);
OFFSET_ASSERT(btlAICommandCountLimitCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandCountLimitGuard_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandCountLimitGuard;
SIZE_ASSERT(btlAICommandCountLimitGuard, 16);
OFFSET_ASSERT(btlAICommandCountLimitGuard, pVtbl, 0);
OFFSET_ASSERT(btlAICommandCountLimitGuard, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandCountLimitHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandCountLimitState *pState; ///< 0x68
} btlAICommandCountLimitHolder;
SIZE_ASSERT(btlAICommandCountLimitHolder, 112);
OFFSET_ASSERT(btlAICommandCountLimitHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandCountLimitHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandCountLimitQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandCountLimitCtx *pContext; ///< 0x18
} btlAICommandCountLimitQuery;
SIZE_ASSERT(btlAICommandCountLimitQuery, 32);
OFFSET_ASSERT(btlAICommandCountLimitQuery, head, 0);
OFFSET_ASSERT(btlAICommandCountLimitQuery, pContext, 24);

/// Size 0xA4E.
typedef struct btlAICommandCountLimitState_tag
{
    u8 data[2636]; ///< 0x0
    s16 turnCount; ///< 0xA4C
} btlAICommandCountLimitState;
SIZE_ASSERT(btlAICommandCountLimitState, 2638);
OFFSET_ASSERT(btlAICommandCountLimitState, data, 0);
OFFSET_ASSERT(btlAICommandCountLimitState, turnCount, 2636);

/// Size 0x58.
class btlAICommandData_tag
{
public:
    u8 pDataA[32]; ///< 0x8
    btlAICommandActionLinkFirst *pListHead; ///< 0x28
    btlAICommandActionLinkLast *pOwner; ///< 0x30
    u8 pNext[24]; ///< 0x38
    btlAICommandPayload *pExtra; ///< 0x50

    virtual ~btlAICommandData_tag();
};
SIZE_ASSERT(btlAICommandData, 88);
OFFSET_ASSERT(btlAICommandData, pDataA, 8);
OFFSET_ASSERT(btlAICommandData, pListHead, 40);
OFFSET_ASSERT(btlAICommandData, pOwner, 48);
OFFSET_ASSERT(btlAICommandData, pNext, 56);
OFFSET_ASSERT(btlAICommandData, pExtra, 80);

/// Size 0x60.
class btlAICommandDeathMarchCtx_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandDeathMarchGuardA *pGuardA; ///< 0x28
    u8 pUnitRef[32]; ///< 0x30
    btlAICommandDeathMarchGuardB *pGuardB; ///< 0x50
    btlAICommandDeathMarchHolder *pHolder; ///< 0x58

    virtual ~btlAICommandDeathMarchCtx_tag();
};
SIZE_ASSERT(btlAICommandDeathMarchCtx, 96);
OFFSET_ASSERT(btlAICommandDeathMarchCtx, unk8, 8);
OFFSET_ASSERT(btlAICommandDeathMarchCtx, pGuardA, 40);
OFFSET_ASSERT(btlAICommandDeathMarchCtx, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandDeathMarchCtx, pGuardB, 80);
OFFSET_ASSERT(btlAICommandDeathMarchCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandDeathMarchGuardA_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandDeathMarchGuardA;
SIZE_ASSERT(btlAICommandDeathMarchGuardA, 16);
OFFSET_ASSERT(btlAICommandDeathMarchGuardA, pVtbl, 0);
OFFSET_ASSERT(btlAICommandDeathMarchGuardA, pLink, 8);

/// Size 0x10.
typedef struct btlAICommandDeathMarchGuardB_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandDeathMarchGuardB;
SIZE_ASSERT(btlAICommandDeathMarchGuardB, 16);
OFFSET_ASSERT(btlAICommandDeathMarchGuardB, pVtbl, 0);
OFFSET_ASSERT(btlAICommandDeathMarchGuardB, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandDeathMarchHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandDeathMarchState *pState; ///< 0x68
} btlAICommandDeathMarchHolder;
SIZE_ASSERT(btlAICommandDeathMarchHolder, 112);
OFFSET_ASSERT(btlAICommandDeathMarchHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandDeathMarchHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandDeathMarchQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandDeathMarchCtx *pContext; ///< 0x18
} btlAICommandDeathMarchQuery;
SIZE_ASSERT(btlAICommandDeathMarchQuery, 32);
OFFSET_ASSERT(btlAICommandDeathMarchQuery, head, 0);
OFFSET_ASSERT(btlAICommandDeathMarchQuery, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandDeathMarchStateLeafRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandDeathMarchStateLeafRec;
SIZE_ASSERT(btlAICommandDeathMarchStateLeafRec, 16);
OFFSET_ASSERT(btlAICommandDeathMarchStateLeafRec, unk0, 0);
OFFSET_ASSERT(btlAICommandDeathMarchStateLeafRec, unk8, 8);

/// Size 0x8.
typedef struct btlAICommandDeathMarchStateLinkRec_tag
{
    btlAICommandDeathMarchStateLinkTargetRec *unk0; ///< 0x0
} btlAICommandDeathMarchStateLinkRec;
SIZE_ASSERT(btlAICommandDeathMarchStateLinkRec, 8);
OFFSET_ASSERT(btlAICommandDeathMarchStateLinkRec, unk0, 0);

/// Size 0x68.
typedef struct btlAICommandDeathMarchStateLinkTargetRec_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} btlAICommandDeathMarchStateLinkTargetRec;
SIZE_ASSERT(btlAICommandDeathMarchStateLinkTargetRec, 104);
OFFSET_ASSERT(btlAICommandDeathMarchStateLinkTargetRec, unk0, 0);
OFFSET_ASSERT(btlAICommandDeathMarchStateLinkTargetRec, unk60, 96);

/// Size 0x30.
typedef struct btlAICommandDeathMarchStateRec_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandDeathMarchStateLeafRec *unk20; ///< 0x20
    btlAICommandDeathMarchStateLinkRec *unk28; ///< 0x28
} btlAICommandDeathMarchStateRec;
SIZE_ASSERT(btlAICommandDeathMarchStateRec, 48);
OFFSET_ASSERT(btlAICommandDeathMarchStateRec, unk0, 0);
OFFSET_ASSERT(btlAICommandDeathMarchStateRec, unk20, 32);
OFFSET_ASSERT(btlAICommandDeathMarchStateRec, unk28, 40);

/// Size 0x138.
typedef struct btlAICommandDeathMarchState_tag
{
    u8 data[304]; ///< 0x0
    btlAICommandDeathMarchStateRec *pActionList; ///< 0x130
} btlAICommandDeathMarchState;
SIZE_ASSERT(btlAICommandDeathMarchState, 312);
OFFSET_ASSERT(btlAICommandDeathMarchState, data, 0);
OFFSET_ASSERT(btlAICommandDeathMarchState, pActionList, 304);

/// Size 0x20.
typedef struct btlAICommandDebugContextRef_tag
{
    u8 header[24]; ///< 0x0
    btlAICommandDebugContext *pContext; ///< 0x18
} btlAICommandDebugContextRef;
SIZE_ASSERT(btlAICommandDebugContextRef, 32);
OFFSET_ASSERT(btlAICommandDebugContextRef, header, 0);
OFFSET_ASSERT(btlAICommandDebugContextRef, pContext, 24);

/// Size 0x58.
class btlAICommandDebugContext_tag
{
public:
    u8 header[72]; ///< 0x8
    btlAICommandRefNode *pRefs; ///< 0x50

    virtual ~btlAICommandDebugContext_tag();
};
SIZE_ASSERT(btlAICommandDebugContext, 88);
OFFSET_ASSERT(btlAICommandDebugContext, header, 8);
OFFSET_ASSERT(btlAICommandDebugContext, pRefs, 80);

/// Size 0x10.
typedef struct btlAICommandFlowBodySlotA_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandFlowBodySlotA;
SIZE_ASSERT(btlAICommandFlowBodySlotA, 16);
OFFSET_ASSERT(btlAICommandFlowBodySlotA, unk0, 0);
OFFSET_ASSERT(btlAICommandFlowBodySlotA, unk8, 8);

/// Size 0x10.
typedef struct btlAICommandFlowBodySlotB_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandFlowBodySlotB;
SIZE_ASSERT(btlAICommandFlowBodySlotB, 16);
OFFSET_ASSERT(btlAICommandFlowBodySlotB, unk0, 0);
OFFSET_ASSERT(btlAICommandFlowBodySlotB, unk8, 8);

/// Size 0x38.
typedef struct btlAICommandFlowBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlAICommandFlowBodySlotA *unk28; ///< 0x28
    btlAICommandFlowBodySlotB *unk30; ///< 0x30
} btlAICommandFlowBody;
SIZE_ASSERT(btlAICommandFlowBody, 56);
OFFSET_ASSERT(btlAICommandFlowBody, unk0, 0);
OFFSET_ASSERT(btlAICommandFlowBody, unk28, 40);
OFFSET_ASSERT(btlAICommandFlowBody, unk30, 48);

/// Size 0x10.
typedef struct btlAICommandFlowHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandFlowHead;
SIZE_ASSERT(btlAICommandFlowHead, 16);
OFFSET_ASSERT(btlAICommandFlowHead, unk0, 0);
OFFSET_ASSERT(btlAICommandFlowHead, unk8, 8);

/// Size 0x30.
typedef struct btlAICommandFlow_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandFlowHead *unk20; ///< 0x20
    btlAICommandFlowBody *unk28; ///< 0x28
} btlAICommandFlow;
SIZE_ASSERT(btlAICommandFlow, 48);
OFFSET_ASSERT(btlAICommandFlow, unk0, 0);
OFFSET_ASSERT(btlAICommandFlow, unk20, 32);
OFFSET_ASSERT(btlAICommandFlow, unk28, 40);

/// Size 0x18.
typedef struct btlAICommandHolderLinkRec_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} btlAICommandHolderLinkRec;
SIZE_ASSERT(btlAICommandHolderLinkRec, 24);
OFFSET_ASSERT(btlAICommandHolderLinkRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderLinkRec, unk10, 16);

/// Size 0x10.
typedef struct btlAICommandHolderPrefixRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVtbl; ///< 0x8
} btlAICommandHolderPrefixRec;
SIZE_ASSERT(btlAICommandHolderPrefixRec, 16);
OFFSET_ASSERT(btlAICommandHolderPrefixRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderPrefixRec, pVtbl, 8);

/// Size 0x10.
typedef struct btlAICommandHolderStateLeafRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandHolderStateLeafRec;
SIZE_ASSERT(btlAICommandHolderStateLeafRec, 16);
OFFSET_ASSERT(btlAICommandHolderStateLeafRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderStateLeafRec, unk8, 8);

/// Size 0x28.
typedef struct btlAICommandHolderStateRec_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandHolderStateLeafRec *unk20; ///< 0x20
} btlAICommandHolderStateRec;
SIZE_ASSERT(btlAICommandHolderStateRec, 40);
OFFSET_ASSERT(btlAICommandHolderStateRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderStateRec, unk20, 32);

/// Size 0x10.
typedef struct btlAICommandHolderSuffixRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandHolderSuffixRec;
SIZE_ASSERT(btlAICommandHolderSuffixRec, 16);
OFFSET_ASSERT(btlAICommandHolderSuffixRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderSuffixRec, unk8, 8);

/// Size 0x10.
typedef struct btlAICommandHolderTreeLeafRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandHolderTreeLeafRec;
SIZE_ASSERT(btlAICommandHolderTreeLeafRec, 16);
OFFSET_ASSERT(btlAICommandHolderTreeLeafRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderTreeLeafRec, unk8, 8);

/// Size 0x10.
typedef struct btlAICommandHolderTreeNodeLeafRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandHolderTreeNodeLeafRec;
SIZE_ASSERT(btlAICommandHolderTreeNodeLeafRec, 16);
OFFSET_ASSERT(btlAICommandHolderTreeNodeLeafRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderTreeNodeLeafRec, unk8, 8);

/// Size 0x30.
typedef struct btlAICommandHolderTreeNodeRec_tag
{
    u8 unk0[40]; ///< 0x0
    btlAICommandHolderTreeNodeLeafRec *unk28; ///< 0x28
} btlAICommandHolderTreeNodeRec;
SIZE_ASSERT(btlAICommandHolderTreeNodeRec, 48);
OFFSET_ASSERT(btlAICommandHolderTreeNodeRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderTreeNodeRec, unk28, 40);

/// Size 0x30.
typedef struct btlAICommandHolderTreeRec_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandHolderTreeLeafRec *unk20; ///< 0x20
    btlAICommandHolderTreeNodeRec *unk28; ///< 0x28
} btlAICommandHolderTreeRec;
SIZE_ASSERT(btlAICommandHolderTreeRec, 48);
OFFSET_ASSERT(btlAICommandHolderTreeRec, unk0, 0);
OFFSET_ASSERT(btlAICommandHolderTreeRec, unk20, 32);
OFFSET_ASSERT(btlAICommandHolderTreeRec, unk28, 40);

/// Size 0x20.
typedef struct btlAICommandListHead_tag
{
    s64 pVtbl; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pHead; ///< 0x10
    s64 pSlotList; ///< 0x18
} btlAICommandListHead;
SIZE_ASSERT(btlAICommandListHead, 32);
OFFSET_ASSERT(btlAICommandListHead, pVtbl, 0);
OFFSET_ASSERT(btlAICommandListHead, pPrev, 8);
OFFSET_ASSERT(btlAICommandListHead, pHead, 16);
OFFSET_ASSERT(btlAICommandListHead, pSlotList, 24);

/// Size 0x1DC.
typedef struct btlAICommandMyIdWork_tag
{
    u8 unk0[472]; ///< 0x0
    s32 uniqueId; ///< 0x1D8
} btlAICommandMyIdWork;
SIZE_ASSERT(btlAICommandMyIdWork, 476);
OFFSET_ASSERT(btlAICommandMyIdWork, unk0, 0);
OFFSET_ASSERT(btlAICommandMyIdWork, uniqueId, 472);

/// Size 0x60.
class btlAICommandNotPhysicalCtx_tag
{
public:
    u8 unk8[72]; ///< 0x8
    btlAICommandNotPhysicalGuard *pGuard; ///< 0x50
    btlAICommandNotPhysicalHolder *pHolder; ///< 0x58

    virtual ~btlAICommandNotPhysicalCtx_tag();
};
SIZE_ASSERT(btlAICommandNotPhysicalCtx, 96);
OFFSET_ASSERT(btlAICommandNotPhysicalCtx, unk8, 8);
OFFSET_ASSERT(btlAICommandNotPhysicalCtx, pGuard, 80);
OFFSET_ASSERT(btlAICommandNotPhysicalCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandNotPhysicalGuard_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandNotPhysicalGuard;
SIZE_ASSERT(btlAICommandNotPhysicalGuard, 16);
OFFSET_ASSERT(btlAICommandNotPhysicalGuard, pVtbl, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalGuard, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandNotPhysicalHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandNotPhysicalState *pState; ///< 0x68
} btlAICommandNotPhysicalHolder;
SIZE_ASSERT(btlAICommandNotPhysicalHolder, 112);
OFFSET_ASSERT(btlAICommandNotPhysicalHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandNotPhysicalQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandNotPhysicalCtx *pContext; ///< 0x18
} btlAICommandNotPhysicalQuery;
SIZE_ASSERT(btlAICommandNotPhysicalQuery, 32);
OFFSET_ASSERT(btlAICommandNotPhysicalQuery, head, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalQuery, pContext, 24);

/// Size 0x280.
typedef struct btlAICommandNotPhysicalState_tag
{
    u8 data[636]; ///< 0x0
    s32 attrId; ///< 0x27C
} btlAICommandNotPhysicalState;
SIZE_ASSERT(btlAICommandNotPhysicalState, 640);
OFFSET_ASSERT(btlAICommandNotPhysicalState, data, 0);
OFFSET_ASSERT(btlAICommandNotPhysicalState, attrId, 636);

/// Size 0x10.
typedef struct btlAICommandPayload_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandPayload;
SIZE_ASSERT(btlAICommandPayload, 16);
OFFSET_ASSERT(btlAICommandPayload, unk0, 0);
OFFSET_ASSERT(btlAICommandPayload, unk8, 8);

/// Size 0x10.
typedef struct btlAICommandPtrLink_tag
{
    u8 header[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlAICommandPtrLink;
SIZE_ASSERT(btlAICommandPtrLink, 16);
OFFSET_ASSERT(btlAICommandPtrLink, header, 0);
OFFSET_ASSERT(btlAICommandPtrLink, pPrev, 8);

/// Size 0x18.
typedef struct btlAICommandRandArgData_tag
{
    u8 unk0[16]; ///< 0x0
    s64 value; ///< 0x10
} btlAICommandRandArgData;
SIZE_ASSERT(btlAICommandRandArgData, 24);
OFFSET_ASSERT(btlAICommandRandArgData, unk0, 0);
OFFSET_ASSERT(btlAICommandRandArgData, value, 16);

/// Size 0x20.
typedef struct btlAICommandRandTarget_tag
{
    s64 pVtbl; ///< 0x0
    btlAICommandRandArgData *pArgData; ///< 0x8
    void *pNext; ///< 0x10
    s64 pContext; ///< 0x18
} btlAICommandRandTarget;
SIZE_ASSERT(btlAICommandRandTarget, 32);
OFFSET_ASSERT(btlAICommandRandTarget, pVtbl, 0);
OFFSET_ASSERT(btlAICommandRandTarget, pArgData, 8);
OFFSET_ASSERT(btlAICommandRandTarget, pNext, 16);
OFFSET_ASSERT(btlAICommandRandTarget, pContext, 24);

/// Size 0x20.
typedef struct btlAICommandRandomArg_tag
{
    s64 pVtbl; ///< 0x0
    btlAICommandTargetRandomContext *pContext; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 isAiRandom; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} btlAICommandRandomArg;
SIZE_ASSERT(btlAICommandRandomArg, 32);
OFFSET_ASSERT(btlAICommandRandomArg, pVtbl, 0);
OFFSET_ASSERT(btlAICommandRandomArg, pContext, 8);
OFFSET_ASSERT(btlAICommandRandomArg, unk10, 16);
OFFSET_ASSERT(btlAICommandRandomArg, isAiRandom, 24);

/// Size 0x10.
typedef struct btlAICommandRefEntry_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAICommandRefEntry;
SIZE_ASSERT(btlAICommandRefEntry, 16);
OFFSET_ASSERT(btlAICommandRefEntry, pVtbl, 0);
OFFSET_ASSERT(btlAICommandRefEntry, pNext, 8);

/// Size 0x10.
typedef struct btlAICommandRefLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAICommandRefLink;
SIZE_ASSERT(btlAICommandRefLink, 16);
OFFSET_ASSERT(btlAICommandRefLink, pVtbl, 0);
OFFSET_ASSERT(btlAICommandRefLink, pNext, 8);

/// Size 0x10.
typedef struct btlAICommandRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAICommandRefNode;
SIZE_ASSERT(btlAICommandRefNode, 16);
OFFSET_ASSERT(btlAICommandRefNode, pVtbl, 0);
OFFSET_ASSERT(btlAICommandRefNode, pNext, 8);

/// Size 0x10.
typedef struct btlAICommandSourceExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandSourceExt;
SIZE_ASSERT(btlAICommandSourceExt, 16);
OFFSET_ASSERT(btlAICommandSourceExt, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceExt, unk8, 8);

/// Size 0x30.
typedef struct btlAICommandSourceParam_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandSourceExt *unk20; ///< 0x20
    btlAICommandSourceTarget *unk28; ///< 0x28
} btlAICommandSourceParam;
SIZE_ASSERT(btlAICommandSourceParam, 48);
OFFSET_ASSERT(btlAICommandSourceParam, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceParam, unk20, 32);
OFFSET_ASSERT(btlAICommandSourceParam, unk28, 40);

/// Size 0x10.
typedef struct btlAICommandSourceTargetExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandSourceTargetExt;
SIZE_ASSERT(btlAICommandSourceTargetExt, 16);
OFFSET_ASSERT(btlAICommandSourceTargetExt, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceTargetExt, unk8, 8);

/// Size 0x10.
typedef struct btlAICommandSourceTargetListItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandSourceTargetListItem;
SIZE_ASSERT(btlAICommandSourceTargetListItem, 16);
OFFSET_ASSERT(btlAICommandSourceTargetListItem, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceTargetListItem, unk8, 8);

/// Size 0x10.
typedef struct btlAICommandSourceTargetList_tag
{
    btlAICommandSourceTargetListItem *unk0; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandSourceTargetList;
SIZE_ASSERT(btlAICommandSourceTargetList, 16);
OFFSET_ASSERT(btlAICommandSourceTargetList, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceTargetList, unk8, 8);

/// Size 0x38.
typedef struct btlAICommandSourceTarget_tag
{
    u8 unk0[40]; ///< 0x0
    btlAICommandSourceTargetExt *unk28; ///< 0x28
    btlAICommandSourceTargetList *unk30; ///< 0x30
} btlAICommandSourceTarget;
SIZE_ASSERT(btlAICommandSourceTarget, 56);
OFFSET_ASSERT(btlAICommandSourceTarget, unk0, 0);
OFFSET_ASSERT(btlAICommandSourceTarget, unk28, 40);
OFFSET_ASSERT(btlAICommandSourceTarget, unk30, 48);

/// Size 0x10.
typedef struct btlAICommandStackSlotUid_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAICommandStackSlotUid;
SIZE_ASSERT(btlAICommandStackSlotUid, 16);
OFFSET_ASSERT(btlAICommandStackSlotUid, unk0, 0);
OFFSET_ASSERT(btlAICommandStackSlotUid, pNext, 8);

/// Size 0x10.
typedef struct btlAICommandStackSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAICommandStackSlot;
SIZE_ASSERT(btlAICommandStackSlot, 16);
OFFSET_ASSERT(btlAICommandStackSlot, unk0, 0);
OFFSET_ASSERT(btlAICommandStackSlot, pNext, 8);

/// Size 0x10.
typedef struct btlAICommandStreamEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAICommandStreamEntry;
SIZE_ASSERT(btlAICommandStreamEntry, 16);
OFFSET_ASSERT(btlAICommandStreamEntry, unk0, 0);
OFFSET_ASSERT(btlAICommandStreamEntry, pNext, 8);

/// Size 0x60.
typedef struct btlAICommandSupportCtx_tag
{
    u8 head[80]; ///< 0x0
    btlAICommandSupportGuard *pGuard; ///< 0x50
    btlAICommandSupportHolder *pHolder; ///< 0x58
} btlAICommandSupportCtx;
SIZE_ASSERT(btlAICommandSupportCtx, 96);
OFFSET_ASSERT(btlAICommandSupportCtx, head, 0);
OFFSET_ASSERT(btlAICommandSupportCtx, pGuard, 80);
OFFSET_ASSERT(btlAICommandSupportCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandSupportGuard_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandSupportGuard;
SIZE_ASSERT(btlAICommandSupportGuard, 16);
OFFSET_ASSERT(btlAICommandSupportGuard, pVtbl, 0);
OFFSET_ASSERT(btlAICommandSupportGuard, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandSupportHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandSupportState *pState; ///< 0x68
} btlAICommandSupportHolder;
SIZE_ASSERT(btlAICommandSupportHolder, 112);
OFFSET_ASSERT(btlAICommandSupportHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandSupportHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandSupportQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandSupportCtx *pContext; ///< 0x18
} btlAICommandSupportQuery;
SIZE_ASSERT(btlAICommandSupportQuery, 32);
OFFSET_ASSERT(btlAICommandSupportQuery, head, 0);
OFFSET_ASSERT(btlAICommandSupportQuery, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandSupportStateLeafRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandSupportStateLeafRec;
SIZE_ASSERT(btlAICommandSupportStateLeafRec, 16);
OFFSET_ASSERT(btlAICommandSupportStateLeafRec, unk0, 0);
OFFSET_ASSERT(btlAICommandSupportStateLeafRec, unk8, 8);

/// Size 0x8.
typedef struct btlAICommandSupportStateLinkRec_tag
{
    btlAICommandSupportStateLinkTargetRec *unk0; ///< 0x0
} btlAICommandSupportStateLinkRec;
SIZE_ASSERT(btlAICommandSupportStateLinkRec, 8);
OFFSET_ASSERT(btlAICommandSupportStateLinkRec, unk0, 0);

/// Size 0x68.
typedef struct btlAICommandSupportStateLinkTargetRec_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} btlAICommandSupportStateLinkTargetRec;
SIZE_ASSERT(btlAICommandSupportStateLinkTargetRec, 104);
OFFSET_ASSERT(btlAICommandSupportStateLinkTargetRec, unk0, 0);
OFFSET_ASSERT(btlAICommandSupportStateLinkTargetRec, unk60, 96);

/// Size 0x30.
typedef struct btlAICommandSupportStateRec_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandSupportStateLeafRec *unk20; ///< 0x20
    btlAICommandSupportStateLinkRec *unk28; ///< 0x28
} btlAICommandSupportStateRec;
SIZE_ASSERT(btlAICommandSupportStateRec, 48);
OFFSET_ASSERT(btlAICommandSupportStateRec, unk0, 0);
OFFSET_ASSERT(btlAICommandSupportStateRec, unk20, 32);
OFFSET_ASSERT(btlAICommandSupportStateRec, unk28, 40);

/// Size 0x138.
typedef struct btlAICommandSupportState_tag
{
    u8 data[304]; ///< 0x0
    btlAICommandSupportStateRec *pActionList; ///< 0x130
} btlAICommandSupportState;
SIZE_ASSERT(btlAICommandSupportState, 312);
OFFSET_ASSERT(btlAICommandSupportState, data, 0);
OFFSET_ASSERT(btlAICommandSupportState, pActionList, 304);

/// Size 0x20.
typedef struct btlAICommandTargetFlagContextRef_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandTargetFlagCtx *pContext; ///< 0x18
} btlAICommandTargetFlagContextRef;
SIZE_ASSERT(btlAICommandTargetFlagContextRef, 32);
OFFSET_ASSERT(btlAICommandTargetFlagContextRef, head, 0);
OFFSET_ASSERT(btlAICommandTargetFlagContextRef, pContext, 24);

/// Size 0x38.
typedef struct btlAICommandTargetFlagCtx_tag
{
    u8 head[40]; ///< 0x0
    btlAICommandTargetFlagGuard *pGuard; ///< 0x28
    btlAICommandTargetFlagUnitRef *pUnitRef; ///< 0x30
} btlAICommandTargetFlagCtx;
SIZE_ASSERT(btlAICommandTargetFlagCtx, 56);
OFFSET_ASSERT(btlAICommandTargetFlagCtx, head, 0);
OFFSET_ASSERT(btlAICommandTargetFlagCtx, pGuard, 40);
OFFSET_ASSERT(btlAICommandTargetFlagCtx, pUnitRef, 48);

/// Size 0x10.
typedef struct btlAICommandTargetFlagGuard_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandTargetFlagGuard;
SIZE_ASSERT(btlAICommandTargetFlagGuard, 16);
OFFSET_ASSERT(btlAICommandTargetFlagGuard, pVtbl, 0);
OFFSET_ASSERT(btlAICommandTargetFlagGuard, pLink, 8);

/// Size 0x10.
typedef struct btlAICommandTargetFlagUnitRef_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlAICommandTargetFlagUnitRef;
SIZE_ASSERT(btlAICommandTargetFlagUnitRef, 16);
OFFSET_ASSERT(btlAICommandTargetFlagUnitRef, pVtbl, 0);
OFFSET_ASSERT(btlAICommandTargetFlagUnitRef, pUnit, 8);

/// Size 0x8.
typedef struct btlAICommandTargetRandomArg_tag
{
    btlAICommandTargetRandomEntry *unk0; ///< 0x0
} btlAICommandTargetRandomArg;
SIZE_ASSERT(btlAICommandTargetRandomArg, 8);
OFFSET_ASSERT(btlAICommandTargetRandomArg, unk0, 0);

/// Size 0x30.
typedef struct btlAICommandTargetRandomContext_tag
{
    btlAICommandTargetRandomContext *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlAICommandArg1C0F1808t20_t *pCommandArg; ///< 0x20
    btlAICommandTargetRandomArg *pRandom; ///< 0x28
} btlAICommandTargetRandomContext;
SIZE_ASSERT(btlAICommandTargetRandomContext, 48);
OFFSET_ASSERT(btlAICommandTargetRandomContext, pNext, 0);
OFFSET_ASSERT(btlAICommandTargetRandomContext, unk8, 8);
OFFSET_ASSERT(btlAICommandTargetRandomContext, pCommandArg, 32);
OFFSET_ASSERT(btlAICommandTargetRandomContext, pRandom, 40);

/// Size 0x68.
typedef struct btlAICommandTargetRandomEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[80]; ///< 0x10
    s64 unk60; ///< 0x60
} btlAICommandTargetRandomEntry;
SIZE_ASSERT(btlAICommandTargetRandomEntry, 104);
OFFSET_ASSERT(btlAICommandTargetRandomEntry, unk0, 0);
OFFSET_ASSERT(btlAICommandTargetRandomEntry, unk8, 8);
OFFSET_ASSERT(btlAICommandTargetRandomEntry, unk10, 16);
OFFSET_ASSERT(btlAICommandTargetRandomEntry, unk60, 96);

/// Size 0x20.
typedef struct btlAICommandTargetSource_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    void *pNext; ///< 0x10
    btlAICommandBase *pBase; ///< 0x18
} btlAICommandTargetSource;
SIZE_ASSERT(btlAICommandTargetSource, 32);
OFFSET_ASSERT(btlAICommandTargetSource, pVtbl, 0);
OFFSET_ASSERT(btlAICommandTargetSource, pPrev, 8);
OFFSET_ASSERT(btlAICommandTargetSource, pNext, 16);
OFFSET_ASSERT(btlAICommandTargetSource, pBase, 24);

/// Size 0x20.
typedef struct btlAICommandUniqueIdArg_tag
{
    u8 header[24]; ///< 0x0
    btlAICommandMyIdWork *pContext; ///< 0x18
} btlAICommandUniqueIdArg;
SIZE_ASSERT(btlAICommandUniqueIdArg, 32);
OFFSET_ASSERT(btlAICommandUniqueIdArg, header, 0);
OFFSET_ASSERT(btlAICommandUniqueIdArg, pContext, 24);

/// Size 0x20.
typedef struct btlAICommandUnitActionPtr_tag
{
    u8 header[24]; ///< 0x0
    s64 pAction; ///< 0x18
} btlAICommandUnitActionPtr;
SIZE_ASSERT(btlAICommandUnitActionPtr, 32);
OFFSET_ASSERT(btlAICommandUnitActionPtr, header, 0);
OFFSET_ASSERT(btlAICommandUnitActionPtr, pAction, 24);

/// Size 0x58.
typedef struct btlAICommandUnitMatchCtx_tag
{
    u8 head[80]; ///< 0x0
    btlAICommandUnitMatchGuard *pGuard; ///< 0x50
} btlAICommandUnitMatchCtx;
SIZE_ASSERT(btlAICommandUnitMatchCtx, 88);
OFFSET_ASSERT(btlAICommandUnitMatchCtx, head, 0);
OFFSET_ASSERT(btlAICommandUnitMatchCtx, pGuard, 80);

/// Size 0x10.
typedef struct btlAICommandUnitMatchGuard_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandUnitMatchGuard;
SIZE_ASSERT(btlAICommandUnitMatchGuard, 16);
OFFSET_ASSERT(btlAICommandUnitMatchGuard, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnitMatchGuard, pLink, 8);

/// Size 0x20.
typedef struct btlAICommandUnitMatchQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandUnitMatchCtx *pContext; ///< 0x18
} btlAICommandUnitMatchQuery;
SIZE_ASSERT(btlAICommandUnitMatchQuery, 32);
OFFSET_ASSERT(btlAICommandUnitMatchQuery, head, 0);
OFFSET_ASSERT(btlAICommandUnitMatchQuery, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandUnitRef_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlAICommandUnitRef;
SIZE_ASSERT(btlAICommandUnitRef, 16);
OFFSET_ASSERT(btlAICommandUnitRef, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnitRef, pUnit, 8);

/// Size 0x20.
typedef struct btlAICommandUnstableArgs_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNode *pNode; ///< 0x10
    btlAICommandAiActor *pActor; ///< 0x18
} btlAICommandUnstableArgs;
SIZE_ASSERT(btlAICommandUnstableArgs, 32);
OFFSET_ASSERT(btlAICommandUnstableArgs, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableArgs, pPrev, 8);
OFFSET_ASSERT(btlAICommandUnstableArgs, pNode, 16);
OFFSET_ASSERT(btlAICommandUnstableArgs, pActor, 24);

/// Size 0x60.
class btlAICommandUnstableBadCtx_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandUnstableBadGuardA *pGuardA; ///< 0x28
    u8 pUnitRef[32]; ///< 0x30
    btlAICommandUnstableBadGuardB *pGuardB; ///< 0x50
    btlAICommandUnstableBadHolder *pHolder; ///< 0x58

    virtual ~btlAICommandUnstableBadCtx_tag();
};
SIZE_ASSERT(btlAICommandUnstableBadCtx, 96);
OFFSET_ASSERT(btlAICommandUnstableBadCtx, unk8, 8);
OFFSET_ASSERT(btlAICommandUnstableBadCtx, pGuardA, 40);
OFFSET_ASSERT(btlAICommandUnstableBadCtx, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandUnstableBadCtx, pGuardB, 80);
OFFSET_ASSERT(btlAICommandUnstableBadCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandUnstableBadGuardA_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandUnstableBadGuardA;
SIZE_ASSERT(btlAICommandUnstableBadGuardA, 16);
OFFSET_ASSERT(btlAICommandUnstableBadGuardA, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableBadGuardA, pLink, 8);

/// Size 0x10.
typedef struct btlAICommandUnstableBadGuardB_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandUnstableBadGuardB;
SIZE_ASSERT(btlAICommandUnstableBadGuardB, 16);
OFFSET_ASSERT(btlAICommandUnstableBadGuardB, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableBadGuardB, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandUnstableBadHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandUnstableBadState *pState; ///< 0x68
} btlAICommandUnstableBadHolder;
SIZE_ASSERT(btlAICommandUnstableBadHolder, 112);
OFFSET_ASSERT(btlAICommandUnstableBadHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableBadHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandUnstableBadQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandUnstableBadCtx *pContext; ///< 0x18
} btlAICommandUnstableBadQuery;
SIZE_ASSERT(btlAICommandUnstableBadQuery, 32);
OFFSET_ASSERT(btlAICommandUnstableBadQuery, head, 0);
OFFSET_ASSERT(btlAICommandUnstableBadQuery, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandUnstableBadStateExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandUnstableBadStateExt;
SIZE_ASSERT(btlAICommandUnstableBadStateExt, 16);
OFFSET_ASSERT(btlAICommandUnstableBadStateExt, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateExt, unk8, 8);

/// Size 0x30.
typedef struct btlAICommandUnstableBadStateParam_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandUnstableBadStateExt *unk20; ///< 0x20
    btlAICommandUnstableBadStateTarget *unk28; ///< 0x28
} btlAICommandUnstableBadStateParam;
SIZE_ASSERT(btlAICommandUnstableBadStateParam, 48);
OFFSET_ASSERT(btlAICommandUnstableBadStateParam, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateParam, unk20, 32);
OFFSET_ASSERT(btlAICommandUnstableBadStateParam, unk28, 40);

/// Size 0x16C.
typedef struct btlAICommandUnstableBadStateTargetData_tag
{
    u8 unk0[360]; ///< 0x0
    s32 unk168; ///< 0x168
} btlAICommandUnstableBadStateTargetData;
SIZE_ASSERT(btlAICommandUnstableBadStateTargetData, 364);
OFFSET_ASSERT(btlAICommandUnstableBadStateTargetData, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateTargetData, unk168, 360);

/// Size 0x10.
typedef struct btlAICommandUnstableBadStateTargetExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandUnstableBadStateTargetExt;
SIZE_ASSERT(btlAICommandUnstableBadStateTargetExt, 16);
OFFSET_ASSERT(btlAICommandUnstableBadStateTargetExt, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateTargetExt, unk8, 8);

/// Size 0x38.
typedef struct btlAICommandUnstableBadStateTarget_tag
{
    u8 unk0[40]; ///< 0x0
    btlAICommandUnstableBadStateTargetExt *unk28; ///< 0x28
    btlAICommandUnstableBadStateTargetData *unk30; ///< 0x30
} btlAICommandUnstableBadStateTarget;
SIZE_ASSERT(btlAICommandUnstableBadStateTarget, 56);
OFFSET_ASSERT(btlAICommandUnstableBadStateTarget, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableBadStateTarget, unk28, 40);
OFFSET_ASSERT(btlAICommandUnstableBadStateTarget, unk30, 48);

/// Size 0x138.
typedef struct btlAICommandUnstableBadState_tag
{
    u8 data[304]; ///< 0x0
    btlAICommandUnstableBadStateParam *pActionList; ///< 0x130
} btlAICommandUnstableBadState;
SIZE_ASSERT(btlAICommandUnstableBadState, 312);
OFFSET_ASSERT(btlAICommandUnstableBadState, data, 0);
OFFSET_ASSERT(btlAICommandUnstableBadState, pActionList, 304);

/// Size 0x60.
class btlAICommandUnstableCtx_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandUnstableGuardA *pGuardA; ///< 0x28
    u8 pUnitRef[32]; ///< 0x30
    btlAICommandUnstableGuardB *pGuardB; ///< 0x50
    btlAICommandUnstableHolder *pHolder; ///< 0x58

    virtual ~btlAICommandUnstableCtx_tag();
};
SIZE_ASSERT(btlAICommandUnstableCtx, 96);
OFFSET_ASSERT(btlAICommandUnstableCtx, unk8, 8);
OFFSET_ASSERT(btlAICommandUnstableCtx, pGuardA, 40);
OFFSET_ASSERT(btlAICommandUnstableCtx, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandUnstableCtx, pGuardB, 80);
OFFSET_ASSERT(btlAICommandUnstableCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandUnstableGuardA_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandUnstableGuardA;
SIZE_ASSERT(btlAICommandUnstableGuardA, 16);
OFFSET_ASSERT(btlAICommandUnstableGuardA, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableGuardA, pLink, 8);

/// Size 0x10.
typedef struct btlAICommandUnstableGuardB_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandUnstableGuardB;
SIZE_ASSERT(btlAICommandUnstableGuardB, 16);
OFFSET_ASSERT(btlAICommandUnstableGuardB, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableGuardB, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandUnstableHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandUnstableState *pState; ///< 0x68
} btlAICommandUnstableHolder;
SIZE_ASSERT(btlAICommandUnstableHolder, 112);
OFFSET_ASSERT(btlAICommandUnstableHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableHolder, pState, 104);

/// Size 0x60.
class btlAICommandUnstableNotBadCtx_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlAICommandUnstableNotBadGuardA *pGuardA; ///< 0x28
    u8 pUnitRef[32]; ///< 0x30
    btlAICommandUnstableNotBadGuardB *pGuardB; ///< 0x50
    btlAICommandUnstableNotBadHolder *pHolder; ///< 0x58

    virtual ~btlAICommandUnstableNotBadCtx_tag();
};
SIZE_ASSERT(btlAICommandUnstableNotBadCtx, 96);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx, unk8, 8);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx, pGuardA, 40);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx, pUnitRef, 48);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx, pGuardB, 80);
OFFSET_ASSERT(btlAICommandUnstableNotBadCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandUnstableNotBadGuardA_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandUnstableNotBadGuardA;
SIZE_ASSERT(btlAICommandUnstableNotBadGuardA, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadGuardA, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadGuardA, pLink, 8);

/// Size 0x10.
typedef struct btlAICommandUnstableNotBadGuardB_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandUnstableNotBadGuardB;
SIZE_ASSERT(btlAICommandUnstableNotBadGuardB, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadGuardB, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadGuardB, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandUnstableNotBadHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandUnstableNotBadState *pState; ///< 0x68
} btlAICommandUnstableNotBadHolder;
SIZE_ASSERT(btlAICommandUnstableNotBadHolder, 112);
OFFSET_ASSERT(btlAICommandUnstableNotBadHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandUnstableNotBadQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandUnstableNotBadCtx *pContext; ///< 0x18
} btlAICommandUnstableNotBadQuery;
SIZE_ASSERT(btlAICommandUnstableNotBadQuery, 32);
OFFSET_ASSERT(btlAICommandUnstableNotBadQuery, head, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadQuery, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandUnstableNotBadStateExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandUnstableNotBadStateExt;
SIZE_ASSERT(btlAICommandUnstableNotBadStateExt, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateExt, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateExt, unk8, 8);

/// Size 0x30.
typedef struct btlAICommandUnstableNotBadStateParam_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandUnstableNotBadStateExt *unk20; ///< 0x20
    btlAICommandUnstableNotBadStateTarget *unk28; ///< 0x28
} btlAICommandUnstableNotBadStateParam;
SIZE_ASSERT(btlAICommandUnstableNotBadStateParam, 48);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateParam, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateParam, unk20, 32);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateParam, unk28, 40);

/// Size 0x16C.
typedef struct btlAICommandUnstableNotBadStateTargetData_tag
{
    u8 unk0[360]; ///< 0x0
    s32 unk168; ///< 0x168
} btlAICommandUnstableNotBadStateTargetData;
SIZE_ASSERT(btlAICommandUnstableNotBadStateTargetData, 364);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTargetData, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTargetData, unk168, 360);

/// Size 0x10.
typedef struct btlAICommandUnstableNotBadStateTargetExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandUnstableNotBadStateTargetExt;
SIZE_ASSERT(btlAICommandUnstableNotBadStateTargetExt, 16);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTargetExt, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTargetExt, unk8, 8);

/// Size 0x38.
typedef struct btlAICommandUnstableNotBadStateTarget_tag
{
    u8 unk0[40]; ///< 0x0
    btlAICommandUnstableNotBadStateTargetExt *unk28; ///< 0x28
    btlAICommandUnstableNotBadStateTargetData *unk30; ///< 0x30
} btlAICommandUnstableNotBadStateTarget;
SIZE_ASSERT(btlAICommandUnstableNotBadStateTarget, 56);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTarget, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTarget, unk28, 40);
OFFSET_ASSERT(btlAICommandUnstableNotBadStateTarget, unk30, 48);

/// Size 0x138.
typedef struct btlAICommandUnstableNotBadState_tag
{
    u8 data[304]; ///< 0x0
    btlAICommandUnstableNotBadStateParam *pActionList; ///< 0x130
} btlAICommandUnstableNotBadState;
SIZE_ASSERT(btlAICommandUnstableNotBadState, 312);
OFFSET_ASSERT(btlAICommandUnstableNotBadState, data, 0);
OFFSET_ASSERT(btlAICommandUnstableNotBadState, pActionList, 304);

/// Size 0x20.
typedef struct btlAICommandUnstableQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandUnstableCtx *pContext; ///< 0x18
} btlAICommandUnstableQuery;
SIZE_ASSERT(btlAICommandUnstableQuery, 32);
OFFSET_ASSERT(btlAICommandUnstableQuery, head, 0);
OFFSET_ASSERT(btlAICommandUnstableQuery, pContext, 24);

/// Size 0x10.
typedef struct btlAICommandUnstableStateExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandUnstableStateExt;
SIZE_ASSERT(btlAICommandUnstableStateExt, 16);
OFFSET_ASSERT(btlAICommandUnstableStateExt, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateExt, unk8, 8);

/// Size 0x30.
typedef struct btlAICommandUnstableStateParam_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandUnstableStateExt *unk20; ///< 0x20
    btlAICommandUnstableStateTarget *unk28; ///< 0x28
} btlAICommandUnstableStateParam;
SIZE_ASSERT(btlAICommandUnstableStateParam, 48);
OFFSET_ASSERT(btlAICommandUnstableStateParam, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateParam, unk20, 32);
OFFSET_ASSERT(btlAICommandUnstableStateParam, unk28, 40);

/// Size 0x10.
typedef struct btlAICommandUnstableStateTargetExt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandUnstableStateTargetExt;
SIZE_ASSERT(btlAICommandUnstableStateTargetExt, 16);
OFFSET_ASSERT(btlAICommandUnstableStateTargetExt, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateTargetExt, unk8, 8);

/// Size 0x10.
typedef struct btlAICommandUnstableStateTargetListItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandUnstableStateTargetListItem;
SIZE_ASSERT(btlAICommandUnstableStateTargetListItem, 16);
OFFSET_ASSERT(btlAICommandUnstableStateTargetListItem, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateTargetListItem, unk8, 8);

/// Size 0x8.
typedef struct btlAICommandUnstableStateTargetList_tag
{
    btlAICommandUnstableStateTargetListItem *unk0; ///< 0x0
} btlAICommandUnstableStateTargetList;
SIZE_ASSERT(btlAICommandUnstableStateTargetList, 8);
OFFSET_ASSERT(btlAICommandUnstableStateTargetList, unk0, 0);

/// Size 0x38.
typedef struct btlAICommandUnstableStateTarget_tag
{
    u8 unk0[40]; ///< 0x0
    btlAICommandUnstableStateTargetExt *unk28; ///< 0x28
    btlAICommandUnstableStateTargetList *unk30; ///< 0x30
} btlAICommandUnstableStateTarget;
SIZE_ASSERT(btlAICommandUnstableStateTarget, 56);
OFFSET_ASSERT(btlAICommandUnstableStateTarget, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableStateTarget, unk28, 40);
OFFSET_ASSERT(btlAICommandUnstableStateTarget, unk30, 48);

/// Size 0x138.
typedef struct btlAICommandUnstableState_tag
{
    u8 data[304]; ///< 0x0
    btlAICommandUnstableStateParam *pActionList; ///< 0x130
} btlAICommandUnstableState;
SIZE_ASSERT(btlAICommandUnstableState, 312);
OFFSET_ASSERT(btlAICommandUnstableState, data, 0);
OFFSET_ASSERT(btlAICommandUnstableState, pActionList, 304);

/// Size 0x20.
typedef struct btlAICommandUnstableUidArgs_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNode *pNode; ///< 0x10
    btlAICommandAiActorUid *pActor; ///< 0x18
} btlAICommandUnstableUidArgs;
SIZE_ASSERT(btlAICommandUnstableUidArgs, 32);
OFFSET_ASSERT(btlAICommandUnstableUidArgs, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableUidArgs, pPrev, 8);
OFFSET_ASSERT(btlAICommandUnstableUidArgs, pNode, 16);
OFFSET_ASSERT(btlAICommandUnstableUidArgs, pActor, 24);

/// Size 0x138.
typedef struct btlAICommandUnstableUidRecord_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEntry130; ///< 0x130
} btlAICommandUnstableUidRecord;
SIZE_ASSERT(btlAICommandUnstableUidRecord, 312);
OFFSET_ASSERT(btlAICommandUnstableUidRecord, unk0, 0);
OFFSET_ASSERT(btlAICommandUnstableUidRecord, pEntry130, 304);

/// Size 0x70.
typedef struct btlAICommandUnstableUidState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[96]; ///< 0x8
    btlAICommandUnstableUidRecord *pRecord; ///< 0x68
} btlAICommandUnstableUidState;
SIZE_ASSERT(btlAICommandUnstableUidState, 112);
OFFSET_ASSERT(btlAICommandUnstableUidState, pVtbl, 0);
OFFSET_ASSERT(btlAICommandUnstableUidState, unk8, 8);
OFFSET_ASSERT(btlAICommandUnstableUidState, pRecord, 104);

/// Size 0x60.
typedef struct btlAICommandWallAnyCtx_tag
{
    u8 head[80]; ///< 0x0
    btlAICommandWallAnyGuard *pGuard; ///< 0x50
    btlAICommandWallAnyHolder *pHolder; ///< 0x58
} btlAICommandWallAnyCtx;
SIZE_ASSERT(btlAICommandWallAnyCtx, 96);
OFFSET_ASSERT(btlAICommandWallAnyCtx, head, 0);
OFFSET_ASSERT(btlAICommandWallAnyCtx, pGuard, 80);
OFFSET_ASSERT(btlAICommandWallAnyCtx, pHolder, 88);

/// Size 0x10.
typedef struct btlAICommandWallAnyGuard_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlAICommandWallAnyGuard;
SIZE_ASSERT(btlAICommandWallAnyGuard, 16);
OFFSET_ASSERT(btlAICommandWallAnyGuard, pVtbl, 0);
OFFSET_ASSERT(btlAICommandWallAnyGuard, pLink, 8);

/// Size 0x70.
typedef struct btlAICommandWallAnyHolder_tag
{
    u8 pVtbl[104]; ///< 0x0
    btlAICommandWallAnyState *pState; ///< 0x68
} btlAICommandWallAnyHolder;
SIZE_ASSERT(btlAICommandWallAnyHolder, 112);
OFFSET_ASSERT(btlAICommandWallAnyHolder, pVtbl, 0);
OFFSET_ASSERT(btlAICommandWallAnyHolder, pState, 104);

/// Size 0x20.
typedef struct btlAICommandWallAnyQuery_tag
{
    u8 head[24]; ///< 0x0
    btlAICommandWallAnyCtx *pContext; ///< 0x18
} btlAICommandWallAnyQuery;
SIZE_ASSERT(btlAICommandWallAnyQuery, 32);
OFFSET_ASSERT(btlAICommandWallAnyQuery, head, 0);
OFFSET_ASSERT(btlAICommandWallAnyQuery, pContext, 24);

/// Size 0x138.
typedef struct btlAICommandWallAnyState_tag
{
    u8 data[304]; ///< 0x0
    btlAICommandWallStateRec *pActionList; ///< 0x130
} btlAICommandWallAnyState;
SIZE_ASSERT(btlAICommandWallAnyState, 312);
OFFSET_ASSERT(btlAICommandWallAnyState, data, 0);
OFFSET_ASSERT(btlAICommandWallAnyState, pActionList, 304);

/// Size 0x10.
typedef struct btlAICommandWallStateLeafRec_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAICommandWallStateLeafRec;
SIZE_ASSERT(btlAICommandWallStateLeafRec, 16);
OFFSET_ASSERT(btlAICommandWallStateLeafRec, unk0, 0);
OFFSET_ASSERT(btlAICommandWallStateLeafRec, unk8, 8);

/// Size 0x8.
typedef struct btlAICommandWallStateLinkRec_tag
{
    btlAICommandWallStateLinkTargetRec *unk0; ///< 0x0
} btlAICommandWallStateLinkRec;
SIZE_ASSERT(btlAICommandWallStateLinkRec, 8);
OFFSET_ASSERT(btlAICommandWallStateLinkRec, unk0, 0);

/// Size 0x68.
typedef struct btlAICommandWallStateLinkTargetRec_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} btlAICommandWallStateLinkTargetRec;
SIZE_ASSERT(btlAICommandWallStateLinkTargetRec, 104);
OFFSET_ASSERT(btlAICommandWallStateLinkTargetRec, unk0, 0);
OFFSET_ASSERT(btlAICommandWallStateLinkTargetRec, unk60, 96);

/// Size 0x30.
typedef struct btlAICommandWallStateRec_tag
{
    u8 unk0[32]; ///< 0x0
    btlAICommandWallStateLeafRec *unk20; ///< 0x20
    btlAICommandWallStateLinkRec *unk28; ///< 0x28
} btlAICommandWallStateRec;
SIZE_ASSERT(btlAICommandWallStateRec, 48);
OFFSET_ASSERT(btlAICommandWallStateRec, unk0, 0);
OFFSET_ASSERT(btlAICommandWallStateRec, unk20, 32);
OFFSET_ASSERT(btlAICommandWallStateRec, unk28, 40);

/// Size 0x18.
struct btlAISelectAnchor_t
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
};
SIZE_ASSERT(btlAISelectAnchor_t, 24);
OFFSET_ASSERT(btlAISelectAnchor_t, unk0, 0);
OFFSET_ASSERT(btlAISelectAnchor_t, pNext, 16);

/// Size 0x20.
typedef struct btlAISelectNode_tag
{
    s64 pVtbl; ///< 0x0
    btlAISelectAnchor_t *pNext; ///< 0x8
    s64 pPrev; ///< 0x10
    s64 pBlocker; ///< 0x18
} btlAISelectNode;
SIZE_ASSERT(btlAISelectNode, 32);
OFFSET_ASSERT(btlAISelectNode, pVtbl, 0);
OFFSET_ASSERT(btlAISelectNode, pNext, 8);
OFFSET_ASSERT(btlAISelectNode, pPrev, 16);
OFFSET_ASSERT(btlAISelectNode, pBlocker, 24);

extern "C" {
s64 btlAICommandSetAffinity(btlAICommandAffinityTarget *a0, s16 a1);
s64 btlAICommandSetDown(void);
s64 btlAICommandSetSlip(void);
s64 btlAICommandSetDropItem(void);
s64 btlAICommandGetFrHojo2On(btlAICommandActionPtr *a0, u32 a1);
s64 btlAICommandGetFrHojo2Off(btlAICommandActionPtr *a0, u32 a1);
s64 btlAICommandGetEnemySupportOff(btlAICommandActionPtr *a0, u32 a1);
s64 btlAICommandGetBullet(btlAICommandUnitActionPtr *a0);
s64 btlAICommandCheckUniHojo2(btlAICommandActionPtr *a0, u32 a1, s32 a2);
s64 btlAICommandGetUnique(btlAICommandActionPtr *a0, s32 a1, s32 a2);
s64 btlAICommandGetUniqueAppoint(void);
s64 btlAICommandGetUniqueAllySupportOff(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniHojo2OffAllyList(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniHojo2OffFr(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniqueEnemySupportOff(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniHojo2OffEnemyList(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniHojo2OffEn(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandGetUniqueMyId(btlAICommandUniqueIdArg *a0);
s64 btlAICommandGetUniqueHojo2OnEn(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s64 btlAICommandCheckBoss(void);
s64 btlAICommandDebugPrintTargetUnitId(btlAICommandDebugContextRef *a0);
s64 btlAICommandSetAddFaceAnim(btlAICommandActionContextRef *a0, s32 a1, long double a2);
s64 btlAICommandCheckEnemyBad(btlAICommandBadCheckContextRef *a0, u32 a1);
s64 btlAICommandCheckMyHojo2(btlAICommandActionPtr *a0);
s64 btlAICommandCheckSupportAppoint(gfw::SmartPointer<> *a0, u64 a1, u64 a2);
s64 btlAICommandCheckFrHojo2(btlAICommandActionPtr *a0, s64 a1);
s64 btlAICommandCheckEnHojo2(btlAICommandActionPtr *a0, s64 a1);
s64 btlAICommandCheckWeakAffinity(gfw::SmartPointer<> *a0);
s64 btlAICommandCheckFrHojo2Flag(btlAICommandActionPtr *a0, s64 a1);
s64 btlAICommandCheckEnHojo2Flag(btlAICommandActionPtr *a0, s64 a1);
s64 btlAICommandCheckFrIdHojo2(btlAICommandActionPtr *a0, u32 a1, u32 a2);
s64 btlAICommandCheckFalseStub(void);
s64 btlAICommandCheckIdEnemyBadAll(void);
s64 btlAICommandCheckEnIdHojo2(btlAICommandActionPtr *a0, u32 a1, u32 a2);
s64 btlAICommandCheckFalseAux(void);
bool btlAICommandCheckWall(btlAICommandActionPtr *a0, u32 a1);
s64 btlAICommandCheckNone(void);
bool btlAICommandCheckNotMyHojo2(btlAICommandActionPtr *actionPtr, s64 supportId);
bool btlAICommandCheckNotFrHojo2(btlAICommandActionPtr *a0, s64 a1);
bool btlAICommandCheckNotEnHojo2(btlAICommandActionPtr *a0, s64 a1);
bool btlAICommandIsTargetFlagSet(btlAICommandTargetFlagContextRef *a0);
bool btlAICommandIsActionFlagSet(btlAICommandActionFlagQuery *a0);
bool btlAICommandIsCountWithinLimit(btlAICommandCountLimitQuery *a0, u32 a1);
bool btlAICommandCheckWallAny(btlAICommandWallAnyQuery *a0, s32 a1);
bool btlAICommandIsNotPhysical(btlAICommandNotPhysicalQuery *a0);
bool btlAICommandIsFlagClear(void);
bool btlAICommandCheckSupport(btlAICommandSupportQuery *a0, s32 a1);
bool btlAICommandIsAttrEqual(btlAICommandAttrEqualQuery *a0, s32 a1);
bool btlAICommandIsNotUnitMatch(btlAICommandUnitMatchQuery *a0, u32 a1);
bool btlAICommandCheckAllyBad(btlAICommandActionPtr *a0, u32 a1);
bool btlAICommandCheckOpponentBad(btlAICommandActionPtr *a0, u32 a1);
bool btlAICommandCheckBadAny(btlAICommandBadAnyQuery *a0, s32 a1);
bool btlAICommandCheckDeathMarch(btlAICommandDeathMarchQuery *a0);
bool btlAICommandCheckUnstable(btlAICommandUnstableQuery *a0);
bool btlAICommandCheckUnstableBad(btlAICommandUnstableBadQuery *a0, u32 a1);
s64 btlAICommandHasBadStatus(gfw::SmartPointer<> *a0);
bool btlAICommandCheckUnstableNotBad(btlAICommandUnstableNotBadQuery *a0, u32 a1);
bool btlAICommandHasNoBadStatus(gfw::SmartPointer<> *a0);
s64 btlAICommandCheckMyUnstable(btlAICommandUnstableArgs *a0);
s64 btlAICommandCheckUnstableUid(btlAICommandUnstableUidArgs *a0, s32 a1);
s64 btlAICommandChkHoumaNew(btlAICommandChkHoumaNewParam *a0);
s64 btlAICommandChkHouma(btlAICommandChkHoumaParam *a0);
s64 btlAICommandChkGunKillEnemy(btlAICommandChkGunKillEnemyParam *a0);
s64 btlAICommandChkSpAttack(btlAICommandChkSpAttackParam *a0);
s64 btlAICommandTargetAiRandSelect(btlAICommandActionPtr *a0, long double a1);
bool btlAICommandTargetHojo2(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
bool btlAICommandTargetNotHojo2(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
}

namespace btl { namespace ai { namespace AICommand { datUnit **btlAIGet_ID(gfw::SmartPointer<btl::Action> a0, unsigned short a1, unsigned int a2); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UNIQUE_ACTION(gfw::SmartPointer<btl::Action> a0, unsigned short a1, unsigned int a2); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAICheck_UnitCount(gfw::SmartPointer<btl::Action> a0, unsigned short typeBit); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAIGet_Count(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned short typeBit, unsigned short flags, char (*func)(gfw::SmartPointer<btl::Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_Group(gfw::SmartPointer<btl::Action> a0, unsigned int a1, unsigned short a3, unsigned int a4, unsigned short a5, char (*a6)(gfw::SmartPointer<btl::Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_UnitIDAndFunc(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId, unsigned short typeBit, char (*func)(gfw::SmartPointer<btl::Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAIGet_Average(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned short typeBit, unsigned int arg); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UniqueID(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned short typeBit, char (*func)(gfw::SmartPointer<btl::Action>, unsigned int)); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UniqueIDEx(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned short typeBit, char (*func)(gfw::SmartPointer<btl::Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UnitList(gfw::SmartPointer<btl::Action> a0, unsigned int a1, unsigned int a3, unsigned char a4, char a5, char (*a6)(gfw::SmartPointer<btl::Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UniqueList_Random(gfw::SmartPointer<btl::Action> a0, unsigned int a1, unsigned int a3, unsigned char a4, char a5, char (*a6)(gfw::SmartPointer<btl::Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_AFFINITY(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_TURN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_TURN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_SUPPORT_ON(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_SUPPORT_OFF(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_SUPPORT_ON(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_SUPPORT_OFF(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_BAD_ON(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_BAD_ON(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_AVERAGE_LV(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_AVERAGE_LV(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_SKILL_ELEMENT(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_COUNT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_COUNT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_ATTACK(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_RESIST(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UNIQUE_HPMIN(gfw::SmartPointer<btl::Action> a0, unsigned int a1, unsigned short a3); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BEST_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid, short chkAttr, int pri); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UNIQUE_HERO(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ALLY_CONDITION(gfw::SmartPointer<btl::Action> a0, int minhp, int maxhp, unsigned int bad); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_MOST_LEVEL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_ELEMHIT_MOST_LVANDHP(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_NELEMHIT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_NUM_ENEMY_ELEMHIT_NBAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_MAXHP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_CURRENTHP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_NEXT_ID(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ALLY_ORDER(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_MAX_SP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_CURRENT_SP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_SUPPORT_ON(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_REFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_ABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_RESIST(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BAD_HPMAX(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BAD_HPMIN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_RANDOM(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char CheckInvalidTarget(gfw::SmartPointer<btl::Action> action, gfw::SmartPointer<btl::Action> target); } } }
namespace btl { namespace ai { namespace AICommand { char CheckActionPtrAlly(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1); } } }
namespace btl { namespace ai { namespace AICommand { char CheckActionPtrOpponent(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ISENEMY(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_BADSTATUS(gfw::SmartPointer<btl::Action> action, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIChange_CAMERA_FIX(gfw::SmartPointer<btl::Action> a0, _VmathVector3 *eye, _VmathVector3 *target, float roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_S(gfw::SmartPointer<btl::Action> a0, _VmathVector3 *eye, _VmathVector3 *target, float roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_E(gfw::SmartPointer<btl::Action> a0, _VmathVector3 *eye, _VmathVector3 *target, float roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_TIME(gfw::SmartPointer<btl::Action> a0, unsigned int time); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIChange_CAMERA_ANM(gfw::SmartPointer<btl::Action> a0, unsigned int value); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_TYPE(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SKILLUSABLE(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ATTRBUTE_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int attr, int pri); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PLAYER_ID(gfw::SmartPointer<btl::Action> a0, int uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIAction_UNIQUE_BEST_ATTACK_SKILL_ALL(gfw::SmartPointer<btl::Action> a0, int area); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MY_NORMAL(gfw::SmartPointer<btl::Action> a0, int attr); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_MY_BAD_OFF(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNINOBADOFF(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_FIRST_ACTION(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_AVERAGE_SP(gfw::SmartPointer<btl::Action> a0, int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_ENEMYID_AFFINITY(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int id); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMYID_AFFINITY(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_HP_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SP(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LV_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LV_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_LV_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_LV_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_COUNT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_COUNT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ID(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ID(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ESCAPE(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ESCAPE(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_SUMMON(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREEMPTIVE_ATTACK(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREEMPTIVE_ATTACK(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a3); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_REFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_REFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_REFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_REFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_WEAK(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_WEAK(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_WEAK(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_WEAK(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LEARN_CURE_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LEARN_CURE_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MORE(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_MORE(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_REFLECT_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_REFLECT_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ABSORB_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ABSORB_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_NULLIFY_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_NULLIFY_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_WEAK_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_WEAK_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_SP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_LV_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_BAD_ALL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_REFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_ABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_WEAK(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_LEARN_CURE_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_SP(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_LV_O(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_REFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_ABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_WEAK(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_LEARN_CURE_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, unsigned int charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_UID(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_AVERAGE_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_AVERAGE_HP(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENABLE_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENABLE_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HITSUB(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char support); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HIT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HIT(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_RESIST(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ELEMENT_RESIST(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ELEMENT_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ELEMENT_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ANALYZE(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ANALYZE(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_SLIP(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_COMPARE_ENEMY_LEVEL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_COMPARE_ENEMY_LEVEL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_WALL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_WALL(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NONE(gfw::SmartPointer<btl::Action> a0, unsigned int argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_FORMATION_NORMAL(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_FORMATION_PINCH(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_FORMATION_ADVANTAGE(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MYID(gfw::SmartPointer<btl::Action> a0, unsigned int argno1, unsigned int argno2); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_MYATTRATTACK(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_NOANALYZE(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_EQUAL(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_DIVI(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_NOTBAD(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTALLY_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTENEMY_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_NOTSUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTALLY_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTENEMY_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ATTACK(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_WAIT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAISkill_MOST_DAMAGE_SKILL(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1, unsigned short *pList, unsigned short count, unsigned short pri); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAISkill_BEST_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1, short chkAttr, int pri); } } }
namespace btl { namespace ai { namespace AICommand { s64 TargetRandom(gfw::PointerList<gfw::SmartPointer<btl::Action> >*a0); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAITarget_AI_SELECT(gfw::SmartPointer<btl::Action> a0, unsigned int a1, unsigned int a3, unsigned short a4, char a5, unsigned short a6, char (*a7)(gfw::SmartPointer<btl::Action>, unsigned int, char)); } } }
namespace btl { namespace ai { namespace AICommand { s64 TargetAiRandom(gfw::PointerList<gfw::SmartPointer<btl::Action> >*a0); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_AI_RAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HPMIN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HPMAX(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_LVMIN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_LVMAX(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_SPMAX(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_BAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NBAD(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ID(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_UID(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 TargetMyself(); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ALLY(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NREFLECT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NABSORB(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NNULLIFY(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NWEAK(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_AI_RAND_REV(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_APPOINT(gfw::SmartPointer<btl::Action> action, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NREFLECT_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NABSORB_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NNULLIFY_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NWEAK_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HIRO(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NID(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_SUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NSUPPORT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT_STAND(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT_DOWN(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_RESIST(gfw::SmartPointer<btl::Action> a0, unsigned int argno); } } }
