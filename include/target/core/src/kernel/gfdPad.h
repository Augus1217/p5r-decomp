#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fclNameEntryGlyphCode_tag
{
    s16 buttons; ///< 0x0
    u8 unk2[6]; ///< 0x2
} fclNameEntryGlyphCode;
SIZE_ASSERT(fclNameEntryGlyphCode, 8);
OFFSET_ASSERT(fclNameEntryGlyphCode, buttons, 0);
OFFSET_ASSERT(fclNameEntryGlyphCode, unk2, 2);

/// Size 0x8.
typedef struct gameCallbackSlotValue_tag
{
    s64 pTrigger; ///< 0x0
} gameCallbackSlotValue;
SIZE_ASSERT(gameCallbackSlotValue, 8);
OFFSET_ASSERT(gameCallbackSlotValue, pTrigger, 0);

/// Size 0x8.
typedef struct scrPadPressSnapshot_tag
{
    s16 unk0; ///< 0x0
    s16 unk2; ///< 0x2
    u8 unk4[4]; ///< 0x4
} scrPadPressSnapshot;
SIZE_ASSERT(scrPadPressSnapshot, 8);
OFFSET_ASSERT(scrPadPressSnapshot, unk0, 0);
OFFSET_ASSERT(scrPadPressSnapshot, unk2, 2);
OFFSET_ASSERT(scrPadPressSnapshot, unk4, 4);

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
