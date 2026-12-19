#include "include_asm.h"
#include "app/event/evtCommand_3.h"
#include "app/event/evtFile.h"
#include "app/event/evtCommand_2.h"
#include "app/script/scrTraceCode.h"
#include "app/resource/resrcApp.h"

s32 evtCommandScrCmd_EVT_GET_RESHND(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    appResrcUnit *resrc = appResrcSearchCustom(5, 1, a, b, -1, -1);
    s32 value = 0;

    if (resrc != NULL)
    {
        value = resrc->scriptId;
    }
    scrSetIntReturnValue(value);
    return 1;
}

s32 evtCommandScrCmd_EVT_GET_ASSET_RESHND(void)
{
    s32 value = 0;
    u32 assetId = scrGetIntPara(0);
    evtFileAssetListData_s *asset = evtFileGetAssetHandle(evtFileGetCurrentHandle(), assetId);

    if (asset != NULL)
    {
        appResrcUnit *resrc = evtFileAssetGetResrc(asset);

        if (resrc != NULL)
        {
            value = resrc->scriptId;
        }
    }
    scrSetIntReturnValue(value);
    return 1;
}

s64 cmmCommand_EVT_SET_LOCAL_DATA(void)
{
    u32 index = scrGetIntPara(0);
    s32 value = scrGetIntPara(1);
    evtCommandCommonWork *work = evtCommandGetCommonWork();

    if (index <= 47 && work != NULL)
    {
        work->intParams[index] = value;
    }
    return 1;
}

s64 cmmCommand_EVT_GET_LOCAL_DATA(void)
{
    u32 index = scrGetIntPara(0);
    evtCommandCommonWork *work = evtCommandGetCommonWork();
    s32 value = 0;

    if (index <= 47 && work != NULL)
    {
        value = work->intParams[index];
    }
    scrSetIntReturnValue(value);
    return 1;
}

s64 cmmCommand_EVT_SET_LOCAL_COUNT(void)
{
    u32 index = scrGetIntPara(0);
    s32 value = scrGetIntPara(1);
    evtCommandCommonWork *work = evtCommandGetCommonWork();

    if (index <= 15 && work != NULL)
    {
        (&work->intParams[48])[index] = value;
    }
    return 1;
}

s64 cmmCommand_EVT_GET_LOCAL_COUNT(void)
{
    u32 index = scrGetIntPara(0);
    evtCommandCommonWork *work = evtCommandGetCommonWork();
    s32 value = 0;

    if (index <= 15 && work != NULL)
    {
        value = (&work->intParams[48])[index];
    }
    scrSetIntReturnValue(value);
    return 1;
}

s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT(void)
{
    u32 index = scrGetIntPara(0);
    evtCommandCommonWork *work = evtCommandGetCommonWork();
    s32 value = 0;

    if (index <= 3 && work != NULL)
    {
        value = (&work->visible)[index];
    }
    scrSetIntReturnValue(value);
    return 1;
}

s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT_U(void)
{
    evtCommandCommonWork *work = evtCommandGetCommonWork();
    s32 value = 0;

    if (work != NULL)
    {
        value = work->visible;
    }
    scrSetIntReturnValue(value);
    return 1;
}

s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT_D(void)
{
    evtCommandCommonWork *work = evtCommandGetCommonWork();
    s32 value = 0;

    if (work != NULL)
    {
        value = work->enabled;
    }
    scrSetIntReturnValue(value);
    return 1;
}

s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT_L(void)
{
    evtCommandCommonWork *work = evtCommandGetCommonWork();
    s32 value = 0;

    if (work != NULL)
    {
        value = work->active;
    }
    scrSetIntReturnValue(value);
    return 1;
}

s32 evtCommandScrCmd_EVT_GET_ANIMCOUNT_R(void)
{
    evtCommandCommonWork *work = evtCommandGetCommonWork();
    s32 value = 0;

    if (work != NULL)
    {
        value = work->locked;
    }
    scrSetIntReturnValue(value);
    return 1;
}
