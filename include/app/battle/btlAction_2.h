#pragma once

#include "types.h"
#include "forward.h"

union _B6733AC314D88DA0C444A622E59D68DE
{
    u8 b[4];
    s32 i32[1];
};
SIZE_ASSERT(_B6733AC314D88DA0C444A622E59D68DE, 4);
OFFSET_ASSERT(_B6733AC314D88DA0C444A622E59D68DE, b, 0);
OFFSET_ASSERT(_B6733AC314D88DA0C444A622E59D68DE, i32, 0);

struct btlAISmartPointerNext_tag
{
    u8 unk0[8];
    s64 pPrev;
    s64 unk10;
};
SIZE_ASSERT(btlAISmartPointerNext_tag, 24);
OFFSET_ASSERT(btlAISmartPointerNext_tag, unk0, 0);
OFFSET_ASSERT(btlAISmartPointerNext_tag, pPrev, 8);
OFFSET_ASSERT(btlAISmartPointerNext_tag, unk10, 16);

struct btlAISmartPointerVtbl_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAISmartPointerVtbl_tag, 16);
OFFSET_ASSERT(btlAISmartPointerVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlAISmartPointerVtbl_tag, unk8, 8);

struct btlAISmartPointer_tag
{
    btlAISmartPointerVtbl_tag *pVtbl;
    s64 pPrev;
    btlAISmartPointerNext_tag *pNext;
    s64 pObject;
};
SIZE_ASSERT(btlAISmartPointer_tag, 32);
OFFSET_ASSERT(btlAISmartPointer_tag, pVtbl, 0);
OFFSET_ASSERT(btlAISmartPointer_tag, pPrev, 8);
OFFSET_ASSERT(btlAISmartPointer_tag, pNext, 16);
OFFSET_ASSERT(btlAISmartPointer_tag, pObject, 24);

struct btlActionActorRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionActorRefNode_tag, 16);
OFFSET_ASSERT(btlActionActorRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionActorRefNode_tag, pPrev, 8);

struct btlActionAttackSkillPackageEntry_tag
{
    u8 unk0[24];
    s64 pState;
};
SIZE_ASSERT(btlActionAttackSkillPackageEntry_tag, 32);
OFFSET_ASSERT(btlActionAttackSkillPackageEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillPackageEntry_tag, pState, 24);

struct btlActionAttackSkillPackageNode_tag
{
    u8 unk0[264];
    btlActionAttackSkillPackageEntry_tag *pEntry;
};
SIZE_ASSERT(btlActionAttackSkillPackageNode_tag, 272);
OFFSET_ASSERT(btlActionAttackSkillPackageNode_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillPackageNode_tag, pEntry, 264);

struct btlActionAttackSkillPackage_tag
{
    u8 unk0[216];
    s64 pHead;
    btlActionAttackSkillPackageNode_tag *pNode;
    u8 unke8[40];
    s64 pLinkHolder;
};
SIZE_ASSERT(btlActionAttackSkillPackage_tag, 280);
OFFSET_ASSERT(btlActionAttackSkillPackage_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillPackage_tag, pHead, 216);
OFFSET_ASSERT(btlActionAttackSkillPackage_tag, pNode, 224);
OFFSET_ASSERT(btlActionAttackSkillPackage_tag, unke8, 232);
OFFSET_ASSERT(btlActionAttackSkillPackage_tag, pLinkHolder, 272);

struct btlActionAttackSkillStateList_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionAttackSkillStateList_tag, 16);
OFFSET_ASSERT(btlActionAttackSkillStateList_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillStateList_tag, pNext, 8);

struct btlActionAttackSkillState_tag
{
    u8 unk0[8];
    s64 pUnit;
    u8 unk10[24];
    s64 pHead;
    s64 pNext;
    u8 unk38[24];
    btlActionAttackSkillStateList_tag *pList;
    s64 pEntry;
};
SIZE_ASSERT(btlActionAttackSkillState_tag, 96);
OFFSET_ASSERT(btlActionAttackSkillState_tag, unk0, 0);
OFFSET_ASSERT(btlActionAttackSkillState_tag, pUnit, 8);
OFFSET_ASSERT(btlActionAttackSkillState_tag, unk10, 16);
OFFSET_ASSERT(btlActionAttackSkillState_tag, pHead, 40);
OFFSET_ASSERT(btlActionAttackSkillState_tag, pNext, 48);
OFFSET_ASSERT(btlActionAttackSkillState_tag, unk38, 56);
OFFSET_ASSERT(btlActionAttackSkillState_tag, pList, 80);
OFFSET_ASSERT(btlActionAttackSkillState_tag, pEntry, 88);

struct btlActionAttackSkillWork_tag
{
    u8 header[8];
    s64 pOwner;
    u8 listNode[24];
    s64 pListTail;
    s64 pUnit;
    u8 targetNode[24];
    s64 pGui;
    s64 pAiWork;
    u8 targetWork[16];
    s64 pTargetList;
    s64 pCurrentTarget;
    u8 unitSlots[432];
    s64 pCameraCtrl;
    s64 pCamera;
};
SIZE_ASSERT(btlActionAttackSkillWork_tag, 576);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, header, 0);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pOwner, 8);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, listNode, 16);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pListTail, 40);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pUnit, 48);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, targetNode, 56);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pGui, 80);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pAiWork, 88);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, targetWork, 96);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pTargetList, 112);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pCurrentTarget, 120);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, unitSlots, 128);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pCameraCtrl, 560);
OFFSET_ASSERT(btlActionAttackSkillWork_tag, pCamera, 568);

struct btlActionEnemyActorRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionEnemyActorRefNode_tag, 16);
OFFSET_ASSERT(btlActionEnemyActorRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionEnemyActorRefNode_tag, pPrev, 8);

#ifdef __cplusplus
struct btlActionEnemyActorRef_tag
{
    u8 link[32];
    btlActionEnemyActorRefNode_tag *pRefHead;
    virtual ~btlActionEnemyActorRef_tag();
};
#else
struct btlActionEnemyActorRef_tag
{
    btlActionEnemyActorRef_tag_vtbl *__vftable;
    u8 link[32];
    btlActionEnemyActorRefNode_tag *pRefHead;
};
#endif
SIZE_ASSERT(btlActionEnemyActorRef_tag, 48);
OFFSET_ASSERT(btlActionEnemyActorRef_tag, link, 8);
OFFSET_ASSERT(btlActionEnemyActorRef_tag, pRefHead, 40);

struct btlActionEnemyActorRef_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionEnemyActorRef_tag *);
};
SIZE_ASSERT(btlActionEnemyActorRef_tag_vtbl, 16);
OFFSET_ASSERT(btlActionEnemyActorRef_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionEnemyActorRef_tag_vtbl, vf1, 8);

struct btlActionEnemyRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionEnemyRefNode_tag, 16);
OFFSET_ASSERT(btlActionEnemyRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionEnemyRefNode_tag, pPrev, 8);

struct btlActionEnemyTableArg_tag
{
    u8 pVtbl[24];
    btlActionEnemyActorRef_tag *pActorRef;
};
SIZE_ASSERT(btlActionEnemyTableArg_tag, 32);
OFFSET_ASSERT(btlActionEnemyTableArg_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionEnemyTableArg_tag, pActorRef, 24);

