#include "include_asm.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/RsdxObject.h"

void hh::needle::ReleaseNoop(void *)
{
}

INCLUDE_ASM(_ZN2hh6needle12DeviceObjectD1Ev);
INCLUDE_ASM(needleCallWithRefHeld);
INCLUDE_ASM(cellGcmAddressToOffset);
void needleReleaseRef(void *pRef)
{
    hh::needle::DeviceObject *pObject = static_cast<hh::needle::DeviceObject *>(pRef);

    if (__atomic_sub_fetch(&pObject->m_State, 1, __ATOMIC_SEQ_CST) == 0) {
        __atomic_add_fetch(&pObject->m_State, 1, __ATOMIC_SEQ_CST);
        pObject->CallWithRefHeld();
    }
}


INCLUDE_ASM(needleInitMutexArray);
INCLUDE_ASM(needleDestroyMutexArray);
INCLUDE_ASM(_ZN2hh6needle9LockShardEl);
INCLUDE_ASM(_ZN2hh6needle11UnlockShardEl);
