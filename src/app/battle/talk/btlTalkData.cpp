#include "include_asm.h"
#include "app/battle/talk/btlTalkData.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(_ZN3btl10TalkLoaderC1EPNS_7PackageE);
INCLUDE_ASM(_ZN3btl10TalkLoaderD1Ev);
INCLUDE_ASM(btlTalkDataEntriesRelease);
INCLUDE_ASM(_ZN3btl10TalkLoaderD0Ev);
INCLUDE_ASM(_ZN3btl10TalkLoader4LoadEv);
INCLUDE_ASM(_ZN3btl10TalkLoader9LoadEnemyEv);
char btl::TalkLoader::IsLoaded()
{
    if (m_pPak != nullptr && !readCheckPakFile((soundWidgetPakFile *)m_pPak))
    {
        return false;
    }
    if (m_pPakSub != nullptr && !readCheckPakFile((soundWidgetPakFile *)m_pPakSub))
    {
        return false;
    }
    return true;
}

INCLUDE_ASM(_ZN3btl10TalkLoader16IsCutSceneLoadedEv);
INCLUDE_ASM(_ZN3btl10TalkLoader11GetCutSceneEj);
INCLUDE_ASM(btlTalkDataPushTextSource);
INCLUDE_ASM(_ZN3btl10TalkLoader11SetCutSceneEv);
