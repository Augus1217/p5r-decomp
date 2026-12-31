#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay.h"
#include "app/battle/event/cutscene/btlCutsceneExecute.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "app/battle/event/cutscene/btlCutsceneData.h"
#include <new>
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

btl::event::CutsceneCmd_BCDPlay::CutsceneCmd_BCDPlay()
{
    m_pExecute = nullptr;
    m_fBeforeTime = 0.0f;
    m_sFileName = nullptr;
    m_hFile = nullptr;
    m_nFileSize = 0;
    m_type = 0;
    btlCutsceneCmdBCDPlayCount++;
}


btl::event::CutsceneCmd_BCDPlay::~CutsceneCmd_BCDPlay()
{
    if (m_pExecute)
    {
        m_pExecute->dtor_del();
        m_pExecute = nullptr;
    }
    if (m_sFileName)
    {
        gfdMemFree(m_sFileName);
        m_sFileName = nullptr;
    }
    btlCutsceneCmdBCDPlayCount = btlCutsceneCmdBCDPlayCount > 0 ? btlCutsceneCmdBCDPlayCount - 1 : 0;
}

// D0 is emitted with the D1 definition above

void btl::event::CutsceneCmd_BCDPlay::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 length;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &length, 1, 1);
    if (length >= 1)
    {
        char *pName = reinterpret_cast<char *>(gfdMemAllocCore(static_cast<u8>(length) + 1));
        btl::event::CutsceneDataReader::Read8BitData(a_pData, pName, length, 1);
        pName[length] = 0;
        if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
        {
            s64 size = static_cast<s32>(j_strlen_got(m_sFilePath != nullptr ? m_sFilePath : "")) + length + 1;
            m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(size));
            gfdDevMemSetZero(m_sFileName, size);
            j_strcpy_got(m_sFileName, m_sFilePath != nullptr ? m_sFilePath : "");
            j_strcat_got(m_sFileName, pName);
            btlEventStringStripTimestamp(&m_sFileName);
        }
        m_hFile = gfdDevFileReadAsyncCore(m_sFileName, nullptr, 0, 0);
        gfdMemFree(pName);
    }
}


#ifdef NON_MATCHING
// 8/54 words differ
bool btl::event::CutsceneCmd_BCDPlay::IsReady() const
{
    btl::event::CutsceneCmd_BCDPlay *self = const_cast<btl::event::CutsceneCmd_BCDPlay *>(this);
    if (m_pExecute)
    {
        btl::event::CutsceneCmdPackage *pPackage = m_pPackage;
        m_pExecute->SetInvokeAndTargetList(
            pPackage->m_Enable ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_PointerList) : nullptr,
            pPackage->m_Index ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_unk24[4]) : nullptr);
        return m_pExecute->IsReady();
    }
    if (gfdDevFileCheckEnd(m_hFile) & 1)
    {
        btl::event::CutsceneData *pData = new btl::event::CutsceneData();
        pData->SetFilename(m_sFileName);
        pData->ReadData(gfdDevFileGetData(m_hFile, &self->m_nFileSize));
        btl::event::CutsceneExecute *pExecute = btl::event::CutsceneExecute::Create(pData);
        self->SetExecute(pExecute);
        m_pExecute->Load();
        gfdDevFileRelease(m_hFile);
        gfdMemFree(m_sFileName);
        self->m_sFileName = nullptr;
    }
    return false;
}

#else
INCLUDE_ASM(_ZNK3btl5event19CutsceneCmd_BCDPlay7IsReadyEv);
#endif

#ifdef NON_MATCHING
// 9/35 words differ
void btl::event::CutsceneCmd_BCDPlay::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_pExecute)
    {
        m_pExecute->SetInvokeAndTargetList(
            a_pPackage->m_Enable ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_PointerList) : nullptr,
            a_pPackage->m_Index ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_unk24[4]) : nullptr);
        if (!(m_flg & 4))
            m_fBeforeTime = 0.0f;
        f32 delta = a_fElapsedTime - m_fBeforeTime;
        if (delta < 0.0f)
            delta = a_fElapsedTime;
        m_pExecute->Update(a_pPackage->m_pPackage, delta);
        m_fBeforeTime = a_fElapsedTime;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay3RunEPNS0_18CutsceneCmdPackageEf);
#endif

void btl::event::CutsceneCmd_BCDPlay::SetExecute(btl::event::CutsceneExecute *a_pExecute)
{
    if (m_pExecute)
    {
        m_pExecute->dtor_del();
        m_pExecute = nullptr;
    }
    m_pExecute = a_pExecute;
    a_pExecute->Start();
    SetLife(m_pExecute->ComputeTotalTime());
}

