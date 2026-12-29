#include "include_asm.h"
#include "app/event/evtCutIn.h"
#include "app/script/scrTraceCode.h"
#include "app/camp/cmpDraw.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "app/event/evtTask.h"
#include "app/data/datGlobal.h"
#include "app/pad/padManager.h"
#include "app/event/evtSoundFast.h"
#include "app/system/font/itfMesManager.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/gfd.h"

void evtCutInDrawScreenTexture(void *pPacket, evtCutInScreenTextureArg *pArg)
{
    cmpDrawTextureFillBlend(-1, pArg->pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
}

void evtCutInSetCurrentCutInID(u32 id)
{
    gCurrentCutInID = id;
}

INCLUDE_ASM(evtCutInStart);
INCLUDE_ASM(SearchCutInTaskID);
INCLUDE_ASM(evtCutInStop);
INCLUDE_ASM(evtCutInStopMasked);
INCLUDE_ASM(evtCutInRequestEndAll);
INCLUDE_ASM(evtCutInIsAllIdle);
INCLUDE_ASM(evtCutInCheckEnd);
INCLUDE_ASM(evtCutInSetScaleType);
void evtCutInLipStart(s32 FrameID, s32 Flag)
{
    gfdTask *pTask = SearchCutInTaskID(-1, FrameID, -1);
    if (pTask == NULL)
    {
        return;
    }
    gfdTask_tag_48_t *pWork = pTask->workData;
    pWork->selIdx = 0;
    pWork->retryCount |= Flag;
    pWork->moveDist = 0.0f;
}

void evtCutInLipStop(s32 FrameID, s32 Flag)
{
    gfdTask *pTask = SearchCutInTaskID(-1, FrameID, -1);
    if (pTask == NULL)
    {
        return;
    }
    gfdTask_tag_48_t *pWork = pTask->workData;
    s32 prev = pWork->selIdx;
    s32 count = pWork->loopCount;
    if (prev == count)
    {
        return;
    }
    pWork->retryCount &= ~1;
    if ((Flag & 2) != 0 || !(pWork->moveDist < 3.0f))
    {
        pWork->selIdx = count;
    }
}

INCLUDE_ASM(evtCutInLipStopAll);
void evtCutInRequestEPL(s32 FrameID, s32 ReqNo, s32 Mode)
{
    gfdTask *pTask = SearchCutInTaskID(-1, FrameID, -1);
    if (pTask == NULL)
    {
        return;
    }
    gfdTask_tag_48_t *pWork = pTask->workData;
    pWork->reqNo = ReqNo + 1;
}

#ifdef NON_MATCHING
// 1/10 words differ
s32 evtCutInHasTask(s64 cutInId)
{
    return SearchCutInTaskID(-1, cutInId, -1) != NULL;
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
s32 evtCutInHasTask(s64 cutInId)
{
    return SearchCutInTaskID(-1, cutInId, -1) != NULL;
}

#else
INCLUDE_ASM(evtCutInHasTask);
#endif

#endif

INCLUDE_ASM(evtCutInIsBusy);
#ifdef NON_MATCHING
// 22/45 words differ
s64 cmmCommand_CUTIN_START(void)
{
    s32 id = scrGetIntPara(0);
    s32 type = scrGetIntPara(1);
    s32 major = scrGetIntPara(2) / 100;
    s32 minor = scrGetIntPara(2) % 100;
    s32 flag = scrGetIntPara(3);
    return evtCutInRequest(1, id, -1, -1, -1, type, major, minor, flag);
}

#else
s64 cmmCommand_CUTIN_START(void)
{
    s32 id = scrGetIntPara(0);
    s32 type = scrGetIntPara(1);
    s32 major = scrGetIntPara(2) / 100;
    s32 minor = scrGetIntPara(2) % 100;
    s32 flag = scrGetIntPara(3);
    return evtCutInRequest(1, id, -1, -1, -1, type, major, minor, flag);
}

#endif

INCLUDE_ASM(evtCutInRequest);
s64 cmmCommand_CUTIN_START2(void)
{
    s32 id = scrGetIntPara(0);
    s32 arg2 = scrGetIntPara(1);
    s32 type = scrGetIntPara(2);
    s32 major = scrGetIntPara(3) / 100;
    s32 minor = scrGetIntPara(3) % 100;
    s32 flag = scrGetIntPara(4);
    return evtCutInRequest(2, id, arg2, -1, -1, type, major, minor, flag);
}

s64 cmmCommand_CUTIN_START3(void)
{
    s32 id = scrGetIntPara(0);
    s32 arg2 = scrGetIntPara(1);
    s32 arg3 = scrGetIntPara(2);
    s32 type = scrGetIntPara(3);
    s32 major = scrGetIntPara(4) / 100;
    s32 minor = scrGetIntPara(4) % 100;
    s32 flag = scrGetIntPara(5);
    return evtCutInRequest(3, id, arg2, arg3, -1, type, major, minor, flag);
}

s64 cmmCommand_CUTIN_START4(void)
{
    s32 id = scrGetIntPara(0);
    s32 arg2 = scrGetIntPara(1);
    s32 arg3 = scrGetIntPara(2);
    s32 arg4 = scrGetIntPara(3);
    s32 type = scrGetIntPara(4);
    s32 major = scrGetIntPara(5) / 100;
    s32 minor = scrGetIntPara(5) % 100;
    s32 flag = scrGetIntPara(6);
    return evtCutInRequest(4, id, arg2, arg3, arg4, type, major, minor, flag);
}

s32 scrCommand_EVT_CUTIN_STOP(void)
{
    gCurrentCutInID = 0;
    evtCutInStop(scrGetIntPara(0), 0);
    return 1;
}

s32 evtCutInNormalizeType(s32 type)
{
    if (type == 10)
        return 11;
    return type;
}

void evtCutInResetRate(void)
{
    s32 count = gCutInTaskCnt;
    for (s32 i = 0; i < count; i++)
    {
        gfdTask *pTask = SearchCutInTaskID(-1, -1, i);
        if (pTask != NULL)
        {
            gfdTask_tag_48_t *pWork = pTask->workData;
            if (pWork != NULL)
            {
                pWork->blendScale = 1069547520;
            }
        }
    }
}

INCLUDE_ASM(evtCutInTask);
INCLUDE_ASM(evtCutInShutdown);
INCLUDE_ASM(SearchTableDataFromFrameID);
INCLUDE_ASM(MeshInit);
void MeshSyncCallback(gfdMesh *pMesh, void *pUserData)
{
    shdOtAllocatePacket_ret_t *pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)evtCutInDraw;
    pPacket->pDrawArg = pUserData;
    shdOtLink(drawTaskOT(3), pPacket);
}

INCLUDE_ASM(evtCutInDraw);
void evtCutInClearDepth(u32 color, f32 depth)
{
    gfdRGBA rgba;
    gfdRect rect;

    gfdRenderSetBlendMode(color, 1);
    gfdRenderStateSet(color, 9, 1);
    gfdRenderSetBlendFunc(color, 0, 1, 0, 1);
    gfdRenderStateSet(color, 1, 1);
    gfdRenderStateSet(color, 6, 7);
    gfdRenderStateSet(color, 3, 1);
    gfdRenderSetStencilTestEnable(color, 0);
    gfdRenderSetStencilOp(color, 0, 0, 2);
    gfdRenderSetStencilFunc(color, 7, 0, 255);
    rgba.r = 0;
    rgba.g = 0;
    rgba.b = 0x40;
    rgba.a = 0xFF;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)(s32)j_gfdDeviceGetWidthA();
    rect.h = (f32)(s32)j_gfdDeviceGetHeight();
    gfdPrimRectangle2D(color, &rgba, &rect, depth);
}

