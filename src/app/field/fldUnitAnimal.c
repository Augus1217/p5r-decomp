#include "include_asm.h"
#include "app/field/fldUnitAnimal.h"
#include "app/field/anim/fldAnimCtrl.h"
#include "app/field/fldCrowd.h"
#include "app/field/fldProperty.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldPC.h"
#include "app/field/fldCrowdCtrl.h"

_VmathVector3 *fldUnitGetPosition(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl != NULL)
    {
        return &pAnimCtrl->motionPos;
    }
    return NULL;
}

_VmathQuat *fldUnitGetTargetPos(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl != NULL)
    {
        return &pAnimCtrl->motionRot;
    }
    return NULL;
}

s64 fldAnimCtrlSetFlush(fldAnimCtrl_t *a0)
{
    if (a0 != NULL)
    {
        a0->ctrlFlags |= 2;
    }
    return (s64)a0;
}

s64 fldAnimCtrlClearBlendTime(fldAnimCtrl_t *a0)
{
    if (a0 != NULL)
    {
        a0->animBlendTime = 0.0f;
    }
    return (s64)a0;
}

INCLUDE_ASM(fldResrcCreate);
INCLUDE_ASM(fldUnitAnimalCreate);
INCLUDE_ASM(fldUnitParamInit);
INCLUDE_ASM(fldUnitAnimalUpdate);
INCLUDE_ASM(fldUnitAnimalTaskDestroy);
void fldUnitAnimalSetPause(fldCarObjectBase *pObj, bool bPause)
{
    fldUnitParam *pParam;
    u32 state;
    s32 flags;

    if (pObj == NULL)
    {
        return;
    }
    pParam = (fldUnitParam *)pObj->pParam;
    state = pParam->state;
    if (!bPause)
    {
        if (state <= 6)
        {
            pParam->isActive = 0;
            pParam->refNum = 1;
            return;
        }
        pParam->flags &= ~0x10;
        if (state != 8)
        {
            return;
        }
        pParam->state = pParam->savedState;
        if (pParam->refNum < 1 || pParam->isActive)
        {
            return;
        }
        pParam->refNum = 0;
        return;
    }
    if (state <= 6)
    {
        pParam->isActive = 1;
        pParam->refNum = 1;
        return;
    }
    flags = pParam->flags;
    if ((flags & 8) != 0)
    {
        pParam->flags = flags | 0x10;
        return;
    }
    if (state != 8)
    {
        pParam->savedState = state;
        pParam->state = 8;
        if (pParam->refNum >= 1)
        {
            if (pParam->isActive)
            {
                pParam->refNum = 0;
            }
        }
    }
}

bool fldCarObjectIsActive(fldCarObjectBase *a0)
{
    return (u32)a0->pParam->level > 6;
}

#ifdef NON_MATCHING
// 86/96 words differ
void fldUnitAnimalSetEnable(fldCarObjectBase *pObj, bool bEnable)
{
    fldUnitParam *pParam;
    s32 flags;
    s32 i;
    fldDrawPacket *pPacket;

    if (pObj == NULL)
    {
        return;
    }
    pParam = (fldUnitParam *)pObj->pParam;
    flags = pParam->flags;
    if (!bEnable)
    {
        if ((flags & 4) == 0)
        {
            return;
        }
        pParam->flags = flags & ~4;
        fldUnitAnimalSetPause(pObj, false);
    }
    else
    {
        if ((flags & 4) != 0)
        {
            return;
        }
        pParam->flags = flags | 4;
        fldUnitAnimalSetPause(pObj, true);
    }
    if (pParam->groupCount >= 1)
    {
        i = 0;
        if (bEnable)
        {
            do
            {
                pPacket = pParam->pPackets[i];
                if (pPacket != NULL)
                {
                    do
                    {
                        fldModelDetach(pPacket->callback);
                        pPacket = pPacket->pArg;
                    } while (pPacket != NULL);
                }
                i++;
            } while (i < pParam->groupCount);
        }
        else
        {
            do
            {
                pPacket = pParam->pPackets[i];
                if (pPacket != NULL)
                {
                    do
                    {
                        fldModelAttach(pPacket->callback);
                        pPacket = pPacket->pArg;
                    } while (pPacket != NULL);
                }
                i++;
            } while (i < pParam->groupCount);
        }
    }
}

#else
INCLUDE_ASM(fldUnitAnimalSetEnable);
#endif

#ifdef NON_MATCHING
// 5/20 words differ
void fldCrowdUnitPlayReset(fldCarObjectBase *pObj)
{
    if (pObj != NULL)
    {
        fldCrowdCtrlState *pState = (fldCrowdCtrlState *)pObj->pParam;
        if (pState->isActive != 0)
        {
            if (pState->playStep >= 2)
            {
                pState->playStep = 0;
                pState->playState.bits32 = 0x10000;
            }
            pState->playState.bytes.flagB = 1;
            pState->playState.bits16 = 0;
        }
        else
        {
            pState->playState.bits16 = 0x100;
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitPlayReset);
#endif

void appResrcNpcLocalSetTimeScale(fldCarObjectBase *pObj, f32 scale)
{
    if (pObj != NULL)
    {
        fldUnitParam *pParam = (fldUnitParam *)pObj->pParam;
        pParam->timeScale = scale < 0.0f ? 0.0f : (10.0f < scale ? 10.0f : scale);
    }
}
