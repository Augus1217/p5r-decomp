#include "include_asm.h"
#include "app/field/debug/fldPadLog.h"

INCLUDE_ASM(fldPadLogTaskCreate); // gfdTask_tag *fldPadLogTaskCreate(gfdTask_tag *parent)
INCLUDE_ASM(fldEmyBasePadLogUpdate); // __int64 fldEmyBasePadLogUpdate(gfdTask_tag *a1)
INCLUDE_ASM(fldFreeWorkDataA); // __int64 fldFreeWorkDataA(gfdTask_tag *)
INCLUDE_ASM(fldEmyBasePadSeqMatch); // __int64 fldEmyBasePadSeqMatch(fldLightContext_tag *, void *, int)
INCLUDE_ASM(fldPadLogHistoryClear); // void fldPadLogHistoryClear(gfdTask_tag *id)
INCLUDE_ASM(_ZN13fldDataObjectD1Ev); // void *fldDataObject::~fldDataObject(fldDataObject *this)
INCLUDE_ASM(_ZN13fldDataObjectD0Ev); // __int64 fldDataObject::~fldDataObject(fldDataObject *this)
INCLUDE_ASM(fldEmyBaseAlloc); // __int64 fldEmyBaseAlloc(fldDataObject *this, __int64)
INCLUDE_ASM(fldEmyBaseFree); // __int64 fldEmyBaseFree(fldDataObject *this, __int64)
