#include "include_asm.h"
#include "app/battle/support/btlInfoSupport.h"
#include "app/battle/btlInfoSupport.h"

INCLUDE_ASM(_ZN3btl11InfoSupport14RequestMessageEjjjfct);
INCLUDE_ASM(_ZN3btl11InfoSupport6CancelENS0_4TypeEt);
INCLUDE_ASM(btlInfoSupportAddRequest);
INCLUDE_ASM(_ZN3btl11InfoSupport11StopMessageEv);
char btl::InfoSupport::IsEmptyTask() const
{
    return m_RequestTaskQueue.m_Count == 0;
}

INCLUDE_ASM(btlInfoSupportSetTurnRequest);
INCLUDE_ASM(_ZNK3btl11InfoSupport19GetCurrentMessageNoEv);
INCLUDE_ASM(btlInfoSupportGetRequestId);
INCLUDE_ASM(_ZN3btl11InfoSupport10UpdateTaskEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl11InfoSupport4Data16UpdateAssistTaskEPNS_7PackageEjf);
INCLUDE_ASM(_ZN3btl11InfoSupport10UpdateTurnEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl11InfoSupport4Data10UpdateTurnEPNS_7PackageE);
