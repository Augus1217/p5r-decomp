#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlStruct.h"
#include "app/battle/gfw/src/system/gfwFiber.h"
#include "target/core/src/graphics/gfdPrimitive.h"

/// Size 0x4.
union _B6733AC314D88DA0C444A622E59D68DE
{
    u8 b[4]; ///< 0x0
    s32 i32[1]; ///< 0x0
};
SIZE_ASSERT(_B6733AC314D88DA0C444A622E59D68DE, 4);
OFFSET_ASSERT(_B6733AC314D88DA0C444A622E59D68DE, b, 0);
OFFSET_ASSERT(_B6733AC314D88DA0C444A622E59D68DE, i32, 0);

/// Size 0x18.
typedef struct btlAISmartPointerNext_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 unk10; ///< 0x10
} btlAISmartPointerNext;
SIZE_ASSERT(btlAISmartPointerNext, 24);
OFFSET_ASSERT(btlAISmartPointerNext, unk0, 0);
OFFSET_ASSERT(btlAISmartPointerNext, pPrev, 8);
OFFSET_ASSERT(btlAISmartPointerNext, unk10, 16);

/// Size 0x10.
typedef struct btlAISmartPointerVtbl_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAISmartPointerVtbl;
SIZE_ASSERT(btlAISmartPointerVtbl, 16);
OFFSET_ASSERT(btlAISmartPointerVtbl, unk0, 0);
OFFSET_ASSERT(btlAISmartPointerVtbl, unk8, 8);

/// Size 0x20.
typedef struct btlAISmartPointer_tag
{
    btlAISmartPointerVtbl *pVtbl; ///< 0x0
    s64 pPrev; ///< 0x8
    btlAISmartPointerNext *pNext; ///< 0x10
    s64 pObject; ///< 0x18
} btlAISmartPointer;
SIZE_ASSERT(btlAISmartPointer, 32);
OFFSET_ASSERT(btlAISmartPointer, pVtbl, 0);
OFFSET_ASSERT(btlAISmartPointer, pPrev, 8);
OFFSET_ASSERT(btlAISmartPointer, pNext, 16);
OFFSET_ASSERT(btlAISmartPointer, pObject, 24);

/// Size 0x10.
typedef struct btlActionActorRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionActorRefNode;
SIZE_ASSERT(btlActionActorRefNode, 16);
OFFSET_ASSERT(btlActionActorRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionActorRefNode, pPrev, 8);

/// Size 0x20.
typedef struct btlActionAttackSkillPackageEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pState; ///< 0x18
} btlActionAttackSkillPackageEntry;
SIZE_ASSERT(btlActionAttackSkillPackageEntry, 32);
OFFSET_ASSERT(btlActionAttackSkillPackageEntry, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillPackageEntry, pState, 24);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x18.
class SmartPointerBase
{
public:
    gfw::SmartPointerBase *m_pPrev; ///< 0x8
    gfw::SmartPointerBase *m_pNext; ///< 0x10

    virtual void vf0();
    virtual void vf1();
};
}
SIZE_ASSERT(gfw::SmartPointerBase, 24);
OFFSET_ASSERT(gfw::SmartPointerBase, m_pPrev, 8);
OFFSET_ASSERT(gfw::SmartPointerBase, m_pNext, 16);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
template <class T0>
class SmartPointer : public SmartPointerBase
{
public:
    gfw::SmartPointer_18_t *m_p; ///< 0x18
};
}
SIZE_ASSERT(gfw::SmartPointer<>, 32);
OFFSET_ASSERT(gfw::SmartPointer<>, m_p, 24);
#endif

/// Size 0x110.
typedef struct btlActionAttackSkillPackageNode_tag
{
    u64 *pLink; ///< 0x0
    s64 flags; ///< 0x8
    s32 count; ///< 0x10
    u8 unk14[108]; ///< 0x14
#ifdef __cplusplus
    gfw::SmartPointer<>action; ///< 0x80
#else
    u8 action[32]; ///< 0x80
#endif
    u8 unka0[104]; ///< 0xA0
    btlActionAttackSkillPackageEntry *pEntry; ///< 0x108
} btlActionAttackSkillPackageNode;
SIZE_ASSERT(btlActionAttackSkillPackageNode, 272);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, pLink, 0);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, flags, 8);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, count, 16);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, unk14, 20);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, action, 128);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, unka0, 160);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, pEntry, 264);

/// Size 0x118.
typedef struct btlActionAttackSkillPackage_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pHead; ///< 0xD8
    btlActionAttackSkillPackageNode *pNode; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pLinkHolder; ///< 0x110
} btlActionAttackSkillPackage;
SIZE_ASSERT(btlActionAttackSkillPackage, 280);
OFFSET_ASSERT(btlActionAttackSkillPackage, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillPackage, pHead, 216);
OFFSET_ASSERT(btlActionAttackSkillPackage, pNode, 224);
OFFSET_ASSERT(btlActionAttackSkillPackage, unke8, 232);
OFFSET_ASSERT(btlActionAttackSkillPackage, pLinkHolder, 272);

/// Size 0x10.
typedef struct btlActionAttackSkillStateList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionAttackSkillStateList;
SIZE_ASSERT(btlActionAttackSkillStateList, 16);
OFFSET_ASSERT(btlActionAttackSkillStateList, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillStateList, pNext, 8);

/// Size 0x60.
typedef struct btlActionAttackSkillState_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pHead; ///< 0x28
    s64 pNext; ///< 0x30
    u8 unk38[16]; ///< 0x38
    u16 targetType; ///< 0x48
    u8 unk4a[6]; ///< 0x4A
    btlActionAttackSkillStateList *pList; ///< 0x50
    s64 pEntry; ///< 0x58
} btlActionAttackSkillState;
SIZE_ASSERT(btlActionAttackSkillState, 96);
OFFSET_ASSERT(btlActionAttackSkillState, pVtbl, 0);
OFFSET_ASSERT(btlActionAttackSkillState, pUnit, 8);
OFFSET_ASSERT(btlActionAttackSkillState, unk10, 16);
OFFSET_ASSERT(btlActionAttackSkillState, pHead, 40);
OFFSET_ASSERT(btlActionAttackSkillState, pNext, 48);
OFFSET_ASSERT(btlActionAttackSkillState, unk38, 56);
OFFSET_ASSERT(btlActionAttackSkillState, targetType, 72);
OFFSET_ASSERT(btlActionAttackSkillState, unk4a, 74);
OFFSET_ASSERT(btlActionAttackSkillState, pList, 80);
OFFSET_ASSERT(btlActionAttackSkillState, pEntry, 88);

/// Size 0x240.
typedef struct btlActionAttackSkillWork_tag
{
    u8 header[8]; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 listNode[24]; ///< 0x10
    s64 pListTail; ///< 0x28
    s64 pUnit; ///< 0x30
    u8 targetNode[24]; ///< 0x38
    s64 pGui; ///< 0x50
    s64 pAiWork; ///< 0x58
    u8 targetWork[16]; ///< 0x60
    s64 pTargetList; ///< 0x70
    s64 pCurrentTarget; ///< 0x78
    u8 unitSlots[432]; ///< 0x80
    s64 pCameraCtrl; ///< 0x230
    s64 pCamera; ///< 0x238
} btlActionAttackSkillWork;
SIZE_ASSERT(btlActionAttackSkillWork, 576);
OFFSET_ASSERT(btlActionAttackSkillWork, header, 0);
OFFSET_ASSERT(btlActionAttackSkillWork, pOwner, 8);
OFFSET_ASSERT(btlActionAttackSkillWork, listNode, 16);
OFFSET_ASSERT(btlActionAttackSkillWork, pListTail, 40);
OFFSET_ASSERT(btlActionAttackSkillWork, pUnit, 48);
OFFSET_ASSERT(btlActionAttackSkillWork, targetNode, 56);
OFFSET_ASSERT(btlActionAttackSkillWork, pGui, 80);
OFFSET_ASSERT(btlActionAttackSkillWork, pAiWork, 88);
OFFSET_ASSERT(btlActionAttackSkillWork, targetWork, 96);
OFFSET_ASSERT(btlActionAttackSkillWork, pTargetList, 112);
OFFSET_ASSERT(btlActionAttackSkillWork, pCurrentTarget, 120);
OFFSET_ASSERT(btlActionAttackSkillWork, unitSlots, 128);
OFFSET_ASSERT(btlActionAttackSkillWork, pCameraCtrl, 560);
OFFSET_ASSERT(btlActionAttackSkillWork, pCamera, 568);

/// Size 0x10.
typedef struct btlActionEnemyActorRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionEnemyActorRefNode;
SIZE_ASSERT(btlActionEnemyActorRefNode, 16);
OFFSET_ASSERT(btlActionEnemyActorRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionEnemyActorRefNode, pPrev, 8);

#ifdef __cplusplus
/// Size 0x30.
class btlActionEnemyActorRef_tag
{
public:
    u8 link[32]; ///< 0x8
    btlActionEnemyActorRefNode *pRefHead; ///< 0x28

    virtual ~btlActionEnemyActorRef_tag();
};
SIZE_ASSERT(btlActionEnemyActorRef, 48);
OFFSET_ASSERT(btlActionEnemyActorRef, link, 8);
OFFSET_ASSERT(btlActionEnemyActorRef, pRefHead, 40);
#endif

/// Size 0x10.
typedef struct btlActionEnemyRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionEnemyRefNode;
SIZE_ASSERT(btlActionEnemyRefNode, 16);
OFFSET_ASSERT(btlActionEnemyRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionEnemyRefNode, pPrev, 8);

/// Size 0x20.
typedef struct btlActionEnemyTableArg_tag
{
    u8 pVtbl[24]; ///< 0x0
#ifdef __cplusplus
    btlActionEnemyActorRef *pActorRef; ///< 0x18
#else
    void *pActorRef; ///< 0x18
#endif
} btlActionEnemyTableArg;
SIZE_ASSERT(btlActionEnemyTableArg, 32);
OFFSET_ASSERT(btlActionEnemyTableArg, pVtbl, 0);
OFFSET_ASSERT(btlActionEnemyTableArg, pActorRef, 24);

/// Size 0x9B0.
typedef struct btlActionGunState_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pNode; ///< 0x78
    s64 pOrder; ///< 0x80
    u8 unk88[48]; ///< 0x88
    s64 pRouteLink; ///< 0xB8
    s64 pRoute; ///< 0xC0
    u8 unkc8[16]; ///< 0xC8
    s64 pEffectHead; ///< 0xD8
    s64 pCameraState; ///< 0xE0
    u8 unke8[104]; ///< 0xE8
    s64 pEffectLink; ///< 0x150
    u8 unk158[472]; ///< 0x158
    s64 pNodeList; ///< 0x330
    s64 pActor; ///< 0x338
    u8 unk340[1640]; ///< 0x340
    s64 pController; ///< 0x9A8
} btlActionGunState;
SIZE_ASSERT(btlActionGunState, 2480);
OFFSET_ASSERT(btlActionGunState, unk0, 0);
OFFSET_ASSERT(btlActionGunState, pNode, 120);
OFFSET_ASSERT(btlActionGunState, pOrder, 128);
OFFSET_ASSERT(btlActionGunState, unk88, 136);
OFFSET_ASSERT(btlActionGunState, pRouteLink, 184);
OFFSET_ASSERT(btlActionGunState, pRoute, 192);
OFFSET_ASSERT(btlActionGunState, unkc8, 200);
OFFSET_ASSERT(btlActionGunState, pEffectHead, 216);
OFFSET_ASSERT(btlActionGunState, pCameraState, 224);
OFFSET_ASSERT(btlActionGunState, unke8, 232);
OFFSET_ASSERT(btlActionGunState, pEffectLink, 336);
OFFSET_ASSERT(btlActionGunState, unk158, 344);
OFFSET_ASSERT(btlActionGunState, pNodeList, 816);
OFFSET_ASSERT(btlActionGunState, pActor, 824);
OFFSET_ASSERT(btlActionGunState, unk340, 832);
OFFSET_ASSERT(btlActionGunState, pController, 2472);

/// Size 0x10.
typedef struct btlActionHitEffectLink_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionHitEffectLink;
SIZE_ASSERT(btlActionHitEffectLink, 16);
OFFSET_ASSERT(btlActionHitEffectLink, pNext, 0);
OFFSET_ASSERT(btlActionHitEffectLink, pPrev, 8);

/// Size 0x10.
typedef struct btlActionHitTargetLink_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionHitTargetLink;
SIZE_ASSERT(btlActionHitTargetLink, 16);
OFFSET_ASSERT(btlActionHitTargetLink, pNext, 0);
OFFSET_ASSERT(btlActionHitTargetLink, pPrev, 8);

/// Size 0x10.
typedef struct btlActionHitTargetList_tag
{
    u8 pListHead[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlActionHitTargetList;
SIZE_ASSERT(btlActionHitTargetList, 16);
OFFSET_ASSERT(btlActionHitTargetList, pListHead, 0);
OFFSET_ASSERT(btlActionHitTargetList, pOwner, 8);

/// Size 0x280.
typedef struct btlActionPackageAi_tag
{
    u8 pVtbl[152]; ///< 0x0
    s64 pRefHead; ///< 0x98
    s64 pTargetRef; ///< 0xA0
    u8 skillWork[136]; ///< 0xA8
    s64 pEnemyRef; ///< 0x130
    u8 enemyWork[324]; ///< 0x138
    s32 encountId; ///< 0x27C
} btlActionPackageAi;
SIZE_ASSERT(btlActionPackageAi, 640);
OFFSET_ASSERT(btlActionPackageAi, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageAi, pRefHead, 152);
OFFSET_ASSERT(btlActionPackageAi, pTargetRef, 160);
OFFSET_ASSERT(btlActionPackageAi, skillWork, 168);
OFFSET_ASSERT(btlActionPackageAi, pEnemyRef, 304);
OFFSET_ASSERT(btlActionPackageAi, enemyWork, 312);
OFFSET_ASSERT(btlActionPackageAi, encountId, 636);

/// Size 0x990.
typedef struct btlActionPackageCamera_tag
{
    u8 pVtbl[24]; ///< 0x0
    s64 pActorUnit; ///< 0x18
    s64 pTargetUnit; ///< 0x20
    u8 pRefHead[176]; ///< 0x28
    s64 pModel; ///< 0xD8
    s64 pAnimation; ///< 0xE0
    u8 animationWork[828]; ///< 0xE8
    s16 skillId; ///< 0x424
    u8 skillWork[1370]; ///< 0x426
    s64 pNode; ///< 0x980
    s64 pTargetObject; ///< 0x988
} btlActionPackageCamera;
SIZE_ASSERT(btlActionPackageCamera, 2448);
OFFSET_ASSERT(btlActionPackageCamera, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageCamera, pActorUnit, 24);
OFFSET_ASSERT(btlActionPackageCamera, pTargetUnit, 32);
OFFSET_ASSERT(btlActionPackageCamera, pRefHead, 40);
OFFSET_ASSERT(btlActionPackageCamera, pModel, 216);
OFFSET_ASSERT(btlActionPackageCamera, pAnimation, 224);
OFFSET_ASSERT(btlActionPackageCamera, animationWork, 232);
OFFSET_ASSERT(btlActionPackageCamera, skillId, 1060);
OFFSET_ASSERT(btlActionPackageCamera, skillWork, 1062);
OFFSET_ASSERT(btlActionPackageCamera, pNode, 2432);
OFFSET_ASSERT(btlActionPackageCamera, pTargetObject, 2440);

/// Size 0x10.
typedef struct btlActionPackageRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionPackageRefNode;
SIZE_ASSERT(btlActionPackageRefNode, 16);
OFFSET_ASSERT(btlActionPackageRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageRefNode, pPrev, 8);

/// Size 0xA8.
typedef struct btlActionPackageTarget_tag
{
    u8 pVtbl[152]; ///< 0x0
    btlActionPackageRefNode *pRefHead; ///< 0x98
    s64 pTargetUnit; ///< 0xA0
} btlActionPackageTarget;
SIZE_ASSERT(btlActionPackageTarget, 168);
OFFSET_ASSERT(btlActionPackageTarget, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageTarget, pRefHead, 152);
OFFSET_ASSERT(btlActionPackageTarget, pTargetUnit, 160);

/// Size 0x10.
typedef struct btlActionParticipateCameraArg_tag
{
    u8 unk0[8]; ///< 0x0
    btlActionParticipateCameraDetail *unk8; ///< 0x8
} btlActionParticipateCameraArg;
SIZE_ASSERT(btlActionParticipateCameraArg, 16);
OFFSET_ASSERT(btlActionParticipateCameraArg, unk0, 0);
OFFSET_ASSERT(btlActionParticipateCameraArg, unk8, 8);

/// Size 0xC.
typedef struct btlActionParticipateCameraDetail_tag
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
} btlActionParticipateCameraDetail;
SIZE_ASSERT(btlActionParticipateCameraDetail, 12);
OFFSET_ASSERT(btlActionParticipateCameraDetail, unk0, 0);
OFFSET_ASSERT(btlActionParticipateCameraDetail, unk8, 8);

/// Size 0x80.
typedef struct btlActionParticipateCamera_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 pOwnerLink[24]; ///< 0x10
    s64 pActorRefHead; ///< 0x28
    btlActionParticipateCameraArg *pActorRef; ///< 0x30
    u8 pActorWork[24]; ///< 0x38
    s64 pTargetRefHead; ///< 0x50
    s64 pTargetRef; ///< 0x58
    u8 pTargetWork[16]; ///< 0x60
    s64 pCameraRefHead; ///< 0x70
    s64 pCameraRef; ///< 0x78
} btlActionParticipateCamera;
SIZE_ASSERT(btlActionParticipateCamera, 128);
OFFSET_ASSERT(btlActionParticipateCamera, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateCamera, pOwner, 8);
OFFSET_ASSERT(btlActionParticipateCamera, pOwnerLink, 16);
OFFSET_ASSERT(btlActionParticipateCamera, pActorRefHead, 40);
OFFSET_ASSERT(btlActionParticipateCamera, pActorRef, 48);
OFFSET_ASSERT(btlActionParticipateCamera, pActorWork, 56);
OFFSET_ASSERT(btlActionParticipateCamera, pTargetRefHead, 80);
OFFSET_ASSERT(btlActionParticipateCamera, pTargetRef, 88);
OFFSET_ASSERT(btlActionParticipateCamera, pTargetWork, 96);
OFFSET_ASSERT(btlActionParticipateCamera, pCameraRefHead, 112);
OFFSET_ASSERT(btlActionParticipateCamera, pCameraRef, 120);

/// Size 0x38.
typedef struct btlActionParticipateEnemy_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlActionEnemyRefNode *pActorRefHead; ///< 0x28
#ifdef __cplusplus
    btlActionStatusCleanupUnit *pActorRef; ///< 0x30
#else
    void *pActorRef; ///< 0x30
#endif
} btlActionParticipateEnemy;
SIZE_ASSERT(btlActionParticipateEnemy, 56);
OFFSET_ASSERT(btlActionParticipateEnemy, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateEnemy, pActorRefHead, 40);
OFFSET_ASSERT(btlActionParticipateEnemy, pActorRef, 48);

/// Size 0x10.
typedef struct btlActionParticipateTargetArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionParticipateTargetArg;
SIZE_ASSERT(btlActionParticipateTargetArg, 16);
OFFSET_ASSERT(btlActionParticipateTargetArg, unk0, 0);
OFFSET_ASSERT(btlActionParticipateTargetArg, unk8, 8);

/// Size 0x60.
typedef struct btlActionParticipateTarget_tag
{
    u8 pVtbl[40]; ///< 0x0
    btlActionActorRefNode *pActorRefHead; ///< 0x28
    btlActionParticipateTargetArg *pActorRef; ///< 0x30
    u8 pTargetWork[24]; ///< 0x38
    btlActionTargetRefNode *pTargetRefHead; ///< 0x50
    s64 pTargetRef; ///< 0x58
} btlActionParticipateTarget;
SIZE_ASSERT(btlActionParticipateTarget, 96);
OFFSET_ASSERT(btlActionParticipateTarget, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateTarget, pActorRefHead, 40);
OFFSET_ASSERT(btlActionParticipateTarget, pActorRef, 48);
OFFSET_ASSERT(btlActionParticipateTarget, pTargetWork, 56);
OFFSET_ASSERT(btlActionParticipateTarget, pTargetRefHead, 80);
OFFSET_ASSERT(btlActionParticipateTarget, pTargetRef, 88);

/// Size 0x8.
typedef struct btlActionPoint2_tag
{
    s32 value; ///< 0x0
    s32 delta; ///< 0x4
} btlActionPoint2;
SIZE_ASSERT(btlActionPoint2, 8);
OFFSET_ASSERT(btlActionPoint2, value, 0);
OFFSET_ASSERT(btlActionPoint2, delta, 4);

/// Size 0x79D0.
typedef struct btlActionSkillHitState_tag
{
    u8 itemHead[8]; ///< 0x0
    s64 timer; ///< 0x8
    u8 pVtableData[24]; ///< 0x10
    s64 pOwner; ///< 0x28
    s64 pPackage; ///< 0x30
    u8 packageHead[56]; ///< 0x38
    s64 pCurrentUnit; ///< 0x70
    s64 pTargetList; ///< 0x78
    u8 workHead[32]; ///< 0x80
    s64 pActorUnit; ///< 0xA0
    u8 unitCache[30736]; ///< 0xA8
    s64 pEffect; ///< 0x78B8
    s64 pCamera; ///< 0x78C0
    u8 effectTable[256]; ///< 0x78C8
    s16 hitCount; ///< 0x79C8
    u8 unk79ca[6]; ///< 0x79CA
} btlActionSkillHitState;
SIZE_ASSERT(btlActionSkillHitState, 31184);
OFFSET_ASSERT(btlActionSkillHitState, itemHead, 0);
OFFSET_ASSERT(btlActionSkillHitState, timer, 8);
OFFSET_ASSERT(btlActionSkillHitState, pVtableData, 16);
OFFSET_ASSERT(btlActionSkillHitState, pOwner, 40);
OFFSET_ASSERT(btlActionSkillHitState, pPackage, 48);
OFFSET_ASSERT(btlActionSkillHitState, packageHead, 56);
OFFSET_ASSERT(btlActionSkillHitState, pCurrentUnit, 112);
OFFSET_ASSERT(btlActionSkillHitState, pTargetList, 120);
OFFSET_ASSERT(btlActionSkillHitState, workHead, 128);
OFFSET_ASSERT(btlActionSkillHitState, pActorUnit, 160);
OFFSET_ASSERT(btlActionSkillHitState, unitCache, 168);
OFFSET_ASSERT(btlActionSkillHitState, pEffect, 30904);
OFFSET_ASSERT(btlActionSkillHitState, pCamera, 30912);
OFFSET_ASSERT(btlActionSkillHitState, effectTable, 30920);
OFFSET_ASSERT(btlActionSkillHitState, hitCount, 31176);
OFFSET_ASSERT(btlActionSkillHitState, unk79ca, 31178);

/// Size 0xE8.
typedef struct btlActionSkillHitTarget_tag
{
    u8 targetHead[152]; ///< 0x0
    btlActionHitTargetList *pTargetEntry; ///< 0x98
    s64 pFighter; ///< 0xA0
    u8 hitData[48]; ///< 0xA8
    s64 pEffect; ///< 0xD8
    s64 pOwner; ///< 0xE0
} btlActionSkillHitTarget;
SIZE_ASSERT(btlActionSkillHitTarget, 232);
OFFSET_ASSERT(btlActionSkillHitTarget, targetHead, 0);
OFFSET_ASSERT(btlActionSkillHitTarget, pTargetEntry, 152);
OFFSET_ASSERT(btlActionSkillHitTarget, pFighter, 160);
OFFSET_ASSERT(btlActionSkillHitTarget, hitData, 168);
OFFSET_ASSERT(btlActionSkillHitTarget, pEffect, 216);
OFFSET_ASSERT(btlActionSkillHitTarget, pOwner, 224);

/// Size 0x78A8.
typedef struct btlActionSkillHitUpdateState_tag
{
    u8 packageHead[40]; ///< 0x0
    btlActionHitTargetLink *pListNode; ///< 0x28
    s64 pUnitEntry; ///< 0x30
    u8 workHead[56]; ///< 0x38
    btlActionHitEffectLink *pListNode2; ///< 0x70
    s64 pActionObject; ///< 0x78
    u8 hitWorkHead[32]; ///< 0x80
    s64 pActorUnit; ///< 0xA0
    u8 unitCache[30712]; ///< 0xA8
    s64 pEffect; ///< 0x78A0
} btlActionSkillHitUpdateState;
SIZE_ASSERT(btlActionSkillHitUpdateState, 30888);
OFFSET_ASSERT(btlActionSkillHitUpdateState, packageHead, 0);
OFFSET_ASSERT(btlActionSkillHitUpdateState, pListNode, 40);
OFFSET_ASSERT(btlActionSkillHitUpdateState, pUnitEntry, 48);
OFFSET_ASSERT(btlActionSkillHitUpdateState, workHead, 56);
OFFSET_ASSERT(btlActionSkillHitUpdateState, pListNode2, 112);
OFFSET_ASSERT(btlActionSkillHitUpdateState, pActionObject, 120);
OFFSET_ASSERT(btlActionSkillHitUpdateState, hitWorkHead, 128);
OFFSET_ASSERT(btlActionSkillHitUpdateState, pActorUnit, 160);
OFFSET_ASSERT(btlActionSkillHitUpdateState, unitCache, 168);
OFFSET_ASSERT(btlActionSkillHitUpdateState, pEffect, 30880);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
class List
{
public:
    gfw::ListItem<> *m_pHead; ///< 0x8
    gfw::ListItem<> *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    virtual ~List();
};
}
SIZE_ASSERT(gfw::List, 32);
OFFSET_ASSERT(gfw::List, m_pHead, 8);
OFFSET_ASSERT(gfw::List, m_pTail, 16);
OFFSET_ASSERT(gfw::List, m_Count, 24);
OFFSET_ASSERT(gfw::List, m_unk1c, 28);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
template <class T0>
class ObjectList : public List
{
public:
};
}
SIZE_ASSERT(gfw::ObjectList<>, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x70.
class CompensationData
{
public:
    struct Item;
    s32 m_Experience; ///< 0x0
    s32 m_Money; ///< 0x4
    s16 m_PersonaID; ///< 0x8
    u8 m_unka[2]; ///< 0xA
    s32 m_MinorArcanaID[5]; ///< 0xC
    gfw::ObjectList<>m_DropItem; ///< 0x20
    gfw::ObjectList<>m_TalkItem; ///< 0x40
    s32 m_MaxLevelOfEnemyKilled; ///< 0x60
    s32 m_TotalLevelOfEnemyKilled; ///< 0x64
    s32 m_NumberOfEnemyKilled; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C

    void AddKilledEnemy(datUnit const*pWork);
};
}
SIZE_ASSERT(btl::CompensationData, 112);
OFFSET_ASSERT(btl::CompensationData, m_Experience, 0);
OFFSET_ASSERT(btl::CompensationData, m_Money, 4);
OFFSET_ASSERT(btl::CompensationData, m_PersonaID, 8);
OFFSET_ASSERT(btl::CompensationData, m_unka, 10);
OFFSET_ASSERT(btl::CompensationData, m_MinorArcanaID, 12);
OFFSET_ASSERT(btl::CompensationData, m_DropItem, 32);
OFFSET_ASSERT(btl::CompensationData, m_TalkItem, 64);
OFFSET_ASSERT(btl::CompensationData, m_MaxLevelOfEnemyKilled, 96);
OFFSET_ASSERT(btl::CompensationData, m_TotalLevelOfEnemyKilled, 100);
OFFSET_ASSERT(btl::CompensationData, m_NumberOfEnemyKilled, 104);
OFFSET_ASSERT(btl::CompensationData, m_unk6c, 108);
#endif

/// Size 0x990.
typedef struct btlActionSkillResultPackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEffect; ///< 0x130
    u8 unk138[504]; ///< 0x138
    s64 pSound; ///< 0x330
    s64 pPtr; ///< 0x338
    u8 unk340[64]; ///< 0x340
#ifdef __cplusplus
    btl::CompensationData compensation; ///< 0x380
#else
    u8 compensation[112]; ///< 0x380
#endif
    u8 unk3f0[1424]; ///< 0x3F0
    s64 pCamera; ///< 0x980
    s64 pObject; ///< 0x988
} btlActionSkillResultPackage;
SIZE_ASSERT(btlActionSkillResultPackage, 2448);
OFFSET_ASSERT(btlActionSkillResultPackage, unk0, 0);
OFFSET_ASSERT(btlActionSkillResultPackage, pEffect, 304);
OFFSET_ASSERT(btlActionSkillResultPackage, unk138, 312);
OFFSET_ASSERT(btlActionSkillResultPackage, pSound, 816);
OFFSET_ASSERT(btlActionSkillResultPackage, pPtr, 824);
OFFSET_ASSERT(btlActionSkillResultPackage, unk340, 832);
OFFSET_ASSERT(btlActionSkillResultPackage, compensation, 896);
OFFSET_ASSERT(btlActionSkillResultPackage, unk3f0, 1008);
OFFSET_ASSERT(btlActionSkillResultPackage, pCamera, 2432);
OFFSET_ASSERT(btlActionSkillResultPackage, pObject, 2440);

/// Size 0x7970.
typedef struct btlActionSkillResultState_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pNode; ///< 0x50
    s64 pTargetRef; ///< 0x58
    u8 unk60[568]; ///< 0x60
    btlActionPoint2 targetPoint; ///< 0x298
    u8 unk2a0[576]; ///< 0x2A0
    u8 flags; ///< 0x4E0
    u8 unk4e1[7]; ///< 0x4E1
    s16 pendingNum; ///< 0x4E8
    u8 unk4ea[2]; ///< 0x4EA
    s32 damage; ///< 0x4EC
    s32 turn; ///< 0x4F0
    u8 unk4f4[2]; ///< 0x4F4
    u8 phase; ///< 0x4F6
    u8 unk4f7[29809]; ///< 0x4F7
    s64 pCtx; ///< 0x7968
} btlActionSkillResultState;
SIZE_ASSERT(btlActionSkillResultState, 31088);
OFFSET_ASSERT(btlActionSkillResultState, unk0, 0);
OFFSET_ASSERT(btlActionSkillResultState, pNode, 80);
OFFSET_ASSERT(btlActionSkillResultState, pTargetRef, 88);
OFFSET_ASSERT(btlActionSkillResultState, unk60, 96);
OFFSET_ASSERT(btlActionSkillResultState, targetPoint, 664);
OFFSET_ASSERT(btlActionSkillResultState, unk2a0, 672);
OFFSET_ASSERT(btlActionSkillResultState, flags, 1248);
OFFSET_ASSERT(btlActionSkillResultState, unk4e1, 1249);
OFFSET_ASSERT(btlActionSkillResultState, pendingNum, 1256);
OFFSET_ASSERT(btlActionSkillResultState, unk4ea, 1258);
OFFSET_ASSERT(btlActionSkillResultState, damage, 1260);
OFFSET_ASSERT(btlActionSkillResultState, turn, 1264);
OFFSET_ASSERT(btlActionSkillResultState, unk4f4, 1268);
OFFSET_ASSERT(btlActionSkillResultState, phase, 1270);
OFFSET_ASSERT(btlActionSkillResultState, unk4f7, 1271);
OFFSET_ASSERT(btlActionSkillResultState, pCtx, 31080);

/// Size 0x10.
typedef struct btlActionStatusCleanupLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionStatusCleanupLink;
SIZE_ASSERT(btlActionStatusCleanupLink, 16);
OFFSET_ASSERT(btlActionStatusCleanupLink, unk0, 0);
OFFSET_ASSERT(btlActionStatusCleanupLink, unk8, 8);

/// Size 0x8.
typedef struct btlActionStatusCleanupUnitArg_tag
{
    btlActionStatusCleanupUnitEntry *unk0; ///< 0x0
} btlActionStatusCleanupUnitArg;
SIZE_ASSERT(btlActionStatusCleanupUnitArg, 8);
OFFSET_ASSERT(btlActionStatusCleanupUnitArg, unk0, 0);

/// Size 0x10.
typedef struct btlActionStatusCleanupUnitEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionStatusCleanupUnitEntry;
SIZE_ASSERT(btlActionStatusCleanupUnitEntry, 16);
OFFSET_ASSERT(btlActionStatusCleanupUnitEntry, unk0, 0);
OFFSET_ASSERT(btlActionStatusCleanupUnitEntry, unk8, 8);

#ifdef __cplusplus
/// Size 0x78.
class btlActionStatusCleanupUnit_tag
{
public:
    s64 unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 state; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    btlPhaseNodeLink *pNodeLink; ///< 0x28
    void *pData; ///< 0x30
    btlPhaseListNode *pListNode; ///< 0x38
    btlPhaseActorTask *pTask; ///< 0x40
    btlPhaseNodeLink *pPrevLink; ///< 0x48
    gfw::Actor *pActor; ///< 0x50
    u8 unk58[16]; ///< 0x58
    btlActionStatusCleanupLink *pLink; ///< 0x68
    btlActionStatusCleanupUnitArg *pArg; ///< 0x70

    virtual ~btlActionStatusCleanupUnit_tag();
};
SIZE_ASSERT(btlActionStatusCleanupUnit, 120);
OFFSET_ASSERT(btlActionStatusCleanupUnit, unk8, 8);
OFFSET_ASSERT(btlActionStatusCleanupUnit, unk10, 16);
OFFSET_ASSERT(btlActionStatusCleanupUnit, state, 24);
OFFSET_ASSERT(btlActionStatusCleanupUnit, unk1c, 28);
OFFSET_ASSERT(btlActionStatusCleanupUnit, pNodeLink, 40);
OFFSET_ASSERT(btlActionStatusCleanupUnit, pData, 48);
OFFSET_ASSERT(btlActionStatusCleanupUnit, pListNode, 56);
OFFSET_ASSERT(btlActionStatusCleanupUnit, pTask, 64);
OFFSET_ASSERT(btlActionStatusCleanupUnit, pPrevLink, 72);
OFFSET_ASSERT(btlActionStatusCleanupUnit, pActor, 80);
OFFSET_ASSERT(btlActionStatusCleanupUnit, unk58, 88);
OFFSET_ASSERT(btlActionStatusCleanupUnit, pLink, 104);
OFFSET_ASSERT(btlActionStatusCleanupUnit, pArg, 112);
#endif

/// Size 0x10.
typedef struct btlActionTargetRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlActionTargetRefNode;
SIZE_ASSERT(btlActionTargetRefNode, 16);
OFFSET_ASSERT(btlActionTargetRefNode, pVtbl, 0);
OFFSET_ASSERT(btlActionTargetRefNode, pPrev, 8);

/// Size 0x10.
typedef struct btlAnimationSmartPointerBlock_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAnimationSmartPointerBlock;
SIZE_ASSERT(btlAnimationSmartPointerBlock, 16);
OFFSET_ASSERT(btlAnimationSmartPointerBlock, unk0, 0);
OFFSET_ASSERT(btlAnimationSmartPointerBlock, pNext, 8);

/// Size 0x20.
typedef struct btlAnimationSmartPointer_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlAnimationSmartPointerBlock *pBlock; ///< 0x10
    s64 pOwned; ///< 0x18
} btlAnimationSmartPointer;
SIZE_ASSERT(btlAnimationSmartPointer, 32);
OFFSET_ASSERT(btlAnimationSmartPointer, pVtbl, 0);
OFFSET_ASSERT(btlAnimationSmartPointer, pAllocator, 8);
OFFSET_ASSERT(btlAnimationSmartPointer, pBlock, 16);
OFFSET_ASSERT(btlAnimationSmartPointer, pOwned, 24);

/// Size 0x80.
typedef struct btlAttackCameraOwner_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 flags; ///< 0x8
    u8 linkNode[24]; ///< 0x10
    s64 pCameraLink; ///< 0x28
    s64 pActionLink; ///< 0x30
    u8 linkPad[24]; ///< 0x38
    s64 pUnitLink; ///< 0x50
    s64 pUnitNode; ///< 0x58
    u8 nodePad[16]; ///< 0x60
    s64 pAnimationLink; ///< 0x70
    s64 pGuiLink; ///< 0x78
} btlAttackCameraOwner;
SIZE_ASSERT(btlAttackCameraOwner, 128);
OFFSET_ASSERT(btlAttackCameraOwner, pVtbl, 0);
OFFSET_ASSERT(btlAttackCameraOwner, flags, 8);
OFFSET_ASSERT(btlAttackCameraOwner, linkNode, 16);
OFFSET_ASSERT(btlAttackCameraOwner, pCameraLink, 40);
OFFSET_ASSERT(btlAttackCameraOwner, pActionLink, 48);
OFFSET_ASSERT(btlAttackCameraOwner, linkPad, 56);
OFFSET_ASSERT(btlAttackCameraOwner, pUnitLink, 80);
OFFSET_ASSERT(btlAttackCameraOwner, pUnitNode, 88);
OFFSET_ASSERT(btlAttackCameraOwner, nodePad, 96);
OFFSET_ASSERT(btlAttackCameraOwner, pAnimationLink, 112);
OFFSET_ASSERT(btlAttackCameraOwner, pGuiLink, 120);

/// Size 0x10.
typedef struct btlAttackDataExtraNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAttackDataExtraNode;
SIZE_ASSERT(btlAttackDataExtraNode, 16);
OFFSET_ASSERT(btlAttackDataExtraNode, unk0, 0);
OFFSET_ASSERT(btlAttackDataExtraNode, unk8, 8);

/// Size 0x50.
typedef struct btlAttackDataExtra_tag
{
    u8 unk0[72]; ///< 0x0
    btlAttackDataExtraNode *unk48; ///< 0x48
} btlAttackDataExtra;
SIZE_ASSERT(btlAttackDataExtra, 80);
OFFSET_ASSERT(btlAttackDataExtra, unk0, 0);
OFFSET_ASSERT(btlAttackDataExtra, unk48, 72);

/// Size 0x10.
typedef struct btlAttackDataLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAttackDataLink;
SIZE_ASSERT(btlAttackDataLink, 16);
OFFSET_ASSERT(btlAttackDataLink, unk0, 0);
OFFSET_ASSERT(btlAttackDataLink, pNext, 8);

/// Size 0x38.
typedef struct btlAttackData_tag
{
    u8 unk0[40]; ///< 0x0
    btlAttackDataLink *pLink; ///< 0x28
    btlAttackDataExtra *pInfoSupport; ///< 0x30
} btlAttackData;
SIZE_ASSERT(btlAttackData, 56);
OFFSET_ASSERT(btlAttackData, unk0, 0);
OFFSET_ASSERT(btlAttackData, pLink, 40);
OFFSET_ASSERT(btlAttackData, pInfoSupport, 48);

/// Size 0x20.
typedef struct btlAttackPlayArg_tag
{
    u8 unk0[24]; ///< 0x0
    btlAttackData *pData; ///< 0x18
} btlAttackPlayArg;
SIZE_ASSERT(btlAttackPlayArg, 32);
OFFSET_ASSERT(btlAttackPlayArg, unk0, 0);
OFFSET_ASSERT(btlAttackPlayArg, pData, 24);

/// Size 0x118.
typedef struct btlAttackSkillParam_tag
{
    u8 unk0[272]; ///< 0x0
    s64 unk110; ///< 0x110
} btlAttackSkillParam;
SIZE_ASSERT(btlAttackSkillParam, 280);
OFFSET_ASSERT(btlAttackSkillParam, unk0, 0);
OFFSET_ASSERT(btlAttackSkillParam, unk110, 272);

/// Size 0x340.
typedef struct btlChantSkillEndPackage_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    u8 unk88[680]; ///< 0x88
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
} btlChantSkillEndPackage;
SIZE_ASSERT(btlChantSkillEndPackage, 832);
OFFSET_ASSERT(btlChantSkillEndPackage, unk0, 0);
OFFSET_ASSERT(btlChantSkillEndPackage, unk78, 120);
OFFSET_ASSERT(btlChantSkillEndPackage, unk80, 128);
OFFSET_ASSERT(btlChantSkillEndPackage, unk88, 136);
OFFSET_ASSERT(btlChantSkillEndPackage, unk330, 816);
OFFSET_ASSERT(btlChantSkillEndPackage, unk338, 824);

/// Size 0x118.
typedef struct btlChantSkillParam_tag
{
    u8 unk0[272]; ///< 0x0
    s64 unk110; ///< 0x110
} btlChantSkillParam;
SIZE_ASSERT(btlChantSkillParam, 280);
OFFSET_ASSERT(btlChantSkillParam, unk0, 0);
OFFSET_ASSERT(btlChantSkillParam, unk110, 272);

/// Size 0x10.
typedef struct btlCutsceneAllocInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneAllocInfo;
SIZE_ASSERT(btlCutsceneAllocInfo, 16);
OFFSET_ASSERT(btlCutsceneAllocInfo, unk0, 0);
OFFSET_ASSERT(btlCutsceneAllocInfo, pNext, 8);

/// Size 0x10.
typedef struct btlCutsceneExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneExtra;
SIZE_ASSERT(btlCutsceneExtra, 16);
OFFSET_ASSERT(btlCutsceneExtra, unk0, 0);
OFFSET_ASSERT(btlCutsceneExtra, unk8, 8);

/// Size 0x40.
typedef struct btlCutscenePointer_tag
{
    s64 vtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlCutsceneAllocInfo *pAllocInfo; ///< 0x10
    s64 pOwner; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    btlCutsceneExtra *unk30; ///< 0x30
    s64 unk38; ///< 0x38
} btlCutscenePointer;
SIZE_ASSERT(btlCutscenePointer, 64);
OFFSET_ASSERT(btlCutscenePointer, vtbl, 0);
OFFSET_ASSERT(btlCutscenePointer, pAllocator, 8);
OFFSET_ASSERT(btlCutscenePointer, pAllocInfo, 16);
OFFSET_ASSERT(btlCutscenePointer, pOwner, 24);
OFFSET_ASSERT(btlCutscenePointer, unk20, 32);
OFFSET_ASSERT(btlCutscenePointer, unk28, 40);
OFFSET_ASSERT(btlCutscenePointer, unk30, 48);
OFFSET_ASSERT(btlCutscenePointer, unk38, 56);

/// Size 0x10.
typedef struct btlDebugDataAllocInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} btlDebugDataAllocInfo;
SIZE_ASSERT(btlDebugDataAllocInfo, 16);
OFFSET_ASSERT(btlDebugDataAllocInfo, unk0, 0);
OFFSET_ASSERT(btlDebugDataAllocInfo, pData, 8);

/// Size 0x20.
typedef struct btlDebugDataPointer_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    btlDebugDataAllocInfo *pAllocInfo; ///< 0x10
    s64 pOwner; ///< 0x18
} btlDebugDataPointer;
SIZE_ASSERT(btlDebugDataPointer, 32);
OFFSET_ASSERT(btlDebugDataPointer, pVtbl, 0);
OFFSET_ASSERT(btlDebugDataPointer, pAllocator, 8);
OFFSET_ASSERT(btlDebugDataPointer, pAllocInfo, 16);
OFFSET_ASSERT(btlDebugDataPointer, pOwner, 24);

/// Size 0x30.
typedef struct btlGuiRouletteBetSlotList_tag
{
    cmpClassR *pItems; ///< 0x0
    s64 pHead; ///< 0x8
    cmpClassS *pNext; ///< 0x10
    s64 pObj; ///< 0x18
    s64 pVtbl; ///< 0x20
    cmpClassB *pTarget; ///< 0x28
} btlGuiRouletteBetSlotList;
SIZE_ASSERT(btlGuiRouletteBetSlotList, 48);
OFFSET_ASSERT(btlGuiRouletteBetSlotList, pItems, 0);
OFFSET_ASSERT(btlGuiRouletteBetSlotList, pHead, 8);
OFFSET_ASSERT(btlGuiRouletteBetSlotList, pNext, 16);
OFFSET_ASSERT(btlGuiRouletteBetSlotList, pObj, 24);
OFFSET_ASSERT(btlGuiRouletteBetSlotList, pVtbl, 32);
OFFSET_ASSERT(btlGuiRouletteBetSlotList, pTarget, 40);

/// Size 0x10.
typedef struct btlGuiTalkGuiLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pItem; ///< 0x8
} btlGuiTalkGuiLink;
SIZE_ASSERT(btlGuiTalkGuiLink, 16);
OFFSET_ASSERT(btlGuiTalkGuiLink, unk0, 0);
OFFSET_ASSERT(btlGuiTalkGuiLink, pItem, 8);

/// Size 0x10.
typedef struct btlGuiTalkSceneLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pItem; ///< 0x8
} btlGuiTalkSceneLink;
SIZE_ASSERT(btlGuiTalkSceneLink, 16);
OFFSET_ASSERT(btlGuiTalkSceneLink, unk0, 0);
OFFSET_ASSERT(btlGuiTalkSceneLink, pItem, 8);

#ifdef __cplusplus
/// Size 0x8.
class btlGuiWarningList
{
public:
    virtual ~btlGuiWarningList();
    virtual s64 NewItem(s64 a0, s64 a1, s64 a2);
    virtual void DeleteList(btlGuiWarningNode *a0);
};
SIZE_ASSERT(btlGuiWarningList, 8);
#endif

/// Size 0x30.
typedef struct btlGuiWarningNode_tag
{
    void *pVtbl; ///< 0x0
    s64 pNext; ///< 0x8
    s64 spNode; ///< 0x10
    s64 pAllocator; ///< 0x18
    s64 pNode; ///< 0x20
    s64 pCallback; ///< 0x28
} btlGuiWarningNode;
SIZE_ASSERT(btlGuiWarningNode, 48);
OFFSET_ASSERT(btlGuiWarningNode, pVtbl, 0);
OFFSET_ASSERT(btlGuiWarningNode, pNext, 8);
OFFSET_ASSERT(btlGuiWarningNode, spNode, 16);
OFFSET_ASSERT(btlGuiWarningNode, pAllocator, 24);
OFFSET_ASSERT(btlGuiWarningNode, pNode, 32);
OFFSET_ASSERT(btlGuiWarningNode, pCallback, 40);

/// Size 0x20.
typedef struct btlListNodeExt_tag
{
    s64 pVtbl; ///< 0x0
    void *pUnit; ///< 0x8
    s64 pLink; ///< 0x10
    s64 pNext; ///< 0x18
} btlListNodeExt;
SIZE_ASSERT(btlListNodeExt, 32);
OFFSET_ASSERT(btlListNodeExt, pVtbl, 0);
OFFSET_ASSERT(btlListNodeExt, pUnit, 8);
OFFSET_ASSERT(btlListNodeExt, pLink, 16);
OFFSET_ASSERT(btlListNodeExt, pNext, 24);

/// Size 0x9B0.
typedef struct btlPackage_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    u8 unk28[80]; ///< 0x28
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    u8 unk88[80]; ///< 0x88
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 unk110; ///< 0x110
    u8 unk118[412]; ///< 0x118
    f32 unk2b4; ///< 0x2B4
    u8 unk2b8[64]; ///< 0x2B8
    s64 unk2f8; ///< 0x2F8
    u8 unk300[80]; ///< 0x300
    s64 unk350; ///< 0x350
    s64 unk358; ///< 0x358
    u8 unk360[648]; ///< 0x360
    s32 unk5e8; ///< 0x5E8
    u8 unk5ec[4]; ///< 0x5EC
    u8 unk5f0; ///< 0x5F0
    u8 unk5f1[911]; ///< 0x5F1
    s64 unk980; ///< 0x980
    s64 unk988; ///< 0x988
    u8 unk990[16]; ///< 0x990
    s64 unk9a0; ///< 0x9A0
    s64 unk9a8; ///< 0x9A8
} btlPackage;
SIZE_ASSERT(btlPackage, 2480);
OFFSET_ASSERT(btlPackage, unk0, 0);
OFFSET_ASSERT(btlPackage, unk18, 24);
OFFSET_ASSERT(btlPackage, unk20, 32);
OFFSET_ASSERT(btlPackage, unk28, 40);
OFFSET_ASSERT(btlPackage, unk78, 120);
OFFSET_ASSERT(btlPackage, unk80, 128);
OFFSET_ASSERT(btlPackage, unk88, 136);
OFFSET_ASSERT(btlPackage, unkd8, 216);
OFFSET_ASSERT(btlPackage, unke0, 224);
OFFSET_ASSERT(btlPackage, unke8, 232);
OFFSET_ASSERT(btlPackage, unk110, 272);
OFFSET_ASSERT(btlPackage, unk118, 280);
OFFSET_ASSERT(btlPackage, unk2b4, 692);
OFFSET_ASSERT(btlPackage, unk2b8, 696);
OFFSET_ASSERT(btlPackage, unk2f8, 760);
OFFSET_ASSERT(btlPackage, unk300, 768);
OFFSET_ASSERT(btlPackage, unk350, 848);
OFFSET_ASSERT(btlPackage, unk358, 856);
OFFSET_ASSERT(btlPackage, unk360, 864);
OFFSET_ASSERT(btlPackage, unk5e8, 1512);
OFFSET_ASSERT(btlPackage, unk5ec, 1516);
OFFSET_ASSERT(btlPackage, unk5f0, 1520);
OFFSET_ASSERT(btlPackage, unk5f1, 1521);
OFFSET_ASSERT(btlPackage, unk980, 2432);
OFFSET_ASSERT(btlPackage, unk988, 2440);
OFFSET_ASSERT(btlPackage, unk990, 2448);
OFFSET_ASSERT(btlPackage, unk9a0, 2464);
OFFSET_ASSERT(btlPackage, unk9a8, 2472);

#ifdef __cplusplus
/// Size 0x20.
class btlParticipateBedPointer
{
public:
    s64 m_pPrev; ///< 0x8
    btlGuiTalkGuiLink *m_pNext; ///< 0x10
    s64 m_pOwned; ///< 0x18

    virtual ~btlParticipateBedPointer();
};
SIZE_ASSERT(btlParticipateBedPointer, 32);
OFFSET_ASSERT(btlParticipateBedPointer, m_pPrev, 8);
OFFSET_ASSERT(btlParticipateBedPointer, m_pNext, 16);
OFFSET_ASSERT(btlParticipateBedPointer, m_pOwned, 24);
#endif

#ifdef __cplusplus
/// Size 0x7970.
class btlParticipatePrepareSkillThis
{
public:
    s64 unk8; ///< 0x8
    s16 unk10; ///< 0x10
    u8 unk12[22]; ///< 0x12
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    u8 unk80[16]; ///< 0x80
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 unka0; ///< 0xA0
    u8 unka8[392]; ///< 0xA8
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[672]; ///< 0x240
    _B6733AC314D88DA0C444A622E59D68DE unk4e0; ///< 0x4E0
    u8 unk4e4[6]; ///< 0x4E4
    u8 unk4ea; ///< 0x4EA
    u8 unk4eb[1]; ///< 0x4EB
    s32 unk4ec; ///< 0x4EC
    s32 unk4f0; ///< 0x4F0
    u8 unk4f4[1420]; ///< 0x4F4
    s32 unka80; ///< 0xA80
    s32 unka84; ///< 0xA84
    s16 unka88; ///< 0xA88
    u8 unka8a[10]; ///< 0xA8A
    s16 unka94; ///< 0xA94
    u8 unka96[706]; ///< 0xA96
    s64 unkd58; ///< 0xD58
    u8 unkd60[27488]; ///< 0xD60
    s64 unk78c0; ///< 0x78C0
    u8 unk78c8[144]; ///< 0x78C8
    s64 unk7958; ///< 0x7958
    s64 unk7960; ///< 0x7960
    s64 unk7968; ///< 0x7968

    virtual ~btlParticipatePrepareSkillThis();
};
SIZE_ASSERT(btlParticipatePrepareSkillThis, 31088);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk8, 8);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk10, 16);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk12, 18);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk28, 40);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk30, 48);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk38, 56);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk50, 80);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk58, 88);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk60, 96);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk70, 112);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk78, 120);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk80, 128);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk90, 144);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk98, 152);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unka0, 160);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unka8, 168);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk230, 560);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk238, 568);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk240, 576);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk4e0, 1248);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk4e4, 1252);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk4ea, 1258);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk4eb, 1259);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk4ec, 1260);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk4f0, 1264);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk4f4, 1268);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unka80, 2688);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unka84, 2692);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unka88, 2696);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unka8a, 2698);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unka94, 2708);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unka96, 2710);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unkd58, 3416);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unkd60, 3424);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk78c0, 30912);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk78c8, 30920);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk7958, 31064);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk7960, 31072);
OFFSET_ASSERT(btlParticipatePrepareSkillThis, unk7968, 31080);
#endif

/// Size 0x158.
typedef struct btlPersonaCutinParam_tag
{
    u8 unk0[336]; ///< 0x0
    s64 unk150; ///< 0x150
} btlPersonaCutinParam;
SIZE_ASSERT(btlPersonaCutinParam, 344);
OFFSET_ASSERT(btlPersonaCutinParam, unk0, 0);
OFFSET_ASSERT(btlPersonaCutinParam, unk150, 336);

/// Size 0x240.
typedef struct btlPersonaCutinWork_tag
{
    u8 unk0[560]; ///< 0x0
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
} btlPersonaCutinWork;
SIZE_ASSERT(btlPersonaCutinWork, 576);
OFFSET_ASSERT(btlPersonaCutinWork, unk0, 0);
OFFSET_ASSERT(btlPersonaCutinWork, unk230, 560);
OFFSET_ASSERT(btlPersonaCutinWork, unk238, 568);

#ifdef __cplusplus
/// Size 0x8.
class btlPhaseActorTask
{
public:
    virtual ~btlPhaseActorTask();
};
SIZE_ASSERT(btlPhaseActorTask, 8);
#endif

#ifdef __cplusplus
/// Size 0x20.
class btlSceneSmartPointer
{
public:
    s64 m_pPrev; ///< 0x8
    btlGuiTalkSceneLink *m_pNext; ///< 0x10
    s64 m_pOwned; ///< 0x18

    virtual ~btlSceneSmartPointer();
};
SIZE_ASSERT(btlSceneSmartPointer, 32);
OFFSET_ASSERT(btlSceneSmartPointer, m_pPrev, 8);
OFFSET_ASSERT(btlSceneSmartPointer, m_pNext, 16);
OFFSET_ASSERT(btlSceneSmartPointer, m_pOwned, 24);
#endif

/// Size 0x10.
typedef struct btlSkillEffectAnimationLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSkillEffectAnimationLink;
SIZE_ASSERT(btlSkillEffectAnimationLink, 16);
OFFSET_ASSERT(btlSkillEffectAnimationLink, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectAnimationLink, pPrev, 8);

/// Size 0x10.
typedef struct btlSkillEffectCameraLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSkillEffectCameraLink;
SIZE_ASSERT(btlSkillEffectCameraLink, 16);
OFFSET_ASSERT(btlSkillEffectCameraLink, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectCameraLink, pPrev, 8);

/// Size 0x10.
typedef struct btlSkillEffectGuiLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSkillEffectGuiLink;
SIZE_ASSERT(btlSkillEffectGuiLink, 16);
OFFSET_ASSERT(btlSkillEffectGuiLink, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectGuiLink, pPrev, 8);

/// Size 0x100.
typedef struct btlSkillEffectList_tag
{
    u8 pVtbl[248]; ///< 0x0
    btlSkillEffectNode *pEffectNode; ///< 0xF8
} btlSkillEffectList;
SIZE_ASSERT(btlSkillEffectList, 256);
OFFSET_ASSERT(btlSkillEffectList, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectList, pEffectNode, 248);

/// Size 0x10.
typedef struct btlSkillEffectNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSkillEffectNode;
SIZE_ASSERT(btlSkillEffectNode, 16);
OFFSET_ASSERT(btlSkillEffectNode, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectNode, pNext, 8);

/// Size 0x10.
typedef struct btlSkillEffectOwnerLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSkillEffectOwnerLink;
SIZE_ASSERT(btlSkillEffectOwnerLink, 16);
OFFSET_ASSERT(btlSkillEffectOwnerLink, unk0, 0);
OFFSET_ASSERT(btlSkillEffectOwnerLink, unk8, 8);

/// Size 0x78C8.
typedef struct btlSkillEffectOwner_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 flags; ///< 0x8
    u8 linkNode[24]; ///< 0x10
    btlSkillEffectCameraLink *pCameraLink; ///< 0x28
    btlSkillEffectOwnerLink *pActionLink; ///< 0x30
    u8 linkPad[24]; ///< 0x38
    btlSkillEffectUnitLink *pUnitLink; ///< 0x50
    s64 pUnitList; ///< 0x58
    u8 nodePad[16]; ///< 0x60
    btlSkillEffectAnimationLink *pAnimationLink; ///< 0x70
    s64 pGuiLink; ///< 0x78
    u8 workData[32]; ///< 0x80
    s64 pEffectOwner; ///< 0xA0
    u8 pEffectList[30712]; ///< 0xA8
    s64 pScaleSource; ///< 0x78A0
    u8 pPositionSource[24]; ///< 0x78A8
    s64 pEffectTarget; ///< 0x78C0
} btlSkillEffectOwner;
SIZE_ASSERT(btlSkillEffectOwner, 30920);
OFFSET_ASSERT(btlSkillEffectOwner, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectOwner, flags, 8);
OFFSET_ASSERT(btlSkillEffectOwner, linkNode, 16);
OFFSET_ASSERT(btlSkillEffectOwner, pCameraLink, 40);
OFFSET_ASSERT(btlSkillEffectOwner, pActionLink, 48);
OFFSET_ASSERT(btlSkillEffectOwner, linkPad, 56);
OFFSET_ASSERT(btlSkillEffectOwner, pUnitLink, 80);
OFFSET_ASSERT(btlSkillEffectOwner, pUnitList, 88);
OFFSET_ASSERT(btlSkillEffectOwner, nodePad, 96);
OFFSET_ASSERT(btlSkillEffectOwner, pAnimationLink, 112);
OFFSET_ASSERT(btlSkillEffectOwner, pGuiLink, 120);
OFFSET_ASSERT(btlSkillEffectOwner, workData, 128);
OFFSET_ASSERT(btlSkillEffectOwner, pEffectOwner, 160);
OFFSET_ASSERT(btlSkillEffectOwner, pEffectList, 168);
OFFSET_ASSERT(btlSkillEffectOwner, pScaleSource, 30880);
OFFSET_ASSERT(btlSkillEffectOwner, pPositionSource, 30888);
OFFSET_ASSERT(btlSkillEffectOwner, pEffectTarget, 30912);

/// Size 0x288.
typedef struct btlSkillEffectPackageBody_tag
{
    u8 unk0[640]; ///< 0x0
    s64 unk280; ///< 0x280
} btlSkillEffectPackageBody;
SIZE_ASSERT(btlSkillEffectPackageBody, 648);
OFFSET_ASSERT(btlSkillEffectPackageBody, unk0, 0);
OFFSET_ASSERT(btlSkillEffectPackageBody, unk280, 640);

/// Size 0x28.
typedef struct btlSkillEffectPackageData_tag
{
    u8 unk0[32]; ///< 0x0
    btlSkillEffectPackageEntry *unk20; ///< 0x20
} btlSkillEffectPackageData;
SIZE_ASSERT(btlSkillEffectPackageData, 40);
OFFSET_ASSERT(btlSkillEffectPackageData, unk0, 0);
OFFSET_ASSERT(btlSkillEffectPackageData, unk20, 32);

/// Size 0x10.
typedef struct btlSkillEffectPackageEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSkillEffectPackageEntry;
SIZE_ASSERT(btlSkillEffectPackageEntry, 16);
OFFSET_ASSERT(btlSkillEffectPackageEntry, unk0, 0);
OFFSET_ASSERT(btlSkillEffectPackageEntry, unk8, 8);

/// Size 0x10.
typedef struct btlSkillEffectPackageUnitLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSkillEffectPackageUnitLink;
SIZE_ASSERT(btlSkillEffectPackageUnitLink, 16);
OFFSET_ASSERT(btlSkillEffectPackageUnitLink, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectPackageUnitLink, pPrev, 8);

/// Size 0x990.
typedef struct btlSkillEffectPackage_tag
{
    u8 pVtbl[216]; ///< 0x0
    btlSkillEffectPackageUnitLink *pUnitLink; ///< 0xD8
    btlSkillEffectList *pEffectList; ///< 0xE0
    u8 effectData[72]; ///< 0xE8
    btlSkillEffectPackageData *pEffectHead; ///< 0x130
    u8 pEffectTail[316]; ///< 0x138
    s32 effectCount; ///< 0x274
    u8 effectIndex[216]; ///< 0x278
    btlSkillEffectTimelineLink *pTimelineLink; ///< 0x350
    btlSkillEffectTimelineRef *timelineData; ///< 0x358
    u8 timelineEnd[1568]; ///< 0x360
    btlSkillEffectGuiLink *pGuiLink; ///< 0x980
    s64 pAnimation; ///< 0x988
} btlSkillEffectPackage;
SIZE_ASSERT(btlSkillEffectPackage, 2448);
OFFSET_ASSERT(btlSkillEffectPackage, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectPackage, pUnitLink, 216);
OFFSET_ASSERT(btlSkillEffectPackage, pEffectList, 224);
OFFSET_ASSERT(btlSkillEffectPackage, effectData, 232);
OFFSET_ASSERT(btlSkillEffectPackage, pEffectHead, 304);
OFFSET_ASSERT(btlSkillEffectPackage, pEffectTail, 312);
OFFSET_ASSERT(btlSkillEffectPackage, effectCount, 628);
OFFSET_ASSERT(btlSkillEffectPackage, effectIndex, 632);
OFFSET_ASSERT(btlSkillEffectPackage, pTimelineLink, 848);
OFFSET_ASSERT(btlSkillEffectPackage, timelineData, 856);
OFFSET_ASSERT(btlSkillEffectPackage, timelineEnd, 864);
OFFSET_ASSERT(btlSkillEffectPackage, pGuiLink, 2432);
OFFSET_ASSERT(btlSkillEffectPackage, pAnimation, 2440);

/// Size 0x10.
typedef struct btlSkillEffectTimelineLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSkillEffectTimelineLink;
SIZE_ASSERT(btlSkillEffectTimelineLink, 16);
OFFSET_ASSERT(btlSkillEffectTimelineLink, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectTimelineLink, pPrev, 8);

/// Size 0x8.
typedef struct btlSkillEffectTimelineRef_tag
{
    btlSkillEffectPackageBody *unk0; ///< 0x0
} btlSkillEffectTimelineRef;
SIZE_ASSERT(btlSkillEffectTimelineRef, 8);
OFFSET_ASSERT(btlSkillEffectTimelineRef, unk0, 0);

/// Size 0x10.
typedef struct btlSkillEffectUnitLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlSkillEffectUnitLink;
SIZE_ASSERT(btlSkillEffectUnitLink, 16);
OFFSET_ASSERT(btlSkillEffectUnitLink, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectUnitLink, pPrev, 8);

/// Size 0x4E8.
typedef struct btlSkillTimelineOwner_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 flags; ///< 0x8
    u8 linkNode[24]; ///< 0x10
    s64 pCameraLink; ///< 0x28
    s64 pActionLink; ///< 0x30
    u8 linkPad[24]; ///< 0x38
    s64 pUnitLink; ///< 0x50
    s64 pUnitList; ///< 0x58
    u8 nodePad[16]; ///< 0x60
    s64 pAnimationLink; ///< 0x70
    s64 pGuiLink; ///< 0x78
    u8 workData[1120]; ///< 0x80
    u8 bDone; ///< 0x4E0
    u8 pad_4e1[7]; ///< 0x4E1
} btlSkillTimelineOwner;
SIZE_ASSERT(btlSkillTimelineOwner, 1256);
OFFSET_ASSERT(btlSkillTimelineOwner, pVtbl, 0);
OFFSET_ASSERT(btlSkillTimelineOwner, flags, 8);
OFFSET_ASSERT(btlSkillTimelineOwner, linkNode, 16);
OFFSET_ASSERT(btlSkillTimelineOwner, pCameraLink, 40);
OFFSET_ASSERT(btlSkillTimelineOwner, pActionLink, 48);
OFFSET_ASSERT(btlSkillTimelineOwner, linkPad, 56);
OFFSET_ASSERT(btlSkillTimelineOwner, pUnitLink, 80);
OFFSET_ASSERT(btlSkillTimelineOwner, pUnitList, 88);
OFFSET_ASSERT(btlSkillTimelineOwner, nodePad, 96);
OFFSET_ASSERT(btlSkillTimelineOwner, pAnimationLink, 112);
OFFSET_ASSERT(btlSkillTimelineOwner, pGuiLink, 120);
OFFSET_ASSERT(btlSkillTimelineOwner, workData, 128);
OFFSET_ASSERT(btlSkillTimelineOwner, bDone, 1248);

/// Size 0x10.
typedef struct btlSmartPtrLink_tag
{
    void *pVtbl; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPtrLink;
SIZE_ASSERT(btlSmartPtrLink, 16);
OFFSET_ASSERT(btlSmartPtrLink, pVtbl, 0);
OFFSET_ASSERT(btlSmartPtrLink, pNext, 8);

/// Size 0x80.
typedef struct btlTemptationEvent_tag
{
    u8 unk0[40]; ///< 0x0
#ifdef __cplusplus
    gfw::List_10_t *pInvokeList; ///< 0x28
#else
    void *pInvokeList; ///< 0x28
#endif
    void *pData; ///< 0x30
    s64 stateArg; ///< 0x38
    btlSmartPtrLink smartLink; ///< 0x40
    s64 pSlot; ///< 0x50
    s64 pAnim; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 pList; ///< 0x70
    s64 listNum; ///< 0x78
} btlTemptationEvent;
SIZE_ASSERT(btlTemptationEvent, 128);
OFFSET_ASSERT(btlTemptationEvent, unk0, 0);
OFFSET_ASSERT(btlTemptationEvent, pInvokeList, 40);
OFFSET_ASSERT(btlTemptationEvent, pData, 48);
OFFSET_ASSERT(btlTemptationEvent, stateArg, 56);
OFFSET_ASSERT(btlTemptationEvent, smartLink, 64);
OFFSET_ASSERT(btlTemptationEvent, pSlot, 80);
OFFSET_ASSERT(btlTemptationEvent, pAnim, 88);
OFFSET_ASSERT(btlTemptationEvent, unk60, 96);
OFFSET_ASSERT(btlTemptationEvent, pList, 112);
OFFSET_ASSERT(btlTemptationEvent, listNum, 120);

/// Size 0x10.
typedef struct btlTextureAllocInfo_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlTextureAllocInfo;
SIZE_ASSERT(btlTextureAllocInfo, 16);
OFFSET_ASSERT(btlTextureAllocInfo, unk0, 0);
OFFSET_ASSERT(btlTextureAllocInfo, pNext, 8);

/// Size 0x20.
typedef struct btlTexturePointer_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAlloc; ///< 0x8
    btlTextureAllocInfo *pInfo; ///< 0x10
    s64 pOwner; ///< 0x18
} btlTexturePointer;
SIZE_ASSERT(btlTexturePointer, 32);
OFFSET_ASSERT(btlTexturePointer, pVtbl, 0);
OFFSET_ASSERT(btlTexturePointer, pAlloc, 8);
OFFSET_ASSERT(btlTexturePointer, pInfo, 16);
OFFSET_ASSERT(btlTexturePointer, pOwner, 24);

/// Size 0x7970.
typedef struct btlTimelineWaitOwner_tag
{
    u8 header[31080]; ///< 0x0
    s64 pTimelineList; ///< 0x7968
} btlTimelineWaitOwner;
SIZE_ASSERT(btlTimelineWaitOwner, 31088);
OFFSET_ASSERT(btlTimelineWaitOwner, header, 0);
OFFSET_ASSERT(btlTimelineWaitOwner, pTimelineList, 31080);

/// Size 0x18.
typedef struct cmpClassB_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNode; ///< 0x10
} cmpClassB;
SIZE_ASSERT(cmpClassB, 24);
OFFSET_ASSERT(cmpClassB, unk0, 0);
OFFSET_ASSERT(cmpClassB, pNode, 16);

/// Size 0x10.
typedef struct cmpClassR_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} cmpClassR;
SIZE_ASSERT(cmpClassR, 16);
OFFSET_ASSERT(cmpClassR, unk0, 0);
OFFSET_ASSERT(cmpClassR, unk8, 8);

/// Size 0x18.
typedef struct cmpClassS_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
    s64 unk10; ///< 0x10
} cmpClassS;
SIZE_ASSERT(cmpClassS, 24);
OFFSET_ASSERT(cmpClassS, unk0, 0);
OFFSET_ASSERT(cmpClassS, pLink, 8);
OFFSET_ASSERT(cmpClassS, unk10, 16);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x28.
class List_10_t
{
public:
    s64 m_pNext; ///< 0x8
    void *field_10; ///< 0x10
    btlBossUpdateSlotPair *field_18; ///< 0x18
    gfw::List_10_t_20_t *unk20; ///< 0x20

    virtual ~List_10_t();
};
}
SIZE_ASSERT(gfw::List_10_t, 40);
OFFSET_ASSERT(gfw::List_10_t, m_pNext, 8);
OFFSET_ASSERT(gfw::List_10_t, field_10, 16);
OFFSET_ASSERT(gfw::List_10_t, field_18, 24);
OFFSET_ASSERT(gfw::List_10_t, unk20, 32);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct List_10_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(gfw::List_10_t_20_t, 16);
OFFSET_ASSERT(gfw::List_10_t_20_t, unk0, 0);
OFFSET_ASSERT(gfw::List_10_t_20_t, unk8, 8);
#endif

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x8.
class Field_
{
public:
    virtual ~Field_();
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Field_, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
class Boss
{
public:
    virtual ~Boss();
    virtual void vf2();
    virtual s64 vf3();
    virtual s64 vf4();
    virtual void Initialize(btl::Package *a0);
    virtual s32 SortOrder(btl::Package *a0);
    virtual void StartCharacterOrder(btl::Package *pkg, gfw::SmartPointer<btl::Action> spAction);
    virtual btl::CameraController *ResetCamera(btl::Package *a0);
    virtual void CreateFormationFilename(char *pBFLFname, btl::Package *pkg);
    virtual s64 vf10();
    virtual void ResetPhase(btlBossPresidentInitCtx *a0);
    virtual void PhaseUpdate(btl::Package *a0);
    virtual s64 IsEnabled();
    virtual void PhaseBeginning(btl::Package *a0);
    virtual s64 vf15();
    virtual void UpdateTranslate(btlBoss_BANKNodePackage *a0);
    virtual s64 Load(btl::Package *a0);
    virtual s64 IsReady() const;
    virtual void Update(btl::Package *a0, f32 a1);
    virtual void AdjustEfficacy(btlBossBANKPackageSession *a0, s64 a1, btlBossBANKActionTarget *a2);
    virtual s64 vf21();
    virtual void ActionFinish(btlBossBANKOrderPackage *a0);
    virtual s64 vf23();
    virtual s64 TryActionEndTurn();
    virtual s64 vf25();
    virtual s64 PhaseBeginning_26();
    virtual void Finalize(btl::Package *a0);
    virtual s64 ApplyStage(btl::Package *a0);
    virtual s64 ActionStandby(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionAIStart(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionAIEnd(btl::Package *a0, btl::Action *a1);
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect(btl::Package *a0, btl::Action *a1, datSkillEfficacy const*a2);
    virtual s64 ActionEndTurn(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionEndInterrupt(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionDispatch(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionPrepare(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionReinforcement(btl::Package *a0, btl::Action *a1);
    virtual s64 IsExtensionCheckHoldUp(btl::Package *a0);
    virtual s64 IsOccurrenceHoldUp(btl::Package *a0, gfw::SmartPointer<btl::AI> a1);
    virtual s64 IsMiss(btl::Package *a0, btl::Action *a1);
    virtual s64 IsRecoveryDown(btl::Package *a0, btl::Action *a1);
    virtual s64 IsPersonaPreparationAppearance(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual s64 SkillLookTarget(btl::Package *a0, btl::Action *a1, u16 a2);
    virtual s64 SkillLookEmploy(btl::Package *a0, btl::Action *a1);
    virtual s64 CreateSkillBEDEffectAndSEFilename(char *a0, char *a1, btl::Package *a2, gfw::SmartPointer<btl::Action> a3, u16 a4);
    virtual s64 IsLookingTargetOnCommandview(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    virtual void UnitUpdateControl(btlBossBANKPackageUpdate *a0, btlBossBANKUnitAction *a1, f32 a2);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual bool IsChangeSkillExtensionAnimation(btl::Package *pkg, void *spAction, u16 skillId);
    virtual void ChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual s64 IsShowChantEffect(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual f64 GetSkillShotTiming(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual s64 IsLoadExtension();
    virtual s64 vf55();
    virtual btl::CameraController *ResetPackage(btl::Package *a0);
    virtual s64 UpdateUnit(btlBoss_PYRAMIDPackageUnit *a0, s64 a1);
    virtual s64 GetBossFlag();
    virtual s64 vf59();
    virtual bool GetPhase();
    virtual s64 Clear();
    virtual s64 Setup(s64 a0, btlBossInvisibleRequest *a1, u32 a2);
    virtual s64 vf63();
    virtual s64 Hit(void *a0, void *a1);
    virtual s64 Reset();
    virtual s64 vf66();
    virtual s64 GetProgressId(btlBossLast1ProgressPackage *a0);
    virtual s64 vf68();
    virtual s64 CheckUnitId(btlBossBIdState *a0);
    virtual s64 IsVisible();
    virtual s64 IsSuspended();
    virtual s64 PlayInfoSupportCommand(btlBossBANKPackageSlot *a0, btlBossBANKUnitAction *a1);
    virtual s64 vf73();
    virtual void SetParam(s64 a0, s64 a1, btlBossBANKOrderFlagHolder *a2);
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 vf77(s64 a0, s64 a1, s64 a2);
    virtual s64 Start(btlBossBANKPackageUnitSetup *a0, s32 a1);
    virtual s64 GetEnemyScale(btlBossLast0TargetSphere *out, btlBossLast0TargetQuery *query);
    virtual s64 GetHelperPosition(btlBossCouncil0Position *a0, btlBossCouncil0PositionTarget *a1);
    virtual s64 IsEnemyActionUnit(btlBossTWINIsEnemyTargetAction *a0);
    virtual s64 ReturnZeroE();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 GetSkillCameraId(s64 a0, btlBossTWINSkillCameraAction *a1);
    virtual s64 GetTotalDamage();
    virtual s64 ResetCompletionFlag();
    virtual s64 IsPlayerUnitPair(btlBossActionData *a0, btlBossActionData *a1);
    virtual s64 GetCameraBounds(btlBossLast0Bounds *out);
    virtual s64 IsFinished();
    virtual bool IsPlayerAssistAllowed();
    virtual s64 GetBlendTime(btlBossBANKPackageQuery *query, f32 *blendTime);
    virtual bool IsAutoTargetAllowed();
    virtual bool IsUnitEnemyFlagClear(s64 a0, btlBossActionData *a1);
    virtual s64 GetDeadAction(btlBossLast1DeadPackage *package, btlBossLast1DeadAction *action);
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor *a0);
    virtual void EmptyStrInitA();
    virtual void EmptyStrInitB();
    virtual void EmptyStrInitC();
    virtual void EmptyStrInitD();
    virtual void EmptyStrInitE();
    virtual void EmptyStrInitF();
    virtual void UpdateTrackedPackages(s64 package, btlBossProsecutorOnDamageWork *work);
    virtual void FinalizeEntries(btlBossBFinalizeState *state);
    virtual void HoldUpResult(btl::Package *a0, u32 a1);
    virtual void Crossfade(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    virtual void GetCameraCollision(btl::Cylinder *a0, btl::Package *a1, btl::Unit const*a2);
    virtual s64 ConvertCameraInvisibleFlags(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u32 a2);
    virtual s64 UpdateLocation(gfw::Point3 *a0, gfw::Vec3 *a1, btl::Package *a2, btl::Unit *a3, f32 a4);
    virtual void IsAttackMovable(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    virtual s64 IsFormationFree(btl::Package *a0);
    virtual void GetFormationData(btl::FormationData &a0, btl::Package *a1, s16 a2, u16 a3);
    virtual s64 GetCollisionType(btl::Package *a0, btl::Action *a1, s32 a2);
    virtual s64 AffectSkillEfficacy(btl::Package *a1, gfw::SmartPointer<btl::Action> a2, datSkillEfficacy const*a3, u32 a4);
    virtual f64 IsVictory(btl::Package *a0);
    virtual s64 IsResult(btl::Package *a0);
    virtual s64 PlayInfoSupport_Command(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    virtual s64 GetEnemyId(btlBossBANKPackageState *a0);
    virtual s64 GetResultFlag();
    virtual s64 IsEnd();
    virtual s64 Arg0SetValue(s32 a0);
    virtual s64 Arg0GetValue();
    virtual s64 StubFalseB();
    virtual s64 StubFalseC();
    virtual s64 StubVoidA();
    virtual s64 StubFalseD();
    virtual s64 SetRate(btlBossProsecutorRateCtx *a0, f32 a1);
    virtual s64 SetMode(s64 a0);
    virtual s64 SetSubMode(s64 a0);
    virtual s32 Summon(btl::Package *pPackage, btl::AI *pAI);
};
}
SIZE_ASSERT(btl::Boss, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
struct TalkNodeInvoke
{
    u8 m_pNext[16]; ///< 0x0
    s64 m_pUnk10; ///< 0x10
    btlTalkNodeEntry *m_pUnk18; ///< 0x18
};
}
SIZE_ASSERT(btl::TalkNodeInvoke, 32);
OFFSET_ASSERT(btl::TalkNodeInvoke, m_pNext, 0);
OFFSET_ASSERT(btl::TalkNodeInvoke, m_pUnk10, 16);
OFFSET_ASSERT(btl::TalkNodeInvoke, m_pUnk18, 24);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
struct TalkNodeTarget
{
    u8 m_pNext[8]; ///< 0x0
    s64 m_pData; ///< 0x8
    s64 m_pUnk10; ///< 0x10
    s64 m_pUnk18; ///< 0x18
};
}
SIZE_ASSERT(btl::TalkNodeTarget, 32);
OFFSET_ASSERT(btl::TalkNodeTarget, m_pNext, 0);
OFFSET_ASSERT(btl::TalkNodeTarget, m_pData, 8);
OFFSET_ASSERT(btl::TalkNodeTarget, m_pUnk10, 16);
OFFSET_ASSERT(btl::TalkNodeTarget, m_pUnk18, 24);
#endif

/// Size 0x278.
typedef struct btlActorFlags_tag
{
    u8 body[628]; ///< 0x0
    s32 flags; ///< 0x274
} btlActorFlags;
SIZE_ASSERT(btlActorFlags, 632);
OFFSET_ASSERT(btlActorFlags, body, 0);
OFFSET_ASSERT(btlActorFlags, flags, 628);

/// Size 0x278.
typedef struct btlActor_tag
{
    u8 body[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlActor;
SIZE_ASSERT(btlActor, 632);
OFFSET_ASSERT(btlActor, body, 0);
OFFSET_ASSERT(btlActor, flags, 624);

/// Size 0x280.
typedef struct btlBossEncountSet_tag
{
    u8 unk0[636]; ///< 0x0
    s32 flags; ///< 0x27C
} btlBossEncountSet;
SIZE_ASSERT(btlBossEncountSet, 640);
OFFSET_ASSERT(btlBossEncountSet, unk0, 0);
OFFSET_ASSERT(btlBossEncountSet, flags, 636);

/// Size 0x30.
typedef struct btlBossFormationPos_tag
{
    u8 unk0[40]; ///< 0x0
    s32 posX; ///< 0x28
    s32 posY; ///< 0x2C
} btlBossFormationPos;
SIZE_ASSERT(btlBossFormationPos, 48);
OFFSET_ASSERT(btlBossFormationPos, unk0, 0);
OFFSET_ASSERT(btlBossFormationPos, posX, 40);
OFFSET_ASSERT(btlBossFormationPos, posY, 44);

/// Size 0x20.
typedef struct btlBossOrderListVtbl_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocNode; ///< 0x10
    s64 freeNode; ///< 0x18
} btlBossOrderListVtbl;
SIZE_ASSERT(btlBossOrderListVtbl, 32);
OFFSET_ASSERT(btlBossOrderListVtbl, unk0, 0);
OFFSET_ASSERT(btlBossOrderListVtbl, allocNode, 16);
OFFSET_ASSERT(btlBossOrderListVtbl, freeNode, 24);

/// Size 0x28.
typedef struct btlBossProsecutorActionList_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossProsecutorListLink *pPrev; ///< 0x20
} btlBossProsecutorActionList;
SIZE_ASSERT(btlBossProsecutorActionList, 40);
OFFSET_ASSERT(btlBossProsecutorActionList, pNext, 0);
OFFSET_ASSERT(btlBossProsecutorActionList, pPrev, 32);

/// Size 0x280.
typedef struct btlBossProsecutorCutsceneSource_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossProsecutorActionList *pActionList; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 encountId; ///< 0x27C
} btlBossProsecutorCutsceneSource;
SIZE_ASSERT(btlBossProsecutorCutsceneSource, 640);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource, pActionList, 304);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource, unk138, 312);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource, encountId, 636);

/// Size 0x280.
typedef struct btlBossProsecutorEncountTable_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlBossProsecutorEncountTable;
SIZE_ASSERT(btlBossProsecutorEncountTable, 640);
OFFSET_ASSERT(btlBossProsecutorEncountTable, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorEncountTable, encountId, 636);

/// Size 0x10.
typedef struct btlBossProsecutorListLink_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossProsecutorListLink;
SIZE_ASSERT(btlBossProsecutorListLink, 16);
OFFSET_ASSERT(btlBossProsecutorListLink, pNext, 0);
OFFSET_ASSERT(btlBossProsecutorListLink, pPrev, 8);

/// Size 0x278.
typedef struct btlBossReadyState_tag
{
    u8 unk0[628]; ///< 0x0
    s32 stateFlags; ///< 0x274
} btlBossReadyState;
SIZE_ASSERT(btlBossReadyState, 632);
OFFSET_ASSERT(btlBossReadyState, unk0, 0);
OFFSET_ASSERT(btlBossReadyState, stateFlags, 628);

/// Size 0x18.
typedef struct btlBossUnitListNode_tag
{
    u8 pNext[16]; ///< 0x0
    s64 pUnit; ///< 0x10
} btlBossUnitListNode;
SIZE_ASSERT(btlBossUnitListNode, 24);
OFFSET_ASSERT(btlBossUnitListNode, pNext, 0);
OFFSET_ASSERT(btlBossUnitListNode, pUnit, 16);

/// Size 0x20.
typedef struct btlBossUnitList_tag
{
    btlBossOrderListVtbl *pVtbl; ///< 0x0
    btlBossUnitListNode *pHead; ///< 0x8
    s64 pTail; ///< 0x10
    s32 count; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} btlBossUnitList;
SIZE_ASSERT(btlBossUnitList, 32);
OFFSET_ASSERT(btlBossUnitList, pVtbl, 0);
OFFSET_ASSERT(btlBossUnitList, pHead, 8);
OFFSET_ASSERT(btlBossUnitList, pTail, 16);
OFFSET_ASSERT(btlBossUnitList, count, 24);

/// Size 0x280.
typedef struct btlResidentDataBossParam_tag
{
    u8 unk0[636]; ///< 0x0
    s32 bossId; ///< 0x27C
} btlResidentDataBossParam;
SIZE_ASSERT(btlResidentDataBossParam, 640);
OFFSET_ASSERT(btlResidentDataBossParam, unk0, 0);
OFFSET_ASSERT(btlResidentDataBossParam, bossId, 636);

#ifdef __cplusplus
/// Size 0x8.
class btlTalkNodeEntry
{
public:
    virtual ~btlTalkNodeEntry();
};
SIZE_ASSERT(btlTalkNodeEntry, 8);
#endif

/// Size 0xC0.
typedef struct btlVirtualCallObjectBody_tag
{
    u8 unk0[184]; ///< 0x0
    s64 pFunc; ///< 0xB8
} btlVirtualCallObjectBody;
SIZE_ASSERT(btlVirtualCallObjectBody, 192);
OFFSET_ASSERT(btlVirtualCallObjectBody, unk0, 0);
OFFSET_ASSERT(btlVirtualCallObjectBody, pFunc, 184);

/// Size 0x8.
typedef struct btlVirtualCallObject_tag
{
    btlVirtualCallObjectBody *pVtbl; ///< 0x0
} btlVirtualCallObject;
SIZE_ASSERT(btlVirtualCallObject, 8);
OFFSET_ASSERT(btlVirtualCallObject, pVtbl, 0);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class CameraSequenceAnimation_ : public gfw::SmartPointerBase
{
public:
    btl::CameraSequenceAnimation *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::CameraSequenceAnimation_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::CameraSequenceAnimation_, m_p, 24);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0xA8.
class BANK : public btl::Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    s32 m_CommandPanelLayer; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    s64 m_spRefHolder; ///< 0x38
    s64 m_pSmartPointerLink; ///< 0x40
    btl::boss::BANK_48_t *m_pBankNode; ///< 0x48
    s64 m_pCameraHandle; ///< 0x50
    s32 m_PanelLayer; ///< 0x58
    s32 m_LastAction; ///< 0x5C
    s32 m_Count; ///< 0x60
    f32 m_AnimSpeed; ///< 0x64
    s8 m_IsSet; ///< 0x68
    s8 m_IsActive; ///< 0x69
    s8 m_IsLocked; ///< 0x6A
    s8 m_IsReady; ///< 0x6B
    s32 m_Speed; ///< 0x6C
    s16 m_State; ///< 0x70
    u8 unk72[2]; ///< 0x72
    s32 m_RumbleStrength; ///< 0x74
    s32 m_Rumble; ///< 0x78
    s32 m_RumbleTime; ///< 0x7C
    s8 m_IsRumble; ///< 0x80
    u8 unk79[3]; ///< 0x81
    s32 m_Step; ///< 0x84
    s64 m_pHolder; ///< 0x88
    s64 m_pListNext; ///< 0x90
    btl::boss::BANK_98_t *m_pBankList; ///< 0x98
    s64 m_pBank; ///< 0xA0

    virtual ~BANK();
    virtual void Initialize(btl::Package *a0);
    virtual btl::CameraController *ResetCamera(btl::Package *a0);
    virtual void CreateFormationFilename(char *pBFLFname, btl::Package *pkg);
    virtual void UpdateTranslate(btlBoss_BANKNodePackage *a0);
    virtual void AdjustEfficacy(btlBossBANKPackageSession *a0, s64 a1, btlBossBANKActionTarget *a2);
    virtual void ActionFinish(btlBossBANKOrderPackage *a0);
    virtual s64 TryActionEndTurn();
    virtual void UnitUpdateControl(btlBossBANKPackageUpdate *a0, btlBossBANKUnitAction *a1, f32 a2);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual void ChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual f64 GetSkillShotTiming(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual s64 GetBossFlag();
    virtual s64 Clear();
    virtual s64 Hit(void *a0, void *a1);
    virtual s64 Reset();
    virtual s64 PlayInfoSupportCommand(btlBossBANKPackageSlot *a0, btlBossBANKUnitAction *a1);
    virtual void SetParam(s64 a0, s64 a1, btlBossBANKOrderFlagHolder *a2);
    virtual s64 Start(btlBossBANKPackageUnitSetup *a0, s32 a1);
    virtual s64 GetBlendTime(btlBossBANKPackageQuery *query, f32 *blendTime);
    virtual s64 GetEnemyId(btlBossBANKPackageState *a0);
    virtual s64 IsEnd();
    virtual s64 SetMode(s64 a0);
    virtual s64 SetSubMode(s64 a0);
    void CreateCutscene(btlBoss_BANKCutsceneArg *a0);
    bool IsOwnEnemy(btlBoss_BANKEnemyArg *a0);
    s64 PlayInfoSupportCommand(btl::Package *a0, gfw::SmartPointer_btl::Action_ a1);
    s64 GetCommandId(btlBoss_BANKCommandArg *a0);
    s64 *Destruct();
    void DestructAndFree();
    s64 SortOrder(btlBossBANKSortOrderPackage *a0, btlBossUnitList *a1);
    virtual void PhaseBeginning(btl::Package *a0);
    void PhaseBeginning(btlBossBANKPhaseBeginningPackage *a0);
    void ActionEndTurn(btlBossBANKActionEndTurnPackage *a0, btlBossBANKEndTurnAction *a1);
    void ActionStandby(btl::Package *a0, btlBossBANKStandbyAction *a1);
    virtual s64 ActionAIStart(btl::Package *a0, btl::Action *a1);
    void Update(btlBossBANKUpdatePackage *pkg, btlBossBANKUpdateAction *action);
    s64 Update(btlBossBANKSummonPackage *a0, btlBossBANKSummonAI *a1);
    s64 IsPersonaPreparationAppearance(s64 a0, btlBoss_BANKUpdateAction *a1, s16 a2);
    char IsChangeSkillExtensionAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1, u16 skillID);
    s64 ActionStandby();
    s64 ActionAIEnd(btlBossBANKHoldUpPackage *a0);
    s64 HoldUpResult();
    s64 ResetPackage();
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    void UpdateLocation(btlBoss_BANKLocationPoint *a0, s64 a1, s64 a2, btlBoss_BANKLocationUnit *a3);
    bool IsLookingTargetOnCommandview(s64 a0, btlBossBANKLookAction *a1);
    bool IsPlayerUnitPair(btlBossBANKStandbyAction *a0, btlBossBANKStandbyAction *a1);
    s64 GetCameraBounds(btlBossBANKPackageReset *out);
    s64 GetEnemyScale(btlBossBANKPackageParam *out, btlBossBANKParamUnit *unit);
    bool ActionPrepare(s64 a0, btlBossBANKActionTarget *a1);
    void CreateCutscene(btlBossBANKPackageCheck *a0);
    long double CheckPackage(btl::Package *a0, s64 a1);
    s64 IsSequenceDone(btlBossBANKPackageAction *a0);
    s64 ApplyStage();
};
} }
SIZE_ASSERT(btl::boss::BANK, 168);
OFFSET_ASSERT(btl::boss::BANK, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::boss::BANK, m_CommandPanelLayer, 40);
OFFSET_ASSERT(btl::boss::BANK, unk2c, 44);
OFFSET_ASSERT(btl::boss::BANK, m_spRefHolder, 56);
OFFSET_ASSERT(btl::boss::BANK, m_pSmartPointerLink, 64);
OFFSET_ASSERT(btl::boss::BANK, m_pBankNode, 72);
OFFSET_ASSERT(btl::boss::BANK, m_pCameraHandle, 80);
OFFSET_ASSERT(btl::boss::BANK, m_PanelLayer, 88);
OFFSET_ASSERT(btl::boss::BANK, m_LastAction, 92);
OFFSET_ASSERT(btl::boss::BANK, m_Count, 96);
OFFSET_ASSERT(btl::boss::BANK, m_AnimSpeed, 100);
OFFSET_ASSERT(btl::boss::BANK, m_IsSet, 104);
OFFSET_ASSERT(btl::boss::BANK, m_IsActive, 105);
OFFSET_ASSERT(btl::boss::BANK, m_IsLocked, 106);
OFFSET_ASSERT(btl::boss::BANK, m_IsReady, 107);
OFFSET_ASSERT(btl::boss::BANK, m_Speed, 108);
OFFSET_ASSERT(btl::boss::BANK, m_State, 112);
OFFSET_ASSERT(btl::boss::BANK, unk72, 114);
OFFSET_ASSERT(btl::boss::BANK, m_RumbleStrength, 116);
OFFSET_ASSERT(btl::boss::BANK, m_Rumble, 120);
OFFSET_ASSERT(btl::boss::BANK, m_RumbleTime, 124);
OFFSET_ASSERT(btl::boss::BANK, m_IsRumble, 128);
OFFSET_ASSERT(btl::boss::BANK, unk79, 129);
OFFSET_ASSERT(btl::boss::BANK, m_Step, 132);
OFFSET_ASSERT(btl::boss::BANK, m_pHolder, 136);
OFFSET_ASSERT(btl::boss::BANK, m_pListNext, 144);
OFFSET_ASSERT(btl::boss::BANK, m_pBankList, 152);
OFFSET_ASSERT(btl::boss::BANK, m_pBank, 160);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x10.
struct BANK_48_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::BANK_48_t, 16);
OFFSET_ASSERT(btl::boss::BANK_48_t, unk0, 0);
OFFSET_ASSERT(btl::boss::BANK_48_t, m_pNext, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x10.
struct BANK_98_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::BANK_98_t, 16);
OFFSET_ASSERT(btl::boss::BANK_98_t, unk0, 0);
OFFSET_ASSERT(btl::boss::BANK_98_t, m_pNext, 8);
#endif

/// Size 0x9B0.
typedef struct btlBossBANKActionEndTurnPackage_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pEventRef; ///< 0x78
    s64 pOrder; ///< 0x80
    u8 unk88[80]; ///< 0x88
    s64 pNode; ///< 0xD8
    s64 pCameraFlags; ///< 0xE0
    u8 unke8[72]; ///< 0xE8
    s64 pUnitList; ///< 0x130
    u8 unk138[584]; ///< 0x138
#ifdef __cplusplus
    btl::CompensationData compensation; ///< 0x380
#else
    u8 compensation[112]; ///< 0x380
#endif
    u8 unk3f0[1240]; ///< 0x3F0
    s64 pScript; ///< 0x8C8
    u8 unk8d0[208]; ///< 0x8D0
    s64 pSmartNode; ///< 0x9A0
    s64 pSmartLink; ///< 0x9A8
} btlBossBANKActionEndTurnPackage;
SIZE_ASSERT(btlBossBANKActionEndTurnPackage, 2480);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pEventRef, 120);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pOrder, 128);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk88, 136);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pNode, 216);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pCameraFlags, 224);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unke8, 232);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pUnitList, 304);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk138, 312);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, compensation, 896);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk3f0, 1008);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pScript, 2248);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk8d0, 2256);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pSmartNode, 2464);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pSmartLink, 2472);

#ifdef __cplusplus
/// Size 0x8.
class btlBossBANKActionList
{
public:
    virtual ~btlBossBANKActionList();
    s64 CreateNode(s64 a0, s64 a3, s64 a4);
    void DeleteNode(btlBossUnitNode *pNode);
};
SIZE_ASSERT(btlBossBANKActionList, 8);
#endif

/// Size 0x10.
typedef struct btlBossBANKActionNodeLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKActionNodeLink;
SIZE_ASSERT(btlBossBANKActionNodeLink, 16);
OFFSET_ASSERT(btlBossBANKActionNodeLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionNodeLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossBANKActionNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossBANKActionNodeLink *pLink; ///< 0x20
} btlBossBANKActionNode;
SIZE_ASSERT(btlBossBANKActionNode, 40);
OFFSET_ASSERT(btlBossBANKActionNode, pNext, 0);
OFFSET_ASSERT(btlBossBANKActionNode, unk8, 8);
OFFSET_ASSERT(btlBossBANKActionNode, pLink, 32);

/// Size 0x10.
typedef struct btlBossBANKActionTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlBossBANKActionTargetLink;
SIZE_ASSERT(btlBossBANKActionTargetLink, 16);
OFFSET_ASSERT(btlBossBANKActionTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionTargetLink, pTarget, 8);

/// Size 0x60.
typedef struct btlBossBANKActionTarget_tag
{
    u8 unk0[80]; ///< 0x0
    btlBossBANKActionTargetLink *pLink; ///< 0x50
    s64 pVector; ///< 0x58
} btlBossBANKActionTarget;
SIZE_ASSERT(btlBossBANKActionTarget, 96);
OFFSET_ASSERT(btlBossBANKActionTarget, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionTarget, pLink, 80);
OFFSET_ASSERT(btlBossBANKActionTarget, pVector, 88);

/// Size 0x10.
typedef struct btlBossBANKCommandActionArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKCommandActionArg;
SIZE_ASSERT(btlBossBANKCommandActionArg, 16);
OFFSET_ASSERT(btlBossBANKCommandActionArg, unk0, 0);
OFFSET_ASSERT(btlBossBANKCommandActionArg, unk8, 8);

#ifdef __cplusplus
/// Size 0x30.
class btlBossBANKCommandActionBody_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlBossBANKCommandActionArg *unk28; ///< 0x28

    virtual ~btlBossBANKCommandActionBody_tag();
};
SIZE_ASSERT(btlBossBANKCommandActionBody, 48);
OFFSET_ASSERT(btlBossBANKCommandActionBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKCommandActionBody, unk28, 40);
#endif

/// Size 0x20.
typedef struct btlBossBANKCommandAction_tag
{
    s64 pVtbl; ///< 0x0
    void *pNode; ///< 0x8
    void *pNext; ///< 0x10
#ifdef __cplusplus
    btlBossBANKCommandActionBody *pBody; ///< 0x18
#else
    void *pBody; ///< 0x18
#endif
} btlBossBANKCommandAction;
SIZE_ASSERT(btlBossBANKCommandAction, 32);
OFFSET_ASSERT(btlBossBANKCommandAction, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKCommandAction, pNode, 8);
OFFSET_ASSERT(btlBossBANKCommandAction, pNext, 16);
OFFSET_ASSERT(btlBossBANKCommandAction, pBody, 24);

#ifdef __cplusplus
/// Size 0x30.
class btlBossBANKCommandUnitBody_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlBossBANKCutsceneNodeList *pNodeList; ///< 0x28

    virtual ~btlBossBANKCommandUnitBody_tag();
};
SIZE_ASSERT(btlBossBANKCommandUnitBody, 48);
OFFSET_ASSERT(btlBossBANKCommandUnitBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKCommandUnitBody, pNodeList, 40);
#endif

/// Size 0x20.
typedef struct btlBossBANKCommandUnit_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    void *pNext; ///< 0x10
#ifdef __cplusplus
    btlBossBANKCommandUnitBody *pBody; ///< 0x18
#else
    void *pBody; ///< 0x18
#endif
} btlBossBANKCommandUnit;
SIZE_ASSERT(btlBossBANKCommandUnit, 32);
OFFSET_ASSERT(btlBossBANKCommandUnit, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKCommandUnit, pNode, 8);
OFFSET_ASSERT(btlBossBANKCommandUnit, pNext, 16);
OFFSET_ASSERT(btlBossBANKCommandUnit, pBody, 24);

/// Size 0x280.
typedef struct btlBossBANKCommand_tag
{
    u8 unk0[636]; ///< 0x0
    s32 commandId; ///< 0x27C
} btlBossBANKCommand;
SIZE_ASSERT(btlBossBANKCommand, 640);
OFFSET_ASSERT(btlBossBANKCommand, unk0, 0);
OFFSET_ASSERT(btlBossBANKCommand, commandId, 636);

/// Size 0x10.
typedef struct btlBossBANKCutsceneNodeList2_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKCutsceneNodeList2;
SIZE_ASSERT(btlBossBANKCutsceneNodeList2, 16);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList2, pPrev, 0);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList2, pNext, 8);

/// Size 0x10.
typedef struct btlBossBANKCutsceneNodeList_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKCutsceneNodeList;
SIZE_ASSERT(btlBossBANKCutsceneNodeList, 16);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList, pPrev, 0);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList, pNext, 8);

/// Size 0x138.
typedef struct btlBossBANKCutscene_tag
{
    u8 unk0[12]; ///< 0x0
    s32 cutsceneId; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossBANKActionNode *pAction; ///< 0x130
} btlBossBANKCutscene;
SIZE_ASSERT(btlBossBANKCutscene, 312);
OFFSET_ASSERT(btlBossBANKCutscene, unk0, 0);
OFFSET_ASSERT(btlBossBANKCutscene, cutsceneId, 12);
OFFSET_ASSERT(btlBossBANKCutscene, unk10, 16);
OFFSET_ASSERT(btlBossBANKCutscene, pAction, 304);

/// Size 0x60.
typedef struct btlBossBANKEndTurnAction_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVtable; ///< 0x8
    s32 count; ///< 0x10
    u8 unk14[60]; ///< 0x14
    s64 pList; ///< 0x50
    s64 pEffect; ///< 0x58
} btlBossBANKEndTurnAction;
SIZE_ASSERT(btlBossBANKEndTurnAction, 96);
OFFSET_ASSERT(btlBossBANKEndTurnAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKEndTurnAction, pVtable, 8);
OFFSET_ASSERT(btlBossBANKEndTurnAction, count, 16);
OFFSET_ASSERT(btlBossBANKEndTurnAction, unk14, 20);
OFFSET_ASSERT(btlBossBANKEndTurnAction, pList, 80);
OFFSET_ASSERT(btlBossBANKEndTurnAction, pEffect, 88);

/// Size 0x280.
typedef struct btlBossBANKEnemy_tag
{
    u8 unk0[636]; ///< 0x0
    s32 enemyId; ///< 0x27C
} btlBossBANKEnemy;
SIZE_ASSERT(btlBossBANKEnemy, 640);
OFFSET_ASSERT(btlBossBANKEnemy, unk0, 0);
OFFSET_ASSERT(btlBossBANKEnemy, enemyId, 636);

/// Size 0x20.
typedef struct btlBossBANKEventUnit_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pUnit; ///< 0x18
} btlBossBANKEventUnit;
SIZE_ASSERT(btlBossBANKEventUnit, 32);
OFFSET_ASSERT(btlBossBANKEventUnit, unk0, 0);
OFFSET_ASSERT(btlBossBANKEventUnit, pUnit, 24);

/// Size 0x138.
typedef struct btlBossBANKHoldUpPackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pEntryList; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pEntries; ///< 0x130
} btlBossBANKHoldUpPackage;
SIZE_ASSERT(btlBossBANKHoldUpPackage, 312);
OFFSET_ASSERT(btlBossBANKHoldUpPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKHoldUpPackage, pEntryList, 272);
OFFSET_ASSERT(btlBossBANKHoldUpPackage, unk118, 280);
OFFSET_ASSERT(btlBossBANKHoldUpPackage, pEntries, 304);

/// Size 0x10.
typedef struct btlBossBANKListLink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
} btlBossBANKListLink;
SIZE_ASSERT(btlBossBANKListLink, 16);
OFFSET_ASSERT(btlBossBANKListLink, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKListLink, pUnit, 8);

/// Size 0x10.
typedef struct btlBossBANKLocationPoint_tag
{
    s64 pOwner; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} btlBossBANKLocationPoint;
SIZE_ASSERT(btlBossBANKLocationPoint, 16);
OFFSET_ASSERT(btlBossBANKLocationPoint, pOwner, 0);
OFFSET_ASSERT(btlBossBANKLocationPoint, flags, 8);
OFFSET_ASSERT(btlBossBANKLocationPoint, unkc, 12);

/// Size 0x38.
typedef struct btlBossBANKLocationUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pActorRef; ///< 0x28
    s64 pActor; ///< 0x30
} btlBossBANKLocationUnit;
SIZE_ASSERT(btlBossBANKLocationUnit, 56);
OFFSET_ASSERT(btlBossBANKLocationUnit, unk0, 0);
OFFSET_ASSERT(btlBossBANKLocationUnit, pUnit, 8);
OFFSET_ASSERT(btlBossBANKLocationUnit, unk10, 16);
OFFSET_ASSERT(btlBossBANKLocationUnit, pActorRef, 40);
OFFSET_ASSERT(btlBossBANKLocationUnit, pActor, 48);

/// Size 0x30.
typedef struct btlBossBANKLookActionBody_tag
{
    btlBossBANKListLink *pLink; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossBANKLookActionTarget *pTarget; ///< 0x28
} btlBossBANKLookActionBody;
SIZE_ASSERT(btlBossBANKLookActionBody, 48);
OFFSET_ASSERT(btlBossBANKLookActionBody, pLink, 0);
OFFSET_ASSERT(btlBossBANKLookActionBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKLookActionBody, pTarget, 40);

/// Size 0x10.
typedef struct btlBossBANKLookActionTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlBossBANKLookActionTarget;
SIZE_ASSERT(btlBossBANKLookActionTarget, 16);
OFFSET_ASSERT(btlBossBANKLookActionTarget, unk0, 0);
OFFSET_ASSERT(btlBossBANKLookActionTarget, pOwner, 8);

/// Size 0x20.
typedef struct btlBossBANKLookAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossBANKLookActionBody *pBody; ///< 0x18
} btlBossBANKLookAction;
SIZE_ASSERT(btlBossBANKLookAction, 32);
OFFSET_ASSERT(btlBossBANKLookAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKLookAction, pBody, 24);

/// Size 0x18.
typedef struct btlBossBANKMeshList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pEntry; ///< 0x10
} btlBossBANKMeshList;
SIZE_ASSERT(btlBossBANKMeshList, 24);
OFFSET_ASSERT(btlBossBANKMeshList, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshList, count, 8);
OFFSET_ASSERT(btlBossBANKMeshList, unkc, 12);
OFFSET_ASSERT(btlBossBANKMeshList, pEntry, 16);

/// Size 0x3.
typedef struct btlBossBANKMeshStateFlags_tag
{
    u8 unk0[2]; ///< 0x0
    u8 unk2; ///< 0x2
} btlBossBANKMeshStateFlags;
SIZE_ASSERT(btlBossBANKMeshStateFlags, 3);
OFFSET_ASSERT(btlBossBANKMeshStateFlags, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshStateFlags, unk2, 2);

/// Size 0x10.
typedef struct btlBossBANKMeshStateRef_tag
{
    u8 unk0[8]; ///< 0x0
    btlBossBANKMeshStateFlags *unk8; ///< 0x8
} btlBossBANKMeshStateRef;
SIZE_ASSERT(btlBossBANKMeshStateRef, 16);
OFFSET_ASSERT(btlBossBANKMeshStateRef, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshStateRef, unk8, 8);

/// Size 0x20.
typedef struct btlBossBANKMeshState_tag
{
    btlBossBANKMeshList *pMeshList; ///< 0x0
    u8 unk8[16]; ///< 0x8
    btlBossBANKMeshStateRef *unk18; ///< 0x18
} btlBossBANKMeshState;
SIZE_ASSERT(btlBossBANKMeshState, 32);
OFFSET_ASSERT(btlBossBANKMeshState, pMeshList, 0);
OFFSET_ASSERT(btlBossBANKMeshState, unk8, 8);
OFFSET_ASSERT(btlBossBANKMeshState, unk18, 24);

/// Size 0x150.
typedef struct btlBossBANKModelState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[320]; ///< 0x8
    btlBossBANKMeshState *pMeshState; ///< 0x148
} btlBossBANKModelState;
SIZE_ASSERT(btlBossBANKModelState, 336);
OFFSET_ASSERT(btlBossBANKModelState, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKModelState, unk8, 8);
OFFSET_ASSERT(btlBossBANKModelState, pMeshState, 328);

/// Size 0x20.
typedef struct btlBossBANKMovableAction_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pWork; ///< 0x18
} btlBossBANKMovableAction;
SIZE_ASSERT(btlBossBANKMovableAction, 32);
OFFSET_ASSERT(btlBossBANKMovableAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKMovableAction, pWork, 24);

/// Size 0x138.
typedef struct btlBossBANKNodePackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEntryList; ///< 0x130
} btlBossBANKNodePackage;
SIZE_ASSERT(btlBossBANKNodePackage, 312);
OFFSET_ASSERT(btlBossBANKNodePackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKNodePackage, pEntryList, 304);

/// Size 0xA8.
typedef struct btlBossBANKObjectView_tag
{
    u8 unk0[144]; ///< 0x0
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 pParent; ///< 0xA0
} btlBossBANKObjectView;
SIZE_ASSERT(btlBossBANKObjectView, 168);
OFFSET_ASSERT(btlBossBANKObjectView, unk0, 0);
OFFSET_ASSERT(btlBossBANKObjectView, unk90, 144);
OFFSET_ASSERT(btlBossBANKObjectView, unk98, 152);
OFFSET_ASSERT(btlBossBANKObjectView, pParent, 160);

/// Size 0x80.
typedef struct btlBossBANKOrderEntryActionVtbl_tag
{
    u8 unk0[120]; ///< 0x0
    s64 fnIsDone; ///< 0x78
} btlBossBANKOrderEntryActionVtbl;
SIZE_ASSERT(btlBossBANKOrderEntryActionVtbl, 128);
OFFSET_ASSERT(btlBossBANKOrderEntryActionVtbl, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderEntryActionVtbl, fnIsDone, 120);

/// Size 0x8.
typedef struct btlBossBANKOrderEntryAction_tag
{
    btlBossBANKOrderEntryActionVtbl *pVtbl; ///< 0x0
} btlBossBANKOrderEntryAction;
SIZE_ASSERT(btlBossBANKOrderEntryAction, 8);
OFFSET_ASSERT(btlBossBANKOrderEntryAction, pVtbl, 0);

/// Size 0x10.
typedef struct btlBossBANKOrderEntryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pEntry; ///< 0x8
} btlBossBANKOrderEntryLink;
SIZE_ASSERT(btlBossBANKOrderEntryLink, 16);
OFFSET_ASSERT(btlBossBANKOrderEntryLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderEntryLink, pEntry, 8);

/// Size 0x30.
typedef struct btlBossBANKOrderEntry_tag
{
    btlBossBANKOrderEntry *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossBANKOrderEntryLink *pLink; ///< 0x20
    btlBossBANKOrderEntryAction *pAction; ///< 0x28
} btlBossBANKOrderEntry;
SIZE_ASSERT(btlBossBANKOrderEntry, 48);
OFFSET_ASSERT(btlBossBANKOrderEntry, pNext, 0);
OFFSET_ASSERT(btlBossBANKOrderEntry, unk8, 8);
OFFSET_ASSERT(btlBossBANKOrderEntry, pLink, 32);
OFFSET_ASSERT(btlBossBANKOrderEntry, pAction, 40);

/// Size 0x10.
typedef struct btlBossBANKOrderFlagEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFlags; ///< 0x8
} btlBossBANKOrderFlagEntry;
SIZE_ASSERT(btlBossBANKOrderFlagEntry, 16);
OFFSET_ASSERT(btlBossBANKOrderFlagEntry, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderFlagEntry, pFlags, 8);

/// Size 0x20.
typedef struct btlBossBANKOrderFlagHolder_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossBANKOrderFlagEntry *pEntry; ///< 0x18
} btlBossBANKOrderFlagHolder;
SIZE_ASSERT(btlBossBANKOrderFlagHolder, 32);
OFFSET_ASSERT(btlBossBANKOrderFlagHolder, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderFlagHolder, pEntry, 24);

/// Size 0x138.
typedef struct btlBossBANKOrderPackage_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossBANKOrderEntry *pEntry; ///< 0x130
} btlBossBANKOrderPackage;
SIZE_ASSERT(btlBossBANKOrderPackage, 312);
OFFSET_ASSERT(btlBossBANKOrderPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderPackage, pEntry, 304);

#ifdef __cplusplus
/// Size 0x130.
class btlBossBANKPackage
{
public:
    s64 m_TargetList; ///< 0x8
    s64 m_PendingList; ///< 0x10
    s64 m_pTargetHead; ///< 0x18
    s64 m_pTargetTail; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 m_pRefHolder; ///< 0x38
    s64 m_CameraTrackList; ///< 0x40
    btlBossCameraTrackNode *m_pCameraTrack; ///< 0x48
    s64 m_pOwnedPackage; ///< 0x50
    s32 unk58; ///< 0x58
    u8 unk5c[12]; ///< 0x5C
    s64 m_pRefLink; ///< 0x68
    s64 m_LoopEffectList; ///< 0x70
    btlBossLoopEffectNode *m_pLoopEffect; ///< 0x78
    s64 m_pOwnedCheck; ///< 0x80
    s64 m_pRefTarget; ///< 0x88
    s64 m_LoopEffectBList; ///< 0x90
    btlBossLoopEffectNodeB *m_pLoopEffectB; ///< 0x98
    s64 m_pOwnedMovable; ///< 0xA0
    s64 m_pRefSource; ///< 0xA8
    s64 m_CounterList; ///< 0xB0
    btlBossBANKPackageCounter *m_pCounter; ///< 0xB8
    s64 m_pOwnedQuery; ///< 0xC0
    s64 m_pRefUnit; ///< 0xC8
    s64 m_TimerList; ///< 0xD0
    btlBossBANKPackageTimer *m_pTimer; ///< 0xD8
    s64 m_pOwnedAction; ///< 0xE0
    s64 m_pRefItem; ///< 0xE8
    s64 m_FlagsList; ///< 0xF0
    btlBossBANKPackageFlags *m_pFlags; ///< 0xF8
    s64 m_pOwnedNode; ///< 0x100
    s64 m_InvokeList; ///< 0x108
    btlBossBANKObjectLink *m_pInvokeHead; ///< 0x110
    btlBossTrackNodeAlt *m_pInvokeTail; ///< 0x118
    s64 m_pInvokeAlloc; ///< 0x120
    s64 unk128; ///< 0x128

    virtual ~btlBossBANKPackage();
};
SIZE_ASSERT(btlBossBANKPackage, 304);
OFFSET_ASSERT(btlBossBANKPackage, m_TargetList, 8);
OFFSET_ASSERT(btlBossBANKPackage, m_PendingList, 16);
OFFSET_ASSERT(btlBossBANKPackage, m_pTargetHead, 24);
OFFSET_ASSERT(btlBossBANKPackage, m_pTargetTail, 32);
OFFSET_ASSERT(btlBossBANKPackage, unk28, 40);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefHolder, 56);
OFFSET_ASSERT(btlBossBANKPackage, m_CameraTrackList, 64);
OFFSET_ASSERT(btlBossBANKPackage, m_pCameraTrack, 72);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedPackage, 80);
OFFSET_ASSERT(btlBossBANKPackage, unk58, 88);
OFFSET_ASSERT(btlBossBANKPackage, unk5c, 92);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefLink, 104);
OFFSET_ASSERT(btlBossBANKPackage, m_LoopEffectList, 112);
OFFSET_ASSERT(btlBossBANKPackage, m_pLoopEffect, 120);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedCheck, 128);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefTarget, 136);
OFFSET_ASSERT(btlBossBANKPackage, m_LoopEffectBList, 144);
OFFSET_ASSERT(btlBossBANKPackage, m_pLoopEffectB, 152);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedMovable, 160);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefSource, 168);
OFFSET_ASSERT(btlBossBANKPackage, m_CounterList, 176);
OFFSET_ASSERT(btlBossBANKPackage, m_pCounter, 184);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedQuery, 192);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefUnit, 200);
OFFSET_ASSERT(btlBossBANKPackage, m_TimerList, 208);
OFFSET_ASSERT(btlBossBANKPackage, m_pTimer, 216);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedAction, 224);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefItem, 232);
OFFSET_ASSERT(btlBossBANKPackage, m_FlagsList, 240);
OFFSET_ASSERT(btlBossBANKPackage, m_pFlags, 248);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedNode, 256);
OFFSET_ASSERT(btlBossBANKPackage, m_InvokeList, 264);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeHead, 272);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeTail, 280);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeAlloc, 288);
OFFSET_ASSERT(btlBossBANKPackage, unk128, 296);
#endif

/// Size 0x28.
typedef struct btlBossBANKPackageActionBody_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossBANKPackageActionMeta *unk20; ///< 0x20
} btlBossBANKPackageActionBody;
SIZE_ASSERT(btlBossBANKPackageActionBody, 40);
OFFSET_ASSERT(btlBossBANKPackageActionBody, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageActionBody, unk20, 32);

/// Size 0x10.
typedef struct btlBossBANKPackageActionMeta_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKPackageActionMeta;
SIZE_ASSERT(btlBossBANKPackageActionMeta, 16);
OFFSET_ASSERT(btlBossBANKPackageActionMeta, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageActionMeta, unk8, 8);

/// Size 0x138.
typedef struct btlBossBANKPackageAction_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossBANKPackageActionBody *pEntryList; ///< 0x130
} btlBossBANKPackageAction;
SIZE_ASSERT(btlBossBANKPackageAction, 312);
OFFSET_ASSERT(btlBossBANKPackageAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageAction, pEntryList, 304);

/// Size 0x10.
typedef struct btlBossBANKPackageCheckUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKPackageCheckUnitLink;
SIZE_ASSERT(btlBossBANKPackageCheckUnitLink, 16);
OFFSET_ASSERT(btlBossBANKPackageCheckUnitLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageCheckUnitLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossBANKPackageCheckUnit_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossBANKPackageCheckUnitLink *pLink; ///< 0x20
} btlBossBANKPackageCheckUnit;
SIZE_ASSERT(btlBossBANKPackageCheckUnit, 40);
OFFSET_ASSERT(btlBossBANKPackageCheckUnit, pNext, 0);
OFFSET_ASSERT(btlBossBANKPackageCheckUnit, unk8, 8);
OFFSET_ASSERT(btlBossBANKPackageCheckUnit, pLink, 32);

/// Size 0x138.
typedef struct btlBossBANKPackageCheck_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossBANKPackageCheckUnit *pUnit; ///< 0x130
} btlBossBANKPackageCheck;
SIZE_ASSERT(btlBossBANKPackageCheck, 312);
OFFSET_ASSERT(btlBossBANKPackageCheck, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageCheck, pUnit, 304);

/// Size 0xE8.
typedef struct btlBossBANKPackageMovable_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pLink; ///< 0xD8
    s64 pMovable; ///< 0xE0
} btlBossBANKPackageMovable;
SIZE_ASSERT(btlBossBANKPackageMovable, 232);
OFFSET_ASSERT(btlBossBANKPackageMovable, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageMovable, pLink, 216);
OFFSET_ASSERT(btlBossBANKPackageMovable, pMovable, 224);

/// Size 0x28.
typedef struct btlBossBANKPackageParam_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 radius; ///< 0x20
    f32 height; ///< 0x24
} btlBossBANKPackageParam;
SIZE_ASSERT(btlBossBANKPackageParam, 40);
OFFSET_ASSERT(btlBossBANKPackageParam, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageParam, posX, 16);
OFFSET_ASSERT(btlBossBANKPackageParam, posY, 20);
OFFSET_ASSERT(btlBossBANKPackageParam, posZ, 24);
OFFSET_ASSERT(btlBossBANKPackageParam, unk1c, 28);
OFFSET_ASSERT(btlBossBANKPackageParam, radius, 32);
OFFSET_ASSERT(btlBossBANKPackageParam, height, 36);

/// Size 0x10.
typedef struct btlBossBANKPackageQueryFilter_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKPackageQueryFilter;
SIZE_ASSERT(btlBossBANKPackageQueryFilter, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryFilter, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryFilter, unk8, 8);

/// Size 0x10.
typedef struct btlBossBANKPackageQueryHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFirst; ///< 0x8
} btlBossBANKPackageQueryHead;
SIZE_ASSERT(btlBossBANKPackageQueryHead, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryHead, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryHead, pFirst, 8);

/// Size 0x28.
typedef struct btlBossBANKPackageQueryParams_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossBANKPackageQueryFilter *unk20; ///< 0x20
} btlBossBANKPackageQueryParams;
SIZE_ASSERT(btlBossBANKPackageQueryParams, 40);
OFFSET_ASSERT(btlBossBANKPackageQueryParams, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryParams, unk20, 32);

/// Size 0x10.
typedef struct btlBossBANKPackageQueryTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLast; ///< 0x8
} btlBossBANKPackageQueryTail;
SIZE_ASSERT(btlBossBANKPackageQueryTail, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryTail, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryTail, pLast, 8);

#ifdef __cplusplus
/// Size 0x118.
class btlBossBANKPackageQueryUnit_tag
{
public:
    u8 unk8[264]; ///< 0x8
    btlBossBANKPackageQueryParams *pParams; ///< 0x110

    virtual ~btlBossBANKPackageQueryUnit_tag();
};
SIZE_ASSERT(btlBossBANKPackageQueryUnit, 280);
OFFSET_ASSERT(btlBossBANKPackageQueryUnit, unk8, 8);
OFFSET_ASSERT(btlBossBANKPackageQueryUnit, pParams, 272);
#endif

/// Size 0x340.
typedef struct btlBossBANKPackageQuery_tag
{
    u8 unk0[216]; ///< 0x0
    btlBossBANKPackageQueryHead *pHead; ///< 0xD8
#ifdef __cplusplus
    btlBossBANKPackageQueryUnit *pUnit; ///< 0xE0
#else
    void *pUnit; ///< 0xE0
#endif
    u8 unke8[584]; ///< 0xE8
    btlBossBANKPackageQueryTail *pTail; ///< 0x330
    s64 pGui; ///< 0x338
} btlBossBANKPackageQuery;
SIZE_ASSERT(btlBossBANKPackageQuery, 832);
OFFSET_ASSERT(btlBossBANKPackageQuery, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQuery, pHead, 216);
OFFSET_ASSERT(btlBossBANKPackageQuery, pUnit, 224);
OFFSET_ASSERT(btlBossBANKPackageQuery, unke8, 232);
OFFSET_ASSERT(btlBossBANKPackageQuery, pTail, 816);
OFFSET_ASSERT(btlBossBANKPackageQuery, pGui, 824);

/// Size 0x18.
typedef struct btlBossBANKPackageReset_tag
{
    s64 vecA; ///< 0x0
    s64 vecB; ///< 0x8
    s64 vecC; ///< 0x10
} btlBossBANKPackageReset;
SIZE_ASSERT(btlBossBANKPackageReset, 24);
OFFSET_ASSERT(btlBossBANKPackageReset, vecA, 0);
OFFSET_ASSERT(btlBossBANKPackageReset, vecB, 8);
OFFSET_ASSERT(btlBossBANKPackageReset, vecC, 16);

/// Size 0x20.
typedef struct btlBossBANKPackageSession_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCounter; ///< 0x18
} btlBossBANKPackageSession;
SIZE_ASSERT(btlBossBANKPackageSession, 32);
OFFSET_ASSERT(btlBossBANKPackageSession, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageSession, pCounter, 24);

/// Size 0x360.
typedef struct btlBossBANKPackageSlot_tag
{
    u8 unk0[848]; ///< 0x0
    s64 pSlotWork; ///< 0x350
    s64 pInfoSupport; ///< 0x358
} btlBossBANKPackageSlot;
SIZE_ASSERT(btlBossBANKPackageSlot, 864);
OFFSET_ASSERT(btlBossBANKPackageSlot, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageSlot, pSlotWork, 848);
OFFSET_ASSERT(btlBossBANKPackageSlot, pInfoSupport, 856);

/// Size 0x280.
typedef struct btlBossBANKPackageState_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlBossBANKPackageState;
SIZE_ASSERT(btlBossBANKPackageState, 640);
OFFSET_ASSERT(btlBossBANKPackageState, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageState, state, 636);

/// Size 0x10.
typedef struct btlBossBANKPackageUnitSetupLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKPackageUnitSetupLink;
SIZE_ASSERT(btlBossBANKPackageUnitSetupLink, 16);
OFFSET_ASSERT(btlBossBANKPackageUnitSetupLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUnitSetupLink, pNext, 8);

/// Size 0xA8.
typedef struct btlBossBANKPackageUnitSetup_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKPackageUnitSetupLink *pLink; ///< 0x28
    s64 pActor; ///< 0x30
    u8 unk38[88]; ///< 0x38
    f32 posX; ///< 0x90
    f32 posY; ///< 0x94
    f32 posZ; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    f32 radius; ///< 0xA0
    s32 index; ///< 0xA4
} btlBossBANKPackageUnitSetup;
SIZE_ASSERT(btlBossBANKPackageUnitSetup, 168);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, pUnit, 8);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, unk10, 16);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, pLink, 40);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, pActor, 48);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, unk38, 56);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, posX, 144);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, posY, 148);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, posZ, 152);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, unk9c, 156);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, radius, 160);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, index, 164);

/// Size 0x280.
typedef struct btlBossBANKPackageUpdate_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEntryList; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 state; ///< 0x27C
} btlBossBANKPackageUpdate;
SIZE_ASSERT(btlBossBANKPackageUpdate, 640);
OFFSET_ASSERT(btlBossBANKPackageUpdate, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUpdate, pEntryList, 304);
OFFSET_ASSERT(btlBossBANKPackageUpdate, unk138, 312);
OFFSET_ASSERT(btlBossBANKPackageUpdate, state, 636);

/// Size 0x10.
typedef struct btlBossBANKParamUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKParamUnitLink;
SIZE_ASSERT(btlBossBANKParamUnitLink, 16);
OFFSET_ASSERT(btlBossBANKParamUnitLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKParamUnitLink, pNext, 8);

/// Size 0xB8.
typedef struct btlBossBANKParamUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKParamUnitLink *pLink; ///< 0x28
    s64 pWork; ///< 0x30
    u8 unk38[120]; ///< 0x38
    s32 phase; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} btlBossBANKParamUnit;
SIZE_ASSERT(btlBossBANKParamUnit, 184);
OFFSET_ASSERT(btlBossBANKParamUnit, unk0, 0);
OFFSET_ASSERT(btlBossBANKParamUnit, pUnit, 8);
OFFSET_ASSERT(btlBossBANKParamUnit, unk10, 16);
OFFSET_ASSERT(btlBossBANKParamUnit, pLink, 40);
OFFSET_ASSERT(btlBossBANKParamUnit, pWork, 48);
OFFSET_ASSERT(btlBossBANKParamUnit, unk38, 56);
OFFSET_ASSERT(btlBossBANKParamUnit, phase, 176);

/// Size 0x340.
typedef struct btlBossBANKPhaseBeginningPackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEntryList; ///< 0x130
    u8 unk138[504]; ///< 0x138
    s64 pLink; ///< 0x330
    s64 pGui; ///< 0x338
} btlBossBANKPhaseBeginningPackage;
SIZE_ASSERT(btlBossBANKPhaseBeginningPackage, 832);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, pEntryList, 304);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, unk138, 312);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, pLink, 816);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, pGui, 824);

/// Size 0x20.
typedef struct btlBossBANKSkillExtEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pListLink; ///< 0x10
    s64 pEffect; ///< 0x18
} btlBossBANKSkillExtEntry;
SIZE_ASSERT(btlBossBANKSkillExtEntry, 32);
OFFSET_ASSERT(btlBossBANKSkillExtEntry, unk0, 0);
OFFSET_ASSERT(btlBossBANKSkillExtEntry, pListLink, 16);
OFFSET_ASSERT(btlBossBANKSkillExtEntry, pEffect, 24);

/// Size 0x10.
typedef struct btlBossBANKSmartPointerNode_tag
{
    void *pVtbl; ///< 0x0
    s64 pOwner; ///< 0x8
} btlBossBANKSmartPointerNode;
SIZE_ASSERT(btlBossBANKSmartPointerNode, 16);
OFFSET_ASSERT(btlBossBANKSmartPointerNode, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKSmartPointerNode, pOwner, 8);

/// Size 0x148.
typedef struct btlBossBANKSortOrderPackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pEntryList; ///< 0x110
    s64 pSortTail; ///< 0x118
    s32 enabled; ///< 0x120
    u8 unk124[12]; ///< 0x124
    s64 pSortList; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s32 count; ///< 0x140
    u8 unk144[4]; ///< 0x144
} btlBossBANKSortOrderPackage;
SIZE_ASSERT(btlBossBANKSortOrderPackage, 328);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, pEntryList, 272);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, pSortTail, 280);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, enabled, 288);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, unk124, 292);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, pSortList, 304);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, unk138, 312);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, count, 320);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, unk144, 324);

#ifdef __cplusplus
/// Size 0x70.
class btlBossBANKStandbyActionActor_tag
{
public:
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKStandbyActorSlot *pSlot; ///< 0x28
    u8 unk30[56]; ///< 0x30
    btlBossBANKStandbyActorTarget *unk68; ///< 0x68

    virtual ~btlBossBANKStandbyActionActor_tag();
};
SIZE_ASSERT(btlBossBANKStandbyActionActor, 112);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, pUnit, 8);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, unk10, 16);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, pSlot, 40);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, unk30, 48);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, unk68, 104);
#endif

/// Size 0x10.
typedef struct btlBossBANKStandbyActionUnit_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossBANKStandbyActionUnit;
SIZE_ASSERT(btlBossBANKStandbyActionUnit, 16);
OFFSET_ASSERT(btlBossBANKStandbyActionUnit, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKStandbyActionUnit, pLink, 8);

/// Size 0x38.
typedef struct btlBossBANKStandbyAction_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossBANKStandbyActionUnit *pUnit; ///< 0x28
#ifdef __cplusplus
    btlBossBANKStandbyActionActor *pActor; ///< 0x30
#else
    void *pActor; ///< 0x30
#endif
} btlBossBANKStandbyAction;
SIZE_ASSERT(btlBossBANKStandbyAction, 56);
OFFSET_ASSERT(btlBossBANKStandbyAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyAction, pUnit, 40);
OFFSET_ASSERT(btlBossBANKStandbyAction, pActor, 48);

/// Size 0x10.
typedef struct btlBossBANKStandbyActorSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKStandbyActorSlot;
SIZE_ASSERT(btlBossBANKStandbyActorSlot, 16);
OFFSET_ASSERT(btlBossBANKStandbyActorSlot, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyActorSlot, unk8, 8);

/// Size 0x10.
typedef struct btlBossBANKStandbyActorTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKStandbyActorTarget;
SIZE_ASSERT(btlBossBANKStandbyActorTarget, 16);
OFFSET_ASSERT(btlBossBANKStandbyActorTarget, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyActorTarget, unk8, 8);

/// Size 0xB0.
typedef struct btlBossBANKSummonAI_tag
{
    s32 paramList[12]; ///< 0x0
    s32 mode; ///< 0x30
    u8 unk34[36]; ///< 0x34
    s32 limit; ///< 0x58
    u8 unk5c[60]; ///< 0x5C
    s16 summonIdList[10]; ///< 0x98
    s16 count; ///< 0xAC
    u8 pad_ae[2]; ///< 0xAE
} btlBossBANKSummonAI;
SIZE_ASSERT(btlBossBANKSummonAI, 176);
OFFSET_ASSERT(btlBossBANKSummonAI, paramList, 0);
OFFSET_ASSERT(btlBossBANKSummonAI, mode, 48);
OFFSET_ASSERT(btlBossBANKSummonAI, unk34, 52);
OFFSET_ASSERT(btlBossBANKSummonAI, limit, 88);
OFFSET_ASSERT(btlBossBANKSummonAI, unk5c, 92);
OFFSET_ASSERT(btlBossBANKSummonAI, summonIdList, 152);
OFFSET_ASSERT(btlBossBANKSummonAI, count, 172);

/// Size 0x80.
typedef struct btlBossBANKSummonPackageLinkData_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlBossBANKSummonPackageLinkData;
SIZE_ASSERT(btlBossBANKSummonPackageLinkData, 128);
OFFSET_ASSERT(btlBossBANKSummonPackageLinkData, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageLinkData, unk78, 120);

/// Size 0x8.
typedef struct btlBossBANKSummonPackageLink_tag
{
    btlBossBANKSummonPackageLinkData *unk0; ///< 0x0
} btlBossBANKSummonPackageLink;
SIZE_ASSERT(btlBossBANKSummonPackageLink, 8);
OFFSET_ASSERT(btlBossBANKSummonPackageLink, unk0, 0);

/// Size 0x10.
typedef struct btlBossBANKSummonPackageMeta_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKSummonPackageMeta;
SIZE_ASSERT(btlBossBANKSummonPackageMeta, 16);
OFFSET_ASSERT(btlBossBANKSummonPackageMeta, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageMeta, unk8, 8);

/// Size 0x30.
typedef struct btlBossBANKSummonPackageParts_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossBANKSummonPackageMeta *unk20; ///< 0x20
    btlBossBANKSummonPackageLink *unk28; ///< 0x28
} btlBossBANKSummonPackageParts;
SIZE_ASSERT(btlBossBANKSummonPackageParts, 48);
OFFSET_ASSERT(btlBossBANKSummonPackageParts, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageParts, unk20, 32);
OFFSET_ASSERT(btlBossBANKSummonPackageParts, unk28, 40);

/// Size 0x278.
typedef struct btlBossBANKSummonPackage_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossBANKSummonPackageParts *pParts; ///< 0x130
    u8 unk138[308]; ///< 0x138
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlBossBANKSummonPackage;
SIZE_ASSERT(btlBossBANKSummonPackage, 632);
OFFSET_ASSERT(btlBossBANKSummonPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackage, pParts, 304);
OFFSET_ASSERT(btlBossBANKSummonPackage, unk138, 312);
OFFSET_ASSERT(btlBossBANKSummonPackage, unk26c, 624);

/// Size 0x10.
typedef struct btlBossBANKSummonUnitList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossBANKSummonUnitList;
SIZE_ASSERT(btlBossBANKSummonUnitList, 16);
OFFSET_ASSERT(btlBossBANKSummonUnitList, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonUnitList, pLink, 8);

/// Size 0x280.
typedef struct btlBossBANKSupport_tag
{
    u8 unk0[636]; ///< 0x0
    s32 commandId; ///< 0x27C
} btlBossBANKSupport;
SIZE_ASSERT(btlBossBANKSupport, 640);
OFFSET_ASSERT(btlBossBANKSupport, unk0, 0);
OFFSET_ASSERT(btlBossBANKSupport, commandId, 636);

/// Size 0x10.
typedef struct btlBossBANKTargetActionArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKTargetActionArg;
SIZE_ASSERT(btlBossBANKTargetActionArg, 16);
OFFSET_ASSERT(btlBossBANKTargetActionArg, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetActionArg, unk8, 8);

#ifdef __cplusplus
/// Size 0x80.
class btlBossBANKTargetActionBody_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlBossBANKCutsceneNodeList2 *pCutsceneList; ///< 0x28
    btlBossBANKUnitSlot *pUnitSlot; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossBANKTargetActionArg *unk70; ///< 0x70
    btlBossBANKTargetActionChain *unk78; ///< 0x78

    virtual ~btlBossBANKTargetActionBody_tag();
};
SIZE_ASSERT(btlBossBANKTargetActionBody, 128);
OFFSET_ASSERT(btlBossBANKTargetActionBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKTargetActionBody, pCutsceneList, 40);
OFFSET_ASSERT(btlBossBANKTargetActionBody, pUnitSlot, 48);
OFFSET_ASSERT(btlBossBANKTargetActionBody, unk38, 56);
OFFSET_ASSERT(btlBossBANKTargetActionBody, unk70, 112);
OFFSET_ASSERT(btlBossBANKTargetActionBody, unk78, 120);
#endif

/// Size 0x18.
typedef struct btlBossBANKTargetActionChainNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} btlBossBANKTargetActionChainNode;
SIZE_ASSERT(btlBossBANKTargetActionChainNode, 24);
OFFSET_ASSERT(btlBossBANKTargetActionChainNode, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetActionChainNode, unk10, 16);

/// Size 0x8.
typedef struct btlBossBANKTargetActionChain_tag
{
    btlBossBANKTargetActionChainNode *unk0; ///< 0x0
} btlBossBANKTargetActionChain;
SIZE_ASSERT(btlBossBANKTargetActionChain, 8);
OFFSET_ASSERT(btlBossBANKTargetActionChain, unk0, 0);

/// Size 0x20.
typedef struct btlBossBANKTargetAction_tag
{
    s64 pVtbl; ///< 0x0
    void *pList; ///< 0x8
    btlBossBANKSmartPointerNode *pNext; ///< 0x10
#ifdef __cplusplus
    btlBossBANKTargetActionBody *pBody; ///< 0x18
#else
    void *pBody; ///< 0x18
#endif
} btlBossBANKTargetAction;
SIZE_ASSERT(btlBossBANKTargetAction, 32);
OFFSET_ASSERT(btlBossBANKTargetAction, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKTargetAction, pList, 8);
OFFSET_ASSERT(btlBossBANKTargetAction, pNext, 16);
OFFSET_ASSERT(btlBossBANKTargetAction, pBody, 24);

/// Size 0x10.
typedef struct btlBossBANKTargetUnitArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKTargetUnitArg;
SIZE_ASSERT(btlBossBANKTargetUnitArg, 16);
OFFSET_ASSERT(btlBossBANKTargetUnitArg, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetUnitArg, unk8, 8);

#ifdef __cplusplus
/// Size 0x30.
class btlBossBANKTargetUnitBody_tag
{
public:
    u8 unk8[8]; ///< 0x8
    s16 flags; ///< 0x10
    u8 unk12[22]; ///< 0x12
    btlBossBANKTargetUnitArg *unk28; ///< 0x28

    virtual ~btlBossBANKTargetUnitBody_tag();
};
SIZE_ASSERT(btlBossBANKTargetUnitBody, 48);
OFFSET_ASSERT(btlBossBANKTargetUnitBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKTargetUnitBody, flags, 16);
OFFSET_ASSERT(btlBossBANKTargetUnitBody, unk12, 18);
OFFSET_ASSERT(btlBossBANKTargetUnitBody, unk28, 40);
#endif

/// Size 0x20.
typedef struct btlBossBANKTargetUnit_tag
{
    s64 pVtbl; ///< 0x0
    s64 pList; ///< 0x8
    btlBossBANKSmartPointerNode *pNext; ///< 0x10
#ifdef __cplusplus
    btlBossBANKTargetUnitBody *pBody; ///< 0x18
#else
    void *pBody; ///< 0x18
#endif
} btlBossBANKTargetUnit;
SIZE_ASSERT(btlBossBANKTargetUnit, 32);
OFFSET_ASSERT(btlBossBANKTargetUnit, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKTargetUnit, pList, 8);
OFFSET_ASSERT(btlBossBANKTargetUnit, pNext, 16);
OFFSET_ASSERT(btlBossBANKTargetUnit, pBody, 24);

/// Size 0x20.
typedef struct btlBossBANKUnitAction_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pHolder; ///< 0x18
} btlBossBANKUnitAction;
SIZE_ASSERT(btlBossBANKUnitAction, 32);
OFFSET_ASSERT(btlBossBANKUnitAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitAction, pHolder, 24);

/// Size 0x78.
typedef struct btlBossBANKUnitSlot_tag
{
    u8 unk0[104]; ///< 0x0
    s64 pUnitControl; ///< 0x68
    s64 pNext; ///< 0x70
} btlBossBANKUnitSlot;
SIZE_ASSERT(btlBossBANKUnitSlot, 120);
OFFSET_ASSERT(btlBossBANKUnitSlot, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitSlot, pUnitControl, 104);
OFFSET_ASSERT(btlBossBANKUnitSlot, pNext, 112);

/// Size 0x3.
typedef struct btlBossBANKUnitStateFlags_tag
{
    u8 unk0[2]; ///< 0x0
    u8 flags; ///< 0x2
} btlBossBANKUnitStateFlags;
SIZE_ASSERT(btlBossBANKUnitStateFlags, 3);
OFFSET_ASSERT(btlBossBANKUnitStateFlags, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitStateFlags, flags, 2);

/// Size 0x10.
typedef struct btlBossBANKUnitStateLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKUnitStateLink;
SIZE_ASSERT(btlBossBANKUnitStateLink, 16);
OFFSET_ASSERT(btlBossBANKUnitStateLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitStateLink, pNext, 8);

/// Size 0x38.
typedef struct btlBossBANKUnitState_tag
{
    u8 unk0[8]; ///< 0x0
    btlBossBANKUnitStateFlags *pFlags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKUnitStateLink *pLink; ///< 0x28
    btlBossBANKModelState *pModel; ///< 0x30
} btlBossBANKUnitState;
SIZE_ASSERT(btlBossBANKUnitState, 56);
OFFSET_ASSERT(btlBossBANKUnitState, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitState, pFlags, 8);
OFFSET_ASSERT(btlBossBANKUnitState, unk10, 16);
OFFSET_ASSERT(btlBossBANKUnitState, pLink, 40);
OFFSET_ASSERT(btlBossBANKUnitState, pModel, 48);

/// Size 0x20.
typedef struct btlBossBANKUnit_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossBANKUnitState *pState; ///< 0x18
} btlBossBANKUnit;
SIZE_ASSERT(btlBossBANKUnit, 32);
OFFSET_ASSERT(btlBossBANKUnit, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnit, pState, 24);

/// Size 0x10.
typedef struct btlBossBANKUpdateActionSkill_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossBANKUpdateActionSkill;
SIZE_ASSERT(btlBossBANKUpdateActionSkill, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionSkill, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionSkill, pLink, 8);

/// Size 0x78.
typedef struct btlBossBANKUpdateActionTargetData_tag
{
    u8 unk0[112]; ///< 0x0
    s64 unk70; ///< 0x70
} btlBossBANKUpdateActionTargetData;
SIZE_ASSERT(btlBossBANKUpdateActionTargetData, 120);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetData, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetData, unk70, 112);

/// Size 0x10.
typedef struct btlBossBANKUpdateActionTargetList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKUpdateActionTargetList;
SIZE_ASSERT(btlBossBANKUpdateActionTargetList, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetList, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetList, unk8, 8);

/// Size 0x8.
typedef struct btlBossBANKUpdateActionTargetRef_tag
{
    btlBossBANKUpdateActionTargetData *unk0; ///< 0x0
} btlBossBANKUpdateActionTargetRef;
SIZE_ASSERT(btlBossBANKUpdateActionTargetRef, 8);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetRef, unk0, 0);

#ifdef __cplusplus
/// Size 0x58.
class btlBossBANKUpdateActionTarget_tag
{
public:
    s64 pUnit; ///< 0x8
    u8 unk10[56]; ///< 0x10
    btlBossBANKUpdateActionTargetList *pList; ///< 0x48
    btlBossBANKUpdateActionTargetRef *pRef; ///< 0x50

    virtual ~btlBossBANKUpdateActionTarget_tag();
};
SIZE_ASSERT(btlBossBANKUpdateActionTarget, 88);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget, pUnit, 8);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget, unk10, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget, pList, 72);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget, pRef, 80);
#endif

/// Size 0x60.
typedef struct btlBossBANKUpdateAction_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pLink; ///< 0x28
#ifdef __cplusplus
    btlBossBANKUpdateActionTarget *pTarget; ///< 0x30
#else
    void *pTarget; ///< 0x30
#endif
    u8 unk38[24]; ///< 0x38
    btlBossBANKUpdateActionSkill *pSkill; ///< 0x50
    s64 pParam; ///< 0x58
} btlBossBANKUpdateAction;
SIZE_ASSERT(btlBossBANKUpdateAction, 96);
OFFSET_ASSERT(btlBossBANKUpdateAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateAction, pLink, 40);
OFFSET_ASSERT(btlBossBANKUpdateAction, pTarget, 48);
OFFSET_ASSERT(btlBossBANKUpdateAction, unk38, 56);
OFFSET_ASSERT(btlBossBANKUpdateAction, pSkill, 80);
OFFSET_ASSERT(btlBossBANKUpdateAction, pParam, 88);

/// Size 0x138.
typedef struct btlBossBANKUpdatePackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pUnitList; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pNodeList; ///< 0x130
} btlBossBANKUpdatePackage;
SIZE_ASSERT(btlBossBANKUpdatePackage, 312);
OFFSET_ASSERT(btlBossBANKUpdatePackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdatePackage, pUnitList, 272);
OFFSET_ASSERT(btlBossBANKUpdatePackage, unk118, 280);
OFFSET_ASSERT(btlBossBANKUpdatePackage, pNodeList, 304);

/// Size 0x18.
typedef struct btlBossUnitNode_tag
{
    s64 pNext; ///< 0x0
    s64 pLink; ///< 0x8
    s64 pUnit; ///< 0x10
} btlBossUnitNode;
SIZE_ASSERT(btlBossUnitNode, 24);
OFFSET_ASSERT(btlBossUnitNode, pNext, 0);
OFFSET_ASSERT(btlBossUnitNode, pLink, 8);
OFFSET_ASSERT(btlBossUnitNode, pUnit, 16);

/// Size 0x20.
typedef struct btlBossUpdatePairRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
    s64 pNode; ///< 0x10
    s64 pObject; ///< 0x18
} btlBossUpdatePairRef;
SIZE_ASSERT(btlBossUpdatePairRef, 32);
OFFSET_ASSERT(btlBossUpdatePairRef, pVtbl, 0);
OFFSET_ASSERT(btlBossUpdatePairRef, pLink, 8);
OFFSET_ASSERT(btlBossUpdatePairRef, pNode, 16);
OFFSET_ASSERT(btlBossUpdatePairRef, pObject, 24);

/// Size 0x38.
typedef struct btlBossUpdateRefHolder_tag
{
    s64 pVtbl; ///< 0x0
    s64 pDatUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKSummonUnitList *pSummonList; ///< 0x28
    s64 pUnit; ///< 0x30
} btlBossUpdateRefHolder;
SIZE_ASSERT(btlBossUpdateRefHolder, 56);
OFFSET_ASSERT(btlBossUpdateRefHolder, pVtbl, 0);
OFFSET_ASSERT(btlBossUpdateRefHolder, pDatUnit, 8);
OFFSET_ASSERT(btlBossUpdateRefHolder, unk10, 16);
OFFSET_ASSERT(btlBossUpdateRefHolder, pSummonList, 40);
OFFSET_ASSERT(btlBossUpdateRefHolder, pUnit, 48);

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x68.
class LAST0 : public btl::Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    u8 m_unk28[24]; ///< 0x28
    void *m_pNode; ///< 0x40
    btlSmartPtrLink *m_pLink; ///< 0x48
    void *m_pCameraSeq; ///< 0x50
    s32 m_CommandPanelLayer; ///< 0x58
    s8 m_isEnabled; ///< 0x5C
    u8 m_unk5d[3]; ///< 0x5D
    s32 m_Offset; ///< 0x60
    s16 m_Index; ///< 0x64
    u8 m_unk66[1]; ///< 0x66
    s8 m_isStarted; ///< 0x67

    virtual ~LAST0();
    virtual s64 GetBossFlag();
    virtual s64 GetEnemyScale(btlBossLast0TargetSphere *out, btlBossLast0TargetQuery *query);
    virtual s64 IsPlayerUnitPair(btlBossActionData *a0, btlBossActionData *a1);
    virtual s64 GetCameraBounds(btlBossLast0Bounds *out);
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor *a0);
    void Initialize(btlBossLast0InitPackage *a0);
    void PhaseBeginning(btlBossLast0PhasePackage *a0);
    void ActionPrepare(s64 a0, btlBossActionData *a1);
    bool IsChangeSkillExtensionAnimation(s64 a0, btlBossLast0IsChangeAnimAction *a1, u16 a2);
    s64 IsSwitchToChantSkillExtensionAnimation(s64 a0, btlAISelectAnchor *a1, u32 a2);
    void ChangeSkillExtensionAnimation(s64 a0, btlBossLast0ChangeAnimAction *a1, s16 a2);
    f32 GetSkillShotTiming(s64 a0, btlBossLast0ShotTimingAction *a1, s16 a2);
    s64 CalculateCamera(void *pkg, btlBossLast0CameraPackage *camera, s32 mode, f32 delta);
    s64 ActionAIStart(btl::Package *a0, btlBossActionContext *a1);
    s64 ActionDispatch(btl::Package *a0, btlBossLast0DispatchAction *a1);
    s64 ActionEndTurn(btl::Package *a0);
    void Update(btlBossSkillPackage *a0, s64 a1, btlBossActUnitPair *a2, s64 a3, s32 a4);
    virtual s64 SetSkillLastAffect(btl::Package *a0, btl::Action *a1, datSkillEfficacy const*a2);
    s64 PlayInfoSupportCommand(btlBossInfoPackage *a0, btlBossInfoRequest *a1);
    void CreateCutscene(btlBossEventPackage *pPackage);
};
} }
SIZE_ASSERT(btl::boss::LAST0, 104);
OFFSET_ASSERT(btl::boss::LAST0, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::boss::LAST0, m_unk28, 40);
OFFSET_ASSERT(btl::boss::LAST0, m_pNode, 64);
OFFSET_ASSERT(btl::boss::LAST0, m_pLink, 72);
OFFSET_ASSERT(btl::boss::LAST0, m_pCameraSeq, 80);
OFFSET_ASSERT(btl::boss::LAST0, m_CommandPanelLayer, 88);
OFFSET_ASSERT(btl::boss::LAST0, m_isEnabled, 92);
OFFSET_ASSERT(btl::boss::LAST0, m_unk5d, 93);
OFFSET_ASSERT(btl::boss::LAST0, m_Offset, 96);
OFFSET_ASSERT(btl::boss::LAST0, m_Index, 100);
OFFSET_ASSERT(btl::boss::LAST0, m_unk66, 102);
OFFSET_ASSERT(btl::boss::LAST0, m_isStarted, 103);
#endif

/// Size 0x10.
typedef struct btlBossActRefChainNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossActRefChainNode;
SIZE_ASSERT(btlBossActRefChainNode, 16);
OFFSET_ASSERT(btlBossActRefChainNode, unk0, 0);
OFFSET_ASSERT(btlBossActRefChainNode, unk8, 8);

/// Size 0x8.
typedef struct btlBossActRefChain_tag
{
    btlBossActRefChainNode *unk0; ///< 0x0
} btlBossActRefChain;
SIZE_ASSERT(btlBossActRefChain, 8);
OFFSET_ASSERT(btlBossActRefChain, unk0, 0);

/// Size 0x30.
typedef struct btlBossActRefList_tag
{
    btlBossActRefList *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossActRefNode *pNode; ///< 0x20
    btlBossActRefChain *pListTail; ///< 0x28
} btlBossActRefList;
SIZE_ASSERT(btlBossActRefList, 48);
OFFSET_ASSERT(btlBossActRefList, pNext, 0);
OFFSET_ASSERT(btlBossActRefList, unk8, 8);
OFFSET_ASSERT(btlBossActRefList, pNode, 32);
OFFSET_ASSERT(btlBossActRefList, pListTail, 40);

/// Size 0x10.
typedef struct btlBossActRefNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossActRefNode;
SIZE_ASSERT(btlBossActRefNode, 16);
OFFSET_ASSERT(btlBossActRefNode, pNext, 0);
OFFSET_ASSERT(btlBossActRefNode, pPrev, 8);

/// Size 0x20.
typedef struct btlBossActUnitPair_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossUnitPairList *pUnitPairList; ///< 0x18
} btlBossActUnitPair;
SIZE_ASSERT(btlBossActUnitPair, 32);
OFFSET_ASSERT(btlBossActUnitPair, unk0, 0);
OFFSET_ASSERT(btlBossActUnitPair, pUnitPairList, 24);

/// Size 0x28.
typedef struct btlBossCutsceneActionList_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossCutsceneActionNode *pNode; ///< 0x20
} btlBossCutsceneActionList;
SIZE_ASSERT(btlBossCutsceneActionList, 40);
OFFSET_ASSERT(btlBossCutsceneActionList, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneActionList, unk8, 8);
OFFSET_ASSERT(btlBossCutsceneActionList, pNode, 32);

/// Size 0x10.
typedef struct btlBossCutsceneActionNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCutsceneActionNode;
SIZE_ASSERT(btlBossCutsceneActionNode, 16);
OFFSET_ASSERT(btlBossCutsceneActionNode, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneActionNode, pPrev, 8);

/// Size 0x138.
typedef struct btlBossEventPackage_tag
{
    u8 unk0[12]; ///< 0x0
    s32 actionId; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossCutsceneActionList *pActionList; ///< 0x130
} btlBossEventPackage;
SIZE_ASSERT(btlBossEventPackage, 312);
OFFSET_ASSERT(btlBossEventPackage, unk0, 0);
OFFSET_ASSERT(btlBossEventPackage, actionId, 12);
OFFSET_ASSERT(btlBossEventPackage, unk10, 16);
OFFSET_ASSERT(btlBossEventPackage, pActionList, 304);

/// Size 0x30.
typedef struct btlBossInfoListHead_tag
{
#ifdef __cplusplus
    btl::InfoSupport *pInfo; ///< 0x0
#else
    void *pInfo; ///< 0x0
#endif
    u8 unk8[32]; ///< 0x8
    btlBossInfoListNode *pNode; ///< 0x28
} btlBossInfoListHead;
SIZE_ASSERT(btlBossInfoListHead, 48);
OFFSET_ASSERT(btlBossInfoListHead, pInfo, 0);
OFFSET_ASSERT(btlBossInfoListHead, unk8, 8);
OFFSET_ASSERT(btlBossInfoListHead, pNode, 40);

/// Size 0x10.
typedef struct btlBossInfoListNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossInfoListNode;
SIZE_ASSERT(btlBossInfoListNode, 16);
OFFSET_ASSERT(btlBossInfoListNode, pNext, 0);
OFFSET_ASSERT(btlBossInfoListNode, pPrev, 8);

/// Size 0x20.
typedef struct btlBossInfoRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossInfoListHead *pInfoList; ///< 0x18
} btlBossInfoRequest;
SIZE_ASSERT(btlBossInfoRequest, 32);
OFFSET_ASSERT(btlBossInfoRequest, unk0, 0);
OFFSET_ASSERT(btlBossInfoRequest, pInfoList, 24);

/// Size 0x18.
typedef struct btlBossLast0Bounds_tag
{
    s64 boundsMin; ///< 0x0
    s64 boundsMax; ///< 0x8
    s64 boundsCenter; ///< 0x10
} btlBossLast0Bounds;
SIZE_ASSERT(btlBossLast0Bounds, 24);
OFFSET_ASSERT(btlBossLast0Bounds, boundsMin, 0);
OFFSET_ASSERT(btlBossLast0Bounds, boundsMax, 8);
OFFSET_ASSERT(btlBossLast0Bounds, boundsCenter, 16);

/// Size 0x118.
typedef struct btlBossLast0CameraPackage_tag
{
    u8 unk0[16]; ///< 0x0
    btlSmartPtrLink up; ///< 0x10
    void *pSeq; ///< 0x20
    void *pCamera; ///< 0x28
    s32 mode; ///< 0x30
    u8 unk34[76]; ///< 0x34
    btlSmartPtrLink eye; ///< 0x80
    s64 pLink; ///< 0x90
    s64 pOwner; ///< 0x98
    btlSmartPtrLink target; ///< 0xA0
    s64 pLinkPrev; ///< 0xB0
    s64 pLinkOwner; ///< 0xB8
    u8 unkc0[24]; ///< 0xC0
    s32 num; ///< 0xD8
    s32 scale; ///< 0xDC
    u8 unke0[48]; ///< 0xE0
    s64 pUpdatePair; ///< 0x110
} btlBossLast0CameraPackage;
SIZE_ASSERT(btlBossLast0CameraPackage, 280);
OFFSET_ASSERT(btlBossLast0CameraPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast0CameraPackage, up, 16);
OFFSET_ASSERT(btlBossLast0CameraPackage, pSeq, 32);
OFFSET_ASSERT(btlBossLast0CameraPackage, pCamera, 40);
OFFSET_ASSERT(btlBossLast0CameraPackage, mode, 48);
OFFSET_ASSERT(btlBossLast0CameraPackage, unk34, 52);
OFFSET_ASSERT(btlBossLast0CameraPackage, eye, 128);
OFFSET_ASSERT(btlBossLast0CameraPackage, pLink, 144);
OFFSET_ASSERT(btlBossLast0CameraPackage, pOwner, 152);
OFFSET_ASSERT(btlBossLast0CameraPackage, target, 160);
OFFSET_ASSERT(btlBossLast0CameraPackage, pLinkPrev, 176);
OFFSET_ASSERT(btlBossLast0CameraPackage, pLinkOwner, 184);
OFFSET_ASSERT(btlBossLast0CameraPackage, unkc0, 192);
OFFSET_ASSERT(btlBossLast0CameraPackage, num, 216);
OFFSET_ASSERT(btlBossLast0CameraPackage, scale, 220);
OFFSET_ASSERT(btlBossLast0CameraPackage, unke0, 224);
OFFSET_ASSERT(btlBossLast0CameraPackage, pUpdatePair, 272);

/// Size 0x78.
typedef struct btlBossLast0ChangeAnimActionData_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossLast0ChangeAnimActionLink *pLink; ///< 0x28
    btlSmartPointerNode *pSmartNode; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossLast0ChangeAnimActionTarget *pTarget; ///< 0x50
    btlBossLast1DeadUnit *pUnit; ///< 0x58
    u8 unk60[16]; ///< 0x60
    btlBossLastChangeAnimData *unk70; ///< 0x70
} btlBossLast0ChangeAnimActionData;
SIZE_ASSERT(btlBossLast0ChangeAnimActionData, 120);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, pLink, 40);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, pSmartNode, 48);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, unk38, 56);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, pTarget, 80);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, pUnit, 88);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, unk60, 96);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, unk70, 112);

/// Size 0x10.
typedef struct btlBossLast0ChangeAnimActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast0ChangeAnimActionLink;
SIZE_ASSERT(btlBossLast0ChangeAnimActionLink, 16);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionLink, unk8, 8);

/// Size 0x10.
typedef struct btlBossLast0ChangeAnimActionTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast0ChangeAnimActionTarget;
SIZE_ASSERT(btlBossLast0ChangeAnimActionTarget, 16);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionTarget, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionTarget, unk8, 8);

/// Size 0x20.
typedef struct btlBossLast0ChangeAnimAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast0ChangeAnimActionData *pData; ///< 0x18
} btlBossLast0ChangeAnimAction;
SIZE_ASSERT(btlBossLast0ChangeAnimAction, 32);
OFFSET_ASSERT(btlBossLast0ChangeAnimAction, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimAction, pData, 24);

/// Size 0x1D4.
typedef struct PACKED btlBossLast0DispatchAction_tag
{
    u8 unk0[24]; ///< 0x0
#ifdef __cplusplus
    gfw::SmartPointerBase listHead; ///< 0x18
#else
    u8 listHead[24]; ///< 0x18
#endif
    u8 unk30[48]; ///< 0x30
#ifdef __cplusplus
    gfw::SmartPointerBase pendingHead; ///< 0x60
#else
    u8 pendingHead[24]; ///< 0x60
#endif
    u8 unk78[346]; ///< 0x78
    s16 count; ///< 0x1D2
} btlBossLast0DispatchAction;
SIZE_ASSERT(btlBossLast0DispatchAction, 468);
OFFSET_ASSERT(btlBossLast0DispatchAction, unk0, 0);
OFFSET_ASSERT(btlBossLast0DispatchAction, listHead, 24);
OFFSET_ASSERT(btlBossLast0DispatchAction, unk30, 48);
OFFSET_ASSERT(btlBossLast0DispatchAction, pendingHead, 96);
OFFSET_ASSERT(btlBossLast0DispatchAction, unk78, 120);
OFFSET_ASSERT(btlBossLast0DispatchAction, count, 466);

/// Size 0x280.
typedef struct btlBossLast0InitPackage_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountType; ///< 0x27C
} btlBossLast0InitPackage;
SIZE_ASSERT(btlBossLast0InitPackage, 640);
OFFSET_ASSERT(btlBossLast0InitPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast0InitPackage, encountType, 636);

/// Size 0x30.
typedef struct btlBossLast0IsChangeAnimActionData_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossLast0IsChangeAnimActionLink *pLink; ///< 0x28
} btlBossLast0IsChangeAnimActionData;
SIZE_ASSERT(btlBossLast0IsChangeAnimActionData, 48);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionData, pSmartNode, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionData, unk8, 8);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionData, pLink, 40);

/// Size 0x10.
typedef struct btlBossLast0IsChangeAnimActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast0IsChangeAnimActionLink;
SIZE_ASSERT(btlBossLast0IsChangeAnimActionLink, 16);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossLast0IsChangeAnimAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast0IsChangeAnimActionData *pData; ///< 0x18
} btlBossLast0IsChangeAnimAction;
SIZE_ASSERT(btlBossLast0IsChangeAnimAction, 32);
OFFSET_ASSERT(btlBossLast0IsChangeAnimAction, unk0, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimAction, pData, 24);

/// Size 0x18.
typedef struct btlBossLast0PhaseOrderAction_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pNext; ///< 0x10
} btlBossLast0PhaseOrderAction;
SIZE_ASSERT(btlBossLast0PhaseOrderAction, 24);
OFFSET_ASSERT(btlBossLast0PhaseOrderAction, pVtbl, 0);
OFFSET_ASSERT(btlBossLast0PhaseOrderAction, unk8, 8);
OFFSET_ASSERT(btlBossLast0PhaseOrderAction, pNext, 16);

/// Size 0x10.
typedef struct btlBossLast0PhaseOrderLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLast0PhaseOrderLink;
SIZE_ASSERT(btlBossLast0PhaseOrderLink, 16);
OFFSET_ASSERT(btlBossLast0PhaseOrderLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0PhaseOrderLink, pNext, 8);

/// Size 0x280.
typedef struct btlBossLast0PhasePackage_tag
{
    u8 unk0[120]; ///< 0x0
    btlBossLast0PhaseOrderLink *pOrderLink; ///< 0x78
    btlBossLast0PhaseOrderAction *pOrderAction; ///< 0x80
    u8 unk88[500]; ///< 0x88
    s32 encountType; ///< 0x27C
} btlBossLast0PhasePackage;
SIZE_ASSERT(btlBossLast0PhasePackage, 640);
OFFSET_ASSERT(btlBossLast0PhasePackage, unk0, 0);
OFFSET_ASSERT(btlBossLast0PhasePackage, pOrderLink, 120);
OFFSET_ASSERT(btlBossLast0PhasePackage, pOrderAction, 128);
OFFSET_ASSERT(btlBossLast0PhasePackage, unk88, 136);
OFFSET_ASSERT(btlBossLast0PhasePackage, encountType, 636);

/// Size 0x30.
typedef struct btlBossLast0ShotTimingActionData_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossLast0ShotTimingActionLink *pLink; ///< 0x28
} btlBossLast0ShotTimingActionData;
SIZE_ASSERT(btlBossLast0ShotTimingActionData, 48);
OFFSET_ASSERT(btlBossLast0ShotTimingActionData, pSmartNode, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingActionData, unk8, 8);
OFFSET_ASSERT(btlBossLast0ShotTimingActionData, pLink, 40);

/// Size 0x10.
typedef struct btlBossLast0ShotTimingActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast0ShotTimingActionLink;
SIZE_ASSERT(btlBossLast0ShotTimingActionLink, 16);
OFFSET_ASSERT(btlBossLast0ShotTimingActionLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingActionLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossLast0ShotTimingAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast0ShotTimingActionData *pData; ///< 0x18
} btlBossLast0ShotTimingAction;
SIZE_ASSERT(btlBossLast0ShotTimingAction, 32);
OFFSET_ASSERT(btlBossLast0ShotTimingAction, unk0, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingAction, pData, 24);

/// Size 0x10.
typedef struct btlBossLast0TargetQueryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLast0TargetQueryLink;
SIZE_ASSERT(btlBossLast0TargetQueryLink, 16);
OFFSET_ASSERT(btlBossLast0TargetQueryLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetQueryLink, pNext, 8);

/// Size 0xB8.
typedef struct btlBossLast0TargetQuery_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossLast0TargetQueryLink *pLink; ///< 0x28
    s64 pModel; ///< 0x30
    u8 unk38[120]; ///< 0x38
    s32 count; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} btlBossLast0TargetQuery;
SIZE_ASSERT(btlBossLast0TargetQuery, 184);
OFFSET_ASSERT(btlBossLast0TargetQuery, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetQuery, pUnit, 8);
OFFSET_ASSERT(btlBossLast0TargetQuery, unk10, 16);
OFFSET_ASSERT(btlBossLast0TargetQuery, pLink, 40);
OFFSET_ASSERT(btlBossLast0TargetQuery, pModel, 48);
OFFSET_ASSERT(btlBossLast0TargetQuery, unk38, 56);
OFFSET_ASSERT(btlBossLast0TargetQuery, count, 176);

/// Size 0x28.
typedef struct btlBossLast0TargetSphere_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 radius; ///< 0x20
    f32 innerRadius; ///< 0x24
} btlBossLast0TargetSphere;
SIZE_ASSERT(btlBossLast0TargetSphere, 40);
OFFSET_ASSERT(btlBossLast0TargetSphere, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetSphere, posX, 16);
OFFSET_ASSERT(btlBossLast0TargetSphere, posY, 20);
OFFSET_ASSERT(btlBossLast0TargetSphere, posZ, 24);
OFFSET_ASSERT(btlBossLast0TargetSphere, unk1c, 28);
OFFSET_ASSERT(btlBossLast0TargetSphere, radius, 32);
OFFSET_ASSERT(btlBossLast0TargetSphere, innerRadius, 36);

/// Size 0x48.
typedef struct btlBossLast1DeadUnit_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 pNodeList; ///< 0x40
} btlBossLast1DeadUnit;
SIZE_ASSERT(btlBossLast1DeadUnit, 72);
OFFSET_ASSERT(btlBossLast1DeadUnit, pVtbl, 0);
OFFSET_ASSERT(btlBossLast1DeadUnit, unk8, 8);
OFFSET_ASSERT(btlBossLast1DeadUnit, pNodeList, 64);

/// Size 0x28.
typedef struct btlBossLastAffectPackage_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pUnitRef; ///< 0x18
    s64 pUnit; ///< 0x20
} btlBossLastAffectPackage;
SIZE_ASSERT(btlBossLastAffectPackage, 40);
OFFSET_ASSERT(btlBossLastAffectPackage, unk0, 0);
OFFSET_ASSERT(btlBossLastAffectPackage, pUnitRef, 24);
OFFSET_ASSERT(btlBossLastAffectPackage, pUnit, 32);

/// Size 0x10.
typedef struct btlBossLastChangeAnimData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLastChangeAnimData;
SIZE_ASSERT(btlBossLastChangeAnimData, 16);
OFFSET_ASSERT(btlBossLastChangeAnimData, unk0, 0);
OFFSET_ASSERT(btlBossLastChangeAnimData, unk8, 8);

/// Size 0x280.
typedef struct btlBossSkillPackage_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossActRefList *pActRefList; ///< 0x110
    u8 unk118[356]; ///< 0x118
    s32 bossId; ///< 0x27C
} btlBossSkillPackage;
SIZE_ASSERT(btlBossSkillPackage, 640);
OFFSET_ASSERT(btlBossSkillPackage, unk0, 0);
OFFSET_ASSERT(btlBossSkillPackage, pActRefList, 272);
OFFSET_ASSERT(btlBossSkillPackage, unk118, 280);
OFFSET_ASSERT(btlBossSkillPackage, bossId, 636);

/// Size 0x30.
typedef struct btlBossUnitPairList_tag
{
    btlSmartPointerNode *pHead; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossUnitPairNode *pNode; ///< 0x28
} btlBossUnitPairList;
SIZE_ASSERT(btlBossUnitPairList, 48);
OFFSET_ASSERT(btlBossUnitPairList, pHead, 0);
OFFSET_ASSERT(btlBossUnitPairList, unk8, 8);
OFFSET_ASSERT(btlBossUnitPairList, pNode, 40);

/// Size 0x10.
typedef struct btlBossUnitPairNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossUnitPairNode;
SIZE_ASSERT(btlBossUnitPairNode, 16);
OFFSET_ASSERT(btlBossUnitPairNode, pNext, 0);
OFFSET_ASSERT(btlBossUnitPairNode, pPrev, 8);

/// Size 0x58.
typedef struct btlClass18D1210Object_tag
{
    s64 pVtbl; ///< 0x0
    s64 pHead; ///< 0x8
    s64 pAllocator; ///< 0x10
    s64 pAllocNode; ///< 0x18
    s64 pNext; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 pBody; ///< 0x38
    s64 pPool; ///< 0x40
    s64 pPoolNode; ///< 0x48
    s64 pLink; ///< 0x50
} btlClass18D1210Object;
SIZE_ASSERT(btlClass18D1210Object, 88);
OFFSET_ASSERT(btlClass18D1210Object, pVtbl, 0);
OFFSET_ASSERT(btlClass18D1210Object, pHead, 8);
OFFSET_ASSERT(btlClass18D1210Object, pAllocator, 16);
OFFSET_ASSERT(btlClass18D1210Object, pAllocNode, 24);
OFFSET_ASSERT(btlClass18D1210Object, pNext, 32);
OFFSET_ASSERT(btlClass18D1210Object, unk28, 40);
OFFSET_ASSERT(btlClass18D1210Object, pBody, 56);
OFFSET_ASSERT(btlClass18D1210Object, pPool, 64);
OFFSET_ASSERT(btlClass18D1210Object, pPoolNode, 72);
OFFSET_ASSERT(btlClass18D1210Object, pLink, 80);

/// Size 0x440.
struct datIsEnemy_ret_t
{
    datIsEnemy_ret_t_0_t *pHandler; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[16]; ///< 0x10
    datIsEnemy_ret_t_20_t *unk20; ///< 0x20
    datIsEnemy_ret_t_28_t *unk28; ///< 0x28
    u8 unk30[16]; ///< 0x30
    btlSmartPtrLink *pLink; ///< 0x40
    datIsEnemy_ret_t *pNext; ///< 0x48
    u8 unk50[108]; ///< 0x50
    s32 timer; ///< 0xBC
    u8 unkc0[32]; ///< 0xC0
    s32 rangeMax; ///< 0xE0
    u8 unke4[32]; ///< 0xE4
    s32 mode; ///< 0x104
    s64 vecA; ///< 0x108
    s64 vecB; ///< 0x110
    u8 unk118[16]; ///< 0x118
    s32 speed; ///< 0x128
    u8 unk12c[12]; ///< 0x12C
    s32 limit; ///< 0x138
    u8 unk13c[16]; ///< 0x13C
    s32 height; ///< 0x14C
    u8 unk150[12]; ///< 0x150
    s32 extent; ///< 0x15C
    s64 isReady; ///< 0x160
    s64 ratio; ///< 0x168
    s32 posX; ///< 0x170
    s32 posY; ///< 0x174
    s64 lastVec; ///< 0x178
    s32 prevX; ///< 0x180
    s32 prevY; ///< 0x184
    s64 prevVec; ///< 0x188
    s64 lerpFrom; ///< 0x190
    s32 startT; ///< 0x198
    s32 duration; ///< 0x19C
    s64 lastHit; ///< 0x1A0
    s64 lastCheck; ///< 0x1A8
    s64 lerpTo; ///< 0x1B0
    s32 distMax; ///< 0x1B8
    s32 elapsed; ///< 0x1BC
    s64 isEnabled; ///< 0x1C0
    s32 scaleRate; ///< 0x1C8
    s32 isDone; ///< 0x1CC
    s32 pivotX; ///< 0x1D0
    s32 pivotY; ///< 0x1D4
    s32 pivotDist; ///< 0x1D8
    s32 angle; ///< 0x1DC
    s32 pivotLen; ///< 0x1E0
    u8 unk1e4[8]; ///< 0x1E4
    f32 field_1ec; ///< 0x1EC
    f32 field_1f0; ///< 0x1F0
    s32 aimX; ///< 0x1F4
    s32 aimY; ///< 0x1F8
    s32 aimDepth; ///< 0x1FC
    s32 aimHold; ///< 0x200
    s32 aimDist; ///< 0x204
    u8 unk208[100]; ///< 0x208
    s32 radius; ///< 0x26C
    u8 unk270[32]; ///< 0x270
    s32 bodyH; ///< 0x290
    u8 unk294[32]; ///< 0x294
    s32 isHit; ///< 0x2B4
    u8 unk2b8[32]; ///< 0x2B8
    s32 reach; ///< 0x2D8
    u8 unk2dc[32]; ///< 0x2DC
    s32 range; ///< 0x2FC
    u8 unk300[32]; ///< 0x300
    s32 isSpawn; ///< 0x320
    u8 unk324[32]; ///< 0x324
    s32 offsetX; ///< 0x344
    u8 unk348[32]; ///< 0x348
    s32 offsetY; ///< 0x368
    u8 unk36c[32]; ///< 0x36C
    s32 offsetZ; ///< 0x38C
    u8 unk390[168]; ///< 0x390
    datIsEnemy_ret_t_438_t *unk438; ///< 0x438
};
SIZE_ASSERT(datIsEnemy_ret_t, 1088);
OFFSET_ASSERT(datIsEnemy_ret_t, pHandler, 0);
OFFSET_ASSERT(datIsEnemy_ret_t, pUnit, 8);
OFFSET_ASSERT(datIsEnemy_ret_t, unk10, 16);
OFFSET_ASSERT(datIsEnemy_ret_t, unk20, 32);
OFFSET_ASSERT(datIsEnemy_ret_t, unk28, 40);
OFFSET_ASSERT(datIsEnemy_ret_t, unk30, 48);
OFFSET_ASSERT(datIsEnemy_ret_t, pLink, 64);
OFFSET_ASSERT(datIsEnemy_ret_t, pNext, 72);
OFFSET_ASSERT(datIsEnemy_ret_t, unk50, 80);
OFFSET_ASSERT(datIsEnemy_ret_t, timer, 188);
OFFSET_ASSERT(datIsEnemy_ret_t, unkc0, 192);
OFFSET_ASSERT(datIsEnemy_ret_t, rangeMax, 224);
OFFSET_ASSERT(datIsEnemy_ret_t, unke4, 228);
OFFSET_ASSERT(datIsEnemy_ret_t, mode, 260);
OFFSET_ASSERT(datIsEnemy_ret_t, vecA, 264);
OFFSET_ASSERT(datIsEnemy_ret_t, vecB, 272);
OFFSET_ASSERT(datIsEnemy_ret_t, unk118, 280);
OFFSET_ASSERT(datIsEnemy_ret_t, speed, 296);
OFFSET_ASSERT(datIsEnemy_ret_t, unk12c, 300);
OFFSET_ASSERT(datIsEnemy_ret_t, limit, 312);
OFFSET_ASSERT(datIsEnemy_ret_t, unk13c, 316);
OFFSET_ASSERT(datIsEnemy_ret_t, height, 332);
OFFSET_ASSERT(datIsEnemy_ret_t, unk150, 336);
OFFSET_ASSERT(datIsEnemy_ret_t, extent, 348);
OFFSET_ASSERT(datIsEnemy_ret_t, isReady, 352);
OFFSET_ASSERT(datIsEnemy_ret_t, ratio, 360);
OFFSET_ASSERT(datIsEnemy_ret_t, posX, 368);
OFFSET_ASSERT(datIsEnemy_ret_t, posY, 372);
OFFSET_ASSERT(datIsEnemy_ret_t, lastVec, 376);
OFFSET_ASSERT(datIsEnemy_ret_t, prevX, 384);
OFFSET_ASSERT(datIsEnemy_ret_t, prevY, 388);
OFFSET_ASSERT(datIsEnemy_ret_t, prevVec, 392);
OFFSET_ASSERT(datIsEnemy_ret_t, lerpFrom, 400);
OFFSET_ASSERT(datIsEnemy_ret_t, startT, 408);
OFFSET_ASSERT(datIsEnemy_ret_t, duration, 412);
OFFSET_ASSERT(datIsEnemy_ret_t, lastHit, 416);
OFFSET_ASSERT(datIsEnemy_ret_t, lastCheck, 424);
OFFSET_ASSERT(datIsEnemy_ret_t, lerpTo, 432);
OFFSET_ASSERT(datIsEnemy_ret_t, distMax, 440);
OFFSET_ASSERT(datIsEnemy_ret_t, elapsed, 444);
OFFSET_ASSERT(datIsEnemy_ret_t, isEnabled, 448);
OFFSET_ASSERT(datIsEnemy_ret_t, scaleRate, 456);
OFFSET_ASSERT(datIsEnemy_ret_t, isDone, 460);
OFFSET_ASSERT(datIsEnemy_ret_t, pivotX, 464);
OFFSET_ASSERT(datIsEnemy_ret_t, pivotY, 468);
OFFSET_ASSERT(datIsEnemy_ret_t, pivotDist, 472);
OFFSET_ASSERT(datIsEnemy_ret_t, angle, 476);
OFFSET_ASSERT(datIsEnemy_ret_t, pivotLen, 480);
OFFSET_ASSERT(datIsEnemy_ret_t, unk1e4, 484);
OFFSET_ASSERT(datIsEnemy_ret_t, field_1ec, 492);
OFFSET_ASSERT(datIsEnemy_ret_t, field_1f0, 496);
OFFSET_ASSERT(datIsEnemy_ret_t, aimX, 500);
OFFSET_ASSERT(datIsEnemy_ret_t, aimY, 504);
OFFSET_ASSERT(datIsEnemy_ret_t, aimDepth, 508);
OFFSET_ASSERT(datIsEnemy_ret_t, aimHold, 512);
OFFSET_ASSERT(datIsEnemy_ret_t, aimDist, 516);
OFFSET_ASSERT(datIsEnemy_ret_t, unk208, 520);
OFFSET_ASSERT(datIsEnemy_ret_t, radius, 620);
OFFSET_ASSERT(datIsEnemy_ret_t, unk270, 624);
OFFSET_ASSERT(datIsEnemy_ret_t, bodyH, 656);
OFFSET_ASSERT(datIsEnemy_ret_t, unk294, 660);
OFFSET_ASSERT(datIsEnemy_ret_t, isHit, 692);
OFFSET_ASSERT(datIsEnemy_ret_t, unk2b8, 696);
OFFSET_ASSERT(datIsEnemy_ret_t, reach, 728);
OFFSET_ASSERT(datIsEnemy_ret_t, unk2dc, 732);
OFFSET_ASSERT(datIsEnemy_ret_t, range, 764);
OFFSET_ASSERT(datIsEnemy_ret_t, unk300, 768);
OFFSET_ASSERT(datIsEnemy_ret_t, isSpawn, 800);
OFFSET_ASSERT(datIsEnemy_ret_t, unk324, 804);
OFFSET_ASSERT(datIsEnemy_ret_t, offsetX, 836);
OFFSET_ASSERT(datIsEnemy_ret_t, unk348, 840);
OFFSET_ASSERT(datIsEnemy_ret_t, offsetY, 872);
OFFSET_ASSERT(datIsEnemy_ret_t, unk36c, 876);
OFFSET_ASSERT(datIsEnemy_ret_t, offsetZ, 908);
OFFSET_ASSERT(datIsEnemy_ret_t, unk390, 912);
OFFSET_ASSERT(datIsEnemy_ret_t, unk438, 1080);

/// Size 0x10.
struct datIsEnemy_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 pVtbl; ///< 0x8
};
SIZE_ASSERT(datIsEnemy_ret_t_0_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_0_t, pVtbl, 8);

/// Size 0x10.
struct datIsEnemy_ret_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(datIsEnemy_ret_t_20_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_20_t, unk8, 8);

/// Size 0x8.
struct datIsEnemy_ret_t_28_t
{
    datIsEnemy_ret_t_28_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(datIsEnemy_ret_t_28_t, 8);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t, unk0, 0);

/// Size 0x80.
struct datIsEnemy_ret_t_28_t_0_t
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
};
SIZE_ASSERT(datIsEnemy_ret_t_28_t_0_t, 128);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t_0_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t_0_t, unk78, 120);

/// Size 0x10.
struct datIsEnemy_ret_t_438_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(datIsEnemy_ret_t_438_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_438_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_438_t, unk8, 8);

/// Size 0x68.
typedef struct btlAttack_tag
{
    u8 unk0[72]; ///< 0x0
    s64 iter; ///< 0x48
    s64 pTouchList; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s32 touchCount; ///< 0x60
    u8 unk64[4]; ///< 0x64
} btlAttack;
SIZE_ASSERT(btlAttack, 104);
OFFSET_ASSERT(btlAttack, unk0, 0);
OFFSET_ASSERT(btlAttack, iter, 72);
OFFSET_ASSERT(btlAttack, pTouchList, 80);
OFFSET_ASSERT(btlAttack, unk58, 88);
OFFSET_ASSERT(btlAttack, touchCount, 96);
OFFSET_ASSERT(btlAttack, unk64, 100);

/// Size 0x48.
typedef struct btlEffectWork_tag
{
    u8 vtable[40]; ///< 0x0
    s64 pEffectA; ///< 0x28
    s64 pEffectB; ///< 0x30
    u8 pEffectC[8]; ///< 0x38
    s32 pEffectD; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} btlEffectWork;
SIZE_ASSERT(btlEffectWork, 72);
OFFSET_ASSERT(btlEffectWork, vtable, 0);
OFFSET_ASSERT(btlEffectWork, pEffectA, 40);
OFFSET_ASSERT(btlEffectWork, pEffectB, 48);
OFFSET_ASSERT(btlEffectWork, pEffectC, 56);
OFFSET_ASSERT(btlEffectWork, pEffectD, 64);

/// Size 0x9C.
typedef struct btlParamWork_tag
{
    u8 vtable[148]; ///< 0x0
    s16 paramA; ///< 0x94
    u8 paramB[2]; ///< 0x96
    s32 paramC; ///< 0x98
} btlParamWork;
SIZE_ASSERT(btlParamWork, 156);
OFFSET_ASSERT(btlParamWork, vtable, 0);
OFFSET_ASSERT(btlParamWork, paramA, 148);
OFFSET_ASSERT(btlParamWork, paramB, 150);
OFFSET_ASSERT(btlParamWork, paramC, 152);

/// Size 0x10.
typedef struct btlTalkItemCounter_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} btlTalkItemCounter;
SIZE_ASSERT(btlTalkItemCounter, 16);
OFFSET_ASSERT(btlTalkItemCounter, unk0, 0);
OFFSET_ASSERT(btlTalkItemCounter, count, 8);
OFFSET_ASSERT(btlTalkItemCounter, unkc, 12);

#ifdef __cplusplus
namespace btl { namespace flag { 
/// Size 0x4.
struct State
{
    s32 Running; ///< 0x0
};
} }
SIZE_ASSERT(btl::flag::State, 4);
OFFSET_ASSERT(btl::flag::State, Running, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace flag { 
/// Size 0x4.
struct Encount
{
    s32 RequestSteup; ///< 0x0
};
} }
SIZE_ASSERT(btl::flag::Encount, 4);
OFFSET_ASSERT(btl::flag::Encount, RequestSteup, 0);
#endif

#ifdef __cplusplus
namespace btl { namespace flag { 
/// Size 0x4.
struct Debug
{
    s32 CameraFree; ///< 0x0
};
} }
SIZE_ASSERT(btl::flag::Debug, 4);
OFFSET_ASSERT(btl::flag::Debug, CameraFree, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Flags
{
    u8 m_unk0[4]; ///< 0x0
    btl::flag::State State; ///< 0x4
    btl::flag::Encount Encount; ///< 0x8
    btl::flag::Debug Debug; ///< 0xC
};
}
SIZE_ASSERT(btl::Flags, 16);
OFFSET_ASSERT(btl::Flags, m_unk0, 0);
OFFSET_ASSERT(btl::Flags, State, 4);
OFFSET_ASSERT(btl::Flags, Encount, 8);
OFFSET_ASSERT(btl::Flags, Debug, 12);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_28_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_28_u, 32);
OFFSET_ASSERT(btl::Package_28_u, b, 0);
OFFSET_ASSERT(btl::Package_28_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_48_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_48_u, 32);
OFFSET_ASSERT(btl::Package_48_u, b, 0);
OFFSET_ASSERT(btl::Package_48_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_68_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_68_u, 32);
OFFSET_ASSERT(btl::Package_68_u, b, 0);
OFFSET_ASSERT(btl::Package_68_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_88_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_88_u, 32);
OFFSET_ASSERT(btl::Package_88_u, b, 0);
OFFSET_ASSERT(btl::Package_88_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_A8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_A8_u, 32);
OFFSET_ASSERT(btl::Package_A8_u, b, 0);
OFFSET_ASSERT(btl::Package_A8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_E8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_E8_u, 32);
OFFSET_ASSERT(btl::Package_E8_u, b, 0);
OFFSET_ASSERT(btl::Package_E8_u, q, 0);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
template <class T0>
class PointerList : public List
{
public:
};
}
SIZE_ASSERT(gfw::PointerList<>, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x4.
union Package_288_u
{
    u8 b[4]; ///< 0x0
    s16 h[2]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_288_u, 4);
OFFSET_ASSERT(btl::Package_288_u, b, 0);
OFFSET_ASSERT(btl::Package_288_u, h, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x30.
union Package_2A0_u
{
    u8 b[48]; ///< 0x0
    s16 h[24]; ///< 0x0
    s32 w[12]; ///< 0x0
    f32 f[12]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_2A0_u, 48);
OFFSET_ASSERT(btl::Package_2A0_u, b, 0);
OFFSET_ASSERT(btl::Package_2A0_u, h, 0);
OFFSET_ASSERT(btl::Package_2A0_u, w, 0);
OFFSET_ASSERT(btl::Package_2A0_u, f, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x4.
union Package_2D4_u
{
    u8 b[4]; ///< 0x0
    s16 h[2]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_2D4_u, 4);
OFFSET_ASSERT(btl::Package_2D4_u, b, 0);
OFFSET_ASSERT(btl::Package_2D4_u, h, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_2E0_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_2E0_u, 32);
OFFSET_ASSERT(btl::Package_2E0_u, b, 0);
OFFSET_ASSERT(btl::Package_2E0_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_300_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_300_u, 32);
OFFSET_ASSERT(btl::Package_300_u, b, 0);
OFFSET_ASSERT(btl::Package_300_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_320_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_320_u, 32);
OFFSET_ASSERT(btl::Package_320_u, b, 0);
OFFSET_ASSERT(btl::Package_320_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_340_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_340_u, 32);
OFFSET_ASSERT(btl::Package_340_u, b, 0);
OFFSET_ASSERT(btl::Package_340_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_360_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_360_u, 32);
OFFSET_ASSERT(btl::Package_360_u, b, 0);
OFFSET_ASSERT(btl::Package_360_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0xA0.
union Package_380_u
{
    u8 b[160]; ///< 0x0
    s32 w[40]; ///< 0x0
    s64 q[20]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_380_u, 160);
OFFSET_ASSERT(btl::Package_380_u, b, 0);
OFFSET_ASSERT(btl::Package_380_u, w, 0);
OFFSET_ASSERT(btl::Package_380_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x48.
union Package_450_u
{
    u8 b[72]; ///< 0x0
    s32 w[18]; ///< 0x0
    s64 q[9]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_450_u, 72);
OFFSET_ASSERT(btl::Package_450_u, b, 0);
OFFSET_ASSERT(btl::Package_450_u, w, 0);
OFFSET_ASSERT(btl::Package_450_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_498_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_498_u, 32);
OFFSET_ASSERT(btl::Package_498_u, b, 0);
OFFSET_ASSERT(btl::Package_498_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_4B8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_4B8_u, 32);
OFFSET_ASSERT(btl::Package_4B8_u, b, 0);
OFFSET_ASSERT(btl::Package_4B8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_4D8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_4D8_u, 32);
OFFSET_ASSERT(btl::Package_4D8_u, b, 0);
OFFSET_ASSERT(btl::Package_4D8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_4F8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_4F8_u, 32);
OFFSET_ASSERT(btl::Package_4F8_u, b, 0);
OFFSET_ASSERT(btl::Package_4F8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_520_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_520_u, 32);
OFFSET_ASSERT(btl::Package_520_u, b, 0);
OFFSET_ASSERT(btl::Package_520_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_540_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_540_u, 32);
OFFSET_ASSERT(btl::Package_540_u, b, 0);
OFFSET_ASSERT(btl::Package_540_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_570_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_570_u, 32);
OFFSET_ASSERT(btl::Package_570_u, b, 0);
OFFSET_ASSERT(btl::Package_570_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_5A0_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_5A0_u, 32);
OFFSET_ASSERT(btl::Package_5A0_u, b, 0);
OFFSET_ASSERT(btl::Package_5A0_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_5C8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_5C8_u, 32);
OFFSET_ASSERT(btl::Package_5C8_u, b, 0);
OFFSET_ASSERT(btl::Package_5C8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x40.
union Package_5F8_u
{
    u8 b[64]; ///< 0x0
    s32 w[16]; ///< 0x0
    s64 q[8]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_5F8_u, 64);
OFFSET_ASSERT(btl::Package_5F8_u, b, 0);
OFFSET_ASSERT(btl::Package_5F8_u, w, 0);
OFFSET_ASSERT(btl::Package_5F8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_BF0_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_BF0_u, 32);
OFFSET_ASSERT(btl::Package_BF0_u, b, 0);
OFFSET_ASSERT(btl::Package_BF0_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C10_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C10_u, 32);
OFFSET_ASSERT(btl::Package_C10_u, b, 0);
OFFSET_ASSERT(btl::Package_C10_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C30_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C30_u, 32);
OFFSET_ASSERT(btl::Package_C30_u, b, 0);
OFFSET_ASSERT(btl::Package_C30_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C50_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C50_u, 32);
OFFSET_ASSERT(btl::Package_C50_u, b, 0);
OFFSET_ASSERT(btl::Package_C50_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C70_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C70_u, 32);
OFFSET_ASSERT(btl::Package_C70_u, b, 0);
OFFSET_ASSERT(btl::Package_C70_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_C98_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_C98_u, 32);
OFFSET_ASSERT(btl::Package_C98_u, b, 0);
OFFSET_ASSERT(btl::Package_C98_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union Package_CB8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_CB8_u, 32);
OFFSET_ASSERT(btl::Package_CB8_u, b, 0);
OFFSET_ASSERT(btl::Package_CB8_u, q, 0);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x4.
struct RGBAByte
{
    gfdRGBA m_RGBA; ///< 0x0
};
}
SIZE_ASSERT(gfw::RGBAByte, 4);
OFFSET_ASSERT(gfw::RGBAByte, m_RGBA, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x110.
class Skill
{
public:
    class Timeline;
    class Cut;
    struct Environment;
    struct Flags;
    struct Timeline_18_t;
    class Timeline_20_t;
    struct Timeline_20_t_18_t;
    struct Timeline_20_t_18_t_40_t;
    struct Timeline_20_t_18_t_48_t;
    struct Timeline_20_t_18_t_48_t_0_t;
    struct Timeline_350_t;
    struct Timeline_358_t;
    struct Timeline_370_t;
    struct Timeline_378_t;
    struct Timeline_40_t;
    /// Size 0x388.
    class Timeline
    {
    public:
        s64 m_spSkillTimeline; ///< 0x8
        s64 m_pListNode; ///< 0x10
        btl::Skill::Timeline_18_t *m_pCutLink; ///< 0x18
        btl::Skill::Timeline_20_t *m_pCut; ///< 0x20
        s64 m_spAction; ///< 0x28
        s64 m_pLink; ///< 0x30
        s64 m_pState; ///< 0x38
        btl::Skill::Timeline_40_t *m_pCmd; ///< 0x40
        s64 m_spTarget; ///< 0x48
        s64 m_pLinkHead; ///< 0x50
        s64 m_pTailLink; ///< 0x58
        s64 m_pFadeTarget; ///< 0x60
        u8 unk68[696]; ///< 0x68
        s32 unk320; ///< 0x320
        s16 m_Count; ///< 0x324
        u8 unk326[2]; ///< 0x326
        s32 m_Mode; ///< 0x328
        s32 m_ElapsedTime; ///< 0x32C
        f32 m_DelayTime; ///< 0x330
        u8 m_Flags; ///< 0x334
        u8 unk335[3]; ///< 0x335
        u8 m_IsEnabled; ///< 0x338
        u8 unk339[3]; ///< 0x339
        s32 m_Bits; ///< 0x33C
        s32 m_Index; ///< 0x340
        u8 unk344[4]; ///< 0x344
        s64 m_spCurve; ///< 0x348
        btl::Skill::Timeline_350_t *m_pSkillNode; ///< 0x350
        btl::Skill::Timeline_358_t *m_pSkillLink; ///< 0x358
        s64 m_pCurve; ///< 0x360
        s64 m_spEffect; ///< 0x368
        btl::Skill::Timeline_370_t *m_pCleanupNode; ///< 0x370
        btl::Skill::Timeline_378_t *m_pCleanupLink; ///< 0x378
        s64 m_pEffect; ///< 0x380

        virtual ~Timeline();
        Timeline(gfw::SmartPointer<btl::Skill::Cut> spCut, gfw::SmartPointer<btl::Action> spAction, gfw::SmartPointer<btl::Action> spTarget, datSkillEfficacy const*pEfficacy, f32 delayTime, u32 flags);
        void Cleanup(btl::Package *pkg);
        char IsReady() const;
        void SetAlpha(f32 alpha);
        gfw::Effect *FadeIn(f32 a0);
        gfw::Effect *FadeOut(f32 a0);
        char IsFade() const;
        gfw::Actor *Alignment(btl::Package *a0);
        void Update(btl::Package *pkg, f32 deltaTime);
    };
    /// Size 0x40.
    class Cut
    {
    public:
        struct Flags;
        /// Size 0x4.
        struct Flags
        {
            s32 Scaling; ///< 0x0
        };
        btl::Skill::Cut::Flags m_Flags; ///< 0x8
        u8 m_unkc[4]; ///< 0xC
        gfw::ObjectList<>m_ItemList; ///< 0x10
        f32 m_TotalTime; ///< 0x30
        f32 m_IntervalTime; ///< 0x34
        f32 m_AnimationSwitchTime; ///< 0x38
        u8 m_bClone; ///< 0x3C
        u8 m_unk3d[3]; ///< 0x3D

        virtual ~Cut();
        btl::Skill::Cut *Clone(char bResident, char waitForEnd);
        char IsReady() const;
        gfw::Actor *Alignment(btl::Package *pkg, gfw::SmartPointer<btl::Unit> a1, gfw::SmartPointer<btl::Unit> spTarget);
    };
    /// Size 0x3C.
    struct Environment
    {
        struct Field;
        struct Filter;
        struct Light;
        struct HDR;
        struct ColorCorrect;
        struct HeightFog;
        /// Size 0x8.
        struct Field
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 FadeIn; ///< 0x0
            };
            btl::Skill::Environment::Field::Flags m_Flags; ///< 0x0
            f32 m_Brightness; ///< 0x4
        };
        /// Size 0x8.
        struct Filter
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 Enabled; ///< 0x0
            };
            btl::Skill::Environment::Filter::Flags m_Flags; ///< 0x0
            gfw::RGBAByte m_Color; ///< 0x4
        };
        /// Size 0x8.
        struct Light
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 FadeIn; ///< 0x0
            };
            btl::Skill::Environment::Light::Flags m_Flags; ///< 0x0
            f32 m_Saturation; ///< 0x4
        };
        /// Size 0x8.
        struct HDR
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 FadeIn; ///< 0x0
            };
            btl::Skill::Environment::HDR::Flags m_Flags; ///< 0x0
            f32 m_Power; ///< 0x4
        };
        /// Size 0x8.
        struct ColorCorrect
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 FadeIn; ///< 0x0
            };
            btl::Skill::Environment::ColorCorrect::Flags m_Flags; ///< 0x0
            f32 m_Power; ///< 0x4
        };
        /// Size 0x10.
        struct HeightFog
        {
            struct Flags;
            /// Size 0x4.
            struct Flags
            {
                s32 Enabled; ///< 0x0
            };
            btl::Skill::Environment::HeightFog::Flags m_Flags; ///< 0x0
            gfw::RGBAByte m_Color; ///< 0x4
            f32 m_Start; ///< 0x8
            f32 m_End; ///< 0xC
        };
        u8 m_unk0[4]; ///< 0x0
        btl::Skill::Environment::Field m_Field; ///< 0x4
        btl::Skill::Environment::Filter m_Filter; ///< 0xC
        btl::Skill::Environment::Light m_Light; ///< 0x14
        btl::Skill::Environment::HDR m_HDR; ///< 0x1C
        btl::Skill::Environment::ColorCorrect m_ColorCorrect; ///< 0x24
        btl::Skill::Environment::HeightFog m_HeightFog; ///< 0x2C
    };
    /// Size 0x4.
    struct Flags
    {
        s32 WaitAllPlay; ///< 0x0
    };
    /// Size 0x10.
    struct Timeline_18_t
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pData; ///< 0x8
    };
    /// Size 0x20.
    class Timeline_20_t
    {
    public:
        s8 m_Flags; ///< 0x8
        u8 unk9[7]; ///< 0x9
        f32 m_EndTime; ///< 0x10
        u8 unk14[4]; ///< 0x14
        btl::Skill::Timeline_20_t_18_t *m_pCutList; ///< 0x18

        virtual ~Timeline_20_t();
    };
    /// Size 0x50.
    struct Timeline_20_t_18_t
    {
        f32 m_Time; ///< 0x0
        f32 m_ParamX; ///< 0x4
        f32 m_ParamY; ///< 0x8
        u8 unkc[12]; ///< 0xC
        f32 m_StartTime; ///< 0x18
        u8 unk1c[8]; ///< 0x1C
        s32 m_Type; ///< 0x24
        f32 m_Value; ///< 0x28
        u8 unk2c[20]; ///< 0x2C
        btl::Skill::Timeline_20_t_18_t_40_t *m_pCmdLink; ///< 0x40
        btl::Skill::Timeline_20_t_18_t_48_t *m_pEffect; ///< 0x48
    };
    /// Size 0x10.
    struct Timeline_20_t_18_t_40_t
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pData; ///< 0x8
    };
    /// Size 0x8.
    struct Timeline_20_t_18_t_48_t
    {
        btl::Skill::Timeline_20_t_18_t_48_t_0_t *unk0; ///< 0x0
    };
    /// Size 0x10.
    struct Timeline_20_t_18_t_48_t_0_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    /// Size 0x18.
    struct Timeline_350_t
    {
        u8 unk0[16]; ///< 0x0
        s64 m_pNext; ///< 0x10
    };
    /// Size 0x10.
    struct Timeline_358_t
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pData; ///< 0x8
    };
    /// Size 0x18.
    struct Timeline_370_t
    {
        u8 unk0[16]; ///< 0x0
        s64 m_pNext; ///< 0x10
    };
    /// Size 0x10.
    struct Timeline_378_t
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pData; ///< 0x8
    };
    /// Size 0x30.
    struct Timeline_40_t
    {
        s64 m_pVtable; ///< 0x0
        u8 unk8[32]; ///< 0x8
        s64 m_pNext; ///< 0x28
    };
    btl::Skill::Cut m_Cut[3]; ///< 0x8
    btl::Skill::Environment m_Environment; ///< 0xC8
    btl::Skill::Flags m_Flags; ///< 0x104
    s32 m_CameraCollisionSphereRadius; ///< 0x108
    u8 m_bReady; ///< 0x10C
    u8 m_bResident; ///< 0x10D
    u8 m_unk10e[2]; ///< 0x10E

    virtual ~Skill();
    void StreamRead(gfdStream *pStream);
    char IsReady() const;
};
}
SIZE_ASSERT(btl::Skill, 272);
OFFSET_ASSERT(btl::Skill, m_Cut, 8);
OFFSET_ASSERT(btl::Skill, m_Environment, 200);
OFFSET_ASSERT(btl::Skill, m_Flags, 260);
OFFSET_ASSERT(btl::Skill, m_CameraCollisionSphereRadius, 264);
OFFSET_ASSERT(btl::Skill, m_bReady, 268);
OFFSET_ASSERT(btl::Skill, m_bResident, 269);
OFFSET_ASSERT(btl::Skill, m_unk10e, 270);
SIZE_ASSERT(btl::Skill::Timeline, 904);
OFFSET_ASSERT(btl::Skill::Timeline, m_spSkillTimeline, 8);
OFFSET_ASSERT(btl::Skill::Timeline, m_pListNode, 16);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCutLink, 24);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCut, 32);
OFFSET_ASSERT(btl::Skill::Timeline, m_spAction, 40);
OFFSET_ASSERT(btl::Skill::Timeline, m_pLink, 48);
OFFSET_ASSERT(btl::Skill::Timeline, m_pState, 56);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCmd, 64);
OFFSET_ASSERT(btl::Skill::Timeline, m_spTarget, 72);
OFFSET_ASSERT(btl::Skill::Timeline, m_pLinkHead, 80);
OFFSET_ASSERT(btl::Skill::Timeline, m_pTailLink, 88);
OFFSET_ASSERT(btl::Skill::Timeline, m_pFadeTarget, 96);
OFFSET_ASSERT(btl::Skill::Timeline, unk68, 104);
OFFSET_ASSERT(btl::Skill::Timeline, unk320, 800);
OFFSET_ASSERT(btl::Skill::Timeline, m_Count, 804);
OFFSET_ASSERT(btl::Skill::Timeline, unk326, 806);
OFFSET_ASSERT(btl::Skill::Timeline, m_Mode, 808);
OFFSET_ASSERT(btl::Skill::Timeline, m_ElapsedTime, 812);
OFFSET_ASSERT(btl::Skill::Timeline, m_DelayTime, 816);
OFFSET_ASSERT(btl::Skill::Timeline, m_Flags, 820);
OFFSET_ASSERT(btl::Skill::Timeline, unk335, 821);
OFFSET_ASSERT(btl::Skill::Timeline, m_IsEnabled, 824);
OFFSET_ASSERT(btl::Skill::Timeline, unk339, 825);
OFFSET_ASSERT(btl::Skill::Timeline, m_Bits, 828);
OFFSET_ASSERT(btl::Skill::Timeline, m_Index, 832);
OFFSET_ASSERT(btl::Skill::Timeline, unk344, 836);
OFFSET_ASSERT(btl::Skill::Timeline, m_spCurve, 840);
OFFSET_ASSERT(btl::Skill::Timeline, m_pSkillNode, 848);
OFFSET_ASSERT(btl::Skill::Timeline, m_pSkillLink, 856);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCurve, 864);
OFFSET_ASSERT(btl::Skill::Timeline, m_spEffect, 872);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCleanupNode, 880);
OFFSET_ASSERT(btl::Skill::Timeline, m_pCleanupLink, 888);
OFFSET_ASSERT(btl::Skill::Timeline, m_pEffect, 896);
SIZE_ASSERT(btl::Skill::Cut, 64);
OFFSET_ASSERT(btl::Skill::Cut, m_Flags, 8);
OFFSET_ASSERT(btl::Skill::Cut, m_unkc, 12);
OFFSET_ASSERT(btl::Skill::Cut, m_ItemList, 16);
OFFSET_ASSERT(btl::Skill::Cut, m_TotalTime, 48);
OFFSET_ASSERT(btl::Skill::Cut, m_IntervalTime, 52);
OFFSET_ASSERT(btl::Skill::Cut, m_AnimationSwitchTime, 56);
OFFSET_ASSERT(btl::Skill::Cut, m_bClone, 60);
OFFSET_ASSERT(btl::Skill::Cut, m_unk3d, 61);
SIZE_ASSERT(btl::Skill::Cut::Flags, 4);
OFFSET_ASSERT(btl::Skill::Cut::Flags, Scaling, 0);
SIZE_ASSERT(btl::Skill::Environment, 60);
OFFSET_ASSERT(btl::Skill::Environment, m_unk0, 0);
OFFSET_ASSERT(btl::Skill::Environment, m_Field, 4);
OFFSET_ASSERT(btl::Skill::Environment, m_Filter, 12);
OFFSET_ASSERT(btl::Skill::Environment, m_Light, 20);
OFFSET_ASSERT(btl::Skill::Environment, m_HDR, 28);
OFFSET_ASSERT(btl::Skill::Environment, m_ColorCorrect, 36);
OFFSET_ASSERT(btl::Skill::Environment, m_HeightFog, 44);
SIZE_ASSERT(btl::Skill::Environment::Field, 8);
OFFSET_ASSERT(btl::Skill::Environment::Field, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::Field, m_Brightness, 4);
SIZE_ASSERT(btl::Skill::Environment::Field::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::Field::Flags, FadeIn, 0);
SIZE_ASSERT(btl::Skill::Environment::Filter, 8);
OFFSET_ASSERT(btl::Skill::Environment::Filter, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::Filter, m_Color, 4);
SIZE_ASSERT(btl::Skill::Environment::Filter::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::Filter::Flags, Enabled, 0);
SIZE_ASSERT(btl::Skill::Environment::Light, 8);
OFFSET_ASSERT(btl::Skill::Environment::Light, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::Light, m_Saturation, 4);
SIZE_ASSERT(btl::Skill::Environment::Light::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::Light::Flags, FadeIn, 0);
SIZE_ASSERT(btl::Skill::Environment::HDR, 8);
OFFSET_ASSERT(btl::Skill::Environment::HDR, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::HDR, m_Power, 4);
SIZE_ASSERT(btl::Skill::Environment::HDR::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::HDR::Flags, FadeIn, 0);
SIZE_ASSERT(btl::Skill::Environment::ColorCorrect, 8);
OFFSET_ASSERT(btl::Skill::Environment::ColorCorrect, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::ColorCorrect, m_Power, 4);
SIZE_ASSERT(btl::Skill::Environment::ColorCorrect::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::ColorCorrect::Flags, FadeIn, 0);
SIZE_ASSERT(btl::Skill::Environment::HeightFog, 16);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog, m_Flags, 0);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog, m_Color, 4);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog, m_Start, 8);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog, m_End, 12);
SIZE_ASSERT(btl::Skill::Environment::HeightFog::Flags, 4);
OFFSET_ASSERT(btl::Skill::Environment::HeightFog::Flags, Enabled, 0);
SIZE_ASSERT(btl::Skill::Flags, 4);
OFFSET_ASSERT(btl::Skill::Flags, WaitAllPlay, 0);
SIZE_ASSERT(btl::Skill::Timeline_18_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_18_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_18_t, m_pData, 8);
SIZE_ASSERT(btl::Skill::Timeline_20_t, 32);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, m_Flags, 8);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, unk9, 9);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, m_EndTime, 16);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, unk14, 20);
OFFSET_ASSERT(btl::Skill::Timeline_20_t, m_pCutList, 24);
SIZE_ASSERT(btl::Skill::Timeline_20_t_18_t, 80);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_Time, 0);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_ParamX, 4);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_ParamY, 8);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, unkc, 12);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_StartTime, 24);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, unk1c, 28);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_Type, 36);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_Value, 40);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, unk2c, 44);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_pCmdLink, 64);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t, m_pEffect, 72);
SIZE_ASSERT(btl::Skill::Timeline_20_t_18_t_40_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_40_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_40_t, m_pData, 8);
SIZE_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t, 8);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t, unk0, 0);
SIZE_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t_0_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_20_t_18_t_48_t_0_t, unk8, 8);
SIZE_ASSERT(btl::Skill::Timeline_350_t, 24);
OFFSET_ASSERT(btl::Skill::Timeline_350_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_350_t, m_pNext, 16);
SIZE_ASSERT(btl::Skill::Timeline_358_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_358_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_358_t, m_pData, 8);
SIZE_ASSERT(btl::Skill::Timeline_370_t, 24);
OFFSET_ASSERT(btl::Skill::Timeline_370_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_370_t, m_pNext, 16);
SIZE_ASSERT(btl::Skill::Timeline_378_t, 16);
OFFSET_ASSERT(btl::Skill::Timeline_378_t, unk0, 0);
OFFSET_ASSERT(btl::Skill::Timeline_378_t, m_pData, 8);
SIZE_ASSERT(btl::Skill::Timeline_40_t, 48);
OFFSET_ASSERT(btl::Skill::Timeline_40_t, m_pVtable, 0);
OFFSET_ASSERT(btl::Skill::Timeline_40_t, unk8, 8);
OFFSET_ASSERT(btl::Skill::Timeline_40_t, m_pNext, 40);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0xD18.
class Package
{
public:
    u8 m_spScene[32]; ///< 0x8
    btl::Package_28_u m_spCamera; ///< 0x28
    btl::Package_48_u m_spPhase; ///< 0x48
    btl::Package_68_u m_spOrder; ///< 0x68
    btl::Package_88_u m_spFormation; ///< 0x88
    btl::Package_A8_u m_spRoute; ///< 0xA8
    u8 m_spCameraCtrl[32]; ///< 0xC8
    btl::Package_E8_u m_spFrequency; ///< 0xE8
    gfw::PointerList<>m_PlayerList; ///< 0x108
    gfw::PointerList<>m_EnemyList; ///< 0x128
    gfw::PointerList<>m_ActionList; ///< 0x148
    s64 m_spAction; ///< 0x168
    btl::Package_170_t *m_pSlotList; ///< 0x170
    u64 *m_ppTailNext; ///< 0x178
    s32 m_LinkNum; ///< 0x180
    u8 m_unk184[4]; ///< 0x184
    btl::Package_188_t *m_pQueue; ///< 0x188
    void *m_pHeadNode; ///< 0x190
    btlPackageFlags *m_pTailNode; ///< 0x198
    s32 m_RefCount; ///< 0x1A0
    u8 m_unk1a4[4]; ///< 0x1A4
    s64 m_spQueue; ///< 0x1A8
    void *m_pCurNode; ///< 0x1B0
    s64 m_Id; ///< 0x1B8
    s32 m_isEnabled; ///< 0x1C0
    u8 m_unk1c4[4]; ///< 0x1C4
    gfw::PointerList<>m_EffectList; ///< 0x1C8
    gfw::PointerList<>m_SkillTimelineList; ///< 0x1E8
    s64 m_spObject; ///< 0x208
    void *m_pObjectList; ///< 0x210
    s64 m_Key; ///< 0x218
    s32 m_Index; ///< 0x220
    u8 m_unk224[4]; ///< 0x224
    s64 m_spEvent; ///< 0x228
    u64 *m_pEventHead; ///< 0x230
    s64 m_EventId; ///< 0x238
    s32 m_isPending; ///< 0x240
    u8 m_unk244[4]; ///< 0x244
    s64 m_spSkill; ///< 0x248
    btl::Package_250_t *m_pLinkHolder; ///< 0x250
    s64 m_Token; ///< 0x258
    s32 m_isActive; ///< 0x260
    u8 m_unk264[4]; ///< 0x264
    btl::Flags m_Flags; ///< 0x268
    s32 m_EncountNo; ///< 0x278
    s32 m_EncountType; ///< 0x27C
    s16 m_StageMajor; ///< 0x280
    s16 m_StageMinor; ///< 0x282
    s16 m_EnvironmentMajor; ///< 0x284
    s16 m_EnvironmentMinor; ///< 0x286
    btl::Package_288_u m_Side; ///< 0x288
    s32 m_Preemptive; ///< 0x28C
    s64 m_SymbolResID; ///< 0x290
    f32 m_DeltaTime; ///< 0x298
    f32 m_ElapsedTime; ///< 0x29C
    btl::Package_2A0_u m_Action; ///< 0x2A0
    f32 m_ElapsedRealTime; ///< 0x2D0
    btl::Package_2D4_u m_EnemyReplace; ///< 0x2D4
    s32 m_ElapsedRound; ///< 0x2D8
    s8 m_isShown; ///< 0x2DC
    u8 m_unk2dd[3]; ///< 0x2DD
    btl::Package_2E0_u m_spResidentData; ///< 0x2E0
    btl::Package_300_u m_spScreenFade; ///< 0x300
    btl::Package_320_u m_spGui; ///< 0x320
    btl::Package_340_u m_spInfoSupport; ///< 0x340
    btl::Package_360_u m_spScriptCommand; ///< 0x360
    btl::Package_380_u m_Compensation; ///< 0x380
    s32 m_ReinforcementCount; ///< 0x420
    s16 m_BlastOffCount; ///< 0x424
    u8 m_unk426[2]; ///< 0x426
    u8 m_spJyokyoHelpGUI[32]; ///< 0x428
    void *m_AlertEffectID; ///< 0x448
    btl::Package_450_u m_AlertSlide; ///< 0x450
    btl::Package_498_u m_spButtonPushEffect; ///< 0x498
    btl::Package_4B8_u m_spSlowEffect; ///< 0x4B8
    btl::Package_4D8_u m_spRushEffect; ///< 0x4D8
    btl::Package_4F8_u m_spFormationEffect; ///< 0x4F8
    s32 m_CurrentFormationEffect; ///< 0x518
    u8 m_unk51c[4]; ///< 0x51C
    btl::Package_520_u m_sp1MoreBoard; ///< 0x520
    btl::Package_540_u m_sp1MoreWord; ///< 0x540
    s32 m_1MoreStep; ///< 0x560
    f32 m_1MoreRate; ///< 0x564
    u8 m_b1MoreReady; ///< 0x568
    s8 m_MoreState; ///< 0x569
    u8 m_unk56a[6]; ///< 0x56A
    btl::Package_570_u m_spSwitchCommand; ///< 0x570
    s32 m_SwitchCommandStep; ///< 0x590
    f32 m_SwitchCommandRate; ///< 0x594
    u8 m_bSwitchCommandReady; ///< 0x598
    u8 m_unk599[1]; ///< 0x599
    s16 m_SwitchCommandPcID; ///< 0x59A
    u8 m_unk59c[4]; ///< 0x59C
    btl::Package_5A0_u m_spSwitchGeneralAttack; ///< 0x5A0
    s32 m_SwitchGeneralAttackStep; ///< 0x5C0
    s8 m_bSwitchGeneralAttackReady; ///< 0x5C4
    u8 m_unk5c5[3]; ///< 0x5C5
    btl::Package_5C8_u m_spSwitchPursuit; ///< 0x5C8
    s32 m_SwitchPursuitStep; ///< 0x5E8
    f32 m_SwitchPursuitRate; ///< 0x5EC
    u8 m_bSwitchPursuitReady; ///< 0x5F0
    u8 m_unk5f1[3]; ///< 0x5F1
    s32 m_ShakeCameraType; ///< 0x5F4
    btl::Package_5F8_u m_PursuitEffect; ///< 0x5F8
    s32 m_CurrentUID; ///< 0x638
    s32 m_AIWork[32]; ///< 0x63C
    u8 m_unk6bc[4]; ///< 0x6BC
    void *m_pMesh; ///< 0x6C0
    gfdNode *m_pNode; ///< 0x6C8
    s32 field_6d0; ///< 0x6D0
    u8 m_unk6d4[8]; ///< 0x6D4
    s8 m_bInitialized; ///< 0x6DC
    u8 m_unk6dd[3]; ///< 0x6DD
    s32 m_State; ///< 0x6E0
    f32 m_Duration; ///< 0x6E4
    f32 m_Elapsed; ///< 0x6E8
    u8 m_unk6ec[4]; ///< 0x6EC
    s64 m_spActionActor; ///< 0x6F0
    btlEventLink *m_pEventLink; ///< 0x6F8
    btlSlotRef *m_pSlotRef; ///< 0x700
    btl::Package_fields_700_t *m_pSlotView; ///< 0x708
    s32 m_Depth; ///< 0x710
    f32 m_PursuitTimer; ///< 0x714
    s8 m_bActive; ///< 0x718
    u8 m_unk719[7]; ///< 0x719
    s64 m_spActionTarget; ///< 0x720
    btlEventLink *m_pTargetLink; ///< 0x728
    btlSlotRef *m_pTargetSlotRef; ///< 0x730
    btl::Package_fields_730_t *m_pDetailView; ///< 0x738
    s32 m_LockCount; ///< 0x740
    s8 m_bLocked; ///< 0x744
    u8 m_unk745[3]; ///< 0x745
    s64 m_spActionSource; ///< 0x748
    btlEventLink *m_pSourceLink; ///< 0x750
    btlSlotRef *m_pSourceSlotRef; ///< 0x758
    btl::Package_fields_758_t *m_pInfoView; ///< 0x760
    s32 m_Phase; ///< 0x768
    s8 m_bEndReady; ///< 0x76C
    u8 m_unk76d[3]; ///< 0x76D
    s32 m_ShakeId; ///< 0x770
    s32 m_ShakeState; ///< 0x774
    f32 m_ShakeTimer; ///< 0x778
    f32 m_ShakeDuration; ///< 0x77C
    f32 m_ShakeScale; ///< 0x780
    f32 m_ShakeScaleCur; ///< 0x784
    f32 m_ShakeScaleFrom; ///< 0x788
    f32 m_ShakeScaleTo; ///< 0x78C
    f32 m_ShakeScaleStep; ///< 0x790
    u8 m_unk794[4]; ///< 0x794
    s32 m_IsShaking; ///< 0x798
    f32 m_ShakeElapsed; ///< 0x79C
    f32 m_ShakeTime; ///< 0x7A0
    f32 m_ShakePhase; ///< 0x7A4
    f32 m_ShakeSpeed; ///< 0x7A8
    f32 m_ShakeSpeedFrom; ///< 0x7AC
    f32 m_ShakeSpeedTo; ///< 0x7B0
    f32 m_ShakeSpeedStep; ///< 0x7B4
    u8 m_unk7b8[4]; ///< 0x7B8
    s32 m_IsEnabled; ///< 0x7BC
    u8 m_unk7c0[8]; ///< 0x7C0
    s32 m_Affinity; ///< 0x7C8
    u8 m_unk7cc[8]; ///< 0x7CC
    s32 m_UIDExistsBit; ///< 0x7D4
    u8 m_unk7d8[232]; ///< 0x7D8
    s8 field_8c0; ///< 0x8C0
    u8 m_unk8c1[7]; ///< 0x8C1
    void *m_pScript; ///< 0x8C8
    s64 m_spSceneAction; ///< 0x8D0
    btlEventLink *m_pSceneLink; ///< 0x8D8
    btlSlotRef *m_pSceneSlot; ///< 0x8E0
    btlPackageSceneRecord *m_pSceneRecord; ///< 0x8E8
    s64 m_spEnemyAction; ///< 0x8F0
    btlEventLink *m_pEnemyLink; ///< 0x8F8
    void *m_pEnemySp; ///< 0x900
    btlPackageSceneItem *m_pEnemyItem; ///< 0x908
    s64 m_spTargetAction; ///< 0x910
    btlEventLink *m_pTargetEvent; ///< 0x918
    void *m_pTargetSp; ///< 0x920
    btlPackageSceneEntry *m_pTargetEntry; ///< 0x928
    s64 m_spPkgAction; ///< 0x930
    btlEventLink *m_pPkgLink; ///< 0x938
    void *m_pPkgSp; ///< 0x940
    void *m_pPkgSlot; ///< 0x948
    s64 m_spAux; ///< 0x950
    btlEventLink *m_pAuxLink; ///< 0x958
    btlSlotRef *m_pAuxSlot; ///< 0x960
    btlPackageSceneNode *m_pAuxNode; ///< 0x968
    s64 m_spBase; ///< 0x970
    btlEventLink *m_pBaseLink; ///< 0x978
    btl::Package_980_t *m_pPending; ///< 0x980
    btl::Package_988_t *m_pTarget; ///< 0x988
    u8 m_unk988[16]; ///< 0x990
    btl::Package_9A0_t *m_pRef; ///< 0x9A0
    btl::Package_9A8_t *m_pTasks; ///< 0x9A8
    f32 m_Scale; ///< 0x9B0
    s32 m_ActionId; ///< 0x9B4
    s64 m_spCameraLink; ///< 0x9B8
    btlEventLink *m_pCameraLink; ///< 0x9C0
    void *m_pCameraSlot; ///< 0x9C8
    btl::Package_fields_9C8_t *m_pOverlay; ///< 0x9D0
    s64 m_pGuiTalkVtbl; ///< 0x9D8
    btlEventLink *m_pTalkLink; ///< 0x9E0
    void *m_pTalkSlot; ///< 0x9E8
    btl::Package_fields_9E8_t *m_pTransition; ///< 0x9F0
    s64 m_pSpVtbl; ///< 0x9F8
    btlEventLink *m_pSpLink; ///< 0xA00
    void *m_pSpSlot; ///< 0xA08
    void *m_pTaskObj; ///< 0xA10
    s32 m_Exposure; ///< 0xA18
    u8 m_unka1c[4]; ///< 0xA1C
    btl::Package_A20_t *m_pPanel; ///< 0xA20
    s64 m_Handle; ///< 0xA28
    btlTalkStateRef *m_pTalkState; ///< 0xA30
    void *m_pMissionList; ///< 0xA38
    s16 m_bReady; ///< 0xA40
    u8 m_unka42[10]; ///< 0xA42
    s16 m_Count; ///< 0xA4C
    s8 m_ByteFlag; ///< 0xA4E
    u8 m_unka4f[73]; ///< 0xA4F
    s32 m_ActionValue; ///< 0xA98
    u8 m_unka9c[4]; ///< 0xA9C
    void *m_pDungeonMatch; ///< 0xAA0
    s32 m_SlotLangId; ///< 0xAA8
    u8 m_unkaac[2]; ///< 0xAAC
    s16 m_DatOpA; ///< 0xAAE
    s16 m_DatOpB; ///< 0xAB0
    s16 m_DatOpC; ///< 0xAB2
    s16 m_DatOpD; ///< 0xAB4
    s16 m_DatOpE; ///< 0xAB6
    s16 m_DatOpF; ///< 0xAB8
    s16 m_DatOpG; ///< 0xABA
    s16 m_DatOpH; ///< 0xABC
    s16 m_DatOpI; ///< 0xABE
    s16 m_DatOpJ; ///< 0xAC0
    s16 m_PersonaStockId; ///< 0xAC2
    s32 m_ActiveIndex; ///< 0xAC4
    s64 m_BgmTime; ///< 0xAC8
    s8 m_bVisible; ///< 0xAD0
    u8 m_unkad1[7]; ///< 0xAD1
    void *m_pResrcUnitA; ///< 0xAD8
    void *m_pResrcUnitB; ///< 0xAE0
    void *m_pResrcUnitC; ///< 0xAE8
    void *m_pResrcUnitD; ///< 0xAF0
    void *m_pResrcUnitE; ///< 0xAF8
    void *m_pResrcUnitF; ///< 0xB00
    void *m_pResrcUnitG; ///< 0xB08
    void *m_pResrcUnitH; ///< 0xB10
    void *m_pResrcUnitI; ///< 0xB18
    u64 *m_pResrcUnitJ; ///< 0xB20
    s32 m_Stage; ///< 0xB28
    u8 m_unkb2c[4]; ///< 0xB2C
    gfdTexture **m_ppTexture; ///< 0xB30
    s16 m_PosX; ///< 0xB38
    s16 m_PosY; ///< 0xB3A
    f32 m_Zoom; ///< 0xB3C
    s32 m_Kind; ///< 0xB40
    s8 m_isReady; ///< 0xB44
    u8 m_unkb45[3]; ///< 0xB45
    f32 m_Timer; ///< 0xB48
    u8 m_unkb4c[4]; ///< 0xB4C
    s64 m_EffectLink; ///< 0xB50
    btl::Package_B58_t *m_pEffect; ///< 0xB58
    btl::Package_B60_t *m_pEffectOwner; ///< 0xB60
    btl::Package_B68_t *m_pSmartEffect; ///< 0xB68
    s32 m_Seq; ///< 0xB70
    f32 m_Fade; ///< 0xB74
    s32 m_Param; ///< 0xB78
    s32 m_Mode; ///< 0xB7C
    s32 m_BookRate; ///< 0xB80
    u8 m_unkb84[4]; ///< 0xB84
    s64 m_pVtable; ///< 0xB88
    s64 m_Serial; ///< 0xB90
    s64 m_ActiveCheckSlot; ///< 0xB98
    btlPackageActiveCheckObject *m_pActiveCheck; ///< 0xBA0
    s64 m_ActiveCheckHandle; ///< 0xBA8
    s64 m_ActiveCheckArg; ///< 0xBB0
    s64 m_ActiveCheckExtra; ///< 0xBB8
    btlPackageReadyCheck *m_pReadyCheck; ///< 0xBC0
    s64 m_ReadyCheckHandle; ///< 0xBC8
    s64 m_ReadyCheckArg; ///< 0xBD0
    s64 m_ReadyCheckExtra; ///< 0xBD8
    btlPackageDoneCheck *m_pDoneCheck; ///< 0xBE0
    btl::event::Script *m_pEventScript; ///< 0xBE8
    btl::Package_BF0_u m_sp1MoreAction; ///< 0xBF0
    btl::Package_C10_u m_spIntimidationEmployAction; ///< 0xC10
    btl::Package_C30_u m_spIntimidationTargetAction; ///< 0xC30
    btl::Package_C50_u m_spBoss; ///< 0xC50
    btl::Package_C70_u m_spCutscenePlayer; ///< 0xC70
    s64 m_Pending; ///< 0xC90
    btl::Package_C98_u m_spFullscreenTexture; ///< 0xC98
    btl::Package_CB8_u m_spTalkLoader; ///< 0xCB8
    s64 m_WaitHandle; ///< 0xCD8
    void *m_PartyPanel; ///< 0xCE0
    s8 m_IsActive; ///< 0xCE8
    u8 m_unkce9[3]; ///< 0xCE9
    s32 m_SubState; ///< 0xCEC
    s32 m_WaitState; ///< 0xCF0
    s32 m_Step; ///< 0xCF4
    s64 m_EffectRef; ///< 0xCF8
    btl::Package_D00_t *m_pLinkHead; ///< 0xD00
    btl::Package_D08_t *m_pLinkItem; ///< 0xD08
    void *m_pEffectNode; ///< 0xD10

    virtual ~Package();
    Package();
    s64 InvalidReinforcementCount();
    void RemoveEffect(gfw::SmartPointer<gfw::Effect> a0);
    s64 EndAIEffect(bool a0);
    static btl::Package *Create(datEncount *pEnc, gfw::SmartPointer<btl::Formation> spFormation);
    s64 SetEncountData(datEncount const*a0);
    void AttachCamera();
    void ShakeCameraStart(camShakeType a0, f32 a1, f32 a2, f32 a3);
    void ShakeCameraStop(f32 time);
    s64 SetupChantSkill(s32 a0, f32 a1, f32 a2, f32 a3, f32 a4);
    bool ExistsPlayerBlankPosition() const;
    f32 GetPlayerBlankPosition() const;
    void UpdateOneMore(s32 a0);
    bool Update(f32 a0);
    gfw::PointerList<> *RemovePlayer(gfw::SmartPointer<btl::Action> a0);
    void RemoveEnemy(gfw::SmartPointer<btl::Action> a0);
    s64 UpdateEffect();
    s64 Render();
    void AddEffect(gfw::SmartPointer<gfw::Effect> spEffect);
    s64 TryStartDungeonMatch();
    bool IsDelayElapsed();
    s64 EndDungeonMatch();
    btlPackageByteFlag *GetDungeonMatchFlag();
    btlPackageDungeonMatch *GetDungeonMatch();
    s64 GetDungeonMatchData();
    u64 *SetGui(gfw::SmartPointer_btl::Gui_ *gui);
    void AddPlayer(gfw::SmartPointer<btl::Action> spPlayer);
    s64 MoveActionToFront(s32 a0);
    s64 MoveActionToBack(s32 a0);
    s64 AddEnemy(gfw::SmartPointer_btl::Action_ *a0);
    void GetHeroAction(gfw::SmartPointer_btl::Action_ *result);
    s32 ContainsUnit(btlEffectSmartPointerRef *a0);
    void AddSkillTimeline(gfw::SmartPointer<btl::Skill::Timeline> spTimeline);
    void RemoveSkillTimeline(gfw::SmartPointer<btl::Skill::Timeline> a0);
    s64 SortOrder();
    s64 UpdateStandbyOrder();
    bool HasSeriesMember();
    s64 AddSeriesMember(s32 a0);
    void ResetTarget();
    void SetReinforcementCount(s32 count);
    s32 GetNextSerialId();
    u16 GetLevelAverage(u16 genus, u32 bad);
    u16 GetParamAverage(u16 genus, u16 param, u32 bad);
    s64 CreateTalk();
    s64 DestroyTalk();
    s64 SetMissionListVisible(bool a0);
    s64 EndMissionListPanel();
    s64 AddMissionListEntry();
    s64 RemoveMissionListEntry();
    bool IsMissionListIdle();
    s64 IsMissionListVisible();
    s64 ChangeBgm(s32 a0);
    s64 RestoreBgm(s32 a0);
    s64 ReleasePartyResources();
    s32 IsPartyResourcesReleased();
    s64 SetPartyIDs();
    s64 CreateMorganaCarTexture(long double a0);
    s32 SetMorganaCarTextureName();
    bool CanHoldUp();
    s32 TryDisasterEncount(s32 a0);
    s32 TryReplaceEnemy(s32 a0);
    gfw::Camera *ApplyCameraEnvironment(long double a0);
    s64 SetupPlayers();
    gfw::Actor *ShowEnemyActor();
    void HideEnemyActor(s32 a0);
    s32 IsOrderActionReady();
    s32 GetSwitchFlag();
    bool IsAIEffectReady();
    s64 StartAIEffect();
    s64 IsAIEffectAnimationEnd();
    s64 StartAISecondEffect();
    s64 ResetFade();
    s64 AdvanceFade();
    s64 StartFadeIn();
    s64 StartTimedFade(f32 a0);
    s64 SetCameraControlEnabled(bool a0);
    long double GetBattleSpeedScale();
    s64 RequestFinish();
};
}
SIZE_ASSERT(btl::Package, 3352);
OFFSET_ASSERT(btl::Package, m_spScene, 8);
OFFSET_ASSERT(btl::Package, m_spCamera, 40);
OFFSET_ASSERT(btl::Package, m_spPhase, 72);
OFFSET_ASSERT(btl::Package, m_spOrder, 104);
OFFSET_ASSERT(btl::Package, m_spFormation, 136);
OFFSET_ASSERT(btl::Package, m_spRoute, 168);
OFFSET_ASSERT(btl::Package, m_spCameraCtrl, 200);
OFFSET_ASSERT(btl::Package, m_spFrequency, 232);
OFFSET_ASSERT(btl::Package, m_PlayerList, 264);
OFFSET_ASSERT(btl::Package, m_EnemyList, 296);
OFFSET_ASSERT(btl::Package, m_ActionList, 328);
OFFSET_ASSERT(btl::Package, m_spAction, 360);
OFFSET_ASSERT(btl::Package, m_pSlotList, 368);
OFFSET_ASSERT(btl::Package, m_ppTailNext, 376);
OFFSET_ASSERT(btl::Package, m_LinkNum, 384);
OFFSET_ASSERT(btl::Package, m_unk184, 388);
OFFSET_ASSERT(btl::Package, m_pQueue, 392);
OFFSET_ASSERT(btl::Package, m_pHeadNode, 400);
OFFSET_ASSERT(btl::Package, m_pTailNode, 408);
OFFSET_ASSERT(btl::Package, m_RefCount, 416);
OFFSET_ASSERT(btl::Package, m_unk1a4, 420);
OFFSET_ASSERT(btl::Package, m_spQueue, 424);
OFFSET_ASSERT(btl::Package, m_pCurNode, 432);
OFFSET_ASSERT(btl::Package, m_Id, 440);
OFFSET_ASSERT(btl::Package, m_isEnabled, 448);
OFFSET_ASSERT(btl::Package, m_unk1c4, 452);
OFFSET_ASSERT(btl::Package, m_EffectList, 456);
OFFSET_ASSERT(btl::Package, m_SkillTimelineList, 488);
OFFSET_ASSERT(btl::Package, m_spObject, 520);
OFFSET_ASSERT(btl::Package, m_pObjectList, 528);
OFFSET_ASSERT(btl::Package, m_Key, 536);
OFFSET_ASSERT(btl::Package, m_Index, 544);
OFFSET_ASSERT(btl::Package, m_unk224, 548);
OFFSET_ASSERT(btl::Package, m_spEvent, 552);
OFFSET_ASSERT(btl::Package, m_pEventHead, 560);
OFFSET_ASSERT(btl::Package, m_EventId, 568);
OFFSET_ASSERT(btl::Package, m_isPending, 576);
OFFSET_ASSERT(btl::Package, m_unk244, 580);
OFFSET_ASSERT(btl::Package, m_spSkill, 584);
OFFSET_ASSERT(btl::Package, m_pLinkHolder, 592);
OFFSET_ASSERT(btl::Package, m_Token, 600);
OFFSET_ASSERT(btl::Package, m_isActive, 608);
OFFSET_ASSERT(btl::Package, m_unk264, 612);
OFFSET_ASSERT(btl::Package, m_Flags, 616);
OFFSET_ASSERT(btl::Package, m_EncountNo, 632);
OFFSET_ASSERT(btl::Package, m_EncountType, 636);
OFFSET_ASSERT(btl::Package, m_StageMajor, 640);
OFFSET_ASSERT(btl::Package, m_StageMinor, 642);
OFFSET_ASSERT(btl::Package, m_EnvironmentMajor, 644);
OFFSET_ASSERT(btl::Package, m_EnvironmentMinor, 646);
OFFSET_ASSERT(btl::Package, m_Side, 648);
OFFSET_ASSERT(btl::Package, m_Preemptive, 652);
OFFSET_ASSERT(btl::Package, m_SymbolResID, 656);
OFFSET_ASSERT(btl::Package, m_DeltaTime, 664);
OFFSET_ASSERT(btl::Package, m_ElapsedTime, 668);
OFFSET_ASSERT(btl::Package, m_Action, 672);
OFFSET_ASSERT(btl::Package, m_ElapsedRealTime, 720);
OFFSET_ASSERT(btl::Package, m_EnemyReplace, 724);
OFFSET_ASSERT(btl::Package, m_ElapsedRound, 728);
OFFSET_ASSERT(btl::Package, m_isShown, 732);
OFFSET_ASSERT(btl::Package, m_unk2dd, 733);
OFFSET_ASSERT(btl::Package, m_spResidentData, 736);
OFFSET_ASSERT(btl::Package, m_spScreenFade, 768);
OFFSET_ASSERT(btl::Package, m_spGui, 800);
OFFSET_ASSERT(btl::Package, m_spInfoSupport, 832);
OFFSET_ASSERT(btl::Package, m_spScriptCommand, 864);
OFFSET_ASSERT(btl::Package, m_Compensation, 896);
OFFSET_ASSERT(btl::Package, m_ReinforcementCount, 1056);
OFFSET_ASSERT(btl::Package, m_BlastOffCount, 1060);
OFFSET_ASSERT(btl::Package, m_unk426, 1062);
OFFSET_ASSERT(btl::Package, m_spJyokyoHelpGUI, 1064);
OFFSET_ASSERT(btl::Package, m_AlertEffectID, 1096);
OFFSET_ASSERT(btl::Package, m_AlertSlide, 1104);
OFFSET_ASSERT(btl::Package, m_spButtonPushEffect, 1176);
OFFSET_ASSERT(btl::Package, m_spSlowEffect, 1208);
OFFSET_ASSERT(btl::Package, m_spRushEffect, 1240);
OFFSET_ASSERT(btl::Package, m_spFormationEffect, 1272);
OFFSET_ASSERT(btl::Package, m_CurrentFormationEffect, 1304);
OFFSET_ASSERT(btl::Package, m_unk51c, 1308);
OFFSET_ASSERT(btl::Package, m_sp1MoreBoard, 1312);
OFFSET_ASSERT(btl::Package, m_sp1MoreWord, 1344);
OFFSET_ASSERT(btl::Package, m_1MoreStep, 1376);
OFFSET_ASSERT(btl::Package, m_1MoreRate, 1380);
OFFSET_ASSERT(btl::Package, m_b1MoreReady, 1384);
OFFSET_ASSERT(btl::Package, m_MoreState, 1385);
OFFSET_ASSERT(btl::Package, m_unk56a, 1386);
OFFSET_ASSERT(btl::Package, m_spSwitchCommand, 1392);
OFFSET_ASSERT(btl::Package, m_SwitchCommandStep, 1424);
OFFSET_ASSERT(btl::Package, m_SwitchCommandRate, 1428);
OFFSET_ASSERT(btl::Package, m_bSwitchCommandReady, 1432);
OFFSET_ASSERT(btl::Package, m_unk599, 1433);
OFFSET_ASSERT(btl::Package, m_SwitchCommandPcID, 1434);
OFFSET_ASSERT(btl::Package, m_unk59c, 1436);
OFFSET_ASSERT(btl::Package, m_spSwitchGeneralAttack, 1440);
OFFSET_ASSERT(btl::Package, m_SwitchGeneralAttackStep, 1472);
OFFSET_ASSERT(btl::Package, m_bSwitchGeneralAttackReady, 1476);
OFFSET_ASSERT(btl::Package, m_unk5c5, 1477);
OFFSET_ASSERT(btl::Package, m_spSwitchPursuit, 1480);
OFFSET_ASSERT(btl::Package, m_SwitchPursuitStep, 1512);
OFFSET_ASSERT(btl::Package, m_SwitchPursuitRate, 1516);
OFFSET_ASSERT(btl::Package, m_bSwitchPursuitReady, 1520);
OFFSET_ASSERT(btl::Package, m_unk5f1, 1521);
OFFSET_ASSERT(btl::Package, m_ShakeCameraType, 1524);
OFFSET_ASSERT(btl::Package, m_PursuitEffect, 1528);
OFFSET_ASSERT(btl::Package, m_CurrentUID, 1592);
OFFSET_ASSERT(btl::Package, m_AIWork, 1596);
OFFSET_ASSERT(btl::Package, m_unk6bc, 1724);
OFFSET_ASSERT(btl::Package, m_pMesh, 1728);
OFFSET_ASSERT(btl::Package, m_pNode, 1736);
OFFSET_ASSERT(btl::Package, field_6d0, 1744);
OFFSET_ASSERT(btl::Package, m_unk6d4, 1748);
OFFSET_ASSERT(btl::Package, m_bInitialized, 1756);
OFFSET_ASSERT(btl::Package, m_unk6dd, 1757);
OFFSET_ASSERT(btl::Package, m_State, 1760);
OFFSET_ASSERT(btl::Package, m_Duration, 1764);
OFFSET_ASSERT(btl::Package, m_Elapsed, 1768);
OFFSET_ASSERT(btl::Package, m_unk6ec, 1772);
OFFSET_ASSERT(btl::Package, m_spActionActor, 1776);
OFFSET_ASSERT(btl::Package, m_pEventLink, 1784);
OFFSET_ASSERT(btl::Package, m_pSlotRef, 1792);
OFFSET_ASSERT(btl::Package, m_pSlotView, 1800);
OFFSET_ASSERT(btl::Package, m_Depth, 1808);
OFFSET_ASSERT(btl::Package, m_PursuitTimer, 1812);
OFFSET_ASSERT(btl::Package, m_bActive, 1816);
OFFSET_ASSERT(btl::Package, m_unk719, 1817);
OFFSET_ASSERT(btl::Package, m_spActionTarget, 1824);
OFFSET_ASSERT(btl::Package, m_pTargetLink, 1832);
OFFSET_ASSERT(btl::Package, m_pTargetSlotRef, 1840);
OFFSET_ASSERT(btl::Package, m_pDetailView, 1848);
OFFSET_ASSERT(btl::Package, m_LockCount, 1856);
OFFSET_ASSERT(btl::Package, m_bLocked, 1860);
OFFSET_ASSERT(btl::Package, m_unk745, 1861);
OFFSET_ASSERT(btl::Package, m_spActionSource, 1864);
OFFSET_ASSERT(btl::Package, m_pSourceLink, 1872);
OFFSET_ASSERT(btl::Package, m_pSourceSlotRef, 1880);
OFFSET_ASSERT(btl::Package, m_pInfoView, 1888);
OFFSET_ASSERT(btl::Package, m_Phase, 1896);
OFFSET_ASSERT(btl::Package, m_bEndReady, 1900);
OFFSET_ASSERT(btl::Package, m_unk76d, 1901);
OFFSET_ASSERT(btl::Package, m_ShakeId, 1904);
OFFSET_ASSERT(btl::Package, m_ShakeState, 1908);
OFFSET_ASSERT(btl::Package, m_ShakeTimer, 1912);
OFFSET_ASSERT(btl::Package, m_ShakeDuration, 1916);
OFFSET_ASSERT(btl::Package, m_ShakeScale, 1920);
OFFSET_ASSERT(btl::Package, m_ShakeScaleCur, 1924);
OFFSET_ASSERT(btl::Package, m_ShakeScaleFrom, 1928);
OFFSET_ASSERT(btl::Package, m_ShakeScaleTo, 1932);
OFFSET_ASSERT(btl::Package, m_ShakeScaleStep, 1936);
OFFSET_ASSERT(btl::Package, m_unk794, 1940);
OFFSET_ASSERT(btl::Package, m_IsShaking, 1944);
OFFSET_ASSERT(btl::Package, m_ShakeElapsed, 1948);
OFFSET_ASSERT(btl::Package, m_ShakeTime, 1952);
OFFSET_ASSERT(btl::Package, m_ShakePhase, 1956);
OFFSET_ASSERT(btl::Package, m_ShakeSpeed, 1960);
OFFSET_ASSERT(btl::Package, m_ShakeSpeedFrom, 1964);
OFFSET_ASSERT(btl::Package, m_ShakeSpeedTo, 1968);
OFFSET_ASSERT(btl::Package, m_ShakeSpeedStep, 1972);
OFFSET_ASSERT(btl::Package, m_unk7b8, 1976);
OFFSET_ASSERT(btl::Package, m_IsEnabled, 1980);
OFFSET_ASSERT(btl::Package, m_unk7c0, 1984);
OFFSET_ASSERT(btl::Package, m_Affinity, 1992);
OFFSET_ASSERT(btl::Package, m_unk7cc, 1996);
OFFSET_ASSERT(btl::Package, m_UIDExistsBit, 2004);
OFFSET_ASSERT(btl::Package, m_unk7d8, 2008);
OFFSET_ASSERT(btl::Package, field_8c0, 2240);
OFFSET_ASSERT(btl::Package, m_unk8c1, 2241);
OFFSET_ASSERT(btl::Package, m_pScript, 2248);
OFFSET_ASSERT(btl::Package, m_spSceneAction, 2256);
OFFSET_ASSERT(btl::Package, m_pSceneLink, 2264);
OFFSET_ASSERT(btl::Package, m_pSceneSlot, 2272);
OFFSET_ASSERT(btl::Package, m_pSceneRecord, 2280);
OFFSET_ASSERT(btl::Package, m_spEnemyAction, 2288);
OFFSET_ASSERT(btl::Package, m_pEnemyLink, 2296);
OFFSET_ASSERT(btl::Package, m_pEnemySp, 2304);
OFFSET_ASSERT(btl::Package, m_pEnemyItem, 2312);
OFFSET_ASSERT(btl::Package, m_spTargetAction, 2320);
OFFSET_ASSERT(btl::Package, m_pTargetEvent, 2328);
OFFSET_ASSERT(btl::Package, m_pTargetSp, 2336);
OFFSET_ASSERT(btl::Package, m_pTargetEntry, 2344);
OFFSET_ASSERT(btl::Package, m_spPkgAction, 2352);
OFFSET_ASSERT(btl::Package, m_pPkgLink, 2360);
OFFSET_ASSERT(btl::Package, m_pPkgSp, 2368);
OFFSET_ASSERT(btl::Package, m_pPkgSlot, 2376);
OFFSET_ASSERT(btl::Package, m_spAux, 2384);
OFFSET_ASSERT(btl::Package, m_pAuxLink, 2392);
OFFSET_ASSERT(btl::Package, m_pAuxSlot, 2400);
OFFSET_ASSERT(btl::Package, m_pAuxNode, 2408);
OFFSET_ASSERT(btl::Package, m_spBase, 2416);
OFFSET_ASSERT(btl::Package, m_pBaseLink, 2424);
OFFSET_ASSERT(btl::Package, m_pPending, 2432);
OFFSET_ASSERT(btl::Package, m_pTarget, 2440);
OFFSET_ASSERT(btl::Package, m_unk988, 2448);
OFFSET_ASSERT(btl::Package, m_pRef, 2464);
OFFSET_ASSERT(btl::Package, m_pTasks, 2472);
OFFSET_ASSERT(btl::Package, m_Scale, 2480);
OFFSET_ASSERT(btl::Package, m_ActionId, 2484);
OFFSET_ASSERT(btl::Package, m_spCameraLink, 2488);
OFFSET_ASSERT(btl::Package, m_pCameraLink, 2496);
OFFSET_ASSERT(btl::Package, m_pCameraSlot, 2504);
OFFSET_ASSERT(btl::Package, m_pOverlay, 2512);
OFFSET_ASSERT(btl::Package, m_pGuiTalkVtbl, 2520);
OFFSET_ASSERT(btl::Package, m_pTalkLink, 2528);
OFFSET_ASSERT(btl::Package, m_pTalkSlot, 2536);
OFFSET_ASSERT(btl::Package, m_pTransition, 2544);
OFFSET_ASSERT(btl::Package, m_pSpVtbl, 2552);
OFFSET_ASSERT(btl::Package, m_pSpLink, 2560);
OFFSET_ASSERT(btl::Package, m_pSpSlot, 2568);
OFFSET_ASSERT(btl::Package, m_pTaskObj, 2576);
OFFSET_ASSERT(btl::Package, m_Exposure, 2584);
OFFSET_ASSERT(btl::Package, m_unka1c, 2588);
OFFSET_ASSERT(btl::Package, m_pPanel, 2592);
OFFSET_ASSERT(btl::Package, m_Handle, 2600);
OFFSET_ASSERT(btl::Package, m_pTalkState, 2608);
OFFSET_ASSERT(btl::Package, m_pMissionList, 2616);
OFFSET_ASSERT(btl::Package, m_bReady, 2624);
OFFSET_ASSERT(btl::Package, m_unka42, 2626);
OFFSET_ASSERT(btl::Package, m_Count, 2636);
OFFSET_ASSERT(btl::Package, m_ByteFlag, 2638);
OFFSET_ASSERT(btl::Package, m_unka4f, 2639);
OFFSET_ASSERT(btl::Package, m_ActionValue, 2712);
OFFSET_ASSERT(btl::Package, m_unka9c, 2716);
OFFSET_ASSERT(btl::Package, m_pDungeonMatch, 2720);
OFFSET_ASSERT(btl::Package, m_SlotLangId, 2728);
OFFSET_ASSERT(btl::Package, m_unkaac, 2732);
OFFSET_ASSERT(btl::Package, m_DatOpA, 2734);
OFFSET_ASSERT(btl::Package, m_DatOpB, 2736);
OFFSET_ASSERT(btl::Package, m_DatOpC, 2738);
OFFSET_ASSERT(btl::Package, m_DatOpD, 2740);
OFFSET_ASSERT(btl::Package, m_DatOpE, 2742);
OFFSET_ASSERT(btl::Package, m_DatOpF, 2744);
OFFSET_ASSERT(btl::Package, m_DatOpG, 2746);
OFFSET_ASSERT(btl::Package, m_DatOpH, 2748);
OFFSET_ASSERT(btl::Package, m_DatOpI, 2750);
OFFSET_ASSERT(btl::Package, m_DatOpJ, 2752);
OFFSET_ASSERT(btl::Package, m_PersonaStockId, 2754);
OFFSET_ASSERT(btl::Package, m_ActiveIndex, 2756);
OFFSET_ASSERT(btl::Package, m_BgmTime, 2760);
OFFSET_ASSERT(btl::Package, m_bVisible, 2768);
OFFSET_ASSERT(btl::Package, m_unkad1, 2769);
OFFSET_ASSERT(btl::Package, m_pResrcUnitA, 2776);
OFFSET_ASSERT(btl::Package, m_pResrcUnitB, 2784);
OFFSET_ASSERT(btl::Package, m_pResrcUnitC, 2792);
OFFSET_ASSERT(btl::Package, m_pResrcUnitD, 2800);
OFFSET_ASSERT(btl::Package, m_pResrcUnitE, 2808);
OFFSET_ASSERT(btl::Package, m_pResrcUnitF, 2816);
OFFSET_ASSERT(btl::Package, m_pResrcUnitG, 2824);
OFFSET_ASSERT(btl::Package, m_pResrcUnitH, 2832);
OFFSET_ASSERT(btl::Package, m_pResrcUnitI, 2840);
OFFSET_ASSERT(btl::Package, m_pResrcUnitJ, 2848);
OFFSET_ASSERT(btl::Package, m_Stage, 2856);
OFFSET_ASSERT(btl::Package, m_unkb2c, 2860);
OFFSET_ASSERT(btl::Package, m_ppTexture, 2864);
OFFSET_ASSERT(btl::Package, m_PosX, 2872);
OFFSET_ASSERT(btl::Package, m_PosY, 2874);
OFFSET_ASSERT(btl::Package, m_Zoom, 2876);
OFFSET_ASSERT(btl::Package, m_Kind, 2880);
OFFSET_ASSERT(btl::Package, m_isReady, 2884);
OFFSET_ASSERT(btl::Package, m_unkb45, 2885);
OFFSET_ASSERT(btl::Package, m_Timer, 2888);
OFFSET_ASSERT(btl::Package, m_unkb4c, 2892);
OFFSET_ASSERT(btl::Package, m_EffectLink, 2896);
OFFSET_ASSERT(btl::Package, m_pEffect, 2904);
OFFSET_ASSERT(btl::Package, m_pEffectOwner, 2912);
OFFSET_ASSERT(btl::Package, m_pSmartEffect, 2920);
OFFSET_ASSERT(btl::Package, m_Seq, 2928);
OFFSET_ASSERT(btl::Package, m_Fade, 2932);
OFFSET_ASSERT(btl::Package, m_Param, 2936);
OFFSET_ASSERT(btl::Package, m_Mode, 2940);
OFFSET_ASSERT(btl::Package, m_BookRate, 2944);
OFFSET_ASSERT(btl::Package, m_unkb84, 2948);
OFFSET_ASSERT(btl::Package, m_pVtable, 2952);
OFFSET_ASSERT(btl::Package, m_Serial, 2960);
OFFSET_ASSERT(btl::Package, m_ActiveCheckSlot, 2968);
OFFSET_ASSERT(btl::Package, m_pActiveCheck, 2976);
OFFSET_ASSERT(btl::Package, m_ActiveCheckHandle, 2984);
OFFSET_ASSERT(btl::Package, m_ActiveCheckArg, 2992);
OFFSET_ASSERT(btl::Package, m_ActiveCheckExtra, 3000);
OFFSET_ASSERT(btl::Package, m_pReadyCheck, 3008);
OFFSET_ASSERT(btl::Package, m_ReadyCheckHandle, 3016);
OFFSET_ASSERT(btl::Package, m_ReadyCheckArg, 3024);
OFFSET_ASSERT(btl::Package, m_ReadyCheckExtra, 3032);
OFFSET_ASSERT(btl::Package, m_pDoneCheck, 3040);
OFFSET_ASSERT(btl::Package, m_pEventScript, 3048);
OFFSET_ASSERT(btl::Package, m_sp1MoreAction, 3056);
OFFSET_ASSERT(btl::Package, m_spIntimidationEmployAction, 3088);
OFFSET_ASSERT(btl::Package, m_spIntimidationTargetAction, 3120);
OFFSET_ASSERT(btl::Package, m_spBoss, 3152);
OFFSET_ASSERT(btl::Package, m_spCutscenePlayer, 3184);
OFFSET_ASSERT(btl::Package, m_Pending, 3216);
OFFSET_ASSERT(btl::Package, m_spFullscreenTexture, 3224);
OFFSET_ASSERT(btl::Package, m_spTalkLoader, 3256);
OFFSET_ASSERT(btl::Package, m_WaitHandle, 3288);
OFFSET_ASSERT(btl::Package, m_PartyPanel, 3296);
OFFSET_ASSERT(btl::Package, m_IsActive, 3304);
OFFSET_ASSERT(btl::Package, m_unkce9, 3305);
OFFSET_ASSERT(btl::Package, m_SubState, 3308);
OFFSET_ASSERT(btl::Package, m_WaitState, 3312);
OFFSET_ASSERT(btl::Package, m_Step, 3316);
OFFSET_ASSERT(btl::Package, m_EffectRef, 3320);
OFFSET_ASSERT(btl::Package, m_pLinkHead, 3328);
OFFSET_ASSERT(btl::Package, m_pLinkItem, 3336);
OFFSET_ASSERT(btl::Package, m_pEffectNode, 3344);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x28.
struct Package_170_t
{
    void *m_pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pVtbl; ///< 0x10
    btlEventLink *m_pLink; ///< 0x18
    btl::Package_170_t_20_t *m_pNode; ///< 0x20
};
}
SIZE_ASSERT(btl::Package_170_t, 40);
OFFSET_ASSERT(btl::Package_170_t, m_pNext, 0);
OFFSET_ASSERT(btl::Package_170_t, unk8, 8);
OFFSET_ASSERT(btl::Package_170_t, m_pVtbl, 16);
OFFSET_ASSERT(btl::Package_170_t, m_pLink, 24);
OFFSET_ASSERT(btl::Package_170_t, m_pNode, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_170_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_170_t_20_t, 16);
OFFSET_ASSERT(btl::Package_170_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Package_170_t_20_t, m_pNext, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x18.
struct Package_188_t
{
    void *m_pfnCall; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pfnFirst; ///< 0x10
};
}
SIZE_ASSERT(btl::Package_188_t, 24);
OFFSET_ASSERT(btl::Package_188_t, m_pfnCall, 0);
OFFSET_ASSERT(btl::Package_188_t, unk8, 8);
OFFSET_ASSERT(btl::Package_188_t, m_pfnFirst, 16);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x28.
struct Package_250_t
{
    void *m_pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pVtbl; ///< 0x10
    btlEventLink *m_pLink; ///< 0x18
    btl::Package_250_t_20_t *m_pNode; ///< 0x20
};
}
SIZE_ASSERT(btl::Package_250_t, 40);
OFFSET_ASSERT(btl::Package_250_t, m_pNext, 0);
OFFSET_ASSERT(btl::Package_250_t, unk8, 8);
OFFSET_ASSERT(btl::Package_250_t, m_pVtbl, 16);
OFFSET_ASSERT(btl::Package_250_t, m_pLink, 24);
OFFSET_ASSERT(btl::Package_250_t, m_pNode, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_250_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_250_t_20_t, 16);
OFFSET_ASSERT(btl::Package_250_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::Package_250_t_20_t, m_pNext, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_980_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pState; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_980_t, 16);
OFFSET_ASSERT(btl::Package_980_t, unk0, 0);
OFFSET_ASSERT(btl::Package_980_t, m_pState, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
struct Package_988_t
{
    btl::Package_988_t_0_t *m_pVtbl; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_988_t, 8);
OFFSET_ASSERT(btl::Package_988_t, m_pVtbl, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x420.
class Package_988_t_0_t
{
public:
    s64 m_pfnRelease; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 unk30; ///< 0x30
    u8 unk38[192]; ///< 0x38
    s64 unkf8; ///< 0xF8
    u8 unk100[72]; ///< 0x100
    s64 m_pfnGetStatus; ///< 0x148
    void *m_pfnGetName; ///< 0x150
    u8 unk158[128]; ///< 0x158
    s64 m_pfnSetCameraView; ///< 0x1D8
    s64 m_pfnUpdate; ///< 0x1E0
    u8 unk1e8[8]; ///< 0x1E8
    s64 m_pfnSetName; ///< 0x1F0
    s64 unk1f8; ///< 0x1F8
    void *m_pfnPrepare; ///< 0x200
    s64 m_pfnStart; ///< 0x208
    void *m_pfnSetSide; ///< 0x210
    u8 unk218[96]; ///< 0x218
    s64 unk278; ///< 0x278
    u8 unk280[120]; ///< 0x280
    s64 m_pfnLoad; ///< 0x2F8
    u8 unk300[16]; ///< 0x300
    s64 unk310; ///< 0x310
    s64 unk318; ///< 0x318
    s64 unk320; ///< 0x320
    s64 unk328; ///< 0x328
    void *m_pfnBind; ///< 0x330
    u8 unk338[48]; ///< 0x338
    s64 m_pfnBegin; ///< 0x368
    u8 unk370[16]; ///< 0x370
    s64 unk380; ///< 0x380
    u8 unk388[32]; ///< 0x388
    s64 m_pfnGetValue; ///< 0x3A8
    s64 m_pfnEvaluate; ///< 0x3B0
    u8 unk3b8[80]; ///< 0x3B8
    s64 unk408; ///< 0x408
    s64 m_pfnFinish; ///< 0x410
    s64 m_pfnReset; ///< 0x418

    virtual ~Package_988_t_0_t();
};
}
SIZE_ASSERT(btl::Package_988_t_0_t, 1056);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnRelease, 8);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk10, 16);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk30, 48);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk38, 56);
OFFSET_ASSERT(btl::Package_988_t_0_t, unkf8, 248);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk100, 256);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnGetStatus, 328);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnGetName, 336);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk158, 344);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnSetCameraView, 472);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnUpdate, 480);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk1e8, 488);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnSetName, 496);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk1f8, 504);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnPrepare, 512);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnStart, 520);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnSetSide, 528);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk218, 536);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk278, 632);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk280, 640);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnLoad, 760);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk300, 768);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk310, 784);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk318, 792);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk320, 800);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk328, 808);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnBind, 816);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk338, 824);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnBegin, 872);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk370, 880);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk380, 896);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk388, 904);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnGetValue, 936);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnEvaluate, 944);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk3b8, 952);
OFFSET_ASSERT(btl::Package_988_t_0_t, unk408, 1032);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnFinish, 1040);
OFFSET_ASSERT(btl::Package_988_t_0_t, m_pfnReset, 1048);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_9A0_t
{
    s64 m_Target; ///< 0x0
    s64 m_pRef; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_9A0_t, 16);
OFFSET_ASSERT(btl::Package_9A0_t, m_Target, 0);
OFFSET_ASSERT(btl::Package_9A0_t, m_pRef, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x48.
struct Package_9A8_t
{
    btl::Package_9A8_t_0_t *m_pVtbl; ///< 0x0
    u32 *m_pFlags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKSmartPointerNode *m_pBankLink; ///< 0x28
    void *m_pTaskState; ///< 0x30
    btl::Package_9A8_t_38_t *m_pNode; ///< 0x38
    s64 m_pTask; ///< 0x40
};
}
SIZE_ASSERT(btl::Package_9A8_t, 72);
OFFSET_ASSERT(btl::Package_9A8_t, m_pVtbl, 0);
OFFSET_ASSERT(btl::Package_9A8_t, m_pFlags, 8);
OFFSET_ASSERT(btl::Package_9A8_t, unk10, 16);
OFFSET_ASSERT(btl::Package_9A8_t, m_pBankLink, 40);
OFFSET_ASSERT(btl::Package_9A8_t, m_pTaskState, 48);
OFFSET_ASSERT(btl::Package_9A8_t, m_pNode, 56);
OFFSET_ASSERT(btl::Package_9A8_t, m_pTask, 64);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x28.
struct Package_9A8_t_0_t
{
    u8 unk0[1]; ///< 0x0
    s8 field_1; ///< 0x1
    u8 unk2[22]; ///< 0x2
    s64 m_pfnStep; ///< 0x18
    s64 m_pfnIsDone; ///< 0x20
};
}
SIZE_ASSERT(btl::Package_9A8_t_0_t, 40);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, field_1, 1);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, unk2, 2);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, m_pfnStep, 24);
OFFSET_ASSERT(btl::Package_9A8_t_0_t, m_pfnIsDone, 32);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_9A8_t_38_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pLink; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_9A8_t_38_t, 16);
OFFSET_ASSERT(btl::Package_9A8_t_38_t, unk0, 0);
OFFSET_ASSERT(btl::Package_9A8_t_38_t, m_pLink, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x18.
struct Package_A20_t
{
    u8 unk0[16]; ///< 0x0
    btl::Package_A20_t_10_t *unk10; ///< 0x10
};
}
SIZE_ASSERT(btl::Package_A20_t, 24);
OFFSET_ASSERT(btl::Package_A20_t, unk0, 0);
OFFSET_ASSERT(btl::Package_A20_t, unk10, 16);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
struct Package_A20_t_10_t
{
    btl::Package_A20_t_10_t_0_t *unk0; ///< 0x0
};
}
SIZE_ASSERT(btl::Package_A20_t_10_t, 8);
OFFSET_ASSERT(btl::Package_A20_t_10_t, unk0, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
struct Package_A20_t_10_t_0_t
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
};
}
SIZE_ASSERT(btl::Package_A20_t_10_t_0_t, 32);
OFFSET_ASSERT(btl::Package_A20_t_10_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::Package_A20_t_10_t_0_t, unk18, 24);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x18.
struct Package_B58_t
{
    u8 m_pVtbl[16]; ///< 0x0
    s64 m_pOwner; ///< 0x10
};
}
SIZE_ASSERT(btl::Package_B58_t, 24);
OFFSET_ASSERT(btl::Package_B58_t, m_pVtbl, 0);
OFFSET_ASSERT(btl::Package_B58_t, m_pOwner, 16);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_B60_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pPrev; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_B60_t, 16);
OFFSET_ASSERT(btl::Package_B60_t, unk0, 0);
OFFSET_ASSERT(btl::Package_B60_t, m_pPrev, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x14C.
struct Package_B68_t
{
    u8 unk0[331]; ///< 0x0
    u8 m_bFlag; ///< 0x14B
};
}
SIZE_ASSERT(btl::Package_B68_t, 332);
OFFSET_ASSERT(btl::Package_B68_t, unk0, 0);
OFFSET_ASSERT(btl::Package_B68_t, m_bFlag, 331);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x18.
struct Package_D00_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::Package_D00_t, 24);
OFFSET_ASSERT(btl::Package_D00_t, unk0, 0);
OFFSET_ASSERT(btl::Package_D00_t, m_pNext, 16);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_D08_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pItem; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_D08_t, 16);
OFFSET_ASSERT(btl::Package_D08_t, unk0, 0);
OFFSET_ASSERT(btl::Package_D08_t, m_pItem, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x150.
struct Package_fields_700_t
{
    u8 unk0[328]; ///< 0x0
    s64 m_pObject; ///< 0x148
};
}
SIZE_ASSERT(btl::Package_fields_700_t, 336);
OFFSET_ASSERT(btl::Package_fields_700_t, unk0, 0);
OFFSET_ASSERT(btl::Package_fields_700_t, m_pObject, 328);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x150.
struct Package_fields_730_t
{
    u8 unk0[328]; ///< 0x0
    s64 m_pObject; ///< 0x148
};
}
SIZE_ASSERT(btl::Package_fields_730_t, 336);
OFFSET_ASSERT(btl::Package_fields_730_t, unk0, 0);
OFFSET_ASSERT(btl::Package_fields_730_t, m_pObject, 328);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x150.
struct Package_fields_758_t
{
    u8 unk0[328]; ///< 0x0
    s64 m_pObject; ///< 0x148
};
}
SIZE_ASSERT(btl::Package_fields_758_t, 336);
OFFSET_ASSERT(btl::Package_fields_758_t, unk0, 0);
OFFSET_ASSERT(btl::Package_fields_758_t, m_pObject, 328);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_fields_9C8_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pTexture; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_fields_9C8_t, 16);
OFFSET_ASSERT(btl::Package_fields_9C8_t, unk0, 0);
OFFSET_ASSERT(btl::Package_fields_9C8_t, m_pTexture, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x10.
struct Package_fields_9E8_t
{
    s64 m_pVtable; ///< 0x0
    s64 m_pTexture; ///< 0x8
};
}
SIZE_ASSERT(btl::Package_fields_9E8_t, 16);
OFFSET_ASSERT(btl::Package_fields_9E8_t, m_pVtable, 0);
OFFSET_ASSERT(btl::Package_fields_9E8_t, m_pTexture, 8);
#endif

/// Size 0x1C8.
typedef struct btlActionOwner_tag
{
    u8 unk0[424]; ///< 0x0
    s64 pPool; ///< 0x1A8
    s64 headNode; ///< 0x1B0
    s64 pHead; ///< 0x1B8
    s32 count; ///< 0x1C0
    u8 pad_1c4[4]; ///< 0x1C4
} btlActionOwner;
SIZE_ASSERT(btlActionOwner, 456);
OFFSET_ASSERT(btlActionOwner, unk0, 0);
OFFSET_ASSERT(btlActionOwner, pPool, 424);
OFFSET_ASSERT(btlActionOwner, headNode, 432);
OFFSET_ASSERT(btlActionOwner, pHead, 440);
OFFSET_ASSERT(btlActionOwner, count, 448);

/// Size 0x10.
typedef struct btlActionResetOwnerLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlActionResetOwnerLink;
SIZE_ASSERT(btlActionResetOwnerLink, 16);
OFFSET_ASSERT(btlActionResetOwnerLink, unk0, 0);
OFFSET_ASSERT(btlActionResetOwnerLink, pNext, 8);

/// Size 0x28.
typedef struct btlActionResetOwner_tag
{
    btlCameraUnitList *pUnitList; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlActionResetOwnerLink *pLink; ///< 0x20
} btlActionResetOwner;
SIZE_ASSERT(btlActionResetOwner, 40);
OFFSET_ASSERT(btlActionResetOwner, pUnitList, 0);
OFFSET_ASSERT(btlActionResetOwner, unk8, 8);
OFFSET_ASSERT(btlActionResetOwner, pLink, 32);

/// Size 0xCF8.
typedef struct btlActionResetWork_tag
{
    u8 unk0[592]; ///< 0x0
    btlActionResetOwner *pOwner; ///< 0x250
    u8 unk258[8]; ///< 0x258
    s32 enabled; ///< 0x260
    u8 unk264[204]; ///< 0x264
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
    u8 unk340[2480]; ///< 0x340
    s32 stage; ///< 0xCF0
    u8 pad_cf4[4]; ///< 0xCF4
} btlActionResetWork;
SIZE_ASSERT(btlActionResetWork, 3320);
OFFSET_ASSERT(btlActionResetWork, unk0, 0);
OFFSET_ASSERT(btlActionResetWork, pOwner, 592);
OFFSET_ASSERT(btlActionResetWork, unk258, 600);
OFFSET_ASSERT(btlActionResetWork, enabled, 608);
OFFSET_ASSERT(btlActionResetWork, unk264, 612);
OFFSET_ASSERT(btlActionResetWork, unk330, 816);
OFFSET_ASSERT(btlActionResetWork, unk338, 824);
OFFSET_ASSERT(btlActionResetWork, unk340, 832);
OFFSET_ASSERT(btlActionResetWork, stage, 3312);

/// Size 0x38.
typedef struct btlCameraUnitList_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    void *pObj; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s8 listNode; ///< 0x18
    u8 unk19[7]; ///< 0x19
    btlSmartPointerNode *pTail; ///< 0x20
    s64 pFirst; ///< 0x28
    s64 pUnit; ///< 0x30
} btlCameraUnitList;
SIZE_ASSERT(btlCameraUnitList, 56);
OFFSET_ASSERT(btlCameraUnitList, pNode, 0);
OFFSET_ASSERT(btlCameraUnitList, pObj, 8);
OFFSET_ASSERT(btlCameraUnitList, unk10, 16);
OFFSET_ASSERT(btlCameraUnitList, listNode, 24);
OFFSET_ASSERT(btlCameraUnitList, unk19, 25);
OFFSET_ASSERT(btlCameraUnitList, pTail, 32);
OFFSET_ASSERT(btlCameraUnitList, pFirst, 40);
OFFSET_ASSERT(btlCameraUnitList, pUnit, 48);

/// Size 0x18.
typedef struct btlCutEffectFactory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnCreate; ///< 0x10
} btlCutEffectFactory;
SIZE_ASSERT(btlCutEffectFactory, 24);
OFFSET_ASSERT(btlCutEffectFactory, unk0, 0);
OFFSET_ASSERT(btlCutEffectFactory, pfnCreate, 16);

/// Size 0x10.
typedef struct btlCutEffectLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutEffectLink;
SIZE_ASSERT(btlCutEffectLink, 16);
OFFSET_ASSERT(btlCutEffectLink, unk0, 0);
OFFSET_ASSERT(btlCutEffectLink, unk8, 8);

/// Size 0x148.
typedef struct btlCutEffectOwnerData_tag
{
    u8 unk0[320]; ///< 0x0
    s64 unk140; ///< 0x140
} btlCutEffectOwnerData;
SIZE_ASSERT(btlCutEffectOwnerData, 328);
OFFSET_ASSERT(btlCutEffectOwnerData, unk0, 0);
OFFSET_ASSERT(btlCutEffectOwnerData, unk140, 320);

/// Size 0x518.
typedef struct btlCutEffectOwner_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pScene; ///< 0x20
    u8 unk28[416]; ///< 0x28
    btlCutEffectFactory *pFactory; ///< 0x1C8
    s64 listHead; ///< 0x1D0
    btlNaviTalkListLink listLink; ///< 0x1D8
    s32 effectCount; ///< 0x1E0
    u8 unk1e4[788]; ///< 0x1E4
    s64 effectItem; ///< 0x4F8
    s64 unk500; ///< 0x500
    btlCutEffectLink *pLink; ///< 0x508
    btlCutEffectOwnerData *pOwnerData; ///< 0x510
} btlCutEffectOwner;
SIZE_ASSERT(btlCutEffectOwner, 1304);
OFFSET_ASSERT(btlCutEffectOwner, unk0, 0);
OFFSET_ASSERT(btlCutEffectOwner, pScene, 32);
OFFSET_ASSERT(btlCutEffectOwner, unk28, 40);
OFFSET_ASSERT(btlCutEffectOwner, pFactory, 456);
OFFSET_ASSERT(btlCutEffectOwner, listHead, 464);
OFFSET_ASSERT(btlCutEffectOwner, listLink, 472);
OFFSET_ASSERT(btlCutEffectOwner, effectCount, 480);
OFFSET_ASSERT(btlCutEffectOwner, unk1e4, 484);
OFFSET_ASSERT(btlCutEffectOwner, effectItem, 1272);
OFFSET_ASSERT(btlCutEffectOwner, unk500, 1280);
OFFSET_ASSERT(btlCutEffectOwner, pLink, 1288);
OFFSET_ASSERT(btlCutEffectOwner, pOwnerData, 1296);

/// Size 0x10.
typedef struct btlDebugPackageEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlDebugPackageEntry;
SIZE_ASSERT(btlDebugPackageEntry, 16);
OFFSET_ASSERT(btlDebugPackageEntry, unk0, 0);
OFFSET_ASSERT(btlDebugPackageEntry, unk8, 8);

/// Size 0x20.
typedef struct btlDebugPackage_tag
{
    btlDebugPackageEntry *unk0; ///< 0x0
    s64 pActionRefLink; ///< 0x8
    btlPackageRefLink *pRefLink; ///< 0x10
    s64 pDebugRef; ///< 0x18
} btlDebugPackage;
SIZE_ASSERT(btlDebugPackage, 32);
OFFSET_ASSERT(btlDebugPackage, unk0, 0);
OFFSET_ASSERT(btlDebugPackage, pActionRefLink, 8);
OFFSET_ASSERT(btlDebugPackage, pRefLink, 16);
OFFSET_ASSERT(btlDebugPackage, pDebugRef, 24);

/// Size 0x18.
typedef struct btlEffectSmartPointerLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRef; ///< 0x10
} btlEffectSmartPointerLink;
SIZE_ASSERT(btlEffectSmartPointerLink, 24);
OFFSET_ASSERT(btlEffectSmartPointerLink, unk0, 0);
OFFSET_ASSERT(btlEffectSmartPointerLink, pRef, 16);

/// Size 0x20.
typedef struct btlEffectSmartPointerRef_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    void *pNode; ///< 0x10
    s64 pObject; ///< 0x18
} btlEffectSmartPointerRef;
SIZE_ASSERT(btlEffectSmartPointerRef, 32);
OFFSET_ASSERT(btlEffectSmartPointerRef, pVtbl, 0);
OFFSET_ASSERT(btlEffectSmartPointerRef, pPrev, 8);
OFFSET_ASSERT(btlEffectSmartPointerRef, pNode, 16);
OFFSET_ASSERT(btlEffectSmartPointerRef, pObject, 24);

/// Size 0x20.
typedef struct btlEffectSmartPointer_tag
{
    s64 pVtbl; ///< 0x0
    btlEffectSmartPointerLink *pLink; ///< 0x8
    void *pNode; ///< 0x10
    s64 pEffect; ///< 0x18
} btlEffectSmartPointer;
SIZE_ASSERT(btlEffectSmartPointer, 32);
OFFSET_ASSERT(btlEffectSmartPointer, pVtbl, 0);
OFFSET_ASSERT(btlEffectSmartPointer, pLink, 8);
OFFSET_ASSERT(btlEffectSmartPointer, pNode, 16);
OFFSET_ASSERT(btlEffectSmartPointer, pEffect, 24);

/// Size 0x18.
typedef struct btlEventLink_tag
{
    btlSlotRef *pSlotRef; ///< 0x0
    s64 pNext; ///< 0x8
    s64 pLink; ///< 0x10
} btlEventLink;
SIZE_ASSERT(btlEventLink, 24);
OFFSET_ASSERT(btlEventLink, pSlotRef, 0);
OFFSET_ASSERT(btlEventLink, pNext, 8);
OFFSET_ASSERT(btlEventLink, pLink, 16);

/// Size 0xCF0.
typedef struct btlFusionOwner_tag
{
    u8 unk0[3308]; ///< 0x0
    s32 fusionUnitId; ///< 0xCEC
} btlFusionOwner;
SIZE_ASSERT(btlFusionOwner, 3312);
OFFSET_ASSERT(btlFusionOwner, unk0, 0);
OFFSET_ASSERT(btlFusionOwner, fusionUnitId, 3308);

/// Size 0x78.
typedef struct btlHandlerSet_tag
{
    u8 vtable[48]; ///< 0x0
    s64 pHandlerA; ///< 0x30
    u8 pHandlerB[24]; ///< 0x38
    s64 pHandlerC; ///< 0x50
    s64 handlerCount; ///< 0x58
    s32 handlerIndex; ///< 0x60
    u8 handlerFlags[12]; ///< 0x64
    s64 pHandlerList; ///< 0x70
} btlHandlerSet;
SIZE_ASSERT(btlHandlerSet, 120);
OFFSET_ASSERT(btlHandlerSet, vtable, 0);
OFFSET_ASSERT(btlHandlerSet, pHandlerA, 48);
OFFSET_ASSERT(btlHandlerSet, pHandlerB, 56);
OFFSET_ASSERT(btlHandlerSet, pHandlerC, 80);
OFFSET_ASSERT(btlHandlerSet, handlerCount, 88);
OFFSET_ASSERT(btlHandlerSet, handlerIndex, 96);
OFFSET_ASSERT(btlHandlerSet, handlerFlags, 100);
OFFSET_ASSERT(btlHandlerSet, pHandlerList, 112);

/// Size 0xA40.
typedef struct btlMissionOwner_tag
{
    u8 unk0[2616]; ///< 0x0
    s64 pMissionList; ///< 0xA38
} btlMissionOwner;
SIZE_ASSERT(btlMissionOwner, 2624);
OFFSET_ASSERT(btlMissionOwner, unk0, 0);
OFFSET_ASSERT(btlMissionOwner, pMissionList, 2616);

/// Size 0xA40.
typedef struct btlMissionReadOwner_tag
{
    u8 unk0[2616]; ///< 0x0
    s64 pFileRead; ///< 0xA38
} btlMissionReadOwner;
SIZE_ASSERT(btlMissionReadOwner, 2624);
OFFSET_ASSERT(btlMissionReadOwner, unk0, 0);
OFFSET_ASSERT(btlMissionReadOwner, pFileRead, 2616);

/// Size 0x10.
typedef struct btlPackageActionLinkBack_tag
{
    u8 head[8]; ///< 0x0
    s64 pPrevRef; ///< 0x8
} btlPackageActionLinkBack;
SIZE_ASSERT(btlPackageActionLinkBack, 16);
OFFSET_ASSERT(btlPackageActionLinkBack, head, 0);
OFFSET_ASSERT(btlPackageActionLinkBack, pPrevRef, 8);

/// Size 0x10.
typedef struct btlPackageActionLinkFront_tag
{
    u8 head[8]; ///< 0x0
    s64 pPrevRef; ///< 0x8
} btlPackageActionLinkFront;
SIZE_ASSERT(btlPackageActionLinkFront, 16);
OFFSET_ASSERT(btlPackageActionLinkFront, head, 0);
OFFSET_ASSERT(btlPackageActionLinkFront, pPrevRef, 8);

/// Size 0x20.
typedef struct btlPackageActionListRecord_tag
{
    u8 pArgs[16]; ///< 0x0
    s64 pAction; ///< 0x10
    s64 pParam; ///< 0x18
} btlPackageActionListRecord;
SIZE_ASSERT(btlPackageActionListRecord, 32);
OFFSET_ASSERT(btlPackageActionListRecord, pArgs, 0);
OFFSET_ASSERT(btlPackageActionListRecord, pAction, 16);
OFFSET_ASSERT(btlPackageActionListRecord, pParam, 24);

/// Size 0x28.
typedef struct btlPackageActionNodeBack_tag
{
    u8 head[32]; ///< 0x0
    btlPackageActionLinkBack *pRefHead; ///< 0x20
} btlPackageActionNodeBack;
SIZE_ASSERT(btlPackageActionNodeBack, 40);
OFFSET_ASSERT(btlPackageActionNodeBack, head, 0);
OFFSET_ASSERT(btlPackageActionNodeBack, pRefHead, 32);

/// Size 0x28.
typedef struct btlPackageActionNodeFront_tag
{
    u8 head[32]; ///< 0x0
    btlPackageActionLinkFront *pRefHead; ///< 0x20
} btlPackageActionNodeFront;
SIZE_ASSERT(btlPackageActionNodeFront, 40);
OFFSET_ASSERT(btlPackageActionNodeFront, head, 0);
OFFSET_ASSERT(btlPackageActionNodeFront, pRefHead, 32);

/// Size 0x128.
typedef struct btlPackageActionQueueBack_tag
{
    u8 head[264]; ///< 0x0
    btlPackageActionQueueNode *actionList; ///< 0x108
    btlPackageActionNodeBack *pActionHead; ///< 0x110
    s64 pActionTail; ///< 0x118
    s32 actionCount; ///< 0x120
    u8 pad_124[4]; ///< 0x124
} btlPackageActionQueueBack;
SIZE_ASSERT(btlPackageActionQueueBack, 296);
OFFSET_ASSERT(btlPackageActionQueueBack, head, 0);
OFFSET_ASSERT(btlPackageActionQueueBack, actionList, 264);
OFFSET_ASSERT(btlPackageActionQueueBack, pActionHead, 272);
OFFSET_ASSERT(btlPackageActionQueueBack, pActionTail, 280);
OFFSET_ASSERT(btlPackageActionQueueBack, actionCount, 288);

/// Size 0x128.
typedef struct btlPackageActionQueueFront_tag
{
    u8 head[264]; ///< 0x0
    btlPackageActionQueueItem *actionList; ///< 0x108
    btlPackageActionNodeFront *pActionHead; ///< 0x110
    u8 pActionTail[8]; ///< 0x118
    s32 actionCount; ///< 0x120
    u8 pad_124[4]; ///< 0x124
} btlPackageActionQueueFront;
SIZE_ASSERT(btlPackageActionQueueFront, 296);
OFFSET_ASSERT(btlPackageActionQueueFront, head, 0);
OFFSET_ASSERT(btlPackageActionQueueFront, actionList, 264);
OFFSET_ASSERT(btlPackageActionQueueFront, pActionHead, 272);
OFFSET_ASSERT(btlPackageActionQueueFront, pActionTail, 280);
OFFSET_ASSERT(btlPackageActionQueueFront, actionCount, 288);

/// Size 0x18.
typedef struct btlPackageActionQueueItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlPackageActionQueueItem;
SIZE_ASSERT(btlPackageActionQueueItem, 24);
OFFSET_ASSERT(btlPackageActionQueueItem, unk0, 0);
OFFSET_ASSERT(btlPackageActionQueueItem, pNext, 16);

/// Size 0x18.
typedef struct btlPackageActionQueueNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlPackageActionQueueNode;
SIZE_ASSERT(btlPackageActionQueueNode, 24);
OFFSET_ASSERT(btlPackageActionQueueNode, unk0, 0);
OFFSET_ASSERT(btlPackageActionQueueNode, pNext, 16);

/// Size 0x20.
typedef struct btlPackageActionRef_tag
{
    u8 pReserved[24]; ///< 0x0
    s64 pRef; ///< 0x18
} btlPackageActionRef;
SIZE_ASSERT(btlPackageActionRef, 32);
OFFSET_ASSERT(btlPackageActionRef, pReserved, 0);
OFFSET_ASSERT(btlPackageActionRef, pRef, 24);

/// Size 0x18.
typedef struct btlPackageActiveCheckObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} btlPackageActiveCheckObject;
SIZE_ASSERT(btlPackageActiveCheckObject, 24);
OFFSET_ASSERT(btlPackageActiveCheckObject, pVtbl, 0);
OFFSET_ASSERT(btlPackageActiveCheckObject, unk8, 8);
OFFSET_ASSERT(btlPackageActiveCheckObject, unk10, 16);

/// Size 0x1.
typedef struct btlPackageByteFlag_tag
{
    u8 value; ///< 0x0
} btlPackageByteFlag;
SIZE_ASSERT(btlPackageByteFlag, 1);
OFFSET_ASSERT(btlPackageByteFlag, value, 0);

#ifdef __cplusplus
/// Size 0x8.
class btlPackageDoneCheck
{
public:
    virtual ~btlPackageDoneCheck();
};
SIZE_ASSERT(btlPackageDoneCheck, 8);
#endif

/// Size 0x1.
typedef struct btlPackageDungeonMatch_tag
{
    u8 isValid; ///< 0x0
} btlPackageDungeonMatch;
SIZE_ASSERT(btlPackageDungeonMatch, 1);
OFFSET_ASSERT(btlPackageDungeonMatch, isValid, 0);

/// Size 0x8.
typedef struct btlPackageFlags_tag
{
    s64 flags; ///< 0x0
} btlPackageFlags;
SIZE_ASSERT(btlPackageFlags, 8);
OFFSET_ASSERT(btlPackageFlags, flags, 0);

/// Size 0x40.
typedef struct btlPackageMatrixDst_tag
{
    f32 col0X; ///< 0x0
    f32 col0Y; ///< 0x4
    f32 col0Z; ///< 0x8
    f32 col0W; ///< 0xC
    f32 col1X; ///< 0x10
    f32 col1Y; ///< 0x14
    f32 col1Z; ///< 0x18
    f32 col1W; ///< 0x1C
    f32 col2X; ///< 0x20
    f32 col2Y; ///< 0x24
    f32 col2Z; ///< 0x28
    f32 col2W; ///< 0x2C
    f32 col3X; ///< 0x30
    f32 col3Y; ///< 0x34
    f32 col3Z; ///< 0x38
    f32 col3W; ///< 0x3C
} btlPackageMatrixDst;
SIZE_ASSERT(btlPackageMatrixDst, 64);
OFFSET_ASSERT(btlPackageMatrixDst, col0X, 0);
OFFSET_ASSERT(btlPackageMatrixDst, col0Y, 4);
OFFSET_ASSERT(btlPackageMatrixDst, col0Z, 8);
OFFSET_ASSERT(btlPackageMatrixDst, col0W, 12);
OFFSET_ASSERT(btlPackageMatrixDst, col1X, 16);
OFFSET_ASSERT(btlPackageMatrixDst, col1Y, 20);
OFFSET_ASSERT(btlPackageMatrixDst, col1Z, 24);
OFFSET_ASSERT(btlPackageMatrixDst, col1W, 28);
OFFSET_ASSERT(btlPackageMatrixDst, col2X, 32);
OFFSET_ASSERT(btlPackageMatrixDst, col2Y, 36);
OFFSET_ASSERT(btlPackageMatrixDst, col2Z, 40);
OFFSET_ASSERT(btlPackageMatrixDst, col2W, 44);
OFFSET_ASSERT(btlPackageMatrixDst, col3X, 48);
OFFSET_ASSERT(btlPackageMatrixDst, col3Y, 52);
OFFSET_ASSERT(btlPackageMatrixDst, col3Z, 56);
OFFSET_ASSERT(btlPackageMatrixDst, col3W, 60);

/// Size 0x40.
typedef struct btlPackageMatrixSrc_tag
{
    u8 col0X[4]; ///< 0x0
    f32 col0Y; ///< 0x4
    f32 col0Z; ///< 0x8
    f32 col0W; ///< 0xC
    f32 col1X; ///< 0x10
    f32 col1Y; ///< 0x14
    f32 col1Z; ///< 0x18
    f32 col1W; ///< 0x1C
    f32 col2X; ///< 0x20
    f32 col2Y; ///< 0x24
    f32 col2Z; ///< 0x28
    f32 col2W; ///< 0x2C
    f32 col3X; ///< 0x30
    f32 col3Y; ///< 0x34
    f32 col3Z; ///< 0x38
    f32 col3W; ///< 0x3C
} btlPackageMatrixSrc;
SIZE_ASSERT(btlPackageMatrixSrc, 64);
OFFSET_ASSERT(btlPackageMatrixSrc, col0X, 0);
OFFSET_ASSERT(btlPackageMatrixSrc, col0Y, 4);
OFFSET_ASSERT(btlPackageMatrixSrc, col0Z, 8);
OFFSET_ASSERT(btlPackageMatrixSrc, col0W, 12);
OFFSET_ASSERT(btlPackageMatrixSrc, col1X, 16);
OFFSET_ASSERT(btlPackageMatrixSrc, col1Y, 20);
OFFSET_ASSERT(btlPackageMatrixSrc, col1Z, 24);
OFFSET_ASSERT(btlPackageMatrixSrc, col1W, 28);
OFFSET_ASSERT(btlPackageMatrixSrc, col2X, 32);
OFFSET_ASSERT(btlPackageMatrixSrc, col2Y, 36);
OFFSET_ASSERT(btlPackageMatrixSrc, col2Z, 40);
OFFSET_ASSERT(btlPackageMatrixSrc, col2W, 44);
OFFSET_ASSERT(btlPackageMatrixSrc, col3X, 48);
OFFSET_ASSERT(btlPackageMatrixSrc, col3Y, 52);
OFFSET_ASSERT(btlPackageMatrixSrc, col3Z, 56);
OFFSET_ASSERT(btlPackageMatrixSrc, col3W, 60);

/// Size 0x30.
typedef struct btlPackageMesh_tag
{
    u8 head[40]; ///< 0x0
    s64 pNode; ///< 0x28
} btlPackageMesh;
SIZE_ASSERT(btlPackageMesh, 48);
OFFSET_ASSERT(btlPackageMesh, head, 0);
OFFSET_ASSERT(btlPackageMesh, pNode, 40);

#ifdef __cplusplus
/// Size 0x8.
class btlPackageReadyCheck
{
public:
    virtual ~btlPackageReadyCheck();
};
SIZE_ASSERT(btlPackageReadyCheck, 8);
#endif

/// Size 0x18.
typedef struct btlPackageRefLink_tag
{
    u8 pObject[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
} btlPackageRefLink;
SIZE_ASSERT(btlPackageRefLink, 24);
OFFSET_ASSERT(btlPackageRefLink, pObject, 0);
OFFSET_ASSERT(btlPackageRefLink, pPrev, 8);
OFFSET_ASSERT(btlPackageRefLink, pNext, 16);

/// Size 0x280.
typedef struct btlPackageReinforcePicker_tag
{
    u8 pReserved[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s32 unitCount; ///< 0x140
    u8 unk144[312]; ///< 0x144
    s32 encountId; ///< 0x27C
} btlPackageReinforcePicker;
SIZE_ASSERT(btlPackageReinforcePicker, 640);
OFFSET_ASSERT(btlPackageReinforcePicker, pReserved, 0);
OFFSET_ASSERT(btlPackageReinforcePicker, pUnitList, 304);
OFFSET_ASSERT(btlPackageReinforcePicker, unk138, 312);
OFFSET_ASSERT(btlPackageReinforcePicker, unitCount, 320);
OFFSET_ASSERT(btlPackageReinforcePicker, unk144, 324);
OFFSET_ASSERT(btlPackageReinforcePicker, encountId, 636);

#ifdef __cplusplus
/// Size 0x8.
class btlPackageSceneEntry
{
public:
    virtual ~btlPackageSceneEntry();
};
SIZE_ASSERT(btlPackageSceneEntry, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class btlPackageSceneItem
{
public:
    virtual ~btlPackageSceneItem();
};
SIZE_ASSERT(btlPackageSceneItem, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class btlPackageSceneNode
{
public:
    virtual ~btlPackageSceneNode();
};
SIZE_ASSERT(btlPackageSceneNode, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class btlPackageSceneRecord
{
public:
    virtual ~btlPackageSceneRecord();
};
SIZE_ASSERT(btlPackageSceneRecord, 8);
#endif

/// Size 0x18.
typedef struct btlPackageSceneRefLink_tag
{
    u8 pObject[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
} btlPackageSceneRefLink;
SIZE_ASSERT(btlPackageSceneRefLink, 24);
OFFSET_ASSERT(btlPackageSceneRefLink, pObject, 0);
OFFSET_ASSERT(btlPackageSceneRefLink, pPrev, 8);
OFFSET_ASSERT(btlPackageSceneRefLink, pNext, 16);

/// Size 0x7C0.
typedef struct btlPackageSerialView_tag
{
    u8 head[1980]; ///< 0x0
    s32 serialId; ///< 0x7BC
} btlPackageSerialView;
SIZE_ASSERT(btlPackageSerialView, 1984);
OFFSET_ASSERT(btlPackageSerialView, head, 0);
OFFSET_ASSERT(btlPackageSerialView, serialId, 1980);

/// Size 0x3BA8.
typedef struct btlPackageSkillState_tag
{
    u8 header[1904]; ///< 0x0
    s32 skillPhase; ///< 0x770
    u8 skillTimer[8]; ///< 0x774
    f32 skillStep; ///< 0x77C
    s32 skillTargetCount; ///< 0x780
    s32 skillHitCount; ///< 0x784
    s32 skillDamage; ///< 0x788
    f32 skillHeal; ///< 0x78C
    s32 skillCost; ///< 0x790
    u8 skillResultA[4]; ///< 0x794
    s64 skillResultB; ///< 0x798
    f32 skillOptionA; ///< 0x7A0
    s32 skillOptionB; ///< 0x7A4
    s32 skillOptionC; ///< 0x7A8
    s32 skillOptionD; ///< 0x7AC
    f32 skillOptionE; ///< 0x7B0
    s32 skillOptionF; ///< 0x7B4
    u8 skillOptionG[13288]; ///< 0x7B8
    s64 skillWork; ///< 0x3BA0
} btlPackageSkillState;
SIZE_ASSERT(btlPackageSkillState, 15272);
OFFSET_ASSERT(btlPackageSkillState, header, 0);
OFFSET_ASSERT(btlPackageSkillState, skillPhase, 1904);
OFFSET_ASSERT(btlPackageSkillState, skillTimer, 1908);
OFFSET_ASSERT(btlPackageSkillState, skillStep, 1916);
OFFSET_ASSERT(btlPackageSkillState, skillTargetCount, 1920);
OFFSET_ASSERT(btlPackageSkillState, skillHitCount, 1924);
OFFSET_ASSERT(btlPackageSkillState, skillDamage, 1928);
OFFSET_ASSERT(btlPackageSkillState, skillHeal, 1932);
OFFSET_ASSERT(btlPackageSkillState, skillCost, 1936);
OFFSET_ASSERT(btlPackageSkillState, skillResultA, 1940);
OFFSET_ASSERT(btlPackageSkillState, skillResultB, 1944);
OFFSET_ASSERT(btlPackageSkillState, skillOptionA, 1952);
OFFSET_ASSERT(btlPackageSkillState, skillOptionB, 1956);
OFFSET_ASSERT(btlPackageSkillState, skillOptionC, 1960);
OFFSET_ASSERT(btlPackageSkillState, skillOptionD, 1964);
OFFSET_ASSERT(btlPackageSkillState, skillOptionE, 1968);
OFFSET_ASSERT(btlPackageSkillState, skillOptionF, 1972);
OFFSET_ASSERT(btlPackageSkillState, skillOptionG, 1976);
OFFSET_ASSERT(btlPackageSkillState, skillWork, 15264);

/// Size 0x10.
typedef struct btlPackageSmartRefData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageSmartRefData;
SIZE_ASSERT(btlPackageSmartRefData, 16);
OFFSET_ASSERT(btlPackageSmartRefData, unk0, 0);
OFFSET_ASSERT(btlPackageSmartRefData, unk8, 8);

/// Size 0x20.
typedef struct btlPackageSmartRef_tag
{
    btlPackageSmartRefData *pObject; ///< 0x0
    s64 pPrev; ///< 0x8
    btlPackageSceneRefLink *pNext; ///< 0x10
    s64 pRef; ///< 0x18
} btlPackageSmartRef;
SIZE_ASSERT(btlPackageSmartRef, 32);
OFFSET_ASSERT(btlPackageSmartRef, pObject, 0);
OFFSET_ASSERT(btlPackageSmartRef, pPrev, 8);
OFFSET_ASSERT(btlPackageSmartRef, pNext, 16);
OFFSET_ASSERT(btlPackageSmartRef, pRef, 24);

/// Size 0x288.
typedef struct btlPackageSpCameraView_tag
{
    u8 unk0[636]; ///< 0x0
    s32 mode; ///< 0x27C
    u8 unk280[4]; ///< 0x280
    s16 kind; ///< 0x284
    s16 isOn; ///< 0x286
} btlPackageSpCameraView;
SIZE_ASSERT(btlPackageSpCameraView, 648);
OFFSET_ASSERT(btlPackageSpCameraView, unk0, 0);
OFFSET_ASSERT(btlPackageSpCameraView, mode, 636);
OFFSET_ASSERT(btlPackageSpCameraView, unk280, 640);
OFFSET_ASSERT(btlPackageSpCameraView, kind, 644);
OFFSET_ASSERT(btlPackageSpCameraView, isOn, 646);

/// Size 0x2B0.
typedef struct btlPackageTargetView_tag
{
    u8 head[672]; ///< 0x0
    s64 targetId; ///< 0x2A0
    u8 targetFlag; ///< 0x2A8
    u8 pad_2a9[7]; ///< 0x2A9
} btlPackageTargetView;
SIZE_ASSERT(btlPackageTargetView, 688);
OFFSET_ASSERT(btlPackageTargetView, head, 0);
OFFSET_ASSERT(btlPackageTargetView, targetId, 672);
OFFSET_ASSERT(btlPackageTargetView, targetFlag, 680);

/// Size 0xB38.
typedef struct btlPackageTextureHolder_tag
{
    u8 pReserved[2864]; ///< 0x0
    s64 pTextureArray; ///< 0xB30
} btlPackageTextureHolder;
SIZE_ASSERT(btlPackageTextureHolder, 2872);
OFFSET_ASSERT(btlPackageTextureHolder, pReserved, 0);
OFFSET_ASSERT(btlPackageTextureHolder, pTextureArray, 2864);

/// Size 0xAA0.
typedef struct btlPackageTimerView_tag
{
    u8 head[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 stateFlags; ///< 0x270
    u8 timeBlock[60]; ///< 0x278
    f32 timeValue; ///< 0x2B4
    u8 baseTimeBlock[2020]; ///< 0x2B8
    f32 baseTime; ///< 0xA9C
} btlPackageTimerView;
SIZE_ASSERT(btlPackageTimerView, 2720);
OFFSET_ASSERT(btlPackageTimerView, head, 0);
OFFSET_ASSERT(btlPackageTimerView, stateFlags, 624);
OFFSET_ASSERT(btlPackageTimerView, timeBlock, 632);
OFFSET_ASSERT(btlPackageTimerView, timeValue, 692);
OFFSET_ASSERT(btlPackageTimerView, baseTimeBlock, 696);
OFFSET_ASSERT(btlPackageTimerView, baseTime, 2716);

/// Size 0x770.
typedef struct btlPackageWork_tag
{
    u8 unk0[272]; ///< 0x0
    btlPhaseLvUpUnitLink *pLvUpLink; ///< 0x110
    u8 unk118[1608]; ///< 0x118
    s64 pActor; ///< 0x760
    s32 count; ///< 0x768
    u8 isValid; ///< 0x76C
    u8 pad_76d[3]; ///< 0x76D
} btlPackageWork;
SIZE_ASSERT(btlPackageWork, 1904);
OFFSET_ASSERT(btlPackageWork, unk0, 0);
OFFSET_ASSERT(btlPackageWork, pLvUpLink, 272);
OFFSET_ASSERT(btlPackageWork, unk118, 280);
OFFSET_ASSERT(btlPackageWork, pActor, 1888);
OFFSET_ASSERT(btlPackageWork, count, 1896);
OFFSET_ASSERT(btlPackageWork, isValid, 1900);

/// Size 0xC8.
typedef struct btlPhaseLoad_tag
{
    u8 unk0[184]; ///< 0x0
    btlPhaseRouteLink *pRoute; ///< 0xB8
    s64 pRouteObj; ///< 0xC0
} btlPhaseLoad;
SIZE_ASSERT(btlPhaseLoad, 200);
OFFSET_ASSERT(btlPhaseLoad, unk0, 0);
OFFSET_ASSERT(btlPhaseLoad, pRoute, 184);
OFFSET_ASSERT(btlPhaseLoad, pRouteObj, 192);

/// Size 0x30.
typedef struct btlPhaseLvUpUnitLink_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pNode; ///< 0x20
    s64 pActorLink; ///< 0x28
} btlPhaseLvUpUnitLink;
SIZE_ASSERT(btlPhaseLvUpUnitLink, 48);
OFFSET_ASSERT(btlPhaseLvUpUnitLink, pNext, 0);
OFFSET_ASSERT(btlPhaseLvUpUnitLink, unk8, 8);
OFFSET_ASSERT(btlPhaseLvUpUnitLink, pNode, 32);
OFFSET_ASSERT(btlPhaseLvUpUnitLink, pActorLink, 40);

/// Size 0x10.
typedef struct btlPhaseRouteLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlPhaseRouteLink;
SIZE_ASSERT(btlPhaseRouteLink, 16);
OFFSET_ASSERT(btlPhaseRouteLink, unk0, 0);
OFFSET_ASSERT(btlPhaseRouteLink, pNext, 8);

/// Size 0x28.
typedef struct btlRankLink_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlRankListNode *pTop; ///< 0x20
} btlRankLink;
SIZE_ASSERT(btlRankLink, 40);
OFFSET_ASSERT(btlRankLink, pNext, 0);
OFFSET_ASSERT(btlRankLink, unk8, 8);
OFFSET_ASSERT(btlRankLink, pTop, 32);

/// Size 0x10.
typedef struct btlRankListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlRankListNode;
SIZE_ASSERT(btlRankListNode, 16);
OFFSET_ASSERT(btlRankListNode, unk0, 0);
OFFSET_ASSERT(btlRankListNode, pNext, 8);

/// Size 0x138.
typedef struct btlRankOwner_tag
{
    u8 unk0[304]; ///< 0x0
    btlRankLink *pRankHead; ///< 0x130
} btlRankOwner;
SIZE_ASSERT(btlRankOwner, 312);
OFFSET_ASSERT(btlRankOwner, unk0, 0);
OFFSET_ASSERT(btlRankOwner, pRankHead, 304);

/// Size 0xB28.
typedef struct btlResrcSlotTable_tag
{
    u8 unk0[2776]; ///< 0x0
    s64 pFirst; ///< 0xAD8
    s64 pSecond; ///< 0xAE0
    s64 pThird; ///< 0xAE8
    s64 pFourth; ///< 0xAF0
    s64 pFifth; ///< 0xAF8
    s64 pSixth; ///< 0xB00
    s64 pSeventh; ///< 0xB08
    s64 pEighth; ///< 0xB10
    s64 pNinth; ///< 0xB18
    s64 pTenth; ///< 0xB20
} btlResrcSlotTable;
SIZE_ASSERT(btlResrcSlotTable, 2856);
OFFSET_ASSERT(btlResrcSlotTable, unk0, 0);
OFFSET_ASSERT(btlResrcSlotTable, pFirst, 2776);
OFFSET_ASSERT(btlResrcSlotTable, pSecond, 2784);
OFFSET_ASSERT(btlResrcSlotTable, pThird, 2792);
OFFSET_ASSERT(btlResrcSlotTable, pFourth, 2800);
OFFSET_ASSERT(btlResrcSlotTable, pFifth, 2808);
OFFSET_ASSERT(btlResrcSlotTable, pSixth, 2816);
OFFSET_ASSERT(btlResrcSlotTable, pSeventh, 2824);
OFFSET_ASSERT(btlResrcSlotTable, pEighth, 2832);
OFFSET_ASSERT(btlResrcSlotTable, pNinth, 2840);
OFFSET_ASSERT(btlResrcSlotTable, pTenth, 2848);

/// Size 0x10.
typedef struct btlSlotRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pSlot; ///< 0x8
} btlSlotRef;
SIZE_ASSERT(btlSlotRef, 16);
OFFSET_ASSERT(btlSlotRef, pVtbl, 0);
OFFSET_ASSERT(btlSlotRef, pSlot, 8);

#ifdef __cplusplus
/// Size 0x1368.
class btlStageEntryList_tag
{
public:
    u8 unk8[16]; ///< 0x8
    s64 pSmartNode; ///< 0x18
    s64 pEntry; ///< 0x20
    u8 unk28[296]; ///< 0x28
    s64 pBossRef; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 flags; ///< 0x274
    u8 unk278[2136]; ///< 0x278
    u8 state; ///< 0xAD0
    u8 unkad1[2191]; ///< 0xAD1
    s64 unk1360; ///< 0x1360

    virtual ~btlStageEntryList_tag();
};
SIZE_ASSERT(btlStageEntryList, 4968);
OFFSET_ASSERT(btlStageEntryList, unk8, 8);
OFFSET_ASSERT(btlStageEntryList, pSmartNode, 24);
OFFSET_ASSERT(btlStageEntryList, pEntry, 32);
OFFSET_ASSERT(btlStageEntryList, unk28, 40);
OFFSET_ASSERT(btlStageEntryList, pBossRef, 336);
OFFSET_ASSERT(btlStageEntryList, unk158, 344);
OFFSET_ASSERT(btlStageEntryList, flags, 628);
OFFSET_ASSERT(btlStageEntryList, unk278, 632);
OFFSET_ASSERT(btlStageEntryList, state, 2768);
OFFSET_ASSERT(btlStageEntryList, unkad1, 2769);
OFFSET_ASSERT(btlStageEntryList, unk1360, 4960);
#endif

/// Size 0x4.
typedef struct datEncountBG_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
} datEncountBG;
SIZE_ASSERT(datEncountBG, 4);
OFFSET_ASSERT(datEncountBG, major, 0);
OFFSET_ASSERT(datEncountBG, minor, 2);

/// Size 0x6.
typedef struct datEncountEnv_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 sub; ///< 0x4
} datEncountEnv;
SIZE_ASSERT(datEncountEnv, 6);
OFFSET_ASSERT(datEncountEnv, major, 0);
OFFSET_ASSERT(datEncountEnv, minor, 2);
OFFSET_ASSERT(datEncountEnv, sub, 4);

/// Size 0x8.
union datEncount_tag_20_u
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
};
SIZE_ASSERT(datEncount_tag_20_u, 8);
OFFSET_ASSERT(datEncount_tag_20_u, b, 0);
OFFSET_ASSERT(datEncount_tag_20_u, w, 0);

/// Size 0x28.
typedef struct datEncount_tag
{
    s16 flags; ///< 0x0
    s16 preemptive; ///< 0x2
    s32 no; ///< 0x4
    datEncountBG bg; ///< 0x8
    datEncountEnv env; ///< 0xC
    u8 unk12[6]; ///< 0x12
    s64 symbolResID; ///< 0x18
    datEncount_tag_20_u slotIds; ///< 0x20
} datEncount;
SIZE_ASSERT(datEncount, 40);
OFFSET_ASSERT(datEncount, flags, 0);
OFFSET_ASSERT(datEncount, preemptive, 2);
OFFSET_ASSERT(datEncount, no, 4);
OFFSET_ASSERT(datEncount, bg, 8);
OFFSET_ASSERT(datEncount, env, 12);
OFFSET_ASSERT(datEncount, unk12, 18);
OFFSET_ASSERT(datEncount, symbolResID, 24);
OFFSET_ASSERT(datEncount, slotIds, 32);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class Event_
{
public:
    s64 m_pPrev; ///< 0x8
    s64 m_pNext; ///< 0x10
    s64 m_p; ///< 0x18

    virtual ~Event_();
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Event_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::Event_, m_pPrev, 8);
OFFSET_ASSERT(gfw::SmartPointer_btl::Event_, m_pNext, 16);
OFFSET_ASSERT(gfw::SmartPointer_btl::Event_, m_p, 24);
#endif

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x8.
class Gui_
{
public:
    virtual ~Gui_();
    void Assign(gfw::SmartPointer_btl::Gui_ *a0);
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Gui_, 8);
#endif

/// Size 0x8.
struct sub_41D830_ret_t
{
    sub_41D830_ret_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(sub_41D830_ret_t, 8);
OFFSET_ASSERT(sub_41D830_ret_t, unk0, 0);

/// Size 0x10.
struct sub_41D830_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(sub_41D830_ret_t_0_t, 16);
OFFSET_ASSERT(sub_41D830_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_41D830_ret_t_0_t, unk8, 8);

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
class EncountCamera : public gfw::FiberProcedure
{
public:
    virtual s32 FiberEntry(void *pArg);
    ~EncountCamera();
};
}
SIZE_ASSERT(btl::EncountCamera, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
class EncountEffect : public gfw::FiberProcedure
{
public:
    virtual ~EncountEffect();
    virtual s32 FiberEntry(void *pArg);
};
}
SIZE_ASSERT(btl::EncountEffect, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
class Phase
{
public:
    virtual ~Phase();
    void ResultOnFiber(btl::Package *pkg);
    void ResultFieldPreLoadOnFiber(btl::Package *pkg);
};
}
SIZE_ASSERT(btl::Phase, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class AdvantageousEscape : public btl::Phase
{
public:
    virtual ~AdvantageousEscape();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *a0);
};
} }
SIZE_ASSERT(btl::phase::AdvantageousEscape, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x18.
class AdvantageousTransition : public btl::Phase
{
public:
    u8 m_unk8[16]; ///< 0x8

    virtual ~AdvantageousTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::AdvantageousTransition, 24);
OFFSET_ASSERT(btl::phase::AdvantageousTransition, m_unk8, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class AllyEscape : public btl::Phase
{
public:
    virtual ~AllyEscape();
    virtual s64 GetType() const;
    virtual btl::phase::Interruption *Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::AllyEscape, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
class Annihilation
{
public:
    // layout unknown: no IDB struct
    ~Annihilation();
    s64 GetType() const;
};
} }
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class Beginning : public btl::Phase
{
public:
    virtual s64 GetType() const;
    virtual btlPhaseTask *Execute(btl::Package *a1, f32 a2);
    ~Beginning();
};
} }
SIZE_ASSERT(btl::phase::Beginning, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x10.
class Fight
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~Fight();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::phase::Fight, 16);
OFFSET_ASSERT(btl::phase::Fight, m_unk8, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class Finalize : public btl::Phase
{
public:
    virtual s64 dtor_2();
    virtual s64 Execute(btl::Package *a0, f32 a1);
    ~Finalize();
};
} }
SIZE_ASSERT(btl::phase::Finalize, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class HoldUpTransition : public btl::Phase
{
public:
    virtual ~HoldUpTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::HoldUpTransition, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x18.
class Interruption : public btl::Phase
{
public:
    gfw::FiberProcedure base_8; ///< 0x8
    gfw::Fiber *m_pFiber; ///< 0x10

    virtual s64 GetPriority();
    virtual s64 Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *a0);
    ~Interruption();
    s64 GetType() const;
};
} }
SIZE_ASSERT(btl::phase::Interruption, 24);
OFFSET_ASSERT(btl::phase::Interruption, base_8, 8);
OFFSET_ASSERT(btl::phase::Interruption, m_pFiber, 16);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
class IntimidationTransition
{
public:
    // layout unknown: no IDB struct
    s32 FiberEntry(void *a0);
    s64 Execute(btl::Package *a0, f32 a1);
    ~IntimidationTransition();
    s64 GetType() const;
};
} }
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
class Launcher
{
public:
    // layout unknown: no IDB struct
    static s64 Execute(btl::Package *a0, f32 a1);
    ~Launcher();
    s64 GetType() const;
};
} }
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0xE0.
class Load : public btl::Phase
{
public:
    s64 m_unk8; ///< 0x8
    s64 m_pUser; ///< 0x10
    s32 m_State; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_unk20; ///< 0x20
    s64 m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s64 m_unk70; ///< 0x70
    s64 m_unk78; ///< 0x78
    s64 m_unk80; ///< 0x80
    s64 m_unk88; ///< 0x88
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    u8 m_unka0[8]; ///< 0xA0
    u8 m_bLoaded; ///< 0xA8
    u8 m_unka9[7]; ///< 0xA9
    s64 m_unkb0; ///< 0xB0
    s64 m_unkb8; ///< 0xB8
    s64 m_pFiberMain; ///< 0xC0
    s64 m_pFiberSub; ///< 0xC8
    s64 m_pFiberIo; ///< 0xD0
    u8 m_unkd8[8]; ///< 0xD8

    virtual ~Load();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::Load, 224);
OFFSET_ASSERT(btl::phase::Load, m_unk8, 8);
OFFSET_ASSERT(btl::phase::Load, m_pUser, 16);
OFFSET_ASSERT(btl::phase::Load, m_State, 24);
OFFSET_ASSERT(btl::phase::Load, m_unk1c, 28);
OFFSET_ASSERT(btl::phase::Load, m_unk20, 32);
OFFSET_ASSERT(btl::phase::Load, m_unk28, 40);
OFFSET_ASSERT(btl::phase::Load, m_unk30, 48);
OFFSET_ASSERT(btl::phase::Load, m_unk38, 56);
OFFSET_ASSERT(btl::phase::Load, m_unk40, 64);
OFFSET_ASSERT(btl::phase::Load, m_unk48, 72);
OFFSET_ASSERT(btl::phase::Load, m_unk50, 80);
OFFSET_ASSERT(btl::phase::Load, m_unk58, 88);
OFFSET_ASSERT(btl::phase::Load, m_unk60, 96);
OFFSET_ASSERT(btl::phase::Load, m_unk68, 104);
OFFSET_ASSERT(btl::phase::Load, m_unk70, 112);
OFFSET_ASSERT(btl::phase::Load, m_unk78, 120);
OFFSET_ASSERT(btl::phase::Load, m_unk80, 128);
OFFSET_ASSERT(btl::phase::Load, m_unk88, 136);
OFFSET_ASSERT(btl::phase::Load, m_unk90, 144);
OFFSET_ASSERT(btl::phase::Load, m_unk98, 152);
OFFSET_ASSERT(btl::phase::Load, m_unka0, 160);
OFFSET_ASSERT(btl::phase::Load, m_bLoaded, 168);
OFFSET_ASSERT(btl::phase::Load, m_unka9, 169);
OFFSET_ASSERT(btl::phase::Load, m_unkb0, 176);
OFFSET_ASSERT(btl::phase::Load, m_unkb8, 184);
OFFSET_ASSERT(btl::phase::Load, m_pFiberMain, 192);
OFFSET_ASSERT(btl::phase::Load, m_pFiberSub, 200);
OFFSET_ASSERT(btl::phase::Load, m_pFiberIo, 208);
OFFSET_ASSERT(btl::phase::Load, m_unkd8, 216);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class PinchEscape : public btl::Phase
{
public:
    virtual ~PinchEscape();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *a0);
};
} }
SIZE_ASSERT(btl::phase::PinchEscape, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class PinchTransition : public btl::Phase
{
public:
    virtual ~PinchTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *a0);
};
} }
SIZE_ASSERT(btl::phase::PinchTransition, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x8.
class Reinforcement : public btl::Phase
{
public:
    virtual ~Reinforcement();
    virtual s64 GetType() const;
    virtual s64 Execute(btl::Package *a0, f32 a1);
    virtual s32 FiberEntry(void *pArg);
};
} }
SIZE_ASSERT(btl::phase::Reinforcement, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
/// Size 0x18.
class Victory : public btl::Phase
{
public:
    gfw::FiberProcedure base_8; ///< 0x8
    gfw::Fiber *m_pFiber; ///< 0x10

    virtual s64 vf2();
    virtual s64 Update(btl::Package *a0, gfw::SmartPointer<> *a1);
    virtual s32 FiberEntry(void *a0);
    s64 Execute(btl::Package *a0, f32 a1);
    ~Victory();
    s64 GetType() const;
};
} }
SIZE_ASSERT(btl::phase::Victory, 24);
OFFSET_ASSERT(btl::phase::Victory, base_8, 8);
OFFSET_ASSERT(btl::phase::Victory, m_pFiber, 16);
#endif

/// Size 0x1368.
typedef struct btlAdvantageousEscapeContext_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pPhaseNode; ///< 0x98
    s64 pRelocation; ///< 0xA0
    u8 unka8[48]; ///< 0xA8
    s64 pPhaseHead; ///< 0xD8
    s64 pRelocationList; ///< 0xE0
    u8 unke8[584]; ///< 0xE8
    s64 pPhaseTail; ///< 0x330
    s64 pLastRelocation; ///< 0x338
    u8 unk340[4128]; ///< 0x340
    s64 unk1360; ///< 0x1360
} btlAdvantageousEscapeContext;
SIZE_ASSERT(btlAdvantageousEscapeContext, 4968);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unk0, 0);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pPhaseNode, 152);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pRelocation, 160);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unka8, 168);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pPhaseHead, 216);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pRelocationList, 224);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unke8, 232);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pPhaseTail, 816);
OFFSET_ASSERT(btlAdvantageousEscapeContext, pLastRelocation, 824);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unk340, 832);
OFFSET_ASSERT(btlAdvantageousEscapeContext, unk1360, 4960);

/// Size 0x30.
typedef struct btlGuiGunSelectActionNode_tag
{
    btlGuiGunSelectActionNode *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pBase; ///< 0x20
    s64 pObj; ///< 0x28
} btlGuiGunSelectActionNode;
SIZE_ASSERT(btlGuiGunSelectActionNode, 48);
OFFSET_ASSERT(btlGuiGunSelectActionNode, pNext, 0);
OFFSET_ASSERT(btlGuiGunSelectActionNode, unk8, 8);
OFFSET_ASSERT(btlGuiGunSelectActionNode, pBase, 32);
OFFSET_ASSERT(btlGuiGunSelectActionNode, pObj, 40);

/// Size 0x770.
typedef struct btlPackageBase_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pResultHead; ///< 0x18
    s64 pResultState; ///< 0x20
    u8 unk28[176]; ///< 0x28
    s64 pResultTail; ///< 0xD8
    s64 pResultObject; ///< 0xE0
    u8 unke8[1512]; ///< 0xE8
    s32 hasResult; ///< 0x6D0
    u8 unk6d4[148]; ///< 0x6D4
    s32 resultMode; ///< 0x768
    u8 unk76c[4]; ///< 0x76C
} btlPackageBase;
SIZE_ASSERT(btlPackageBase, 1904);
OFFSET_ASSERT(btlPackageBase, unk0, 0);
OFFSET_ASSERT(btlPackageBase, pResultHead, 24);
OFFSET_ASSERT(btlPackageBase, pResultState, 32);
OFFSET_ASSERT(btlPackageBase, unk28, 40);
OFFSET_ASSERT(btlPackageBase, pResultTail, 216);
OFFSET_ASSERT(btlPackageBase, pResultObject, 224);
OFFSET_ASSERT(btlPackageBase, unke8, 232);
OFFSET_ASSERT(btlPackageBase, hasResult, 1744);
OFFSET_ASSERT(btlPackageBase, unk6d4, 1748);
OFFSET_ASSERT(btlPackageBase, resultMode, 1896);
OFFSET_ASSERT(btlPackageBase, unk76c, 1900);

/// Size 0xCF8.
typedef struct btlPhaseAnnihilationPackage_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    u8 unk88[80]; ///< 0x88
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    u8 unke8[16]; ///< 0xE8
    s64 unkf8; ///< 0xF8
    s64 unk100; ///< 0x100
    u8 unk108[8]; ///< 0x108
    s64 unk110; ///< 0x110
    u8 unk118[56]; ///< 0x118
    s64 unk150; ///< 0x150
    u8 unk158[344]; ///< 0x158
    f32 unk2b0; ///< 0x2B0
    u8 unk2b4[124]; ///< 0x2B4
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
    u8 unk340[16]; ///< 0x340
    s64 unk350; ///< 0x350
    s64 unk358; ///< 0x358
    u8 unk360[1384]; ///< 0x360
    s64 unk8c8; ///< 0x8C8
    u8 unk8d0[176]; ///< 0x8D0
    s64 unk980; ///< 0x980
    s64 unk988; ///< 0x988
    u8 unk990[16]; ///< 0x990
    s64 unk9a0; ///< 0x9A0
    s64 unk9a8; ///< 0x9A8
    u8 unk9b0[832]; ///< 0x9B0
    s32 unkcf0; ///< 0xCF0
    u8 unkcf4[4]; ///< 0xCF4
} btlPhaseAnnihilationPackage;
SIZE_ASSERT(btlPhaseAnnihilationPackage, 3320);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk78, 120);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk80, 128);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk88, 136);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unkd8, 216);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unke0, 224);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unke8, 232);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unkf8, 248);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk100, 256);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk108, 264);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk110, 272);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk118, 280);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk150, 336);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk2b0, 688);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk2b4, 692);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk330, 816);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk338, 824);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk340, 832);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk350, 848);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk358, 856);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk360, 864);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk8c8, 2248);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk8d0, 2256);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk980, 2432);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk988, 2440);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk990, 2448);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk9a0, 2464);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk9a8, 2472);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unk9b0, 2480);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unkcf0, 3312);
OFFSET_ASSERT(btlPhaseAnnihilationPackage, unkcf4, 3316);

/// Size 0x20.
typedef struct btlPhaseAnnihilation_tag
{
    u8 unk0[24]; ///< 0x0
    u8 unk18; ///< 0x18
    u8 unk19[7]; ///< 0x19
} btlPhaseAnnihilation_t;
SIZE_ASSERT(btlPhaseAnnihilation_t, 32);
OFFSET_ASSERT(btlPhaseAnnihilation_t, unk0, 0);
OFFSET_ASSERT(btlPhaseAnnihilation_t, unk18, 24);
OFFSET_ASSERT(btlPhaseAnnihilation_t, unk19, 25);

/// Size 0xAC8.
typedef struct btlPhaseBeginningState_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pLvUpLink; ///< 0x130
    u8 unk138[504]; ///< 0x138
    s64 pTailRef; ///< 0x330
    s64 pAiWait; ///< 0x338
    u8 unk340[1600]; ///< 0x340
    s64 pWaitRef; ///< 0x980
    s64 pAiWaitNext; ///< 0x988
    u8 unk990[286]; ///< 0x990
    s16 opPlayer; ///< 0xAAE
    s16 opAlly; ///< 0xAB0
    s16 opEnemy; ///< 0xAB2
    s16 opEnemyB; ///< 0xAB4
    s16 opEnemyC; ///< 0xAB6
    s16 opEnemyD; ///< 0xAB8
    s16 opEnemyE; ///< 0xABA
    s16 opEnemyF; ///< 0xABC
    s16 opEnemyG; ///< 0xABE
    s16 opEnemyH; ///< 0xAC0
    s16 personaId; ///< 0xAC2
    u8 unkac4[4]; ///< 0xAC4
} btlPhaseBeginningState;
SIZE_ASSERT(btlPhaseBeginningState, 2760);
OFFSET_ASSERT(btlPhaseBeginningState, unk0, 0);
OFFSET_ASSERT(btlPhaseBeginningState, pLvUpLink, 304);
OFFSET_ASSERT(btlPhaseBeginningState, unk138, 312);
OFFSET_ASSERT(btlPhaseBeginningState, pTailRef, 816);
OFFSET_ASSERT(btlPhaseBeginningState, pAiWait, 824);
OFFSET_ASSERT(btlPhaseBeginningState, unk340, 832);
OFFSET_ASSERT(btlPhaseBeginningState, pWaitRef, 2432);
OFFSET_ASSERT(btlPhaseBeginningState, pAiWaitNext, 2440);
OFFSET_ASSERT(btlPhaseBeginningState, unk990, 2448);
OFFSET_ASSERT(btlPhaseBeginningState, opPlayer, 2734);
OFFSET_ASSERT(btlPhaseBeginningState, opAlly, 2736);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemy, 2738);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyB, 2740);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyC, 2742);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyD, 2744);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyE, 2746);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyF, 2748);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyG, 2750);
OFFSET_ASSERT(btlPhaseBeginningState, opEnemyH, 2752);
OFFSET_ASSERT(btlPhaseBeginningState, personaId, 2754);
OFFSET_ASSERT(btlPhaseBeginningState, unkac4, 2756);

/// Size 0xCF8.
typedef struct btlPhaseChallengePackage_tag
{
    u8 unk0[336]; ///< 0x0
    s64 pUnitOwner; ///< 0x150
    u8 unk158[472]; ///< 0x158
    s64 pNodeLink; ///< 0x330
    s64 pEfficacy; ///< 0x338
    u8 unk340[2480]; ///< 0x340
    s32 mode; ///< 0xCF0
    u8 unkcf4[4]; ///< 0xCF4
} btlPhaseChallengePackage;
SIZE_ASSERT(btlPhaseChallengePackage, 3320);
OFFSET_ASSERT(btlPhaseChallengePackage, unk0, 0);
OFFSET_ASSERT(btlPhaseChallengePackage, pUnitOwner, 336);
OFFSET_ASSERT(btlPhaseChallengePackage, unk158, 344);
OFFSET_ASSERT(btlPhaseChallengePackage, pNodeLink, 816);
OFFSET_ASSERT(btlPhaseChallengePackage, pEfficacy, 824);
OFFSET_ASSERT(btlPhaseChallengePackage, unk340, 832);
OFFSET_ASSERT(btlPhaseChallengePackage, mode, 3312);
OFFSET_ASSERT(btlPhaseChallengePackage, unkcf4, 3316);

/// Size 0x18.
typedef struct btlPhaseNodeBase_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlPhaseNodeBase;
SIZE_ASSERT(btlPhaseNodeBase, 24);
OFFSET_ASSERT(btlPhaseNodeBase, unk0, 0);
OFFSET_ASSERT(btlPhaseNodeBase, pNext, 16);

/// Size 0x9B0.
typedef struct btlPhaseDiscoverPackage_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pPending; ///< 0x98
    s64 pSmart; ///< 0xA0
    u8 unka8[56]; ///< 0xA8
    s64 pEfficacy; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pUnitOwner; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pOwner; ///< 0x130
    u8 unk138[24]; ///< 0x138
    s64 pTarget; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 flags; ///< 0x274
    u8 unk278[24]; ///< 0x278
    s32 mode; ///< 0x290
    u8 unk294[156]; ///< 0x294
    s64 pEntry; ///< 0x330
    s64 pEfficacyTable; ///< 0x338
    btlPhaseNodeBase phaseNode; ///< 0x340
    u8 unk358[224]; ///< 0x358
    s64 pLink; ///< 0x438
    s64 pHelp; ///< 0x440
    u8 unk448[1368]; ///< 0x448
    s64 pLinkList; ///< 0x9A0
    s64 pCutscene; ///< 0x9A8
} btlPhaseDiscoverPackage;
SIZE_ASSERT(btlPhaseDiscoverPackage, 2480);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pPending, 152);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pSmart, 160);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unka8, 168);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pEfficacy, 224);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unke8, 232);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pUnitOwner, 272);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk118, 280);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pOwner, 304);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk138, 312);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pTarget, 336);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseDiscoverPackage, flags, 628);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk278, 632);
OFFSET_ASSERT(btlPhaseDiscoverPackage, mode, 656);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk294, 660);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pEntry, 816);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pEfficacyTable, 824);
OFFSET_ASSERT(btlPhaseDiscoverPackage, phaseNode, 832);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk358, 856);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pLink, 1080);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pHelp, 1088);
OFFSET_ASSERT(btlPhaseDiscoverPackage, unk448, 1096);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pLinkList, 2464);
OFFSET_ASSERT(btlPhaseDiscoverPackage, pCutscene, 2472);

/// Size 0x20.
typedef struct btlPhaseFinalizeEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 finalize; ///< 0x18
} btlPhaseFinalizeEntry;
SIZE_ASSERT(btlPhaseFinalizeEntry, 32);
OFFSET_ASSERT(btlPhaseFinalizeEntry, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeEntry, finalize, 24);

/// Size 0x10.
typedef struct btlPhaseFinalizeLinkList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlPhaseFinalizeLinkList;
SIZE_ASSERT(btlPhaseFinalizeLinkList, 16);
OFFSET_ASSERT(btlPhaseFinalizeLinkList, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeLinkList, pNext, 8);

/// Size 0x8.
typedef struct btlPhaseFinalizeObject_tag
{
    btlPhaseFinalizeEntry *pEntry; ///< 0x0
} btlPhaseFinalizeObject;
SIZE_ASSERT(btlPhaseFinalizeObject, 8);
OFFSET_ASSERT(btlPhaseFinalizeObject, pEntry, 0);

/// Size 0x30.
typedef struct btlPhaseFinalizeUnit_tag
{
    u8 unk0[32]; ///< 0x0
    btlPhaseFinalizeLinkList *pLinkList; ///< 0x20
    btlPhaseFinalizeObject *pObject; ///< 0x28
} btlPhaseFinalizeUnit_t;
SIZE_ASSERT(btlPhaseFinalizeUnit_t, 48);
OFFSET_ASSERT(btlPhaseFinalizeUnit_t, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeUnit_t, pLinkList, 32);
OFFSET_ASSERT(btlPhaseFinalizeUnit_t, pObject, 40);

/// Size 0xCF8.
typedef struct btlPhaseFinalizeWork_tag
{
    u8 unk0[592]; ///< 0x0
    btlPhaseFinalizeUnit_t *pUnit; ///< 0x250
    u8 unk258[2712]; ///< 0x258
    s32 isDone; ///< 0xCF0
    u8 pad_cf4[4]; ///< 0xCF4
} btlPhaseFinalizeWork;
SIZE_ASSERT(btlPhaseFinalizeWork, 3320);
OFFSET_ASSERT(btlPhaseFinalizeWork, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeWork, pUnit, 592);
OFFSET_ASSERT(btlPhaseFinalizeWork, unk258, 600);
OFFSET_ASSERT(btlPhaseFinalizeWork, isDone, 3312);

/// Size 0x50.
typedef struct btlPhaseHolderEntry_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pLink; ///< 0x40
    s64 pAction; ///< 0x48
} btlPhaseHolderEntry;
SIZE_ASSERT(btlPhaseHolderEntry, 80);
OFFSET_ASSERT(btlPhaseHolderEntry, unk0, 0);
OFFSET_ASSERT(btlPhaseHolderEntry, pLink, 64);
OFFSET_ASSERT(btlPhaseHolderEntry, pAction, 72);

#ifdef __cplusplus
/// Size 0x8.
class btlPhaseInterruptionNode
{
public:
    virtual ~btlPhaseInterruptionNode();
};
SIZE_ASSERT(btlPhaseInterruptionNode, 8);
#endif

/// Size 0x1368.
typedef struct btlPhaseInterruptionPackage_tag
{
    s64 pBase; ///< 0x0
    u8 unk8[16]; ///< 0x8
#ifdef __cplusplus
    btlPhaseInterruptionNode *pNode; ///< 0x18
#else
    void *pNode; ///< 0x18
#endif
    btlPhaseHolderEntry *pHolder; ///< 0x20
    u8 unk28[176]; ///< 0x28
    s64 pLink; ///< 0xD8
    s64 pState; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pUnitOwner; ///< 0x110
    u8 unk118[56]; ///< 0x118
    s64 pOwner; ///< 0x150
    u8 unk158[344]; ///< 0x158
    f32 timer; ///< 0x2B0
    u8 unk2b4[124]; ///< 0x2B4
    s64 pNodeLink; ///< 0x330
    s64 pEfficacy; ///< 0x338
    u8 unk340[8]; ///< 0x340
    btlPhaseNodeBase *pHead; ///< 0x348
    btlPhaseNodeLink *pLinkHead; ///< 0x350
    void *pPayload; ///< 0x358
    u8 unk360[880]; ///< 0x360
    s32 isPending; ///< 0x6D0
    u8 unk6d4[108]; ///< 0x6D4
    s32 isDone; ///< 0x740
    u8 isReady; ///< 0x744
    u8 unk745[379]; ///< 0x745
    s8 resultFlag; ///< 0x8C0
    u8 unk8c1[223]; ///< 0x8C1
    void *pSavedLink; ///< 0x9A0
    void *pSavedNode; ///< 0x9A8
    u8 unk9b0[4]; ///< 0x9B0
    s32 index; ///< 0x9B4
    u8 unk9b8[104]; ///< 0x9B8
    s64 pPanel; ///< 0xA20
    u8 unka28[712]; ///< 0xA28
    s32 mode; ///< 0xCF0
    u8 unkcf4[1644]; ///< 0xCF4
    s64 unk1360; ///< 0x1360
} btlPhaseInterruptionPackage;
SIZE_ASSERT(btlPhaseInterruptionPackage, 4968);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pBase, 0);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk8, 8);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pNode, 24);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pHolder, 32);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk28, 40);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pLink, 216);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pState, 224);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unke8, 232);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pUnitOwner, 272);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk118, 280);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pOwner, 336);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseInterruptionPackage, timer, 688);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk2b4, 692);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pNodeLink, 816);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pEfficacy, 824);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk340, 832);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pHead, 840);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pLinkHead, 848);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pPayload, 856);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk360, 864);
OFFSET_ASSERT(btlPhaseInterruptionPackage, isPending, 1744);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk6d4, 1748);
OFFSET_ASSERT(btlPhaseInterruptionPackage, isDone, 1856);
OFFSET_ASSERT(btlPhaseInterruptionPackage, isReady, 1860);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk745, 1861);
OFFSET_ASSERT(btlPhaseInterruptionPackage, resultFlag, 2240);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk8c1, 2241);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pSavedLink, 2464);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pSavedNode, 2472);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk9b0, 2480);
OFFSET_ASSERT(btlPhaseInterruptionPackage, index, 2484);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk9b8, 2488);
OFFSET_ASSERT(btlPhaseInterruptionPackage, pPanel, 2592);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unka28, 2600);
OFFSET_ASSERT(btlPhaseInterruptionPackage, mode, 3312);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unkcf4, 3316);
OFFSET_ASSERT(btlPhaseInterruptionPackage, unk1360, 4960);

/// Size 0x1368.
typedef struct btlPhaseIntimidationFrame_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pList; ///< 0xD8
    s64 pCamera; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pLvUpLink; ///< 0x110
    u8 unk118[56]; ///< 0x118
    s64 pLvUpList; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 mode; ///< 0x274
    u8 unk278[1672]; ///< 0x278
    s64 pSmart; ///< 0x900
    s64 pWaitList; ///< 0x908
    u8 unk910[16]; ///< 0x910
    s64 pBase; ///< 0x920
    s64 pPtr; ///< 0x928
    u8 unk930[112]; ///< 0x930
    s64 pNode; ///< 0x9A0
    s64 pCutsceneList; ///< 0x9A8
    u8 unk9b0[2480]; ///< 0x9B0
    s64 unk1360; ///< 0x1360
} btlPhaseIntimidationFrame;
SIZE_ASSERT(btlPhaseIntimidationFrame, 4968);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk0, 0);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pList, 216);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pCamera, 224);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unke8, 232);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pLvUpLink, 272);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk118, 280);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pLvUpList, 336);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk158, 344);
OFFSET_ASSERT(btlPhaseIntimidationFrame, mode, 628);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk278, 632);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pSmart, 2304);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pWaitList, 2312);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk910, 2320);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pBase, 2336);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pPtr, 2344);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk930, 2352);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pNode, 2464);
OFFSET_ASSERT(btlPhaseIntimidationFrame, pCutsceneList, 2472);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk9b0, 2480);
OFFSET_ASSERT(btlPhaseIntimidationFrame, unk1360, 4960);

/// Size 0x118.
typedef struct btlPhaseLvUpPackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pUnitLink; ///< 0x110
} btlPhaseLvUpPackage;
SIZE_ASSERT(btlPhaseLvUpPackage, 280);
OFFSET_ASSERT(btlPhaseLvUpPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseLvUpPackage, pUnitLink, 272);

/// Size 0x10.
typedef struct btlPhaseNodeLink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
} btlPhaseNodeLink;
SIZE_ASSERT(btlPhaseNodeLink, 16);
OFFSET_ASSERT(btlPhaseNodeLink, pVtbl, 0);
OFFSET_ASSERT(btlPhaseNodeLink, pNode, 8);

/// Size 0x158.
typedef struct btlPhaseShelterPackage_tag
{
    u8 unk0[56]; ///< 0x0
    btlPhaseNodeLink *pLinkHead; ///< 0x38
    u8 unk40[96]; ///< 0x40
    btlPhaseNodeLink *pLinkTail; ///< 0xA0
    u8 unka8[48]; ///< 0xA8
    btlPhaseNodeLink *pLinkCur; ///< 0xD8
    u8 unke0[48]; ///< 0xE0
    btlPhaseUnitOwner *pCurOwner; ///< 0x110
    u8 unk118[24]; ///< 0x118
    btlPhaseUnitOwner *pUnitOwner; ///< 0x130
    u8 unk138[24]; ///< 0x138
    s64 pOwner; ///< 0x150
} btlPhaseShelterPackage;
SIZE_ASSERT(btlPhaseShelterPackage, 344);
OFFSET_ASSERT(btlPhaseShelterPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseShelterPackage, pLinkHead, 56);
OFFSET_ASSERT(btlPhaseShelterPackage, unk40, 64);
OFFSET_ASSERT(btlPhaseShelterPackage, pLinkTail, 160);
OFFSET_ASSERT(btlPhaseShelterPackage, unka8, 168);
OFFSET_ASSERT(btlPhaseShelterPackage, pLinkCur, 216);
OFFSET_ASSERT(btlPhaseShelterPackage, unke0, 224);
OFFSET_ASSERT(btlPhaseShelterPackage, pCurOwner, 272);
OFFSET_ASSERT(btlPhaseShelterPackage, unk118, 280);
OFFSET_ASSERT(btlPhaseShelterPackage, pUnitOwner, 304);
OFFSET_ASSERT(btlPhaseShelterPackage, unk138, 312);
OFFSET_ASSERT(btlPhaseShelterPackage, pOwner, 336);

/// Size 0x18.
typedef struct btlPhaseTask_tag
{
    s64 pBase; ///< 0x0
    s64 pData; ///< 0x8
    s64 pParent; ///< 0x10
} btlPhaseTask;
SIZE_ASSERT(btlPhaseTask, 24);
OFFSET_ASSERT(btlPhaseTask, pBase, 0);
OFFSET_ASSERT(btlPhaseTask, pData, 8);
OFFSET_ASSERT(btlPhaseTask, pParent, 16);

/// Size 0x30.
typedef struct btlPhaseUnitOwner_tag
{
    btlPhaseUnitOwner *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pLink; ///< 0x20
    s64 pUnit; ///< 0x28
} btlPhaseUnitOwner;
SIZE_ASSERT(btlPhaseUnitOwner, 48);
OFFSET_ASSERT(btlPhaseUnitOwner, pNext, 0);
OFFSET_ASSERT(btlPhaseUnitOwner, unk8, 8);
OFFSET_ASSERT(btlPhaseUnitOwner, pLink, 32);
OFFSET_ASSERT(btlPhaseUnitOwner, pUnit, 40);

/// Size 0x990.
typedef struct btlPhaseVictoryPackage_tag
{
    u8 unk0[336]; ///< 0x0
    s64 unk150; ///< 0x150
    u8 unk158[284]; ///< 0x158
    s32 unk274; ///< 0x274
    u8 unk278[2]; ///< 0x278
    u8 unk27a; ///< 0x27A
    u8 unk27b[53]; ///< 0x27B
    f32 unk2b0; ///< 0x2B0
    u8 unk2b4[124]; ///< 0x2B4
    s64 unk330; ///< 0x330
    s64 unk338; ///< 0x338
    u8 unk340[1408]; ///< 0x340
    u8 unk8c0; ///< 0x8C0
    u8 unk8c1[191]; ///< 0x8C1
    s64 unk980; ///< 0x980
    s64 unk988; ///< 0x988
} btlPhaseVictoryPackage;
SIZE_ASSERT(btlPhaseVictoryPackage, 2448);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk0, 0);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk150, 336);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk158, 344);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk274, 628);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk278, 632);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk27a, 634);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk27b, 635);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk2b0, 688);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk2b4, 692);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk330, 816);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk338, 824);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk340, 832);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk8c0, 2240);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk8c1, 2241);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk980, 2432);
OFFSET_ASSERT(btlPhaseVictoryPackage, unk988, 2440);

/// Size 0xCF8.
typedef struct btlPinchEscapeContext_tag
{
    u8 unk0[336]; ///< 0x0
    s64 pOwner; ///< 0x150
    u8 unk158[2968]; ///< 0x158
    s32 mode; ///< 0xCF0
    u8 unkcf4[4]; ///< 0xCF4
} btlPinchEscapeContext;
SIZE_ASSERT(btlPinchEscapeContext, 3320);
OFFSET_ASSERT(btlPinchEscapeContext, unk0, 0);
OFFSET_ASSERT(btlPinchEscapeContext, pOwner, 336);
OFFSET_ASSERT(btlPinchEscapeContext, unk158, 344);
OFFSET_ASSERT(btlPinchEscapeContext, mode, 3312);
OFFSET_ASSERT(btlPinchEscapeContext, unkcf4, 3316);

/// Size 0x1368.
typedef struct btlPinchTransitionContext_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pRef; ///< 0x98
    s64 pController; ///< 0xA0
    u8 unka8[48]; ///< 0xA8
    s64 pNode; ///< 0xD8
    s64 pState; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    s64 pOwner; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pUnit; ///< 0x130
    u8 unk138[24]; ///< 0x138
    s64 pSource; ///< 0x150
    u8 unk158[4616]; ///< 0x158
    s64 unk1360; ///< 0x1360
} btlPinchTransitionContext;
SIZE_ASSERT(btlPinchTransitionContext, 4968);
OFFSET_ASSERT(btlPinchTransitionContext, unk0, 0);
OFFSET_ASSERT(btlPinchTransitionContext, pRef, 152);
OFFSET_ASSERT(btlPinchTransitionContext, pController, 160);
OFFSET_ASSERT(btlPinchTransitionContext, unka8, 168);
OFFSET_ASSERT(btlPinchTransitionContext, pNode, 216);
OFFSET_ASSERT(btlPinchTransitionContext, pState, 224);
OFFSET_ASSERT(btlPinchTransitionContext, unke8, 232);
OFFSET_ASSERT(btlPinchTransitionContext, pOwner, 272);
OFFSET_ASSERT(btlPinchTransitionContext, unk118, 280);
OFFSET_ASSERT(btlPinchTransitionContext, pUnit, 304);
OFFSET_ASSERT(btlPinchTransitionContext, unk138, 312);
OFFSET_ASSERT(btlPinchTransitionContext, pSource, 336);
OFFSET_ASSERT(btlPinchTransitionContext, unk158, 344);
OFFSET_ASSERT(btlPinchTransitionContext, unk1360, 4960);

/// Size 0x8.
typedef struct btlTalkCutSceneChain_tag
{
    s64 pNext; ///< 0x0
} btlTalkCutSceneChain;
SIZE_ASSERT(btlTalkCutSceneChain, 8);
OFFSET_ASSERT(btlTalkCutSceneChain, pNext, 0);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x48.
template <class T0>
struct ListItem
{
    gfw::ListItem<> *m_pNext; ///< 0x0
    btlTalkCutSceneChain m_Link; ///< 0x8
    btlGuiGunSelectActionNode *m_pHead; ///< 0x10
    void *m_pSlot; ///< 0x18
    void *m_pRef; ///< 0x20
    s64 m_pTail; ///< 0x28
    s64 m_pPrev; ///< 0x30
    s64 m_pOwner; ///< 0x38
    s64 m_pData; ///< 0x40
};
}
SIZE_ASSERT(gfw::ListItem<>, 72);
OFFSET_ASSERT(gfw::ListItem<>, m_pNext, 0);
OFFSET_ASSERT(gfw::ListItem<>, m_Link, 8);
OFFSET_ASSERT(gfw::ListItem<>, m_pHead, 16);
OFFSET_ASSERT(gfw::ListItem<>, m_pSlot, 24);
OFFSET_ASSERT(gfw::ListItem<>, m_pRef, 32);
OFFSET_ASSERT(gfw::ListItem<>, m_pTail, 40);
OFFSET_ASSERT(gfw::ListItem<>, m_pPrev, 48);
OFFSET_ASSERT(gfw::ListItem<>, m_pOwner, 56);
OFFSET_ASSERT(gfw::ListItem<>, m_pData, 64);
#endif

/// Size 0x20.
typedef struct btlSkillTarget_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
    s64 pCutLink; ///< 0x10
    s64 pUnit; ///< 0x18
} btlSkillTarget;
SIZE_ASSERT(btlSkillTarget, 32);
OFFSET_ASSERT(btlSkillTarget, pVtbl, 0);
OFFSET_ASSERT(btlSkillTarget, pLink, 8);
OFFSET_ASSERT(btlSkillTarget, pCutLink, 16);
OFFSET_ASSERT(btlSkillTarget, pUnit, 24);

/// Size 0x10.
typedef struct btlMouthUpdateTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlMouthUpdateTargetLink;
SIZE_ASSERT(btlMouthUpdateTargetLink, 16);
OFFSET_ASSERT(btlMouthUpdateTargetLink, unk0, 0);
OFFSET_ASSERT(btlMouthUpdateTargetLink, unk8, 8);

/// Size 0x30.
typedef struct btlMouthUpdateTarget_tag
{
    u8 unk0[8]; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlMouthUpdateTargetLink *unk28; ///< 0x28
} btlMouthUpdateTarget;
SIZE_ASSERT(btlMouthUpdateTarget, 48);
OFFSET_ASSERT(btlMouthUpdateTarget, unk0, 0);
OFFSET_ASSERT(btlMouthUpdateTarget, pUnit, 8);
OFFSET_ASSERT(btlMouthUpdateTarget, unk10, 16);
OFFSET_ASSERT(btlMouthUpdateTarget, unk28, 40);

/// Size 0x30.
typedef struct btlMouthUpdate_tag
{
    s64 pVtbl; ///< 0x0
    datUnit *pDatUnit; ///< 0x8
    s32 flags; ///< 0x10
    u8 unk14[12]; ///< 0x14
    btlMouthUpdateTarget *pUnit; ///< 0x20
    s16 soundSlot; ///< 0x28
    s16 slotId; ///< 0x2A
    u8 pad_2c[4]; ///< 0x2C
} btlMouthUpdate;
SIZE_ASSERT(btlMouthUpdate, 48);
OFFSET_ASSERT(btlMouthUpdate, pVtbl, 0);
OFFSET_ASSERT(btlMouthUpdate, pDatUnit, 8);
OFFSET_ASSERT(btlMouthUpdate, flags, 16);
OFFSET_ASSERT(btlMouthUpdate, unk14, 20);
OFFSET_ASSERT(btlMouthUpdate, pUnit, 32);
OFFSET_ASSERT(btlMouthUpdate, soundSlot, 40);
OFFSET_ASSERT(btlMouthUpdate, slotId, 42);

#ifdef __cplusplus
/// Size 0x30.
class btlVoiceCue
{
public:
    s64 m_pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlVoiceCueParam *unk28; ///< 0x28

    virtual ~btlVoiceCue();
};
SIZE_ASSERT(btlVoiceCue, 48);
OFFSET_ASSERT(btlVoiceCue, m_pUnit, 8);
OFFSET_ASSERT(btlVoiceCue, unk10, 16);
OFFSET_ASSERT(btlVoiceCue, unk28, 40);
#endif

/// Size 0x10.
typedef struct btlVoiceCueParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlVoiceCueParam;
SIZE_ASSERT(btlVoiceCueParam, 16);
OFFSET_ASSERT(btlVoiceCueParam, unk0, 0);
OFFSET_ASSERT(btlVoiceCueParam, unk8, 8);

/// Size 0x38.
typedef struct btlVoiceEnemyParam_tag
{
    s64 pData; ///< 0x0
    u8 unk8[42]; ///< 0x8
    s16 flags; ///< 0x32
    u8 unk34[4]; ///< 0x34
} btlVoiceEnemyParam;
SIZE_ASSERT(btlVoiceEnemyParam, 56);
OFFSET_ASSERT(btlVoiceEnemyParam, pData, 0);
OFFSET_ASSERT(btlVoiceEnemyParam, unk8, 8);
OFFSET_ASSERT(btlVoiceEnemyParam, flags, 50);
OFFSET_ASSERT(btlVoiceEnemyParam, unk34, 52);

/// Size 0x30.
typedef struct btlVoiceObject_tag
{
    s64 pVtbl; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[8]; ///< 0x10
    btlVoicePlayTarget *pOwner; ///< 0x18
#ifdef __cplusplus
    btlVoiceCue *pCue; ///< 0x20
#else
    void *pCue; ///< 0x20
#endif
    u8 unk28[2]; ///< 0x28
    s16 flags; ///< 0x2A
    u8 pad_2c[4]; ///< 0x2C
} btlVoiceObject;
SIZE_ASSERT(btlVoiceObject, 48);
OFFSET_ASSERT(btlVoiceObject, pVtbl, 0);
OFFSET_ASSERT(btlVoiceObject, pUnit, 8);
OFFSET_ASSERT(btlVoiceObject, unk10, 16);
OFFSET_ASSERT(btlVoiceObject, pOwner, 24);
OFFSET_ASSERT(btlVoiceObject, pCue, 32);
OFFSET_ASSERT(btlVoiceObject, unk28, 40);
OFFSET_ASSERT(btlVoiceObject, flags, 42);

/// Size 0x10.
typedef struct btlVoicePlayTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInfo; ///< 0x8
} btlVoicePlayTarget;
SIZE_ASSERT(btlVoicePlayTarget, 16);
OFFSET_ASSERT(btlVoicePlayTarget, unk0, 0);
OFFSET_ASSERT(btlVoicePlayTarget, pInfo, 8);

/// Size 0x30.
typedef struct btlVoiceRequest_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pState; ///< 0x20
    s16 index; ///< 0x28
    s16 count; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
} btlVoiceRequest;
SIZE_ASSERT(btlVoiceRequest, 48);
OFFSET_ASSERT(btlVoiceRequest, unk0, 0);
OFFSET_ASSERT(btlVoiceRequest, pState, 32);
OFFSET_ASSERT(btlVoiceRequest, index, 40);
OFFSET_ASSERT(btlVoiceRequest, count, 42);
OFFSET_ASSERT(btlVoiceRequest, unk2c, 44);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x38.
struct List_8_t_10_t
{
    gfw::List_8_t_10_t_0_t *m_pOps; ///< 0x0
    s64 field_8; ///< 0x8
    u8 unk10[32]; ///< 0x10
    f32 m_Radius; ///< 0x30
    u8 pad_34[4]; ///< 0x34
};
}
SIZE_ASSERT(gfw::List_8_t_10_t, 56);
OFFSET_ASSERT(gfw::List_8_t_10_t, m_pOps, 0);
OFFSET_ASSERT(gfw::List_8_t_10_t, field_8, 8);
OFFSET_ASSERT(gfw::List_8_t_10_t, unk10, 16);
OFFSET_ASSERT(gfw::List_8_t_10_t, m_Radius, 48);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
struct List_8_t_10_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pfnUpdate; ///< 0x10
    s64 unk18; ///< 0x18
};
}
SIZE_ASSERT(gfw::List_8_t_10_t_0_t, 32);
OFFSET_ASSERT(gfw::List_8_t_10_t_0_t, unk0, 0);
OFFSET_ASSERT(gfw::List_8_t_10_t_0_t, m_pfnUpdate, 16);
OFFSET_ASSERT(gfw::List_8_t_10_t_0_t, unk18, 24);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct SmartPointerBase_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pObject; ///< 0x8
};
}
SIZE_ASSERT(gfw::SmartPointerBase_0_t, 16);
OFFSET_ASSERT(gfw::SmartPointerBase_0_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointerBase_0_t, m_pObject, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x60.
class SmartPointer_18_t
{
public:
    s64 m_pUnit; ///< 0x8
    s32 m_pObject; ///< 0x10
    f32 m_Mode; ///< 0x14
    gfw::SmartPointer_18_t_18_t *m_pLink; ///< 0x18
    void *m_pTarget; ///< 0x20
    gfw::SmartPointer_18_t_28_t *m_pSource; ///< 0x28
    gfw::SmartPointer_18_t_30_t *m_pNode; ///< 0x30
    u8 unk38[4]; ///< 0x38
    s32 m_Count; ///< 0x3C
    s16 m_AI; ///< 0x40
    s16 m_Bits; ///< 0x42
    u8 unk44[5]; ///< 0x44
    s8 m_Flags; ///< 0x49
    u8 unk4a[6]; ///< 0x4A
    gfw::SmartPointer_18_t_50_t *m_pParent; ///< 0x50
    gfw::SmartPointer_18_t_58_t *m_pSlot; ///< 0x58

    virtual ~SmartPointer_18_t();
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t, 96);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pUnit, 8);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pObject, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_Mode, 20);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pLink, 24);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pTarget, 32);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pSource, 40);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pNode, 48);
OFFSET_ASSERT(gfw::SmartPointer_18_t, unk38, 56);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_Count, 60);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_AI, 64);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_Bits, 66);
OFFSET_ASSERT(gfw::SmartPointer_18_t, unk44, 68);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_Flags, 73);
OFFSET_ASSERT(gfw::SmartPointer_18_t, unk4a, 74);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pParent, 80);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pSlot, 88);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
class SmartPointer_18_t_18_t
{
public:
    s64 m_pOwner; ///< 0x8

    virtual ~SmartPointer_18_t_18_t();
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_18_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_18_t, m_pOwner, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct SmartPointer_18_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pRef; ///< 0x8
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_28_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_28_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_28_t, m_pRef, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x30.
class SmartPointer_18_t_30_t
{
public:
    s64 m_pUnit; ///< 0x8
    void *m_pRef; ///< 0x10
    void *m_pHandle; ///< 0x18
    void *m_pSlot; ///< 0x20
    gfw::SmartPointer_18_t_30_t_28_t *m_pLink; ///< 0x28

    virtual ~SmartPointer_18_t_30_t();
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_30_t, 48);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pUnit, 8);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pRef, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pHandle, 24);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pSlot, 32);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pLink, 40);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct SmartPointer_18_t_30_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pRef; ///< 0x8
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_30_t_28_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t_28_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t_28_t, m_pRef, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
class SmartPointer_18_t_50_t
{
public:
    s64 m_pRef; ///< 0x8

    virtual ~SmartPointer_18_t_50_t();
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_50_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_50_t, m_pRef, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x70.
struct SmartPointer_18_t_58_t
{
    s64 m_pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s32 m_IsActive; ///< 0x30
    u8 unk34[36]; ///< 0x34
    s32 m_Index; ///< 0x58
    u8 unk5c[12]; ///< 0x5C
    gfw::SmartPointer_18_t_58_t_68_t *unk68; ///< 0x68
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_58_t, 112);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, m_pVtbl, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, unk8, 8);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, m_IsActive, 48);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, unk34, 52);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, m_Index, 88);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, unk5c, 92);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, unk68, 104);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x118.
struct SmartPointer_18_t_58_t_68_t
{
    u8 unk0[272]; ///< 0x0
    gfw::SmartPointer_18_t_58_t_68_t_110_t *unk110; ///< 0x110
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_58_t_68_t, 280);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t, unk110, 272);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x28.
struct SmartPointer_18_t_58_t_68_t_110_t
{
    u8 unk0[32]; ///< 0x0
    gfw::SmartPointer_18_t_58_t_68_t_110_t_20_t *unk20; ///< 0x20
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t, 40);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t, unk20, 32);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct SmartPointer_18_t_58_t_68_t_110_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t_20_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t_20_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t_20_t, unk8, 8);
#endif
