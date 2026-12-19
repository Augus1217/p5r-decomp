#include "include_asm.h"
#include "app/event/command/evtCmd_INTERVENTION.h"
#include "app/event/evtFile.h"
#include "app/system/font/itfMesManager.h"
#include "app/event/evtCommand_2.h"

INCLUDE_ASM(evtCommandUpdate_INTERVENTION);
INCLUDE_ASM(evtCommandRender_INTERVENTION);
#ifdef NON_MATCHING
// 1/9 words differ
void evtCommandDestroy_INTERVENTION(evtCommandWork_s *work)
{
    s32 messageId = evtFileGetMessageID(work->hFile);
    if (messageId >= 0) {
        itfMesMngRequestSelectRelease(messageId);
    }
}
#else
INCLUDE_ASM(evtCommandDestroy_INTERVENTION);
#endif