struct btlActionGunState_tag
{
    u8 unk0[120];
    s64 pNode;
    s64 pOrder;
    u8 unk88[48];
    s64 pRouteLink;
    s64 pRoute;
    u8 unkc8[16];
    s64 pEffectHead;
    s64 pCameraState;
    u8 unke8[104];
    s64 pEffectLink;
    u8 unk158[472];
    s64 pNodeList;
    s64 pActor;
    u8 unk340[1640];
    s64 pController;
};
SIZE_ASSERT(btlActionGunState_tag, 2480);
OFFSET_ASSERT(btlActionGunState_tag, unk0, 0);
OFFSET_ASSERT(btlActionGunState_tag, pNode, 120);
OFFSET_ASSERT(btlActionGunState_tag, pOrder, 128);
OFFSET_ASSERT(btlActionGunState_tag, unk88, 136);
OFFSET_ASSERT(btlActionGunState_tag, pRouteLink, 184);
OFFSET_ASSERT(btlActionGunState_tag, pRoute, 192);
OFFSET_ASSERT(btlActionGunState_tag, unkc8, 200);
OFFSET_ASSERT(btlActionGunState_tag, pEffectHead, 216);
OFFSET_ASSERT(btlActionGunState_tag, pCameraState, 224);
OFFSET_ASSERT(btlActionGunState_tag, unke8, 232);
OFFSET_ASSERT(btlActionGunState_tag, pEffectLink, 336);
OFFSET_ASSERT(btlActionGunState_tag, unk158, 344);
OFFSET_ASSERT(btlActionGunState_tag, pNodeList, 816);
OFFSET_ASSERT(btlActionGunState_tag, pActor, 824);
OFFSET_ASSERT(btlActionGunState_tag, unk340, 832);
OFFSET_ASSERT(btlActionGunState_tag, pController, 2472);

struct btlActionHitEffectLink_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionHitEffectLink_tag, 16);
OFFSET_ASSERT(btlActionHitEffectLink_tag, pNext, 0);
OFFSET_ASSERT(btlActionHitEffectLink_tag, pPrev, 8);

struct btlActionHitTargetLink_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionHitTargetLink_tag, 16);
OFFSET_ASSERT(btlActionHitTargetLink_tag, pNext, 0);
OFFSET_ASSERT(btlActionHitTargetLink_tag, pPrev, 8);

struct btlActionHitTargetList_tag
{
    u8 pListHead[8];
    s64 pOwner;
};
SIZE_ASSERT(btlActionHitTargetList_tag, 16);
OFFSET_ASSERT(btlActionHitTargetList_tag, pListHead, 0);
OFFSET_ASSERT(btlActionHitTargetList_tag, pOwner, 8);

struct btlActionPackageAi_tag
{
    u8 pVtbl[152];
    s64 pRefHead;
    s64 pTargetRef;
    u8 skillWork[136];
    s64 pEnemyRef;
    u8 enemyWork[324];
    s32 encountId;
};
SIZE_ASSERT(btlActionPackageAi_tag, 640);
OFFSET_ASSERT(btlActionPackageAi_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageAi_tag, pRefHead, 152);
OFFSET_ASSERT(btlActionPackageAi_tag, pTargetRef, 160);
OFFSET_ASSERT(btlActionPackageAi_tag, skillWork, 168);
OFFSET_ASSERT(btlActionPackageAi_tag, pEnemyRef, 304);
OFFSET_ASSERT(btlActionPackageAi_tag, enemyWork, 312);
OFFSET_ASSERT(btlActionPackageAi_tag, encountId, 636);

struct btlActionPackageCamera_tag
{
    u8 pVtbl[24];
    s64 pActorUnit;
    s64 pTargetUnit;
    u8 pRefHead[176];
    s64 pModel;
    s64 pAnimation;
    u8 animationWork[828];
    s16 skillId;
    u8 skillWork[1370];
    s64 pNode;
    s64 pTargetObject;
};
SIZE_ASSERT(btlActionPackageCamera_tag, 2448);
OFFSET_ASSERT(btlActionPackageCamera_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageCamera_tag, pActorUnit, 24);
OFFSET_ASSERT(btlActionPackageCamera_tag, pTargetUnit, 32);
OFFSET_ASSERT(btlActionPackageCamera_tag, pRefHead, 40);
OFFSET_ASSERT(btlActionPackageCamera_tag, pModel, 216);
OFFSET_ASSERT(btlActionPackageCamera_tag, pAnimation, 224);
OFFSET_ASSERT(btlActionPackageCamera_tag, animationWork, 232);
OFFSET_ASSERT(btlActionPackageCamera_tag, skillId, 1060);
OFFSET_ASSERT(btlActionPackageCamera_tag, skillWork, 1062);
OFFSET_ASSERT(btlActionPackageCamera_tag, pNode, 2432);
OFFSET_ASSERT(btlActionPackageCamera_tag, pTargetObject, 2440);

struct btlActionPackageRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionPackageRefNode_tag, 16);
OFFSET_ASSERT(btlActionPackageRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageRefNode_tag, pPrev, 8);

struct btlActionPackageTarget_tag
{
    u8 pVtbl[152];
    btlActionPackageRefNode_tag *pRefHead;
    s64 pTargetUnit;
};
SIZE_ASSERT(btlActionPackageTarget_tag, 168);
OFFSET_ASSERT(btlActionPackageTarget_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionPackageTarget_tag, pRefHead, 152);
OFFSET_ASSERT(btlActionPackageTarget_tag, pTargetUnit, 160);

struct btlActionParticipateCameraArg_tag
{
    u8 unk0[8];
    btlActionParticipateCameraDetail_tag *unk8;
};
SIZE_ASSERT(btlActionParticipateCameraArg_tag, 16);
OFFSET_ASSERT(btlActionParticipateCameraArg_tag, unk0, 0);
OFFSET_ASSERT(btlActionParticipateCameraArg_tag, unk8, 8);

struct btlActionParticipateCameraDetail_tag
{
    u8 unk0[8];
    s32 unk8;
};
SIZE_ASSERT(btlActionParticipateCameraDetail_tag, 12);
OFFSET_ASSERT(btlActionParticipateCameraDetail_tag, unk0, 0);
OFFSET_ASSERT(btlActionParticipateCameraDetail_tag, unk8, 8);

struct btlActionParticipateCamera_tag
{
    u8 pVtbl[8];
    s64 pOwner;
    u8 pOwnerLink[24];
    s64 pActorRefHead;
    btlActionParticipateCameraArg_tag *pActorRef;
    u8 pActorWork[24];
    s64 pTargetRefHead;
    s64 pTargetRef;
    u8 pTargetWork[16];
    s64 pCameraRefHead;
    s64 pCameraRef;
};
SIZE_ASSERT(btlActionParticipateCamera_tag, 128);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pOwner, 8);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pOwnerLink, 16);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pActorRefHead, 40);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pActorRef, 48);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pActorWork, 56);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pTargetRefHead, 80);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pTargetRef, 88);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pTargetWork, 96);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pCameraRefHead, 112);
OFFSET_ASSERT(btlActionParticipateCamera_tag, pCameraRef, 120);

