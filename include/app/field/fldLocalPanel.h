#pragma once

#include "types.h"
#include "forward.h"

struct fldCmnPanelArg_tag
{
    u8 unk0[1584];
    s64 pPanelTask;
};
SIZE_ASSERT(fldCmnPanelArg_tag, 1592);
OFFSET_ASSERT(fldCmnPanelArg_tag, unk0, 0);
OFFSET_ASSERT(fldCmnPanelArg_tag, pPanelTask, 1584);

struct fldPanelEndWork_tag
{
    u8 unk0[1584];
    s64 pTask;
    s64 pUseContext;
};
SIZE_ASSERT(fldPanelEndWork_tag, 1600);
OFFSET_ASSERT(fldPanelEndWork_tag, unk0, 0);
OFFSET_ASSERT(fldPanelEndWork_tag, pTask, 1584);
OFFSET_ASSERT(fldPanelEndWork_tag, pUseContext, 1592);

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalSetCmnPanel(fldCmnPanelArg_tag *a0);
s64 fldLocalEndFade(fldMainWork_tag *a0);
s64 fldLocalRestorePanel(fldPanelEndWork_tag *a0, char a1);
#ifdef __cplusplus
}
#endif
