#include "include_asm.h"
#include "app/device/nx/savedata/appSerial.h"
#include "app/device/nx/savedata/appSave_2.h"
#include "new"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(appSerialListWriteWithCallback);
INCLUDE_ASM(appSerialFieldCopyUnlessEnd);
INCLUDE_ASM(appSerialGetInstanceAbort);
INCLUDE_ASM(_ZN17appDeviceCallbackD0Ev);
INCLUDE_ASM(_ZN17appDeviceCallback5CloneEv);
INCLUDE_ASM(_ZN17appDeviceCallback8CopyIntoEP18appDeviceParam_tag);
void appDeviceCallback::OnReset()
{
}

INCLUDE_ASM(_ZN17appDeviceCallback7DestroyEv);
s64 appDeviceCallback::Invoke(long* a0)
{
    s64 arg = *a0;
    return ((s64 (*)(s64, s64))m_pFunc)(m_Arg, arg);
}

INCLUDE_ASM(_ZN14appDeviceSlotCC1El);
INCLUDE_ASM(_ZN14appDeviceSlotCD1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotCD0Ev);
INCLUDE_ASM(appSerialReadBindAlpha);
INCLUDE_ASM(appSerialFieldCopyAndClose);
INCLUDE_ASM(appSerialReadBindBeta);
INCLUDE_ASM(appSerialFieldCopyByType);
INCLUDE_ASM(_ZN21appDeviceCallbackSyncD0Ev);
INCLUDE_ASM(_ZN21appDeviceCallbackSync5CloneEv);
INCLUDE_ASM(_ZN21appDeviceCallbackSync8CopyIntoEP18appDeviceParam_tag);
void appDeviceCallbackSync::OnReset()
{
}

INCLUDE_ASM(_ZN21appDeviceCallbackSync7DestroyEv);
s64 appDeviceCallbackSync::Invoke(long* a0)
{
    s64 arg = *a0;
    return ((s64 (*)(s64, s64))m_pFunc)(m_Arg, arg);
}

void appSerialNoOp(s64)
{
}

INCLUDE_ASM(_ZN15appDeviceRecordD0Ev);
INCLUDE_ASM(_ZN15appDeviceRecord5CloneEv);
INCLUDE_ASM(_ZN15appDeviceRecord8GetStateEP18appDeviceParam_tag);
void appDeviceRecord::OnReset()
{
}

INCLUDE_ASM(_ZN15appDeviceRecord7DestroyEv);
INCLUDE_ASM(_ZN15appDeviceRecord6InvokeEPm);
INCLUDE_ASM(_ZN14appDeviceSlotDC1El);
INCLUDE_ASM(_ZN14appDeviceSlotDD1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotDD0Ev);
INCLUDE_ASM(appSerialReadBindGamma);
INCLUDE_ASM(appSerialFieldCopyOrNotify);
INCLUDE_ASM(appSerialReadBindDelta);
INCLUDE_ASM(appSerialFieldCopyByTypeB);
appDeviceRecordAlt::~appDeviceRecordAlt()
{
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN18appDeviceRecordAlt5CloneEv);
INCLUDE_ASM(_ZN18appDeviceRecordAlt8GetStateEP18appDeviceParam_tag);
void appDeviceRecordAlt::OnReset()
{
}

INCLUDE_ASM(_ZN18appDeviceRecordAlt7DestroyEv);
s64 appDeviceRecordAlt::Invoke(unsigned long* a0)
{
    s64 arg = *a0;
    return ((s64 (*)(s64, s64))m_pFunc)(m_Arg, arg);
}

INCLUDE_ASM(_ZN14appDeviceSlotEC1El);
INCLUDE_ASM(_ZN14appDeviceSlotED1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotED0Ev);
INCLUDE_ASM(appSerialReadBindEpsilon);
INCLUDE_ASM(appSerialFieldCopyOrClear);
INCLUDE_ASM(appSerialReadBindZeta);
INCLUDE_ASM(appSerialFieldCopyByTypeC);