struct btlActionParticipateEnemy_tag
{
    u8 pVtbl[40];
    btlActionEnemyRefNode_tag *pActorRefHead;
    btlActionStatusCleanupUnit_tag *pActorRef;
};
SIZE_ASSERT(btlActionParticipateEnemy_tag, 56);
OFFSET_ASSERT(btlActionParticipateEnemy_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateEnemy_tag, pActorRefHead, 40);
OFFSET_ASSERT(btlActionParticipateEnemy_tag, pActorRef, 48);

struct btlActionParticipateTargetArg_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionParticipateTargetArg_tag, 16);
OFFSET_ASSERT(btlActionParticipateTargetArg_tag, unk0, 0);
OFFSET_ASSERT(btlActionParticipateTargetArg_tag, unk8, 8);

struct btlActionParticipateTarget_tag
{
    u8 pVtbl[40];
    btlActionActorRefNode_tag *pActorRefHead;
    btlActionParticipateTargetArg_tag *pActorRef;
    u8 pTargetWork[24];
    btlActionTargetRefNode_tag *pTargetRefHead;
    s64 pTargetRef;
};
SIZE_ASSERT(btlActionParticipateTarget_tag, 96);
OFFSET_ASSERT(btlActionParticipateTarget_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionParticipateTarget_tag, pActorRefHead, 40);
OFFSET_ASSERT(btlActionParticipateTarget_tag, pActorRef, 48);
OFFSET_ASSERT(btlActionParticipateTarget_tag, pTargetWork, 56);
OFFSET_ASSERT(btlActionParticipateTarget_tag, pTargetRefHead, 80);
OFFSET_ASSERT(btlActionParticipateTarget_tag, pTargetRef, 88);

struct btlActionSkillHitState_tag
{
    u8 itemHead[8];
    s64 timer;
    u8 pVtableData[24];
    s64 pOwner;
    s64 pPackage;
    u8 packageHead[56];
    s64 pCurrentUnit;
    s64 pTargetList;
    u8 workHead[32];
    s64 pActorUnit;
    u8 unitCache[30736];
    s64 pEffect;
    s64 pCamera;
    u8 effectTable[256];
    s16 hitCount;
    u8 unk79ca[6];
};
SIZE_ASSERT(btlActionSkillHitState_tag, 31184);
OFFSET_ASSERT(btlActionSkillHitState_tag, itemHead, 0);
OFFSET_ASSERT(btlActionSkillHitState_tag, timer, 8);
OFFSET_ASSERT(btlActionSkillHitState_tag, pVtableData, 16);
OFFSET_ASSERT(btlActionSkillHitState_tag, pOwner, 40);
OFFSET_ASSERT(btlActionSkillHitState_tag, pPackage, 48);
OFFSET_ASSERT(btlActionSkillHitState_tag, packageHead, 56);
OFFSET_ASSERT(btlActionSkillHitState_tag, pCurrentUnit, 112);
OFFSET_ASSERT(btlActionSkillHitState_tag, pTargetList, 120);
OFFSET_ASSERT(btlActionSkillHitState_tag, workHead, 128);
OFFSET_ASSERT(btlActionSkillHitState_tag, pActorUnit, 160);
OFFSET_ASSERT(btlActionSkillHitState_tag, unitCache, 168);
OFFSET_ASSERT(btlActionSkillHitState_tag, pEffect, 30904);
OFFSET_ASSERT(btlActionSkillHitState_tag, pCamera, 30912);
OFFSET_ASSERT(btlActionSkillHitState_tag, effectTable, 30920);
OFFSET_ASSERT(btlActionSkillHitState_tag, hitCount, 31176);
OFFSET_ASSERT(btlActionSkillHitState_tag, unk79ca, 31178);

struct btlActionSkillHitTarget_tag
{
    u8 targetHead[152];
    btlActionHitTargetList_tag *pTargetEntry;
    s64 pFighter;
    u8 hitData[48];
    s64 pEffect;
    s64 pOwner;
};
SIZE_ASSERT(btlActionSkillHitTarget_tag, 232);
OFFSET_ASSERT(btlActionSkillHitTarget_tag, targetHead, 0);
OFFSET_ASSERT(btlActionSkillHitTarget_tag, pTargetEntry, 152);
OFFSET_ASSERT(btlActionSkillHitTarget_tag, pFighter, 160);
OFFSET_ASSERT(btlActionSkillHitTarget_tag, hitData, 168);
OFFSET_ASSERT(btlActionSkillHitTarget_tag, pEffect, 216);
OFFSET_ASSERT(btlActionSkillHitTarget_tag, pOwner, 224);

struct btlActionSkillHitUpdateState_tag
{
    u8 packageHead[40];
    btlActionHitTargetLink_tag *pListNode;
    s64 pUnitEntry;
    u8 workHead[56];
    btlActionHitEffectLink_tag *pListNode2;
    s64 pActionObject;
    u8 hitWorkHead[32];
    s64 pActorUnit;
    u8 unitCache[30712];
    s64 pEffect;
};
SIZE_ASSERT(btlActionSkillHitUpdateState_tag, 30888);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, packageHead, 0);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, pListNode, 40);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, pUnitEntry, 48);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, workHead, 56);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, pListNode2, 112);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, pActionObject, 120);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, hitWorkHead, 128);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, pActorUnit, 160);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, unitCache, 168);
OFFSET_ASSERT(btlActionSkillHitUpdateState_tag, pEffect, 30880);

struct btlActionSkillResultPackage_tag
{
    u8 unk0[304];
    s64 pEffect;
    u8 unk138[504];
    s64 pSound;
    s64 pPtr;
    u8 unk340[1600];
    s64 pCamera;
    s64 pObject;
};
SIZE_ASSERT(btlActionSkillResultPackage_tag, 2448);
OFFSET_ASSERT(btlActionSkillResultPackage_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillResultPackage_tag, pEffect, 304);
OFFSET_ASSERT(btlActionSkillResultPackage_tag, unk138, 312);
OFFSET_ASSERT(btlActionSkillResultPackage_tag, pSound, 816);
OFFSET_ASSERT(btlActionSkillResultPackage_tag, pPtr, 824);
OFFSET_ASSERT(btlActionSkillResultPackage_tag, unk340, 832);
OFFSET_ASSERT(btlActionSkillResultPackage_tag, pCamera, 2432);
OFFSET_ASSERT(btlActionSkillResultPackage_tag, pObject, 2440);

struct btlActionSkillResultState_tag
{
    u8 unk0[80];
    s64 pNode;
    s64 pTargetRef;
    u8 unk60[1152];
    u8 flags;
    u8 unk4e1[7];
    s16 pendingNum;
    u8 unk4ea[2];
    s32 damage;
    s32 turn;
    u8 unk4f4[2];
    u8 phase;
    u8 unk4f7[29809];
    s64 pCtx;
};
SIZE_ASSERT(btlActionSkillResultState_tag, 31088);
OFFSET_ASSERT(btlActionSkillResultState_tag, unk0, 0);
OFFSET_ASSERT(btlActionSkillResultState_tag, pNode, 80);
OFFSET_ASSERT(btlActionSkillResultState_tag, pTargetRef, 88);
OFFSET_ASSERT(btlActionSkillResultState_tag, unk60, 96);
OFFSET_ASSERT(btlActionSkillResultState_tag, flags, 1248);
OFFSET_ASSERT(btlActionSkillResultState_tag, unk4e1, 1249);
OFFSET_ASSERT(btlActionSkillResultState_tag, pendingNum, 1256);
OFFSET_ASSERT(btlActionSkillResultState_tag, unk4ea, 1258);
OFFSET_ASSERT(btlActionSkillResultState_tag, damage, 1260);
OFFSET_ASSERT(btlActionSkillResultState_tag, turn, 1264);
OFFSET_ASSERT(btlActionSkillResultState_tag, unk4f4, 1268);
OFFSET_ASSERT(btlActionSkillResultState_tag, phase, 1270);
OFFSET_ASSERT(btlActionSkillResultState_tag, unk4f7, 1271);
OFFSET_ASSERT(btlActionSkillResultState_tag, pCtx, 31080);

