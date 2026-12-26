#include "include_asm.h"
#include "app/battle/event/btlEventCutscene.h"
#include "app/battle/event/cutscene/btlCutsceneExecute.h"
#include "app/battle/event/cutscene/btlCutsceneData.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include <new>

INCLUDE_ASM(_ZN3btl5event8Cutscene6CreateEPKvPKN3gfw11PointerListINS4_12SmartPointerINS_6ActionEEEEESB_PKNS0_17CutsceneParameterEPKc);
void btl::event::Cutscene::SetInvokeAndTargetList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const *a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl::Action> > const *a_listTarget)
{
    m_pExe->SetInvokeAndTargetList(a_listInvoke, a_listTarget);
}

INCLUDE_ASM(_ZN3btl5event8Cutscene6CreateEPKcPKN3gfw11PointerListINS4_12SmartPointerINS_6ActionEEEEESB_PKNS0_17CutsceneParameterE);
#ifdef NON_MATCHING
// 4/43 words differ
btl::event::Cutscene::~Cutscene()
{
    if (m_pExe != nullptr)
    {
        m_pExe->dtor_del();
        m_pExe = nullptr;
    }
    if (m_sFileName != nullptr)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event8CutsceneD1Ev);
#endif

#ifdef NON_MATCHING
// 3/24 words differ
// D0 is emitted with the D1 definition above
#else
INCLUDE_ASM(_ZN3btl5event8CutsceneD0Ev);
#endif

void btl::event::Cutscene::Start() const
{
    m_pExe->Start();
}

#ifdef NON_MATCHING
// 5/10 words differ
char btl::event::Cutscene::IsEnd() const
{
    if (m_pExe == nullptr)
        return 1;
    return (char)m_pExe->IsEnd();
}

#else
#ifdef NON_MATCHING
// 11/51 words differ
char btl::event::Cutscene::IsEnd() const
{
    if (m_pExe == nullptr)
    {
        return 1;
    }
    return m_pExe->IsEnd();
}
#else
INCLUDE_ASM(_ZNK3btl5event8Cutscene5IsEndEv);
#endif

#endif

#ifdef NON_MATCHING
// 32/46 words differ
char btl::event::Cutscene::IsReady() const
{
    if (!m_bReadFile)
    {
        if ((gfdDevFileCheckEnd(m_hFile) & 1) == 0)
            return 0;
        if (!m_bReadFile)
        {
            btl::event::Cutscene *pThis = const_cast<btl::event::Cutscene *>(this);
            btl::event::CutsceneData *pData = new btl::event::CutsceneData();

            pThis->m_bReadFile = 1;
            pData->SetFilename((const char *)pThis->m_sFileName);
            pData->ReadData(gfdDevFileGetData(pThis->m_hFile, &pThis->m_nFileSize));
            pThis->m_pExe->m_pData = pData;
            pData->SortData();
            pThis->m_pExe->Load();
            gfdDevFileRelease(pThis->m_hFile);
        }
    }
    return m_pExe->IsReady();
}

#else
#ifdef NON_MATCHING
// 32/46 words differ
char btl::event::Cutscene::IsReady() const
{
    if (m_bReadFile == 0)
    {
        if ((gfdDevFileCheckEnd(m_hFile) & 1) != 0)
        {
            if (m_bReadFile == 0)
            {
                btl::event::Cutscene *pThis = const_cast<btl::event::Cutscene *>(this);
                pThis->m_bReadFile = 1;
                btl::event::CutsceneData *pData = new btl::event::CutsceneData();
                pData->SetFilename((const char *)m_sFileName);
                pData->ReadData(gfdDevFileGetData(m_hFile, &pThis->m_nFileSize));
                m_pExe->m_pData = pData;
                pData->SortData();
                m_pExe->Load();
                gfdDevFileRelease(m_hFile);
            }
        }
        else
        {
            return 0;
        }
    }
    return m_pExe->IsReady();
}

#else
INCLUDE_ASM(_ZNK3btl5event8Cutscene7IsReadyEv);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event8Cutscene6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5event8Cutscene16UpdateStandstillEPNS_7PackageEf);
void btl::event::Cutscene::Reset(btl::Package *pkg)
{
    if (m_pExe->m_fElapsedTime > 0.0f)
        m_pExe->UpdateStandstill(pkg, false);
    if (m_bNonActorInvisible)
        m_pExe->NonActorInvisibleReset(pkg);
}

s32 btl::event::Cutscene::HasElapsedTime()
{
    return m_pExe->m_fElapsedTime > 0.0f;
}

void btlEventCutsceneForwardExecute(btlEventCutsceneRef *pRef)
{
    if (pRef->pRecord != 0)
        btl::event::CutsceneExecute::Shutdown((btl::Package *)pRef->pRecord);
}

INCLUDE_ASM(_ZN3btl5event8Cutscene13EntryCSPlayerEv);
INCLUDE_ASM(_ZN3btl5event8Cutscene18UpdateFromCSPlayerEPNS_7PackageEf);
INCLUDE_ASM(_ZNK3btl5event8Cutscene14GetElapsedTimeEv);
INCLUDE_ASM(btlEventCmdDataSetupEntry);
