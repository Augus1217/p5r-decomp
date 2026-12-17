#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x638.
typedef struct fldCmnPanelArg_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 pPanelTask; ///< 0x630
} fldCmnPanelArg;
SIZE_ASSERT(fldCmnPanelArg, 1592);
OFFSET_ASSERT(fldCmnPanelArg, unk0, 0);
OFFSET_ASSERT(fldCmnPanelArg, pPanelTask, 1584);

/// Size 0x640.
typedef struct fldPanelEndWork_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 pTask; ///< 0x630
    s64 pUseContext; ///< 0x638
} fldPanelEndWork;
SIZE_ASSERT(fldPanelEndWork, 1600);
OFFSET_ASSERT(fldPanelEndWork, unk0, 0);
OFFSET_ASSERT(fldPanelEndWork, pTask, 1584);
OFFSET_ASSERT(fldPanelEndWork, pUseContext, 1592);

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalSetCmnPanel(fldCmnPanelArg *a0);
s64 fldLocalEndFade(fldMainWork_t *a0);
s64 fldLocalRestorePanel(fldPanelEndWork *a0, char a1);
#ifdef __cplusplus
}
#endif
