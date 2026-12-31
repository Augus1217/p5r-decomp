#include "include_asm.h"
#include "app/event/command/evtCmd_MESSAGE.h"
#include "app/event/evtFile.h"
#include "app/event/evtMisc.h"
#include "app/system/font/mesMisc.h"
#include "app/event/evtCommand_2.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(evtCommandRequest_MESSAGE);
INCLUDE_ASM(evtCommandUpdate_MESSAGE);
void evtCommandDestroy_MESSAGE(evtCommandWork_s *work)
{
    u8 *flags = (u8 *)work->pCommonWork->pParam;
    s32 id = evtFileGetMessageID(work->hFile);

    if (!(id & 0x80)) {
        mesEndMessageSetId(id);
        mesEndSelMessageSetId(id);
    }
    if (*flags & 0x10) {
        evtMiscInitMsgRoot();
    }
    evtFileSetCurrentHandle(NULL);
}


INCLUDE_ASM(evtFileParamInit_CAMERA_MOVE_CHARA);
INCLUDE_ASM(evtFileParamInput_MESSAGE);
