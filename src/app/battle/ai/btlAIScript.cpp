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
    m_pPakFile = readReqPakFile(pfilename, 0);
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
    m_pPakFile = readReqPakFile(pfilename, 0);
    m_loadSet = 1;
}

#else
btl::ai::Script::Script(const char *pfilename)
{
    m_scrState = 0;
    m_WorkParam[11] = 0;
    m_WorkParam[12] = 0;
    m_WorkParam[13] = 0;
    m_pFilename = pfilename;
    m_pPakFile = readReqPakFile(pfilename, 0);
    m_loadSet = 1;
}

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
#ifdef NON_MATCHING
// 2/5 words differ
btl::ai::Script::~Script()
{
}
#else
INCLUDE_ASM(_ZN3btl2ai6ScriptD1Ev);
#endif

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
#ifdef NON_MATCHING
// 7/13 words differ
// D0 is emitted with the D1 definition above
#else
INCLUDE_ASM(_ZN3btl2ai6ScriptD0Ev);
#endif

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
void btl::ai::Script::Start(btl::Package *pkg, char future)
{
    btl::AI::Start(pkg, future & 1);
    switch (m_loadSet)
    {
    case 1:
        if (m_pScriptData)
        {
            m_scrState = 2;
        }
        else
        {
            m_scrState = 1;
        }
        break;
    case 2:
        m_scrState = 2;
        break;
    }
}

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

#ifdef NON_MATCHING
// 33/96 words differ
void btl::ai::Script::Update(btl::Package *pkg)
{
    s32 size;
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;

    list.m_Count = 0;
    list.m_pTail = nullptr;
    list.m_pHead = nullptr;

    if (m_loadSet == 0)
    {
        return;
    }
    switch (m_scrState)
    {
    case 1:
        if (readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(m_pPakFile)))
        {
            void *pData = cnvPostoPtrPakFile(reinterpret_cast<soundRoyalCardPakFile *>(m_pPakFile), 0, &size);
            m_pScriptData = gfdMemAllocCore((u32)size);
            gfdDevMemCopy(m_pScriptData, pData, (u32)size);
            freePakFile(m_pPakFile);
            m_pPakFile = nullptr;
            m_scrState = 2;
        }
        break;
    case 2:
        m_pTask = scrStartScriptFromData(0, m_pScriptData, 0);
        m_pPackage = pkg;
        scrSetUserData(m_pTask, this);
        m_scrState = 3;
        break;
    case 3:
        if (!gfdTaskExist(m_pTask))
        {
            m_pTask = nullptr;
            m_scrState = 4;
        }
        break;
    case 4:
        m_WorkParam[11] = m_Command;
        m_WorkParam[12] = m_ID;
        m_WorkParam[13] = 0;
        m_State = 1;
        break;
    }
}

#else
#ifdef NON_MATCHING
// 33/96 words differ
void btl::ai::Script::Update(btl::Package *pkg)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;

    list.m_Count = 0;
    list.m_pTail = nullptr;
    list.m_pHead = nullptr;

    if (m_loadSet == 0)
    {
        return;
    }
    switch (m_scrState)
    {
    case 1:
        if (readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(m_pPakFile)))
        {
            s32 size;
            void *pData = cnvPostoPtrPakFile(reinterpret_cast<soundRoyalCardPakFile *>(m_pPakFile), 0, &size);
            m_pScriptData = gfdMemAllocCore((u32)size);
            gfdDevMemCopy(m_pScriptData, pData, (u32)size);
            freePakFile(m_pPakFile);
            m_pPakFile = nullptr;
            m_scrState = 2;
        }
        break;
    case 2:
        m_pTask = scrStartScriptFromData(0, m_pScriptData, 0);
        m_pPackage = pkg;
        scrSetUserData(m_pTask, this);
        m_scrState = 3;
        break;
    case 3:
        if (!gfdTaskExist(m_pTask))
        {
            m_pTask = nullptr;
            m_scrState = 4;
        }
        break;
    case 4:
        m_WorkParam[11] = m_Command;
        m_WorkParam[12] = m_ID;
        m_WorkParam[13] = 0;
        m_State = 1;
        break;
    }
}

#else
#ifdef NON_MATCHING
// 33/96 words differ
void btl::ai::Script::Update(btl::Package *pkg)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list;
    s32 size;

    list.m_Count = 0;
    list.m_pTail = nullptr;
    list.m_pHead = nullptr;

    if (m_loadSet == 0)
    {
        return;
    }
    switch (m_scrState)
    {
    case 1:
        if (readCheckPakFile(reinterpret_cast<soundWidgetPakFile *>(m_pPakFile)))
        {
            void *pData = cnvPostoPtrPakFile(reinterpret_cast<soundRoyalCardPakFile *>(m_pPakFile), 0, &size);
            m_pScriptData = gfdMemAllocCore((u32)size);
            gfdDevMemCopy(m_pScriptData, pData, (u32)size);
            freePakFile(m_pPakFile);
            m_pPakFile = nullptr;
            m_scrState = 2;
        }
        break;
    case 2:
        m_pTask = scrStartScriptFromData(0, m_pScriptData, 0);
        m_pPackage = pkg;
        scrSetUserData(m_pTask, this);
        m_scrState = 3;
        break;
    case 3:
        if (!gfdTaskExist(m_pTask))
        {
            m_pTask = nullptr;
            m_scrState = 4;
        }
        break;
    case 4:
        m_WorkParam[11] = m_Command;
        m_WorkParam[12] = m_ID;
        m_WorkParam[13] = 0;
        m_State = 1;
        break;
    }
}
#else
INCLUDE_ASM(_ZN3btl2ai6Script6UpdateEPNS_7PackageE);
#endif

#endif

#endif

s64 btl::ai::Script::GetType() const
{
    return 1;
}
