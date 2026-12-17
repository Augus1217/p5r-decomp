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
#ifdef __cplusplus
}
#endif
