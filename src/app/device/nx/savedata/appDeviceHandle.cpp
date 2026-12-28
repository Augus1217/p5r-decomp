#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceHandle.h"

INCLUDE_ASM(_ZN15appDeviceHandleD0Ev);
#ifdef NON_MATCHING
// 4/15 words differ
appDeviceHandle *appDeviceHandle::Clone()
{
    appDeviceHandle *pClone = new appDeviceHandle;
    void *pFunc = m_pFunc;
    s64 arg = m_Arg;
    pClone->m_pFunc = pFunc;
    pClone->m_Arg = arg;
    return pClone;
}
#else
INCLUDE_ASM(_ZN15appDeviceHandle5CloneEv);
#endif

INCLUDE_ASM(_ZN15appDeviceHandle6CopyToEP18appDeviceParam_tag);
void appDeviceHandle::Reset()
{
}

INCLUDE_ASM(_ZN15appDeviceHandle4FreeEv);
INCLUDE_ASM(_ZN15appDeviceHandle6InvokeEPm);
INCLUDE_ASM(appDeviceGetInstance);
