#include "include_asm.h"
#include "app/field/fldCrowdCtrl.h"
#include "app/shared/shdPersona.h"
#include "app/resource/appResrc_7.h"
#include "app/calendar/calendar.h"
#include "app/field/fldMain.h"

#ifdef NON_MATCHING
// 28/76 words differ
gfdTask *fldCrowdCtrlCreate(gfdTask *parent, fldCrowdManagerWork *pManager)
{
    u32 id;
    u32 kind;
    u32 calDay;
    u32 mode;
    s32 weather;
    s32 mon;
    s32 day;
    bool bNoWeather;
    gfdTask *pTask;
    fldCrowdCtrlState *pState;

    if (pManager == NULL)
    {
        return NULL;
    }
    id = (u16)((u64)pManager->packedId >> 20);
    kind = pManager->packedId & 0xFFF;
    calDay = (s16)appResrcGetCalDay();
    mode = (u8)appResrcGetMode();
    if (kind == 4 && id == 11)
    {
        cldCnvTotalToDayMon((s16)appResrcGetCalDay(), &mon, &day);
        bNoWeather = !(u8)appResrcGetMode() && mon == 4 && day == 11;
    }
    else
    {
        bool bIsTown = id == 0 && kind == 3;

        bNoWeather = id - 100 < 100 || bIsTown;
    }
    weather = 0;
    if (!bNoWeather)
    {
        weather = (s8)j_fldLocalGetWeather_0();
    }
    pTask = (gfdTask *)fldCrowdCtrlCreate2(parent, id, kind, calDay, mode, weather, pManager->pEnd);
    pState = (fldCrowdCtrlState *)pTask->workData;
    if ((pManager->flags & 0x4200000000LL) == 0x200000000LL)
    {
        pState->flags |= 0x400;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 6/76 words differ
gfdTask *fldCrowdCtrlCreate(gfdTask *parent, fldCrowdManagerWork *pManager)
{
    u32 id;
    u32 kind;
    u32 calDay;
    u32 mode;
    u32 weather;
    s32 mon;
    s32 day;
    bool bNoWeather;
    gfdTask *pTask;
    fldCrowdCtrlState *pState;

    if (pManager == NULL)
    {
        return NULL;
    }
    id = (u16)((u64)pManager->packedId >> 20);
    kind = pManager->packedId & 0xFFF;
    calDay = (s16)appResrcGetCalDay();
    mode = (u8)appResrcGetMode();
    if (kind == 4 && id == 11)
    {
        cldCnvTotalToDayMon((s16)appResrcGetCalDay(), &mon, &day);
        bNoWeather = !(u8)appResrcGetMode() && mon == 4 && day == 11;
    }
    else
    {
        bool bIsTown = id == 0 && kind == 3;

        bNoWeather = id - 100 < 100 || bIsTown;
    }
    weather = 0;
    if (!bNoWeather)
    {
        weather = (s8)j_fldLocalGetWeather_0();
    }
    pTask = (gfdTask *)fldCrowdCtrlCreate2(parent, id, kind, calDay, mode, weather, pManager->pEnd);
    pState = (fldCrowdCtrlState *)pTask->workData;
    pState->pOwner = pManager;
    if ((pManager->flags & 0x4200000000LL) == 0x200000000LL)
    {
        pState->flags |= 0x400;
    }
    return pTask;
}
#else
INCLUDE_ASM(fldCrowdCtrlCreate);
#endif

#endif

INCLUDE_ASM(fldCrowdCtrlCreate2);
INCLUDE_ASM(fldCrowdCtrlInitState);
INCLUDE_ASM(moveCrowdObject);
