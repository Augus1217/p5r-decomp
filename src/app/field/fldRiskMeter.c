#include "include_asm.h"
#include "app/field/fldRiskMeter.h"
#include "app/script/scrTraceCode.h"
#include "app/data/datGlobal.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cautionUpdate);
void cautionShutdown(gfdTask *id)
{
    gfdTask_tag_48_t *work = id->workData;

    if (work->pRes) {
        freePakFile((PAK_FILE *)work->pRes);
    }
    if (work->pTexture) {
        gfdMemFree(work->pTexture);
        work->pTexture = NULL;
    }
    gfdMemFree(work);
}

INCLUDE_ASM(fldRiskMeterGetTvProgram);
INCLUDE_ASM(cmmCommand_CMM_CHECK_NOW_ACTIVE);
s64 cmmCommand_CMM_FLAG_CONVERT(void)
{
    s32 base = scrGetIntPara(0);
    s32 offset = scrGetIntPara(1);

    scrSetIntReturnValue(base + offset);
    return 1;
}

s64 fldScript_KAWAKAMI_SET_REQUEST_ITEM(void)
{
    s64 sel;
    s32 value;
    s32 num;

    sel = scrGetIntPara(0);
    value = scrGetIntPara(1);
    num = scrGetIntPara(2);
    datSetCounter(sel ? 58 : 57, value);
    datSetCounter(sel ? 55 : 54, num);
    return 1;
}

s64 fldScript_KAWAKAMI_GET_REQUEST_ITEMID(void)
{
    u32 id;

    id = scrGetIntPara(0) ? 58 : 57;
    scrSetIntReturnValue(datGlobalGetValue(id));
    return 1;
}

s64 fldScript_KAWAKAMI_GET_REQUEST_ITEMNUM(void)
{
    u32 id;

    id = scrGetIntPara(0) ? 55 : 54;
    scrSetIntReturnValue(datGlobalGetValue(id));
    return 1;
}

s64 fldScript_GET_CHARA_CAMERA_DIR()
{
    scrSetIntReturnValue(0);
    return 1;
}

INCLUDE_ASM(fldRiskMeterCautionScriptCreate);
