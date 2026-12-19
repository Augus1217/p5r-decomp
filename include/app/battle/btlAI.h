#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct btlAICheckTargetRandomParam_tag
{
    u8 unk0[16]; ///< 0x0
    btlSmartPointerNode *pNode; ///< 0x10
#ifdef __cplusplus
    btlAIUnit *pUnit; ///< 0x18
#else
    void *pUnit; ///< 0x18
#endif
} btlAICheckTargetRandomParam;
SIZE_ASSERT(btlAICheckTargetRandomParam, 32);
OFFSET_ASSERT(btlAICheckTargetRandomParam, unk0, 0);
OFFSET_ASSERT(btlAICheckTargetRandomParam, pNode, 16);
OFFSET_ASSERT(btlAICheckTargetRandomParam, pUnit, 24);

/// Size 0x20.
typedef struct btlAICheckTargetRandomVariantParam_tag
{
    u8 unk0[16]; ///< 0x0
    btlSmartPointerNode *pNode; ///< 0x10
#ifdef __cplusplus
    btlAIUnitVariant *pUnitVariant; ///< 0x18
#else
    void *pUnitVariant; ///< 0x18
#endif
} btlAICheckTargetRandomVariantParam;
SIZE_ASSERT(btlAICheckTargetRandomVariantParam, 32);
OFFSET_ASSERT(btlAICheckTargetRandomVariantParam, unk0, 0);
OFFSET_ASSERT(btlAICheckTargetRandomVariantParam, pNode, 16);
OFFSET_ASSERT(btlAICheckTargetRandomVariantParam, pUnitVariant, 24);

/// Size 0x20.
typedef struct btlAICheckTargetRandomWithBadParam_tag
{
    u8 unk0[16]; ///< 0x0
    btlSmartPointerNode *pNode; ///< 0x10
#ifdef __cplusplus
    btlAIUnitWithBad *pUnitWithBad; ///< 0x18
#else
    void *pUnitWithBad; ///< 0x18
#endif
} btlAICheckTargetRandomWithBadParam;
SIZE_ASSERT(btlAICheckTargetRandomWithBadParam, 32);
OFFSET_ASSERT(btlAICheckTargetRandomWithBadParam, unk0, 0);
OFFSET_ASSERT(btlAICheckTargetRandomWithBadParam, pNode, 16);
OFFSET_ASSERT(btlAICheckTargetRandomWithBadParam, pUnitWithBad, 24);

#ifdef __cplusplus
/// Size 0x8.
class btlAICommandListenerVariant_tag
{
public:
    virtual ~btlAICommandListenerVariant_tag();
};
SIZE_ASSERT(btlAICommandListenerVariant, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class btlAICommandListener_tag
{
public:
    virtual ~btlAICommandListener_tag();
};
SIZE_ASSERT(btlAICommandListener, 8);
#endif

/// Size 0x10.
struct btlAIContextTargetList_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlAIContextTargetList_t, 16);
OFFSET_ASSERT(btlAIContextTargetList_t, unk0, 0);
OFFSET_ASSERT(btlAIContextTargetList_t, unk8, 8);

#ifdef __cplusplus
/// Size 0x60.
class btlAIContext_t
{
public:
    u8 unk8[32]; ///< 0x8
    btlUnitRef_t *pUnit; ///< 0x28
    btlActionRef_t *pActor; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlAIContextTargetList_t *pTargetList; ///< 0x50
    btlActionList_t *pActionList; ///< 0x58

    virtual ~btlAIContext_t();
};
SIZE_ASSERT(btlAIContext_t, 96);
OFFSET_ASSERT(btlAIContext_t, unk8, 8);
OFFSET_ASSERT(btlAIContext_t, pUnit, 40);
OFFSET_ASSERT(btlAIContext_t, pActor, 48);
OFFSET_ASSERT(btlAIContext_t, unk38, 56);
OFFSET_ASSERT(btlAIContext_t, pTargetList, 80);
OFFSET_ASSERT(btlAIContext_t, pActionList, 88);
#endif

