#include "include_asm.h"
#include "app/battle/ai/btlAIScript.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(_ZN3btl2ai6ScriptC1EPKc);
INCLUDE_ASM(_ZN3btl2ai6ScriptD1Ev);
INCLUDE_ASM(_ZN3btl2ai6ScriptD0Ev);
INCLUDE_ASM(_ZNK3btl2ai6Script8IsLoadedEv);
#ifdef NON_MATCHING
// 1/20 words differ
void btl::ai::Script::Start(btl::Package *pkg, char future)
{
    btl::AI::Start(pkg, future & 1);
    s32 state = m_loadSet;
    if (state != 2)
    {
        if (state != 1)
        {
            return;
        }
        if (m_pScriptData != 0)
        {
            state = 2;
        }
        else
        {
            m_scrState = 1;
            return;
        }
    }
    m_scrState = state;
}

#else
INCLUDE_ASM(_ZN3btl2ai6Script5StartEPNS_7PackageEc);
#endif

INCLUDE_ASM(_ZN3btl2ai6Script6CancelEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl2ai6Script6UpdateEPNS_7PackageE);
s64 btl::ai::Script::GetType() const
{
    return 1;
}
