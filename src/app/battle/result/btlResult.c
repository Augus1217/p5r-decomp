#include "include_asm.h"
#include "app/battle/result/btlResult.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(btlResultCreate);
INCLUDE_ASM(btlResultUpdate);
INCLUDE_ASM(btlResultShutdown);
INCLUDE_ASM(btlResultLoad);
INCLUDE_ASM(btlResultLoadSync);
INCLUDE_ASM(btlResultIsExitState);
INCLUDE_ASM(btlResultReleaseEntry);
INCLUDE_ASM(btlResultExitAnimRequest);
INCLUDE_ASM(btlResultSetupNextSeq);
INCLUDE_ASM(btlResultIsReleased);
INCLUDE_ASM(btlResultRelease);
INCLUDE_ASM(btlResultGetDetailState);
INCLUDE_ASM(btlResultGetDetailIndex);
INCLUDE_ASM(btlResultHasDetail);
INCLUDE_ASM(btlResultHasMsgData);
INCLUDE_ASM(btlResultGetMsgState);
INCLUDE_ASM(btlResultGetLvUpState);
INCLUDE_ASM(btlResultGetData);
INCLUDE_ASM(btlResultGetPersonaWork);
INCLUDE_ASM(btlResultGetMsgID);
INCLUDE_ASM(btlResultTaskStart);
INCLUDE_ASM(btlResultTaskIsBusy);
sub_677AF0_ret_t *btlResultGetPlayerMesh(gfdTask *a1, u32 a2)
{
    return a1->workData->paramSlots[a2];
}

INCLUDE_ASM(btlResultGetPartyMesh);
INCLUDE_ASM(btlResultGetPlayerNode);
INCLUDE_ASM(btlResultGetPartyNode);
s64 btlResultGetBannerMesh(gfdTask *a1)
{
    return a1->workData->texColor;
}

gfdNode *btlResultGetBannerNode(gfdTask *a1)
{
    return (gfdNode *)a1->workData->texMask;
}

s64 btlResultGetExpMesh(gfdTask *a1)
{
    return a1->workData->texBack;
}

gfdNode *btlResultGetExpNode(gfdTask *a1)
{
    return (gfdNode *)a1->workData->acceTween;
}

s64 btlResultGetMoneyMesh(gfdTask *a1)
{
    return a1->workData->blendVal;
}

s64 btlResultGetItemMesh(gfdTask *a1)
{
    return a1->workData->rateTimer;
}

s64 btlResultGetBonusMesh(gfdTask *a1)
{
    return a1->workData->rateRange;
}

s64 btlResultGetBonusIconMesh(gfdTask *a1)
{
    return a1->workData->fadeTween;
}

s64 btlResultGetFrameMesh(gfdTask *a1)
{
    return a1->workData->offsetPos;
}

INCLUDE_ASM(btlResultSetLevelUpMesh);
INCLUDE_ASM(btlResultGetLevelUpMesh);
s64 btlResultGetSprite(gfdTask *a1)
{
    return a1->workData->taskUid;
}

s64 btlResultGetBackPlateHandle(gfdTask *a1)
{
    return a1->workData->pLinkedTask;
}

INCLUDE_ASM(btlResultGetPrimHandleA);
INCLUDE_ASM(btlResultGetPrimHandleB);
INCLUDE_ASM(btlResultGetModel);
INCLUDE_ASM(btlResultGetModelNode);
INCLUDE_ASM(btlResultLvUpSetFlag);
INCLUDE_ASM(btlResultLvUpGetFlag);
INCLUDE_ASM(btlResultExitFadeStart);
INCLUDE_ASM(btlResultExitFadeProc);
INCLUDE_ASM(btlResultExitFadeShutdown);
INCLUDE_ASM(btlResultExitFadeCheckEnd);
INCLUDE_ASM(btlResultGetStringScale);
INCLUDE_ASM(btlResultRenderFade);
INCLUDE_ASM(btlResultExitFadeDrawCallback);
