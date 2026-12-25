#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdPadInitialize(void);
s64 j_nxHidFinalize(void);
s64 gfdPadSnapshotSave(void);
s64 gfdPadSnapshotRestore(void);
void gfdPadUpdate(void);
extern gameCallbackSlotValue gfdPadDigitalTrigger_ptr HIDDEN;
extern fclNameEntryGlyphCode gfdPadDigitalPress_ptr HIDDEN;
extern u32 *gfdPadStyleState HIDDEN;
extern u32 *gfdPadDigitalRepeat_ptr HIDDEN;
extern void *gfdPadSnapshotPtr HIDDEN;
extern u16 gfdPadDigitalPress[2] HIDDEN;
extern scrPadPressSnapshot gfdPadPressSnapshot;
extern u8 gfdPadSnapshotActive HIDDEN;
extern u32 gfdPadHoldState HIDDEN;
#ifdef __cplusplus
}
#endif