struct btlActionStatusCleanupLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionStatusCleanupLink_tag, 16);
OFFSET_ASSERT(btlActionStatusCleanupLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionStatusCleanupLink_tag, unk8, 8);

struct btlActionStatusCleanupUnitArg_tag
{
    btlActionStatusCleanupUnitEntry_tag *unk0;
};
SIZE_ASSERT(btlActionStatusCleanupUnitArg_tag, 8);
OFFSET_ASSERT(btlActionStatusCleanupUnitArg_tag, unk0, 0);

struct btlActionStatusCleanupUnitEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlActionStatusCleanupUnitEntry_tag, 16);
OFFSET_ASSERT(btlActionStatusCleanupUnitEntry_tag, unk0, 0);
OFFSET_ASSERT(btlActionStatusCleanupUnitEntry_tag, unk8, 8);

#ifdef __cplusplus
struct btlActionStatusCleanupUnit_tag
{
    s64 unk8;
    u8 unk10[88];
    btlActionStatusCleanupLink_tag *pLink;
    btlActionStatusCleanupUnitArg_tag *pArg;
    virtual ~btlActionStatusCleanupUnit_tag();
};
#else
struct btlActionStatusCleanupUnit_tag
{
    btlActionStatusCleanupUnit_tag_vtbl *__vftable;
    s64 unk8;
    u8 unk10[88];
    btlActionStatusCleanupLink_tag *pLink;
    btlActionStatusCleanupUnitArg_tag *pArg;
};
#endif
SIZE_ASSERT(btlActionStatusCleanupUnit_tag, 120);
OFFSET_ASSERT(btlActionStatusCleanupUnit_tag, unk8, 8);
OFFSET_ASSERT(btlActionStatusCleanupUnit_tag, unk10, 16);
OFFSET_ASSERT(btlActionStatusCleanupUnit_tag, pLink, 104);
OFFSET_ASSERT(btlActionStatusCleanupUnit_tag, pArg, 112);

struct btlActionStatusCleanupUnit_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlActionStatusCleanupUnit_tag *);
};
SIZE_ASSERT(btlActionStatusCleanupUnit_tag_vtbl, 16);
OFFSET_ASSERT(btlActionStatusCleanupUnit_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlActionStatusCleanupUnit_tag_vtbl, vf1, 8);

struct btlActionTargetRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlActionTargetRefNode_tag, 16);
OFFSET_ASSERT(btlActionTargetRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlActionTargetRefNode_tag, pPrev, 8);

struct btlAnimationSmartPointerBlock_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAnimationSmartPointerBlock_tag, 16);
OFFSET_ASSERT(btlAnimationSmartPointerBlock_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationSmartPointerBlock_tag, pNext, 8);

struct btlAnimationSmartPointer_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlAnimationSmartPointerBlock_tag *pBlock;
    s64 pOwned;
};
SIZE_ASSERT(btlAnimationSmartPointer_tag, 32);
OFFSET_ASSERT(btlAnimationSmartPointer_tag, pVtbl, 0);
OFFSET_ASSERT(btlAnimationSmartPointer_tag, pAllocator, 8);
OFFSET_ASSERT(btlAnimationSmartPointer_tag, pBlock, 16);
OFFSET_ASSERT(btlAnimationSmartPointer_tag, pOwned, 24);

struct btlAttackCameraOwner_tag
{
    u8 pVtbl[8];
    s64 flags;
    u8 linkNode[24];
    s64 pCameraLink;
    s64 pActionLink;
    u8 linkPad[24];
    s64 pUnitLink;
    s64 pUnitNode;
    u8 nodePad[16];
    s64 pAnimationLink;
    s64 pGuiLink;
};
SIZE_ASSERT(btlAttackCameraOwner_tag, 128);
OFFSET_ASSERT(btlAttackCameraOwner_tag, pVtbl, 0);
OFFSET_ASSERT(btlAttackCameraOwner_tag, flags, 8);
OFFSET_ASSERT(btlAttackCameraOwner_tag, linkNode, 16);
OFFSET_ASSERT(btlAttackCameraOwner_tag, pCameraLink, 40);
OFFSET_ASSERT(btlAttackCameraOwner_tag, pActionLink, 48);
OFFSET_ASSERT(btlAttackCameraOwner_tag, linkPad, 56);
OFFSET_ASSERT(btlAttackCameraOwner_tag, pUnitLink, 80);
OFFSET_ASSERT(btlAttackCameraOwner_tag, pUnitNode, 88);
OFFSET_ASSERT(btlAttackCameraOwner_tag, nodePad, 96);
OFFSET_ASSERT(btlAttackCameraOwner_tag, pAnimationLink, 112);
OFFSET_ASSERT(btlAttackCameraOwner_tag, pGuiLink, 120);

struct btlAttackDataExtraNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAttackDataExtraNode_tag, 16);
OFFSET_ASSERT(btlAttackDataExtraNode_tag, unk0, 0);
OFFSET_ASSERT(btlAttackDataExtraNode_tag, unk8, 8);

struct btlAttackDataExtra_tag
{
    u8 unk0[72];
    btlAttackDataExtraNode_tag *unk48;
};
SIZE_ASSERT(btlAttackDataExtra_tag, 80);
OFFSET_ASSERT(btlAttackDataExtra_tag, unk0, 0);
OFFSET_ASSERT(btlAttackDataExtra_tag, unk48, 72);

struct btlAttackDataLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAttackDataLink_tag, 16);
OFFSET_ASSERT(btlAttackDataLink_tag, unk0, 0);
OFFSET_ASSERT(btlAttackDataLink_tag, pNext, 8);

struct btlAttackData_tag
{
    u8 unk0[40];
    btlAttackDataLink_tag *pLink;
    btlAttackDataExtra_tag *pInfoSupport;
};
SIZE_ASSERT(btlAttackData_tag, 56);
OFFSET_ASSERT(btlAttackData_tag, unk0, 0);
OFFSET_ASSERT(btlAttackData_tag, pLink, 40);
OFFSET_ASSERT(btlAttackData_tag, pInfoSupport, 48);

struct btlAttackPlayArg_tag
{
    u8 unk0[24];
    btlAttackData_tag *pData;
};
SIZE_ASSERT(btlAttackPlayArg_tag, 32);
OFFSET_ASSERT(btlAttackPlayArg_tag, unk0, 0);
OFFSET_ASSERT(btlAttackPlayArg_tag, pData, 24);

