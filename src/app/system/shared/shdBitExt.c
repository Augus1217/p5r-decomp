#include "include_asm.h"
#include "app/system/shared/shdBitExt.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

char shdBitCHK(u32 bit)
{
    return 0;
}

void *fldResrcSysGetField(void)
{
    return *(void **)(appResrcSysBase + 11864);
}
