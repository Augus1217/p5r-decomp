#include "include_asm.h"
#include "app/field/panel/fldDngFilterExt.h"
#include "app/field/fldCommon.h"

s64 fldDngFilterParamGet(void)
{
    return fldDngFilterParam;
}

s64 fldDngFilterScaleGet(void)
{
    return fldDngFilterScale;
}

s64 fldDngFilterOffsetGet(void)
{
    return fldDngFilterOffset;
}