struct btlAttackSkillParam_tag
{
    u8 unk0[272];
    s64 unk110;
};
SIZE_ASSERT(btlAttackSkillParam_tag, 280);
OFFSET_ASSERT(btlAttackSkillParam_tag, unk0, 0);
OFFSET_ASSERT(btlAttackSkillParam_tag, unk110, 272);

struct btlChantSkillEndPackage_tag
{
    u8 unk0[120];
    s64 unk78;
    s64 unk80;
    u8 unk88[680];
    s64 unk330;
    s64 unk338;
};
SIZE_ASSERT(btlChantSkillEndPackage_tag, 832);
OFFSET_ASSERT(btlChantSkillEndPackage_tag, unk0, 0);
OFFSET_ASSERT(btlChantSkillEndPackage_tag, unk78, 120);
OFFSET_ASSERT(btlChantSkillEndPackage_tag, unk80, 128);
OFFSET_ASSERT(btlChantSkillEndPackage_tag, unk88, 136);
OFFSET_ASSERT(btlChantSkillEndPackage_tag, unk330, 816);
OFFSET_ASSERT(btlChantSkillEndPackage_tag, unk338, 824);

struct btlChantSkillParam_tag
{
    u8 unk0[272];
    s64 unk110;
};
SIZE_ASSERT(btlChantSkillParam_tag, 280);
OFFSET_ASSERT(btlChantSkillParam_tag, unk0, 0);
OFFSET_ASSERT(btlChantSkillParam_tag, unk110, 272);

struct btlCutsceneAllocInfo_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneAllocInfo_tag, 16);
OFFSET_ASSERT(btlCutsceneAllocInfo_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAllocInfo_tag, pNext, 8);

struct btlCutsceneExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneExtra_tag, 16);
OFFSET_ASSERT(btlCutsceneExtra_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneExtra_tag, unk8, 8);

struct btlCutscenePointer_tag
{
    s64 vtbl;
    s64 pAllocator;
    btlCutsceneAllocInfo_tag *pAllocInfo;
    s64 pOwner;
    s64 unk20;
    s64 unk28;
    btlCutsceneExtra_tag *unk30;
    s64 unk38;
};
SIZE_ASSERT(btlCutscenePointer_tag, 64);
OFFSET_ASSERT(btlCutscenePointer_tag, vtbl, 0);
OFFSET_ASSERT(btlCutscenePointer_tag, pAllocator, 8);
OFFSET_ASSERT(btlCutscenePointer_tag, pAllocInfo, 16);
OFFSET_ASSERT(btlCutscenePointer_tag, pOwner, 24);
OFFSET_ASSERT(btlCutscenePointer_tag, unk20, 32);
OFFSET_ASSERT(btlCutscenePointer_tag, unk28, 40);
OFFSET_ASSERT(btlCutscenePointer_tag, unk30, 48);
OFFSET_ASSERT(btlCutscenePointer_tag, unk38, 56);

struct btlDebugDataAllocInfo_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(btlDebugDataAllocInfo_tag, 16);
OFFSET_ASSERT(btlDebugDataAllocInfo_tag, unk0, 0);
OFFSET_ASSERT(btlDebugDataAllocInfo_tag, pData, 8);

struct btlDebugDataPointer_tag
{
    s64 pVtbl;
    s64 pAllocator;
    btlDebugDataAllocInfo_tag *pAllocInfo;
    s64 pOwner;
};
SIZE_ASSERT(btlDebugDataPointer_tag, 32);
OFFSET_ASSERT(btlDebugDataPointer_tag, pVtbl, 0);
OFFSET_ASSERT(btlDebugDataPointer_tag, pAllocator, 8);
OFFSET_ASSERT(btlDebugDataPointer_tag, pAllocInfo, 16);
OFFSET_ASSERT(btlDebugDataPointer_tag, pOwner, 24);

struct btlGuiRouletteBetSlotList_tag
{
    cmpClassR_tag *pItems;
    s64 pHead;
    cmpClassS_tag *pNext;
    s64 pObj;
    u8 unk20[16];
};
SIZE_ASSERT(btlGuiRouletteBetSlotList_tag, 48);
OFFSET_ASSERT(btlGuiRouletteBetSlotList_tag, pItems, 0);
OFFSET_ASSERT(btlGuiRouletteBetSlotList_tag, pHead, 8);
OFFSET_ASSERT(btlGuiRouletteBetSlotList_tag, pNext, 16);
OFFSET_ASSERT(btlGuiRouletteBetSlotList_tag, pObj, 24);
OFFSET_ASSERT(btlGuiRouletteBetSlotList_tag, unk20, 32);

struct btlGuiTalkGuiLink_tag
{
    u8 unk0[8];
    s64 pItem;
};
SIZE_ASSERT(btlGuiTalkGuiLink_tag, 16);
OFFSET_ASSERT(btlGuiTalkGuiLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTalkGuiLink_tag, pItem, 8);

struct btlGuiTalkSceneLink_tag
{
    u8 unk0[8];
    s64 pItem;
};
SIZE_ASSERT(btlGuiTalkSceneLink_tag, 16);
OFFSET_ASSERT(btlGuiTalkSceneLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTalkSceneLink_tag, pItem, 8);

#ifdef __cplusplus
struct btlGuiWarningList
{
    virtual ~btlGuiWarningList();
    void DeleteList(btlGuiWarningNode_tag*a0);
};
#else
struct btlGuiWarningList
{
    btlGuiWarningList_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btlGuiWarningList, 8);

struct btlGuiWarningList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*DeleteList)(btlGuiWarningNode_tag *);
};
SIZE_ASSERT(btlGuiWarningList_vtbl, 32);
OFFSET_ASSERT(btlGuiWarningList_vtbl, dtor, 0);
OFFSET_ASSERT(btlGuiWarningList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlGuiWarningList_vtbl, NewItem, 16);
OFFSET_ASSERT(btlGuiWarningList_vtbl, DeleteList, 24);

struct btlGuiWarningNode_tag
{
    u8 unk0[16];
    s64 spNode;
    s64 pAllocator;
    s64 pNode;
    s64 pCallback;
};
SIZE_ASSERT(btlGuiWarningNode_tag, 48);
OFFSET_ASSERT(btlGuiWarningNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiWarningNode_tag, spNode, 16);
OFFSET_ASSERT(btlGuiWarningNode_tag, pAllocator, 24);
OFFSET_ASSERT(btlGuiWarningNode_tag, pNode, 32);
OFFSET_ASSERT(btlGuiWarningNode_tag, pCallback, 40);

struct btlListNodeExt_tag
{
    u8 unk0[16];
    s64 pLink;
    s64 pNext;
};
SIZE_ASSERT(btlListNodeExt_tag, 32);
OFFSET_ASSERT(btlListNodeExt_tag, unk0, 0);
OFFSET_ASSERT(btlListNodeExt_tag, pLink, 16);
OFFSET_ASSERT(btlListNodeExt_tag, pNext, 24);

