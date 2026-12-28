#include "include_asm.h"
#include "app/field/debug/fldPadLog.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/cri/CriFsMain/crifs_stdio_init.h"
#include "app/kernel/fldInput_2.h"
#include "lib/needle/needleAssert.h"

gfdTask *fldPadLogTaskCreate(gfdTask *parent)
{
    void *pWork = gfdMemAllocCore(7212);

    gfdDevMemSetZero(pWork, 7212);
    return gfdTaskStartCore(parent, "fld Pad LOG", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldEmyBasePadLogUpdate, nullptr, (void (*)(gfdTask *))fldFreeWorkDataA, pWork, nullptr);
}

INCLUDE_ASM(fldEmyBasePadLogUpdate);
INCLUDE_ASM(fldFreeWorkDataA);
INCLUDE_ASM(fldEmyBasePadSeqMatch);
INCLUDE_ASM(fldPadLogHistoryClear);
fldDataObject::~fldDataObject()
{
    hh::needle::HeapSetDefault(0);
}

// D0 is emitted with the D1 definition
void *fldEmyBaseAlloc(fldDataObject *pObj, size_t size)
{
    utlAllocator *pAllocator = (utlAllocator *)pObj->m_pNode;

    if (pAllocator != nullptr)
    {
        return pAllocator->Alloc(size, 16);
    }
    return malloc(size);
}

INCLUDE_ASM(fldEmyBaseFree);
