#include "include_asm.h"
#include "app/battle/ai/btlAIScript.h"
#include "app/device/pakFile.h"
#include "app/script/scrScriptProcess.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 3/23 words differ
btl::ai::Script::Script(const char *pfilename)
{
    m_WorkParam[11] = 0;
    m_WorkParam[12] = 0;
    m_scrState = 0;
    m_WorkParam[13] = 0;
    m_pFilename = pfilename;
    m_pPakFile = reinterpret_cast<PAK_FILE *>(readReqPakFile(reinterpret_cast<s64>(pfilename), 0));
    m_loadSet = 1;
}

#else
#ifdef NON_MATCHING
// 4/23 words differ
btl::ai::Script::Script(const char *pfilename)
{
    m_scrState = 0;
    m_WorkParam[11] = 0;
    m_WorkParam[12] = 0;
    m_WorkParam[13] = 0;
    m_pFilename = pfilename;
    m_pPakFile = reinterpret_cast<PAK_FILE *>(readReqPakFile(reinterpret_cast<s64>(pfilename), 0));
    m_loadSet = 1;
}
#else
INCLUDE_ASM(_ZN3btl2ai6ScriptC1EPKc);
#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
btl::ai::Script::~Script()
{
}

#else
#ifdef NON_MATCHING
// 1/1 words differ
btl::ai::Script::~Script()
{
}
#else
INCLUDE_ASM(_ZN3btl2ai6ScriptD1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 6/9 words differ
// emitted with the D1 definition
#else
#ifdef NON_MATCHING
// 6/9 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl2ai6ScriptD0Ev);
#endif

#endif

#ifdef NON_MATCHING
// 1/12 words differ
s64 btl::ai::Script::IsLoaded() const
{
    if (m_pPakFile != nullptr)
    {
        s32 ready = readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(m_pPakFile));
        if (ready == 0)
        {
            return ready;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
s64 btl::ai::Script::IsLoaded() const
{
    if (m_pPakFile != nullptr)
    {
        s32 ready = readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(m_pPakFile));
        if (ready == 0)
        {
            return ready;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(_ZNK3btl2ai6Script8IsLoadedEv);
#endif

#endif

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
        if (m_pScriptData != nullptr)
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
        if (m_pScriptData != nullptr)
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

#endif

#endif

void btl::ai::Script::Cancel(btl::Package *pkg)
{
    m_WorkParam[11] = m_Command;
    m_WorkParam[12] = m_ID;
    m_WorkParam[13] = 0;
    m_State = 1;
}

INCLUDE_ASM(_ZN3btl2ai6Script6UpdateEPNS_7PackageE);
s64 btl::ai::Script::GetType() const
{
    return 1;
}