struct btlPackage_tag
{
    u8 unk0[24];
    s64 unk18;
    s64 unk20;
    u8 unk28[80];
    s64 unk78;
    s64 unk80;
    u8 unk88[80];
    s64 unkd8;
    s64 unke0;
    u8 unke8[40];
    s64 unk110;
    u8 unk118[412];
    f32 unk2b4;
    u8 unk2b8[64];
    s64 unk2f8;
    u8 unk300[80];
    s64 unk350;
    s64 unk358;
    u8 unk360[648];
    s32 unk5e8;
    u8 unk5ec[4];
    u8 unk5f0;
    u8 unk5f1[911];
    s64 unk980;
    s64 unk988;
    u8 unk990[16];
    s64 unk9a0;
    s64 unk9a8;
};
SIZE_ASSERT(btlPackage_tag, 2480);
OFFSET_ASSERT(btlPackage_tag, unk0, 0);
OFFSET_ASSERT(btlPackage_tag, unk18, 24);
OFFSET_ASSERT(btlPackage_tag, unk20, 32);
OFFSET_ASSERT(btlPackage_tag, unk28, 40);
OFFSET_ASSERT(btlPackage_tag, unk78, 120);
OFFSET_ASSERT(btlPackage_tag, unk80, 128);
OFFSET_ASSERT(btlPackage_tag, unk88, 136);
OFFSET_ASSERT(btlPackage_tag, unkd8, 216);
OFFSET_ASSERT(btlPackage_tag, unke0, 224);
OFFSET_ASSERT(btlPackage_tag, unke8, 232);
OFFSET_ASSERT(btlPackage_tag, unk110, 272);
OFFSET_ASSERT(btlPackage_tag, unk118, 280);
OFFSET_ASSERT(btlPackage_tag, unk2b4, 692);
OFFSET_ASSERT(btlPackage_tag, unk2b8, 696);
OFFSET_ASSERT(btlPackage_tag, unk2f8, 760);
OFFSET_ASSERT(btlPackage_tag, unk300, 768);
OFFSET_ASSERT(btlPackage_tag, unk350, 848);
OFFSET_ASSERT(btlPackage_tag, unk358, 856);
OFFSET_ASSERT(btlPackage_tag, unk360, 864);
OFFSET_ASSERT(btlPackage_tag, unk5e8, 1512);
OFFSET_ASSERT(btlPackage_tag, unk5ec, 1516);
OFFSET_ASSERT(btlPackage_tag, unk5f0, 1520);
OFFSET_ASSERT(btlPackage_tag, unk5f1, 1521);
OFFSET_ASSERT(btlPackage_tag, unk980, 2432);
OFFSET_ASSERT(btlPackage_tag, unk988, 2440);
OFFSET_ASSERT(btlPackage_tag, unk990, 2448);
OFFSET_ASSERT(btlPackage_tag, unk9a0, 2464);
OFFSET_ASSERT(btlPackage_tag, unk9a8, 2472);

struct btlParticipateBedPointer
{
    s64 __vftable;
    s64 m_pPrev;
    btlGuiTalkGuiLink_tag *m_pNext;
    s64 m_pOwned;
};
SIZE_ASSERT(btlParticipateBedPointer, 32);
OFFSET_ASSERT(btlParticipateBedPointer, __vftable, 0);
OFFSET_ASSERT(btlParticipateBedPointer, m_pPrev, 8);
OFFSET_ASSERT(btlParticipateBedPointer, m_pNext, 16);
OFFSET_ASSERT(btlParticipateBedPointer, m_pOwned, 24);

#ifdef __cplusplus
struct btlParticipatePrepareSkillThis
{
    s64 unk8;
    s16 unk10;
    u8 unk12[22];
    s64 unk28;
    s64 unk30;
    u8 unk38[24];
    s64 unk50;
    s64 unk58;
    u8 unk60[16];
    s64 unk70;
    s64 unk78;
    u8 unk80[16];
    s64 unk90;
    s64 unk98;
    s64 unka0;
    u8 unka8[392];
    s64 unk230;
    s64 unk238;
    u8 unk240[672];
    _B6733AC314D88DA0C444A622E59D68DE unk4e0;
    u8 unk4e4[6];
    u8 unk4ea;
    u8 unk4eb[1];
    s32 unk4ec;
    s32 unk4f0;
    u8 unk4f4[1420];
    s32 unka80;
    s32 unka84;
    s16 unka88;
    u8 unka8a[10];
    s16 unka94;
    u8 unka96[706];
    s64 unkd58;
    u8 unkd60[27488];
    s64 unk78c0;
    u8 unk78c8[144];
    s64 unk7958;
    s64 unk7960;
    s64 unk7968;
    virtual ~btlParticipatePrepareSkillThis();
};
#else
struct btlParticipatePrepareSkillThis
{
    btlParticipatePrepareSkillThis_vtbl *__vftable;
    s64 unk8;
    s16 unk10;
    u8 unk12[22];
    s64 unk28;
    s64 unk30;
    u8 unk38[24];
    s64 unk50;
    s64 unk58;
    u8 unk60[16];
    s64 unk70;
    s64 unk78;
    u8 unk80[16];
    s64 unk90;
    s64 unk98;
    s64 unka0;
    u8 unka8[392];
    s64 unk230;
    s64 unk238;
    u8 unk240[672];
    _B6733AC314D88DA0C444A622E59D68DE unk4e0;
    u8 unk4e4[6];
    u8 unk4ea;
    u8 unk4eb[1];
    s32 unk4ec;
    s32 unk4f0;
    u8 unk4f4[1420];
    s32 unka80;
    s32 unka84;
    s16 unka88;
    u8 unka8a[10];
    s16 unka94;
    u8 unka96[706];
    s64 unkd58;
    u8 unkd60[27488];
    s64 unk78c0;
    u8 unk78c8[144];
    s64 unk7958;
    s64 unk7960;
    s64 unk7968;
};
#endif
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

struct btlParticipatePrepareSkillThis_vtbl
{
    void *vf0;
    void *vf1;
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    s64(*vf16)(btlParticipatePrepareSkillThis *);
    s64(*vf17)(btlParticipatePrepareSkillThis *);
};
SIZE_ASSERT(btlParticipatePrepareSkillThis_vtbl, 144);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf0, 0);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf1, 8);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf2, 16);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf3, 24);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf4, 32);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf5, 40);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf6, 48);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf7, 56);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf8, 64);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf9, 72);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf10, 80);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf11, 88);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf12, 96);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf13, 104);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf14, 112);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf15, 120);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf16, 128);
OFFSET_ASSERT(btlParticipatePrepareSkillThis_vtbl, vf17, 136);

struct btlPersonaCutinParam_tag
{
    u8 unk0[336];
    s64 unk150;
};
SIZE_ASSERT(btlPersonaCutinParam_tag, 344);
OFFSET_ASSERT(btlPersonaCutinParam_tag, unk0, 0);
OFFSET_ASSERT(btlPersonaCutinParam_tag, unk150, 336);

struct btlPersonaCutinWork_tag
{
    u8 unk0[560];
    s64 unk230;
    s64 unk238;
};
SIZE_ASSERT(btlPersonaCutinWork_tag, 576);
OFFSET_ASSERT(btlPersonaCutinWork_tag, unk0, 0);
OFFSET_ASSERT(btlPersonaCutinWork_tag, unk230, 560);
OFFSET_ASSERT(btlPersonaCutinWork_tag, unk238, 568);