/// Size 0x20.
typedef struct btlAISelectAnchor_tag
{
    u8 unk0[8]; ///< 0x0
    btlSoundPlayParamPrev *pPrev; ///< 0x8
    btlAISelectNodeBase_t *pHead; ///< 0x10
    btlSoundPlayTarget *pTarget; ///< 0x18
} btlAISelectAnchor;
SIZE_ASSERT(btlAISelectAnchor, 32);
OFFSET_ASSERT(btlAISelectAnchor, unk0, 0);
OFFSET_ASSERT(btlAISelectAnchor, pPrev, 8);
OFFSET_ASSERT(btlAISelectAnchor, pHead, 16);
OFFSET_ASSERT(btlAISelectAnchor, pTarget, 24);

/// Size 0x10.
struct btlAISelectNodeBase_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
};
SIZE_ASSERT(btlAISelectNodeBase_t, 16);
OFFSET_ASSERT(btlAISelectNodeBase_t, unk0, 0);
OFFSET_ASSERT(btlAISelectNodeBase_t, pNode, 8);

/// Size 0x20.
typedef struct btlAITargetGunKillArgs_tag
{
    s64 pVtbl; ///< 0x0
    s64 pPrev; ///< 0x8
    void *pNode; ///< 0x10
#ifdef __cplusplus
    btlAIContext_t *pContext; ///< 0x18
#else
    void *pContext; ///< 0x18
#endif
} btlAITargetGunKillArgs;
SIZE_ASSERT(btlAITargetGunKillArgs, 32);
OFFSET_ASSERT(btlAITargetGunKillArgs, pVtbl, 0);
OFFSET_ASSERT(btlAITargetGunKillArgs, pPrev, 8);
OFFSET_ASSERT(btlAITargetGunKillArgs, pNode, 16);
OFFSET_ASSERT(btlAITargetGunKillArgs, pContext, 24);

/// Size 0x10.
typedef struct btlAIUnitCommandVariant_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAIUnitCommandVariant;
SIZE_ASSERT(btlAIUnitCommandVariant, 16);
OFFSET_ASSERT(btlAIUnitCommandVariant, unk0, 0);
OFFSET_ASSERT(btlAIUnitCommandVariant, unk8, 8);

/// Size 0x10.
typedef struct btlAIUnitCommandWithBad_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAIUnitCommandWithBad;
SIZE_ASSERT(btlAIUnitCommandWithBad, 16);
OFFSET_ASSERT(btlAIUnitCommandWithBad, unk0, 0);
OFFSET_ASSERT(btlAIUnitCommandWithBad, pNext, 8);

/// Size 0x10.
typedef struct btlAIUnitCommand_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAIUnitCommand;
SIZE_ASSERT(btlAIUnitCommand, 16);
OFFSET_ASSERT(btlAIUnitCommand, unk0, 0);
OFFSET_ASSERT(btlAIUnitCommand, unk8, 8);

/// Size 0x10.
typedef struct btlAIUnitPlanHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAIUnitPlanHead;
SIZE_ASSERT(btlAIUnitPlanHead, 16);
OFFSET_ASSERT(btlAIUnitPlanHead, unk0, 0);
OFFSET_ASSERT(btlAIUnitPlanHead, unk8, 8);

/// Size 0x18.
typedef struct btlAIUnitPlanTail_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} btlAIUnitPlanTail;
SIZE_ASSERT(btlAIUnitPlanTail, 24);
OFFSET_ASSERT(btlAIUnitPlanTail, unk0, 0);
OFFSET_ASSERT(btlAIUnitPlanTail, unk10, 16);

