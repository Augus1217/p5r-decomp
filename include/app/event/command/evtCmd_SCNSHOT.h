#pragma once

#include "types.h"
#include "forward.h"

struct evtHandleClear_tag
{
    u8 unk0[56];
    s64 pHandle;
};
SIZE_ASSERT(evtHandleClear_tag, 64);
OFFSET_ASSERT(evtHandleClear_tag, unk0, 0);
OFFSET_ASSERT(evtHandleClear_tag, pHandle, 56);

struct evtHandleInputData_tag
{
    u8 unk0[4];
    s32 value;
};
SIZE_ASSERT(evtHandleInputData_tag, 8);
OFFSET_ASSERT(evtHandleInputData_tag, unk0, 0);
OFFSET_ASSERT(evtHandleInputData_tag, value, 4);

struct evtHandleInput_tag
{
    u8 unk0[56];
    evtHandleInputData_tag *pInput;
};
SIZE_ASSERT(evtHandleInput_tag, 64);
OFFSET_ASSERT(evtHandleInput_tag, unk0, 0);
OFFSET_ASSERT(evtHandleInput_tag, pInput, 56);

struct evtHandleOutputItem_tag
{
    u8 unk0[4];
    s32 unk4;
};
SIZE_ASSERT(evtHandleOutputItem_tag, 8);
OFFSET_ASSERT(evtHandleOutputItem_tag, unk0, 0);
OFFSET_ASSERT(evtHandleOutputItem_tag, unk4, 4);

struct evtHandleParamOutput_tag
{
    u8 unk0[56];
    evtHandleOutputItem_tag *pOutput;
};
SIZE_ASSERT(evtHandleParamOutput_tag, 64);
OFFSET_ASSERT(evtHandleParamOutput_tag, unk0, 0);
OFFSET_ASSERT(evtHandleParamOutput_tag, pOutput, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_SCNSHOT_CAPTURE(evtCommandWork_s *work);
u32 evtCommandUpdate_SCNSHOT_CAPTURE(evtCommandWork_s *work);
void evtCaptureDestroy(evtMoverTaskContext_tag *a0);
void evtHandleClear(s64 a0, evtHandleClear_tag *a1);
s64 evtHandleParamInput(evtHandleInput_tag *a0, void *a1, s64 a2);
void evtHandleParamOutput(void *a0, evtHandleParamOutput_tag *a1, u8 a2);
#ifdef __cplusplus
}
#endif