struct btlSceneSmartPointer
{
    s64 __vftable;
    s64 m_pPrev;
    btlGuiTalkSceneLink_tag *m_pNext;
    s64 m_pOwned;
};
SIZE_ASSERT(btlSceneSmartPointer, 32);
OFFSET_ASSERT(btlSceneSmartPointer, __vftable, 0);
OFFSET_ASSERT(btlSceneSmartPointer, m_pPrev, 8);
OFFSET_ASSERT(btlSceneSmartPointer, m_pNext, 16);
OFFSET_ASSERT(btlSceneSmartPointer, m_pOwned, 24);

struct btlSkillEffectAnimationLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSkillEffectAnimationLink_tag, 16);
OFFSET_ASSERT(btlSkillEffectAnimationLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectAnimationLink_tag, pPrev, 8);

struct btlSkillEffectCameraLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSkillEffectCameraLink_tag, 16);
OFFSET_ASSERT(btlSkillEffectCameraLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectCameraLink_tag, pPrev, 8);

struct btlSkillEffectGuiLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSkillEffectGuiLink_tag, 16);
OFFSET_ASSERT(btlSkillEffectGuiLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectGuiLink_tag, pPrev, 8);

struct btlSkillEffectList_tag
{
    u8 pVtbl[248];
    btlSkillEffectNode_tag *pEffectNode;
};
SIZE_ASSERT(btlSkillEffectList_tag, 256);
OFFSET_ASSERT(btlSkillEffectList_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectList_tag, pEffectNode, 248);

struct btlSkillEffectNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlSkillEffectNode_tag, 16);
OFFSET_ASSERT(btlSkillEffectNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectNode_tag, pNext, 8);

struct btlSkillEffectOwnerLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSkillEffectOwnerLink_tag, 16);
OFFSET_ASSERT(btlSkillEffectOwnerLink_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEffectOwnerLink_tag, unk8, 8);

struct btlSkillEffectOwner_tag
{
    u8 pVtbl[8];
    s64 flags;
    u8 linkNode[24];
    btlSkillEffectCameraLink_tag *pCameraLink;
    btlSkillEffectOwnerLink_tag *pActionLink;
    u8 linkPad[24];
    btlSkillEffectUnitLink_tag *pUnitLink;
    s64 pUnitList;
    u8 nodePad[16];
    btlSkillEffectAnimationLink_tag *pAnimationLink;
    s64 pGuiLink;
    u8 workData[32];
    s64 pEffectOwner;
    u8 pEffectList[30712];
    s64 pScaleSource;
    u8 pPositionSource[24];
    s64 pEffectTarget;
};
SIZE_ASSERT(btlSkillEffectOwner_tag, 30920);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectOwner_tag, flags, 8);
OFFSET_ASSERT(btlSkillEffectOwner_tag, linkNode, 16);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pCameraLink, 40);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pActionLink, 48);
OFFSET_ASSERT(btlSkillEffectOwner_tag, linkPad, 56);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pUnitLink, 80);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pUnitList, 88);
OFFSET_ASSERT(btlSkillEffectOwner_tag, nodePad, 96);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pAnimationLink, 112);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pGuiLink, 120);
OFFSET_ASSERT(btlSkillEffectOwner_tag, workData, 128);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pEffectOwner, 160);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pEffectList, 168);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pScaleSource, 30880);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pPositionSource, 30888);
OFFSET_ASSERT(btlSkillEffectOwner_tag, pEffectTarget, 30912);

struct btlSkillEffectPackageBody_tag
{
    u8 unk0[640];
    s64 unk280;
};
SIZE_ASSERT(btlSkillEffectPackageBody_tag, 648);
OFFSET_ASSERT(btlSkillEffectPackageBody_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEffectPackageBody_tag, unk280, 640);

struct btlSkillEffectPackageData_tag
{
    u8 unk0[32];
    btlSkillEffectPackageEntry_tag *unk20;
};
SIZE_ASSERT(btlSkillEffectPackageData_tag, 40);
OFFSET_ASSERT(btlSkillEffectPackageData_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEffectPackageData_tag, unk20, 32);

struct btlSkillEffectPackageEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSkillEffectPackageEntry_tag, 16);
OFFSET_ASSERT(btlSkillEffectPackageEntry_tag, unk0, 0);
OFFSET_ASSERT(btlSkillEffectPackageEntry_tag, unk8, 8);

struct btlSkillEffectPackageUnitLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSkillEffectPackageUnitLink_tag, 16);
OFFSET_ASSERT(btlSkillEffectPackageUnitLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectPackageUnitLink_tag, pPrev, 8);

struct btlSkillEffectPackage_tag
{
    u8 pVtbl[216];
    btlSkillEffectPackageUnitLink_tag *pUnitLink;
    btlSkillEffectList_tag *pEffectList;
    u8 effectData[72];
    btlSkillEffectPackageData_tag *pEffectHead;
    u8 pEffectTail[316];
    s32 effectCount;
    u8 effectIndex[216];
    btlSkillEffectTimelineLink_tag *pTimelineLink;
    btlSkillEffectTimelineRef_tag *timelineData;
    u8 timelineEnd[1568];
    btlSkillEffectGuiLink_tag *pGuiLink;
    s64 pAnimation;
};
SIZE_ASSERT(btlSkillEffectPackage_tag, 2448);
OFFSET_ASSERT(btlSkillEffectPackage_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectPackage_tag, pUnitLink, 216);
OFFSET_ASSERT(btlSkillEffectPackage_tag, pEffectList, 224);
OFFSET_ASSERT(btlSkillEffectPackage_tag, effectData, 232);
OFFSET_ASSERT(btlSkillEffectPackage_tag, pEffectHead, 304);
OFFSET_ASSERT(btlSkillEffectPackage_tag, pEffectTail, 312);
OFFSET_ASSERT(btlSkillEffectPackage_tag, effectCount, 628);
OFFSET_ASSERT(btlSkillEffectPackage_tag, effectIndex, 632);
OFFSET_ASSERT(btlSkillEffectPackage_tag, pTimelineLink, 848);
OFFSET_ASSERT(btlSkillEffectPackage_tag, timelineData, 856);
OFFSET_ASSERT(btlSkillEffectPackage_tag, timelineEnd, 864);
OFFSET_ASSERT(btlSkillEffectPackage_tag, pGuiLink, 2432);
OFFSET_ASSERT(btlSkillEffectPackage_tag, pAnimation, 2440);

struct btlSkillEffectTimelineLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSkillEffectTimelineLink_tag, 16);
OFFSET_ASSERT(btlSkillEffectTimelineLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectTimelineLink_tag, pPrev, 8);

struct btlSkillEffectTimelineRef_tag
{
    btlSkillEffectPackageBody_tag *unk0;
};
SIZE_ASSERT(btlSkillEffectTimelineRef_tag, 8);
OFFSET_ASSERT(btlSkillEffectTimelineRef_tag, unk0, 0);

struct btlSkillEffectUnitLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlSkillEffectUnitLink_tag, 16);
OFFSET_ASSERT(btlSkillEffectUnitLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillEffectUnitLink_tag, pPrev, 8);