/// Size 0x40.
typedef struct btlAIUnitPlan_tag
{
    u8 unk0[24]; ///< 0x0
    btlAIUnitPlanHead *unk18; ///< 0x18
    u8 unk20[24]; ///< 0x20
    btlAIUnitPlanTail *unk38; ///< 0x38
} btlAIUnitPlan;
SIZE_ASSERT(btlAIUnitPlan, 64);
OFFSET_ASSERT(btlAIUnitPlan, unk0, 0);
OFFSET_ASSERT(btlAIUnitPlan, unk18, 24);
OFFSET_ASSERT(btlAIUnitPlan, unk20, 32);
OFFSET_ASSERT(btlAIUnitPlan, unk38, 56);

/// Size 0x10.
typedef struct btlAIUnitVariantPlanHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAIUnitVariantPlanHead;
SIZE_ASSERT(btlAIUnitVariantPlanHead, 16);
OFFSET_ASSERT(btlAIUnitVariantPlanHead, unk0, 0);
OFFSET_ASSERT(btlAIUnitVariantPlanHead, unk8, 8);

/// Size 0x18.
typedef struct btlAIUnitVariantPlanTail_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} btlAIUnitVariantPlanTail;
SIZE_ASSERT(btlAIUnitVariantPlanTail, 24);
OFFSET_ASSERT(btlAIUnitVariantPlanTail, unk0, 0);
OFFSET_ASSERT(btlAIUnitVariantPlanTail, unk10, 16);

/// Size 0x40.
typedef struct btlAIUnitVariantPlan_tag
{
    u8 unk0[24]; ///< 0x0
    btlAIUnitVariantPlanHead *unk18; ///< 0x18
    u8 unk20[24]; ///< 0x20
    btlAIUnitVariantPlanTail *unk38; ///< 0x38
} btlAIUnitVariantPlan;
SIZE_ASSERT(btlAIUnitVariantPlan, 64);
OFFSET_ASSERT(btlAIUnitVariantPlan, unk0, 0);
OFFSET_ASSERT(btlAIUnitVariantPlan, unk18, 24);
OFFSET_ASSERT(btlAIUnitVariantPlan, unk20, 32);
OFFSET_ASSERT(btlAIUnitVariantPlan, unk38, 56);

#ifdef __cplusplus
/// Size 0x60.
class btlAIUnitVariant_tag
{
public:
    u8 unk8[56]; ///< 0x8
    btlAICommandListenerVariant listener; ///< 0x40
    u8 unk48[8]; ///< 0x48
    btlAIUnitCommandVariant *pCommand; ///< 0x50
    btlAIUnitVariantPlan *pPlan; ///< 0x58

    virtual ~btlAIUnitVariant_tag();
};
SIZE_ASSERT(btlAIUnitVariant, 96);
OFFSET_ASSERT(btlAIUnitVariant, unk8, 8);
OFFSET_ASSERT(btlAIUnitVariant, listener, 64);
OFFSET_ASSERT(btlAIUnitVariant, unk48, 72);
OFFSET_ASSERT(btlAIUnitVariant, pCommand, 80);
OFFSET_ASSERT(btlAIUnitVariant, pPlan, 88);
#endif

/// Size 0x10.
typedef struct btlAIUnitWithBadPlanHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAIUnitWithBadPlanHead;
SIZE_ASSERT(btlAIUnitWithBadPlanHead, 16);
OFFSET_ASSERT(btlAIUnitWithBadPlanHead, unk0, 0);
OFFSET_ASSERT(btlAIUnitWithBadPlanHead, unk8, 8);

/// Size 0x18.
typedef struct btlAIUnitWithBadPlanTail_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} btlAIUnitWithBadPlanTail;
SIZE_ASSERT(btlAIUnitWithBadPlanTail, 24);
OFFSET_ASSERT(btlAIUnitWithBadPlanTail, unk0, 0);
OFFSET_ASSERT(btlAIUnitWithBadPlanTail, unk10, 16);

