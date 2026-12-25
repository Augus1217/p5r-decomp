#include "include_asm.h"
#include "app/battle/talk/btlTalk_2.h"
#include "app/device/pakFile.h"

void btlTalkLoaderReleaseFiles(btlTalkLoaderFiles *a0)
{
    if (a0->pFile != 0)
    {
        freePakFile((PAK_FILE *)a0->pFile);
        a0->pFile = 0;
    }
    if (a0->pEnFile != 0)
    {
        freePakFile((PAK_FILE *)a0->pEnFile);
        a0->pEnFile = 0;
    }
}

INCLUDE_ASM(btlTalkLoaderLoadPersonaTalk);
INCLUDE_ASM(btlTalkLoaderIsCutsceneReady);
INCLUDE_ASM(_ZN3btl4Talk18MainState_CheckGuiEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4Talk13MainState_EndEPNS_7PackageEf);
INCLUDE_ASM(btlTalkSetupMessage);
INCLUDE_ASM(_ZN3btl4Talk20MainState_MessageEndEPNS_7PackageEf);
INCLUDE_ASM(btlTalkNop);
INCLUDE_ASM(_ZNK3btl5tools22CutsceneEditorWindowTL14RenderFileInfoEP17gfdCommonVec2_tag);
INCLUDE_ASM(_ZN3btl4Talk15UpdateMainStateEPNS_7PackageEf);
INCLUDE_ASM(btlTalkResetScene);
INCLUDE_ASM(_ZN3btl4Talk20MainState_PersonaGetEPNS_7PackageEf);
INCLUDE_ASM(btlWorkCallHelper);