INCLUDE_ASM(FaceDraw);
INCLUDE_ASM(DrawPrimSprite2D);
void evtCutInClearDepthFar(void)
{
    evtCutInClearDepth(71, 1.0f);
}

INCLUDE_ASM(evtCutInAnimUpdate);
#ifdef NON_MATCHING
// 52/64 words differ
extern u16 *btlInputCancelMask HIDDEN;
extern u16 *btlGuiAuthenticCommandConfirmKeyTable HIDDEN;

s32 evtCutInCheckSkip(evtCutInSkipWork *pWork)
{
    if ((evtTaskGetEventIdOpt(NULL, NULL) & 1) == 0 || (!datGetFlag(0x500000E0) && !datGetFlag(0x500000E1)))
    {
        if ((pWork->flags & 0x10) == 0)
        {
            if (sprInputCheckAnyHold(0, *btlGuiAuthenticCommandConfirmKeyTable) & 1)
            {
                return 1;
            }
            if (sprInputCheckAnyHold(0, *btlInputCancelMask) & 1)
            {
                return 1;
            }
            if (subInputMaskHasAny(0, 0x1000))
            {
                return 1;
            }
            if (datGetFlag(0x40000080))
            {
                return 1;
            }
            if (fldScriptCheckFastProcEnable())
            {
                pWork->skipTimer -= gfdGetDeltaTime();
                if (pWork->skipTimer < 0.0f)
                {
                    return 1;
                }
            }
            return 0;
        }
        if (itfMesManagerHasFlaggedNode() & 1)
        {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(evtCutInCheckSkip);
#endif