/// Size 0x40.
typedef struct btlAIUnitWithBadPlan_tag
{
    u8 unk0[24]; ///< 0x0
    btlAIUnitWithBadPlanHead *unk18; ///< 0x18
    u8 unk20[24]; ///< 0x20
    btlAIUnitWithBadPlanTail *unk38; ///< 0x38
} btlAIUnitWithBadPlan;
SIZE_ASSERT(btlAIUnitWithBadPlan, 64);
OFFSET_ASSERT(btlAIUnitWithBadPlan, unk0, 0);
OFFSET_ASSERT(btlAIUnitWithBadPlan, unk18, 24);
OFFSET_ASSERT(btlAIUnitWithBadPlan, unk20, 32);
OFFSET_ASSERT(btlAIUnitWithBadPlan, unk38, 56);

#ifdef __cplusplus
/// Size 0x60.
class btlAIUnitWithBad_tag
{
public:
    u8 unk8[72]; ///< 0x8
    btlAIUnitCommandWithBad *pCommand; ///< 0x50
    btlAIUnitWithBadPlan *pPlan; ///< 0x58

    virtual ~btlAIUnitWithBad_tag();
};
SIZE_ASSERT(btlAIUnitWithBad, 96);
OFFSET_ASSERT(btlAIUnitWithBad, unk8, 8);
OFFSET_ASSERT(btlAIUnitWithBad, pCommand, 80);
OFFSET_ASSERT(btlAIUnitWithBad, pPlan, 88);
#endif

#ifdef __cplusplus
/// Size 0x60.
class btlAIUnit_tag
{
public:
    u8 unk8[56]; ///< 0x8
    btlAICommandListener listener; ///< 0x40
    u8 unk48[8]; ///< 0x48
    btlAIUnitCommand *pCommand; ///< 0x50
    btlAIUnitPlan *pPlan; ///< 0x58

    virtual ~btlAIUnit_tag();
};
SIZE_ASSERT(btlAIUnit, 96);
OFFSET_ASSERT(btlAIUnit, unk8, 8);
OFFSET_ASSERT(btlAIUnit, listener, 64);
OFFSET_ASSERT(btlAIUnit, unk48, 72);
OFFSET_ASSERT(btlAIUnit, pCommand, 80);
OFFSET_ASSERT(btlAIUnit, pPlan, 88);
#endif

/// Size 0x10.
typedef struct btlActionListItemExtraBodyHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionListItemExtraBodyHead;
SIZE_ASSERT(btlActionListItemExtraBodyHead, 16);
OFFSET_ASSERT(btlActionListItemExtraBodyHead, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtraBodyHead, unk8, 8);

/// Size 0x10.
typedef struct btlActionListItemExtraBodyTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionListItemExtraBodyTail;
SIZE_ASSERT(btlActionListItemExtraBodyTail, 16);
OFFSET_ASSERT(btlActionListItemExtraBodyTail, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtraBodyTail, unk8, 8);

/// Size 0x38.
typedef struct btlActionListItemExtraBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionListItemExtraBodyHead *unk28; ///< 0x28
    btlActionListItemExtraBodyTail *unk30; ///< 0x30
} btlActionListItemExtraBody;
SIZE_ASSERT(btlActionListItemExtraBody, 56);
OFFSET_ASSERT(btlActionListItemExtraBody, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtraBody, unk28, 40);
OFFSET_ASSERT(btlActionListItemExtraBody, unk30, 48);

/// Size 0x10.
typedef struct btlActionListItemExtraHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionListItemExtraHead;
SIZE_ASSERT(btlActionListItemExtraHead, 16);
OFFSET_ASSERT(btlActionListItemExtraHead, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtraHead, unk8, 8);

/// Size 0x30.
typedef struct btlActionListItemExtra_tag
{
    u8 unk0[32]; ///< 0x0
    btlActionListItemExtraHead *unk20; ///< 0x20
    btlActionListItemExtraBody *unk28; ///< 0x28
} btlActionListItemExtra;
SIZE_ASSERT(btlActionListItemExtra, 48);
OFFSET_ASSERT(btlActionListItemExtra, unk0, 0);
OFFSET_ASSERT(btlActionListItemExtra, unk20, 32);
OFFSET_ASSERT(btlActionListItemExtra, unk28, 40);

