#include "include_asm.h"
#include "app/kernel/appCue.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

void gameNotifier::OnReset()
{
}

INCLUDE_ASM(_ZN12gameNotifier6NotifyEv);
INCLUDE_ASM(datGlobalGameDataCreate);
INCLUDE_ASM(datGlobalGameDataDestroy);
INCLUDE_ASM(appCueTableInit);
INCLUDE_ASM(appCueTableUpdateFlags);
INCLUDE_ASM(appCueTableApplyCue);
INCLUDE_ASM(datCollectionFlagUpdate);
INCLUDE_ASM(datCollectionFlagUpdateByName);
gfdTask *subCheckMessageStart(gfdTask *pParent)
{
    u32 *pWork = static_cast<u32 *>(gfdMemCalloc(1, 8872));
    if (pWork == nullptr)
    {
        return nullptr;
    }
    *pWork = 6;
    gfdTask *pTask = gfdTaskStartCore(pParent, "checkMessageAddContentProc", 0, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(subCheckMessageUpdate), nullptr, reinterpret_cast<void (*)(gfdTask *)>(gameFreeWorkDataAndClear), pWork, nullptr);
    subAudienceState.isEnabled = 1;
    subAudienceState.isReady = 0;
    subAudienceState.unk2 = 0;
    return pTask;
}

INCLUDE_ASM(subCheckMessageUpdate);
void gameFreeWorkDataAndClear(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
    subAudienceState.isEnabled = 0;
}

s32 subAudienceIsActive(void)
{
    return static_cast<u8>(subAudienceState.isEnabled);
}

s32 subAudienceIsReady(void)
{
    return static_cast<u8>(subAudienceState.isReady);
}
