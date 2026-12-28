#include "include_asm.h"
#include "app/script/scrCommand.h"
#include "app/script/scrTraceCode.h"
#include "app/field/fldScrMisc.h"
#include "app/field/appResrc.h"
#include "app/field/appResrc_2.h"
#include "app/field/resrcSnd.h"

s32 scrCommand_BGENV_SE_PLAY(void)
{
    s32 id = scrGetIntPara(0);
    appResrcUnit *pRes = fldScrGetFieldMngResrc();
    if (pRes != NULL)
    {
        if (!appResrcFieldCheckSeCueId(pRes))
        {
            appResrcFieldPlayBgEnvSe(pRes, id);
        }
    }
    return 1;
}

#ifdef NON_MATCHING
// 2/24 words differ
s32 scrCommand_BGENV_SE_FADEOUT(void)
{
    u32 time = scrGetIntPara(0);
    s32 mode = scrGetIntPara(1);
    appResrcUnit *pRes = fldScrGetFieldMngResrc();
    if (pRes != NULL && !appResrcFieldCheckSeCueId(pRes))
    {
        appResrcFieldFadeOutBgEnvSe(pRes, time, mode);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
s32 scrCommand_BGENV_SE_FADEOUT(void)
{
    u32 time = scrGetIntPara(0);
    s32 mode = scrGetIntPara(1);
    appResrcUnit *pRes = fldScrGetFieldMngResrc();
    if (pRes != NULL)
    {
        if (!appResrcFieldCheckSeCueId(pRes))
        {
            appResrcFieldFadeOutBgEnvSe(pRes, time, mode);
        }
    }
    return 1;
}

#else
INCLUDE_ASM(scrCommand_BGENV_SE_FADEOUT);
#endif

#endif

s32 scrCommand_BGENV_SE_STOP(void)
{
    s32 id = scrGetIntPara(0);
    appResrcUnit *pRes = fldScrGetFieldMngResrc();
    if (pRes != NULL)
    {
        if (!appResrcFieldCheckSeCueId(pRes))
        {
            appResrcFieldStopBgEnvSe(pRes, id);
        }
    }
    return 1;
}

#ifdef NON_MATCHING
// 10/24 words differ
s32 scrCommand_BGENV_SE_CHECK(void)
{
    s32 id = scrGetIntPara(0);
    appResrcUnit *pRes = fldScrGetFieldMngResrc();
    s32 result = 0;

    if (pRes != NULL)
    {
        if (appResrcFieldCheckSeCueId(pRes))
        {
            if (appResrcFieldCheckBgEnvSePlay(pRes, id))
            {
                result = 1;
            }
        }
    }
    scrSetIntReturnValue(result);
    return 1;
}
#else
INCLUDE_ASM(scrCommand_BGENV_SE_CHECK);
#endif

s64 scrCommand_BGENV_LINE_SE_PLAY(void)
{
    s32 id = scrGetIntPara(0);
    appResrcUnit *pRes = fldScrGetFieldMngResrc();
    if (pRes != NULL)
    {
        if (((u64)appResrcFieldCheckSeCueId(pRes) & 1) == 0)
        {
            appResrcFieldPlayBgEnvLineSe(pRes, id);
        }
    }
    return 1;
}


INCLUDE_ASM(scrCommand_BGENV_LINE_SE_FADEOUT);
INCLUDE_ASM(scrCommand_BGENV_LINE_SE_STOP);
INCLUDE_ASM(scrCommand_BGENV_LINE_SE_CHECK);
INCLUDE_ASM(scrCommand_BGENV_DEF_SE_PLAY);
INCLUDE_ASM(scrCommand_BGENV_DEF_SE_FADEOUT);
INCLUDE_ASM(scrCommand_BGENV_DEF_SE_STOP);
INCLUDE_ASM(scrCommand_BGENV_DEF_SE_CHECK);
INCLUDE_ASM(scrCommand_BGENV_SE_PLAY_CUEID);
INCLUDE_ASM(scrCommand_BGENV_SE_FADEOUT_CUEID);

s64 scrCommand_BGENV_SE_STOP_CUEID(void)
{
    s32 id = scrGetIntPara(0);
    appResrcUnit *pRes = fldScrGetFieldMngResrc();
    if (pRes != NULL)
    {
        if (((u64)appResrcFieldCheckSeCueId(pRes) & 1) == 0)
        {
            resrcSndBgenvCueIdSelectorLabelStop(pRes, id);
        }
    }
    return 1;
}

INCLUDE_ASM(scrCommand_BGENV_SE_CHECK_CUEID);
INCLUDE_ASM(scrCommand_BGENV_SE_PLAY_CUEID_ALL);
INCLUDE_ASM(scrCommand_BGENV_SE_FADEOUT_CUEID_ALL);
INCLUDE_ASM(scrCommand_BGENV_SE_STOP_CUEID_ALL);
INCLUDE_ASM(scrCommand_BGENV_AISAC_FADEOUT);
INCLUDE_ASM(scrCommand_BGENV_AISAC_FADEIN);
INCLUDE_ASM(scrCommand_BGENV_AISAC_FADESYNC);
INCLUDE_ASM(scrCommand_BGENV_LINK_BGOBJ);
INCLUDE_ASM(scrCommand_BGENV_LINK_BGOBJ_INDEX);
INCLUDE_ASM(fldScript_BGENV_LINK_BGOBJ_INDEX_ANIM);
INCLUDE_ASM(scrCommand_BGENV_UNLINK_BGOBJ);