/// Size 0x138.
struct btlActionListItem_t
{
    u8 unk0[304]; ///< 0x0
    btlActionListItemExtra *pExtra; ///< 0x130
};
SIZE_ASSERT(btlActionListItem_t, 312);
OFFSET_ASSERT(btlActionListItem_t, unk0, 0);
OFFSET_ASSERT(btlActionListItem_t, pExtra, 304);

#ifdef __cplusplus
/// Size 0x70.
class btlActionList_t
{
public:
    u8 unk8[48]; ///< 0x8
    s64 pVtbl; ///< 0x38
    u64 *pListHead; ///< 0x40
    s64 pListTail; ///< 0x48
    s32 entryNum; ///< 0x50
    u8 unk54[20]; ///< 0x54
    btlActionListItem_t *pItem; ///< 0x68

    virtual ~btlActionList_t();
};
SIZE_ASSERT(btlActionList_t, 112);
OFFSET_ASSERT(btlActionList_t, unk8, 8);
OFFSET_ASSERT(btlActionList_t, pVtbl, 56);
OFFSET_ASSERT(btlActionList_t, pListHead, 64);
OFFSET_ASSERT(btlActionList_t, pListTail, 72);
OFFSET_ASSERT(btlActionList_t, entryNum, 80);
OFFSET_ASSERT(btlActionList_t, unk54, 84);
OFFSET_ASSERT(btlActionList_t, pItem, 104);
#endif

#ifdef __cplusplus
/// Size 0x10.
class btlActionRef_t
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlActionRef_t();
};
SIZE_ASSERT(btlActionRef_t, 16);
OFFSET_ASSERT(btlActionRef_t, pUnit, 8);
#endif

/// Size 0x10.
typedef struct btlParticipateArgLinkNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlParticipateArgLinkNode;
SIZE_ASSERT(btlParticipateArgLinkNode, 16);
OFFSET_ASSERT(btlParticipateArgLinkNode, unk0, 0);
OFFSET_ASSERT(btlParticipateArgLinkNode, pNext, 8);

/// Size 0x18.
typedef struct btlSoundPlayParamPrev_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pPrev; ///< 0x10
} btlSoundPlayParamPrev;
SIZE_ASSERT(btlSoundPlayParamPrev, 24);
OFFSET_ASSERT(btlSoundPlayParamPrev, unk0, 0);
OFFSET_ASSERT(btlSoundPlayParamPrev, pPrev, 16);

/// Size 0xE0.
typedef struct btlSoundPlayTargetBody_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pfnRun; ///< 0xD8
} btlSoundPlayTargetBody;
SIZE_ASSERT(btlSoundPlayTargetBody, 224);
OFFSET_ASSERT(btlSoundPlayTargetBody, unk0, 0);
OFFSET_ASSERT(btlSoundPlayTargetBody, pfnRun, 216);

/// Size 0x110.
typedef struct btlSoundPlayTarget_tag
{
    btlSoundPlayTargetBody *pBody; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlParticipateArgLinkNode *pArgLink; ///< 0x28
    btlAICommandUnitRef *pCommandRef; ///< 0x30
    u8 unk38[172]; ///< 0x38
    f32 timer; ///< 0xE4
    u8 unke8[28]; ///< 0xE8
    s32 refCount; ///< 0x104
    s32 flags; ///< 0x108
    u8 pad_10c[4]; ///< 0x10C
} btlSoundPlayTarget;
SIZE_ASSERT(btlSoundPlayTarget, 272);
OFFSET_ASSERT(btlSoundPlayTarget, pBody, 0);
OFFSET_ASSERT(btlSoundPlayTarget, pUnit, 8);
OFFSET_ASSERT(btlSoundPlayTarget, unk10, 16);
OFFSET_ASSERT(btlSoundPlayTarget, pArgLink, 40);
OFFSET_ASSERT(btlSoundPlayTarget, pCommandRef, 48);
OFFSET_ASSERT(btlSoundPlayTarget, unk38, 56);
OFFSET_ASSERT(btlSoundPlayTarget, timer, 228);
OFFSET_ASSERT(btlSoundPlayTarget, unke8, 232);
OFFSET_ASSERT(btlSoundPlayTarget, refCount, 260);
OFFSET_ASSERT(btlSoundPlayTarget, flags, 264);

