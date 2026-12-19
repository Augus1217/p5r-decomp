#include "include_asm.h"
#include "app/event/evtCommandPfx.h"
#include "app/event/evtCommand_2.h"
#include "app/utility/utlMover.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtFileCommand.h"

INCLUDE_ASM(evtCommandRequestPfxShape);
INCLUDE_ASM(evtMoverPfxUpdate);
INCLUDE_ASM(evtMoverPfxDestroy);
INCLUDE_ASM(evtEnvInitDefaults);
INCLUDE_ASM(evtParamReadRecord);
INCLUDE_ASM(evtMiscWriteEffectRecord);
INCLUDE_ASM(evtCommandRequestPfxFilter);
INCLUDE_ASM(evtMoverPfxUpdateSmooth);
INCLUDE_ASM(evtMoverPfxReset);
INCLUDE_ASM(evtRenderInitDefaults);
INCLUDE_ASM(evtParamReadBlendRecord);
INCLUDE_ASM(evtMiscWriteBlendRecord);
INCLUDE_ASM(evtCommandRequestPfxFlash);
INCLUDE_ASM(evtCommandUpdatePfxFlash);
INCLUDE_ASM(evtMoverPfxDestroyAll);
INCLUDE_ASM(evtPfxInitDefaults);
INCLUDE_ASM(evtLetterBoxParseParams);
INCLUDE_ASM(evtMiscWriteTextureRecord);
INCLUDE_ASM(evtCommandRequest_PFX_BLUR_DISTORT);
INCLUDE_ASM(evtCommandUpdatePfxWater);
