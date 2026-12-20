#include "include_asm.h"
#include "app/event/evtCutIn.h"
#include "app/script/scrTraceCode.h"
#include "app/camp/cmpDraw.h"

void evtCutInDrawScreenTexture(long double a0, f64 a1, f64 a2, f64 a3, f64 a4, long double a5, s64 a6, evtCutInScreenTextureArg *a7)
{
    cmpDrawTextureFillBlend(-1, (gfdTexture *)a7->pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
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
INCLUDE_ASM(evtCutInLipStart);
INCLUDE_ASM(evtCutInLipStop);
INCLUDE_ASM(evtCutInLipStopAll);
INCLUDE_ASM(evtCutInRequestEPL);
#ifdef NON_MATCHING
// 1/10 words differ
s32 evtCutInHasTask(s64 cutInId)
{
    return SearchCutInTaskID(-1, cutInId, -1) != NULL;
}
#else
INCLUDE_ASM(evtCutInHasTask);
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
INCLUDE_ASM(cmmCommand_CUTIN_START);
#endif

INCLUDE_ASM(evtCutInRequest);
INCLUDE_ASM(cmmCommand_CUTIN_START2);
INCLUDE_ASM(cmmCommand_CUTIN_START3);
INCLUDE_ASM(cmmCommand_CUTIN_START4);
s32 scrCommand_EVT_CUTIN_STOP(void)
{
    gCurrentCutInID = 0;
    evtCutInStop(scrGetIntPara(0), 0);
    return 1;
}

s32 evtCutInNormalizeType(s64 type)
{
    if ((s32)type == 10)
        return 11;
    return (s32)type;
}

INCLUDE_ASM(evtCutInResetRate);
INCLUDE_ASM(evtCutInTask);
INCLUDE_ASM(evtCutInShutdown);
INCLUDE_ASM(SearchTableDataFromFrameID);
INCLUDE_ASM(MeshInit);
INCLUDE_ASM(MeshSyncCallback);
INCLUDE_ASM(evtCutInDraw);
INCLUDE_ASM(evtCutInClearDepth);
INCLUDE_ASM(FaceDraw);
INCLUDE_ASM(DrawPrimSprite2D);
s64 evtCutInClearDepthFar(void)
{
    evtCutInClearDepth(71, 1.0f);
}

INCLUDE_ASM(evtCutInAnimUpdate);
INCLUDE_ASM(evtCutInCheckSkip);