/// Size 0x10.
struct btlUnitRef_t
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
};
SIZE_ASSERT(btlUnitRef_t, 16);
OFFSET_ASSERT(btlUnitRef_t, unk0, 0);
OFFSET_ASSERT(btlUnitRef_t, pUnit, 8);

#ifdef __cplusplus
extern "C" {
#endif
bool btlAICheckTargetRandom(btlAICheckTargetRandomParam *a0, s32 a1);
bool btlAICheckTargetRandomVariant(btlAICheckTargetRandomVariantParam *a0, s32 a1);
bool btlAICheckTargetRandomWithBad(btlAICheckTargetRandomWithBadParam *a0, s32 a1);
#ifdef __cplusplus
bool btlAICheckTargetFlag(gfw::SmartPointer<> *a0, s32 a1);
#else
bool btlAICheckTargetFlag(void *a0, s32 a1);
#endif
bool btlAITargetSelectDefaultN(btlAISelectAnchor *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectDefault(btlAISelectAnchor *a0, s64 a1, s64 a2, s64 a3);
#ifdef __cplusplus
bool btlAITargetIsFlagSet(gfw::SmartPointer<> *a0, s32 a1);
#else
bool btlAITargetIsFlagSet(void *a0, s32 a1);
#endif
bool btlAITargetSelectUnstable(btlAISelectAnchor *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectUnstableN(btlAISelectAnchor *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectUnstableBad(btlAISelectAnchor *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectUnstableBadN(btlAISelectAnchor *a0, s64 a1, s64 a2, s64 a3);
#ifdef __cplusplus
bool btlAITargetEnemyFlagBit3(gfw::SmartPointer<> *a0, s32 a1);
#else
bool btlAITargetEnemyFlagBit3(void *a0, s32 a1);
#endif
bool btlAITargetSelectHouma(btlAISelectAnchor *a0, s64 a1, s64 a2, s64 a3);
bool btlAITargetSelectHoumaN(btlAISelectAnchor *a0, s64 a1, s64 a2, s64 a3);
s32 btlAITargetGunKillEnemy(btlAITargetGunKillArgs *a0);
#ifdef __cplusplus
extern bool(*btlAITargetDefaultCallback)(gfw::SmartPointer<> *, s32) HIDDEN;
#else
extern bool(*btlAITargetDefaultCallback)(void *, s32) HIDDEN;
#endif
#ifdef __cplusplus
extern bool(*btlAITargetUnstableCallback)(gfw::SmartPointer<> *, s32) HIDDEN;
#else
extern bool(*btlAITargetUnstableCallback)(void *, s32) HIDDEN;
#endif
#ifdef __cplusplus
extern s64(*btlAITargetUnstableBadCallback)(gfw::SmartPointer<> *) HIDDEN;
#else
extern s64(*btlAITargetUnstableBadCallback)(void *) HIDDEN;
#endif
#ifdef __cplusplus
extern bool(*btlAITargetUnstableBadNCallback)(gfw::SmartPointer<> *) HIDDEN;
#else
extern bool(*btlAITargetUnstableBadNCallback)(void *) HIDDEN;
#endif
#ifdef __cplusplus
extern s64(*btlAITargetHoumaCallback)(gfw::SmartPointer<> *, s32) HIDDEN;
#else
extern s64(*btlAITargetHoumaCallback)(void *, s32) HIDDEN;
#endif
#ifdef __cplusplus
}
#endif
