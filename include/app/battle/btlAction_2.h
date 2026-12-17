#pragma once

#include "types.h"
#include "forward.h"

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

/// Size 0x110.
typedef struct btlActionAttackSkillPackageNode_tag
{
    u64 *pLink; ///< 0x0
    s64 flags; ///< 0x8
    s32 count; ///< 0x10
    u8 unk14[244]; ///< 0x14
    btlActionAttackSkillPackageEntry *pEntry; ///< 0x108
} btlActionAttackSkillPackageNode;
SIZE_ASSERT(btlActionAttackSkillPackageNode, 272);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, pLink, 0);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, flags, 8);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, count, 16);
OFFSET_ASSERT(btlActionAttackSkillPackageNode, unk14, 20);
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
    u8 unk38[24]; ///< 0x38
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

/// Size 0x990.
typedef struct btlActionSkillResultPackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEffect; ///< 0x130
    u8 unk138[504]; ///< 0x138
    s64 pSound; ///< 0x330
    s64 pPtr; ///< 0x338
    u8 unk340[1600]; ///< 0x340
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
OFFSET_ASSERT(btlActionSkillResultPackage, pCamera, 2432);
OFFSET_ASSERT(btlActionSkillResultPackage, pObject, 2440);

/// Size 0x7970.
typedef struct btlActionSkillResultState_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pNode; ///< 0x50
    s64 pTargetRef; ///< 0x58
    u8 unk60[1152]; ///< 0x60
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
    u8 unk40[16]; ///< 0x40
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
OFFSET_ASSERT(btlTemptationEvent, unk40, 64);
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
extern "C" {
#endif
void btlSmartPointerAssignAI(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
s64 btlActionChooseAiSkill(btlActionParticipateTarget *a0, btlActionPackageAi *a1);
s64 btlActionGetEnemyTablePair(btlActionParticipateEnemy *a0, s64 a1, btlActionEnemyTableArg *a2, u32 *a3);
#ifdef __cplusplus
s64 btlParticipateSetupAttackCamera(btlAttackCameraOwner *a0, btl::Package *a1, s64 a2, u8 *a3);
#else
s64 btlParticipateSetupAttackCamera(btlAttackCameraOwner *a0, void *a1, s64 a2, u8 *a3);
#endif
#ifdef __cplusplus
u32 *btlParticipateUpdateSkillCamera(btlSkillTimelineOwner *a0, btl::Package *a1, long double a3);
#else
u32 *btlParticipateUpdateSkillCamera(btlSkillTimelineOwner *a0, void *a1, long double a3);
#endif
#ifdef __cplusplus
btl::CameraController *btlParticipateSetupEnemyAttackCamera(btlAttackCameraOwner *a0, btl::Package *a1, btlListNodeExt *a2, long double a4);
#else
void *btlParticipateSetupEnemyAttackCamera(btlAttackCameraOwner *a0, void *a1, btlListNodeExt *a2, long double a4);
#endif
s64 btlActionSetAttackCamera(btlActionParticipateCamera *a0, btlActionPackageCamera *a1);
s64 btlActionCheckAttackTarget(btlActionParticipateTarget *a0, btlActionPackageTarget *a1, f32 a2);
#ifdef __cplusplus
s64 btlActionPlayAttackSkillHit(btlActionSkillHitState *a0, btl::Package *a1, f32 *a3, long double a4, f32 a5);
#else
s64 btlActionPlayAttackSkillHit(btlActionSkillHitState *a0, void *a1, f32 *a3, long double a4, f32 a5);
#endif
s64 btlActionUpdateAttackSkillHit(btlActionSkillHitUpdateState *a0, btlActionSkillHitTarget *a1, long double a2, long double a3);
u64 *btlActionSetupAttackSkillCamera(btlActionAttackSkillState *state, btlActionAttackSkillPackage *package);
s64 btlActionApplySkillResult(btlActionSkillResultState *state, btlActionSkillResultPackage *package, char flag, u8 *outFlag);
#ifdef __cplusplus
void btlActionSetActorCulled(gfw::Actor *actor, char culled);
#else
void btlActionSetActorCulled(void *actor, char culled);
#endif
#ifdef __cplusplus
void btlAttackPlayEffect(btlBossActionData *a0, btl::Package *a1, btlAttackPlayArg *a2, char a3, char a4);
#else
void btlAttackPlayEffect(btlBossActionData *a0, void *a1, btlAttackPlayArg *a2, char a3, char a4);
#endif
void btlParticipatePlaySkillEffect(btlSkillEffectOwner *a0, btlSkillEffectPackage *a1);
#ifdef __cplusplus
s64 btlActionUpdateGunSelect(btlActionAttackSkillWork *a0, btl::Package *a1, s32 a3);
#else
s64 btlActionUpdateGunSelect(btlActionAttackSkillWork *a0, void *a1, s32 a3);
#endif
#ifdef __cplusplus
s64 btlActionRunPackageEvent(btlActionParticipateCutscene *a0, btl::Package *a1);
#else
s64 btlActionRunPackageEvent(btlActionParticipateCutscene *a0, void *a1);
#endif
s64 btlParticipatePersonaCutinRun(btlPersonaCutinWork *a0, btlPersonaCutinParam *a1);
s64 btlParticipateChantSkillRun(btlBossActionParam *work, btlChantSkillParam *param);
f32 btlMatrix4Multiply(f32 *a1, _VmathMatrix4 *a1_, f32 *a3);
s64 btlParticipateAttackSkillRun(btlBossActionParam *a0, btlAttackSkillParam *a1);
#ifdef __cplusplus
s64 btlTemptationCutsceneStart(btlTemptationEvent *a0, btl::Package *a1);
#else
s64 btlTemptationCutsceneStart(btlTemptationEvent *a0, void *a1);
#endif
btlGuiWarningNode *btlAiRunCorrespondList(btlGuiWarningNode *result);
void btlSmartPointerAssignCamera(btlGuiRouletteBetSlotList *a0, btlGuiRouletteBetSlotList *a1);
#ifdef __cplusplus
s64 btlActionCheckHitArea(btl::action::Participate *a0, btl::Package *a1, u64 a2, u64 a3, u64 a4);
#else
s64 btlActionCheckHitArea(void *a0, void *a1, u64 a2, u64 a3, u64 a4);
#endif
#ifdef __cplusplus
s64 btlParticipateWaitTimelineReady(btlTimelineWaitOwner *a0, btl::Package *a1);
#else
s64 btlParticipateWaitTimelineReady(btlTimelineWaitOwner *a0, void *a1);
#endif
#ifdef __cplusplus
s64 btlActionCalcAiScore(btl::action::Participate *a0, s32 *a1, s32 *a2, btl::Package *a3);
#else
s64 btlActionCalcAiScore(void *a0, s32 *a1, s32 *a2, void *a3);
#endif
#ifdef __cplusplus
s64 btlActionApplyDamage(btl::action::Participate *a0, btl::Package *a1);
#else
s64 btlActionApplyDamage(void *a0, void *a1);
#endif
#ifdef __cplusplus
}
#endif
