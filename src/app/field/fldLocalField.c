#include "include_asm.h"
#include "app/field/fldLocalField.h"
#include "app/field/fldLocal.h"
#include "app/field/fldMain.h"
#include "app/field/fldLocal_3.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldMapSwap.h"

#ifdef NON_MATCHING
// 81/100 words differ
s32 fldLocalPosEnvMatchCheck(fldMapPos_t *pos, u16 envMajor, s16 envMinor, s16 envSub)
{
    fldMainParam_t param;
    fldEnvParam_t env;
    s32 i;

    for (i = 0; i < 3; i++)
    {
        fldMainEnvParamGet(&env, pos->major, pos->minor, i);
        if ((u16)env.major == envMajor && env.minor == envMinor && env.sub == envSub)
        {
            return 1;
        }
    }
    fldMainEnvParamGet(&env, pos->major, pos->minor, 0);
    gfdDevMemSetZero(&param, sizeof(param));
    param.major = pos->major;
    param.minor = pos->minor;
    if ((fldLocalDngSubRouteCheck((fldRouteKey *)&param) & 1) && (u16)env.major == envMajor && envSub == 1 && env.minor == envMinor)
    {
        return 1;
    }
    if ((fldLocalCheckFieldTableParam(&param) & 1) && (u16)env.major == envMajor && envSub == 1 && env.minor == envMinor)
    {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldLocalPosEnvMatchCheck);
#endif

#ifdef NON_MATCHING
// 22/60 words differ
bool fldLocalSavedFieldStart(void)
{
    fldMainParam_t param;
    fldEnvParam_t env;
    fldSaveCallParam_t *pSave = fldLocalGetSaveCallParam();

    if (pSave->major == 0 && pSave->minor == 0)
    {
        return false;
    }
    if (pSave->padding & 1)
    {
        fclNameEntryInitWork(0, pSave->major, pSave->minor, pSave->divIndex, 0xFFFF);
    }
    else
    {
        fldLocalInitATDng();
        gfdDevMemSetZero(&param, sizeof(param));
        if (pSave->padding & 2)
        {
            fldLocalMakeATDngParam((fldLocalAtdngParam *)&param, pSave->dngIds & 0xFFFF, pSave->dngIds >> 16);
        }
        else
        {
            fldMainEnvParamGet(&env, pSave->major, pSave->minor, pSave->divIndex);
            param.major = pSave->major;
            param.minor = pSave->minor;
            param.divIndex = pSave->divIndex;
            param.envMajor = env.major;
            param.envMinor = env.minor;
            param.envSub = env.sub;
        }
        param.posIndex = -1;
        fldLocalCallField(&param);
    }
    return true;
}
#else
INCLUDE_ASM(fldLocalSavedFieldStart);
#endif

bool fldLocalFieldResume(void)
{
    fldLocalFieldTaskKill();
    fldLocalDataClear();
    return fldLocalSavedFieldStart();
}