struct btlSkillTimelineOwner_tag
{
    u8 pVtbl[8];
    s64 flags;
    u8 linkNode[24];
    s64 pCameraLink;
    s64 pActionLink;
    u8 linkPad[24];
    s64 pUnitLink;
    s64 pUnitList;
    u8 nodePad[16];
    s64 pAnimationLink;
    s64 pGuiLink;
    u8 workData[1120];
    u8 bDone;
    u8 pad_4e1[7];
};
SIZE_ASSERT(btlSkillTimelineOwner_tag, 1256);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, flags, 8);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, linkNode, 16);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, pCameraLink, 40);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, pActionLink, 48);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, linkPad, 56);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, pUnitLink, 80);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, pUnitList, 88);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, nodePad, 96);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, pAnimationLink, 112);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, pGuiLink, 120);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, workData, 128);
OFFSET_ASSERT(btlSkillTimelineOwner_tag, bDone, 1248);

struct btlTemptationEvent_tag
{
    u8 unk0[80];
    s64 pSlot;
    s64 pAnim;
    u8 unk60[16];
    s64 pList;
    s64 listNum;
};
SIZE_ASSERT(btlTemptationEvent_tag, 128);
OFFSET_ASSERT(btlTemptationEvent_tag, unk0, 0);
OFFSET_ASSERT(btlTemptationEvent_tag, pSlot, 80);
OFFSET_ASSERT(btlTemptationEvent_tag, pAnim, 88);
OFFSET_ASSERT(btlTemptationEvent_tag, unk60, 96);
OFFSET_ASSERT(btlTemptationEvent_tag, pList, 112);
OFFSET_ASSERT(btlTemptationEvent_tag, listNum, 120);

struct btlTextureAllocInfo_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlTextureAllocInfo_tag, 16);
OFFSET_ASSERT(btlTextureAllocInfo_tag, unk0, 0);
OFFSET_ASSERT(btlTextureAllocInfo_tag, pNext, 8);

struct btlTexturePointer_tag
{
    s64 pVtbl;
    s64 pAlloc;
    btlTextureAllocInfo_tag *pInfo;
    s64 pOwner;
};
SIZE_ASSERT(btlTexturePointer_tag, 32);
OFFSET_ASSERT(btlTexturePointer_tag, pVtbl, 0);
OFFSET_ASSERT(btlTexturePointer_tag, pAlloc, 8);
OFFSET_ASSERT(btlTexturePointer_tag, pInfo, 16);
OFFSET_ASSERT(btlTexturePointer_tag, pOwner, 24);

struct btlTimelineWaitOwner_tag
{
    u8 header[31080];
    s64 pTimelineList;
};
SIZE_ASSERT(btlTimelineWaitOwner_tag, 31088);
OFFSET_ASSERT(btlTimelineWaitOwner_tag, header, 0);
OFFSET_ASSERT(btlTimelineWaitOwner_tag, pTimelineList, 31080);

struct cmpClassR_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(cmpClassR_tag, 16);
OFFSET_ASSERT(cmpClassR_tag, unk0, 0);
OFFSET_ASSERT(cmpClassR_tag, unk8, 8);

struct cmpClassS_tag
{
    u8 unk0[8];
    s64 pLink;
    s64 unk10;
};
SIZE_ASSERT(cmpClassS_tag, 24);
OFFSET_ASSERT(cmpClassS_tag, unk0, 0);
OFFSET_ASSERT(cmpClassS_tag, pLink, 8);
OFFSET_ASSERT(cmpClassS_tag, unk10, 16);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Field_
{
    virtual ~Field_();
};
} }
#else
struct gfw_SmartPointer_btl_Field_
{
    gfw_SmartPointer_btl_Field__vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Field_, 8);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Field__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
#else
struct gfw_SmartPointer_btl_Field__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Field__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_Field__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_Field__vtbl, dtor_del, 8);

#ifdef __cplusplus
extern "C" {
#endif
void btlSmartPointerAssignAI(btlSmartPointerNode_tag *a0, btlSmartPointerNode_tag *a1);
s64 btlActionChooseAiSkill(btlActionParticipateTarget_tag *a0, btlActionPackageAi_tag *a1);
s64 btlActionGetEnemyTablePair(btlActionParticipateEnemy_tag *a0, s64 a1, btlActionEnemyTableArg_tag *a2, u32 *a3);
s64 btlParticipateSetupAttackCamera(btlAttackCameraOwner_tag *a0, btl_Package *a1, s64 a2, u8 *a3);
u32 *btlParticipateUpdateSkillCamera(btlSkillTimelineOwner_tag *a0, btl_Package *a1, long double a3);
btl_CameraController *btlParticipateSetupEnemyAttackCamera(btlAttackCameraOwner_tag *a0, btl_Package *a1, btlListNodeExt_tag *a2, long double a4);
s64 btlActionSetAttackCamera(btlActionParticipateCamera_tag *a0, btlActionPackageCamera_tag *a1);
s64 btlActionCheckAttackTarget(btlActionParticipateTarget_tag *a0, btlActionPackageTarget_tag *a1, f32 a2);
s64 btlActionPlayAttackSkillHit(btlActionSkillHitState_tag *a0, btl_Package *a1, f32 *a3, long double a4, f32 a5);
s64 btlActionUpdateAttackSkillHit(btlActionSkillHitUpdateState_tag *a0, btlActionSkillHitTarget_tag *a1, long double a2, long double a3);
u64 *btlActionSetupAttackSkillCamera(btlActionAttackSkillState_tag *state, btlActionAttackSkillPackage_tag *package);
s64 btlActionApplySkillResult(btlActionSkillResultState_tag *state, btlActionSkillResultPackage_tag *package, char flag, u8 *outFlag);
void btlActionSetActorCulled(gfw_Actor *actor, char culled);
void btlAttackPlayEffect(btlBossActionData_tag *a0, btl_Package *a1, btlAttackPlayArg_tag *a2, char a3, char a4);
void btlParticipatePlaySkillEffect(btlSkillEffectOwner_tag *a0, btlSkillEffectPackage_tag *a1);
s64 btlActionUpdateGunSelect(btlActionAttackSkillWork_tag *a0, btl_Package *a1, s32 a3);
s64 btlActionRunPackageEvent(btlActionParticipateCutscene_tag *a0, btl_Package *a1);
s64 btlParticipatePersonaCutinRun(btlPersonaCutinWork_tag *a0, btlPersonaCutinParam_tag *a1);
s64 btlParticipateChantSkillRun(btlBossActionParam_tag *work, btlChantSkillParam_tag *param);
f32 btlMatrix4Multiply(f32 *a1, _VmathMatrix4 *a1_, f32 *a3);
s64 btlParticipateAttackSkillRun(btlBossActionParam_tag *a0, btlAttackSkillParam_tag *a1);
s64 btlTemptationCutsceneStart(btlTemptationEvent_tag *a0, btl_Package *a1);
btlGuiWarningNode_tag *btlAiRunCorrespondList(btlGuiWarningNode_tag *result);
void btlSmartPointerAssignCamera(btlGuiRouletteBetSlotList_tag *a0, btlGuiRouletteBetSlotList_tag *a1);
s64 btlActionCheckHitArea(btl_action_Participate *a0, btl_Package *a1, u64 a2, u64 a3, u64 a4);
s64 btlParticipateWaitTimelineReady(btlTimelineWaitOwner_tag *a0, btl_Package *a1);
s64 btlActionCalcAiScore(btl_action_Participate *a0, s32 *a1, s32 *a2, btl_Package *a3);
s64 btlActionApplyDamage(btl_action_Participate *a0, btl_Package *a1);
#ifdef __cplusplus
}
#endif
