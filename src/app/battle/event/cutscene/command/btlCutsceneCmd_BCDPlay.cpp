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

#ifdef NON_MATCHING
// 2/23 words differ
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

#else
#ifdef NON_MATCHING
// 2/23 words differ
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

#else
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

#endif

#endif

#ifdef NON_MATCHING
// 33/70 words differ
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

#else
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
#endif

#ifdef NON_MATCHING
// 34/71 words differ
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

#else
#ifdef NON_MATCHING
// 34/71 words differ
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

#else
#ifdef NON_MATCHING
// 34/71 words differ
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
            const char *pPath = m_sFilePath != nullptr ? m_sFilePath : "";
            s64 size = static_cast<s32>(j_strlen_got(pPath)) + length + 1;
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

#else
#ifdef NON_MATCHING
// 2/72 words differ
void btl::event::CutsceneCmd_BCDPlay::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    s8 length;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &length, 1, 1);
    if (length >= 1)
    {
        char *pName = reinterpret_cast<char *>(gfdMemAllocCore(static_cast<u8>(length) + 1LL));
        btl::event::CutsceneDataReader::Read8BitData(a_pData, pName, length, 1);
        pName[length] = 0;
        if ((static_cast<u32>(a_pHeader->version) >> 24) >= 9)
        {
            s64 size = static_cast<s32>(j_strlen_got(m_sFilePath ? m_sFilePath : "")) + length + 1;
            m_sFileName = reinterpret_cast<char *>(gfdMemAllocCore(size));
            gfdDevMemSetZero(m_sFileName, size);
            j_strcpy_got(m_sFileName, m_sFilePath ? m_sFilePath : "");
            j_strcat_got(m_sFileName, pName);
            btlEventStringStripTimestamp(&m_sFileName);
        }
        m_hFile = gfdDevFileReadAsyncCore(m_sFileName, nullptr, 0, 0);
        gfdMemFree(pName);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

#endif

#endif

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
        btl::event::CutsceneData *pData = new (gfw::MemObject::operator new(1064)) btl::event::CutsceneData();
        pData->SetFilename(m_sFileName);
        pData->ReadData(gfdDevFileGetData(m_hFile, &self->m_nFileSize));
        btl::event::CutsceneExecute *pExecute = btl::event::CutsceneExecute::Create(pData);
        self->SetExecute(pExecute);
        m_pExecute->Load();
        gfdDevFileRelease(m_hFile);
        gfdMemFree(m_sFileName);
        self->m_sFileName = nullptr;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 8/54 words differ
bool btl::event::CutsceneCmd_BCDPlay::IsReady() const
{
    btl::event::CutsceneCmd_BCDPlay *self = const_cast<btl::event::CutsceneCmd_BCDPlay *>(this);
    if (m_pExecute != nullptr)
    {
        btl::event::CutsceneCmdPackage *pPackage = m_pPackage;
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pInvoke = nullptr;
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pTarget = nullptr;
        if (pPackage->m_Enable != 0)
        {
            pInvoke = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_PointerList);
        }
        if (pPackage->m_Index != 0)
        {
            pTarget = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_unk24[4]);
        }
        m_pExecute->SetInvokeAndTargetList(pInvoke, pTarget);
        return m_pExecute->IsReady();
    }
    if ((gfdDevFileCheckEnd(m_hFile) & 1) != 0)
    {
        btl::event::CutsceneData *pData = new (gfw::MemObject::operator new(1064)) btl::event::CutsceneData();
        pData->SetFilename(m_sFileName);
        pData->ReadData(gfdDevFileGetData(m_hFile, &self->m_nFileSize));
        btl::event::CutsceneExecute *pExecute = btl::event::CutsceneExecute::Create(pData);
        self->SetExecute(pExecute);
        m_pExecute->Load();
        gfdDevFileRelease(m_hFile);
        gfdMemFree(m_sFileName);
        self->m_sFileName = nullptr;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 8/54 words differ
bool btl::event::CutsceneCmd_BCDPlay::IsReady() const
{
    btl::event::CutsceneCmd_BCDPlay *self = const_cast<btl::event::CutsceneCmd_BCDPlay *>(this);
    if (m_pExecute)
    {
        const btl::event::CutsceneCmdPackage *pPackage = m_pPackage;
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pInvoke = nullptr;
        if (pPackage->m_Enable)
            pInvoke = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_PointerList);
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pTarget = nullptr;
        if (pPackage->m_Index)
            pTarget = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_unk24[4]);
        m_pExecute->SetInvokeAndTargetList(pInvoke, pTarget);
        return m_pExecute->IsReady();
    }
    if (gfdDevFileCheckEnd(m_hFile) & 1)
    {
        btl::event::CutsceneData *pData = new (gfw::MemObject::operator new(1064)) btl::event::CutsceneData();
        pData->SetFilename(m_sFileName);
        pData->ReadData(gfdDevFileGetData(m_hFile, &self->m_nFileSize));
        btl::event::CutsceneExecute *pExecute = btl::event::CutsceneExecute::Create(pData);
        self->SetExecute(pExecute);
        m_pExecute->Load();
        gfdDevFileRelease(m_hFile);
        gfdMemFree(m_sFileName);
        self->m_sFileName = nullptr;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 48/61 words differ
bool btl::event::CutsceneCmd_BCDPlay::IsReady() const
{
    if (m_pExecute)
    {
        const btl::event::CutsceneCmdPackage *pPackage = m_pPackage;
        s32 enable = pPackage->m_Enable;
        s32 index = pPackage->m_Index;
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pInvoke =
            enable ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_PointerList) : nullptr;
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pTarget =
            index ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&pPackage->m_unk24[4]) : nullptr;
        m_pExecute->SetInvokeAndTargetList(pInvoke, pTarget);
        return m_pExecute->IsReady();
    }
    if (gfdDevFileCheckEnd(m_hFile) & 1)
    {
        btl::event::CutsceneCmd_BCDPlay *self = const_cast<btl::event::CutsceneCmd_BCDPlay *>(this);
        btl::event::CutsceneData *pData = new (gfw::MemObject::operator new(1064)) btl::event::CutsceneData();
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

#endif

#endif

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
#ifdef NON_MATCHING
// 9/35 words differ
void btl::event::CutsceneCmd_BCDPlay::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_pExecute)
    {
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pInvoke = nullptr;
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pTarget = nullptr;
        if (a_pPackage->m_Enable)
            pInvoke = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_PointerList);
        if (a_pPackage->m_Index)
            pTarget = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_unk24[4]);
        m_pExecute->SetInvokeAndTargetList(pInvoke, pTarget);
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
#ifdef NON_MATCHING
// 9/35 words differ
void btl::event::CutsceneCmd_BCDPlay::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_pExecute != nullptr)
    {
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pInvoke = a_pPackage->m_Enable != 0 ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_PointerList) : nullptr;
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pTarget = a_pPackage->m_Index != 0 ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_unk24[4]) : nullptr;
        m_pExecute->SetInvokeAndTargetList(pInvoke, pTarget);
        f32 before;
        if ((m_flg & 4) != 0)
        {
            before = m_fBeforeTime;
        }
        else
        {
            before = 0.0f;
            m_fBeforeTime = 0.0f;
        }
        f32 delta = a_fElapsedTime - before;
        if (delta < 0.0f)
        {
            delta = a_fElapsedTime;
        }
        m_pExecute->Update(a_pPackage->m_pPackage, delta);
        m_fBeforeTime = a_fElapsedTime;
    }
}

#else
#ifdef NON_MATCHING
// 9/35 words differ
void btl::event::CutsceneCmd_BCDPlay::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_pExecute)
    {
        m_pExecute->SetInvokeAndTargetList(
            a_pPackage->m_Enable ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_PointerList) : nullptr,
            a_pPackage->m_Index ? reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_unk24[4]) : nullptr);

        f32 before;
        if (m_flg & 4)
        {
            before = m_fBeforeTime;
        }
        else
        {
            before = 0.0f;
            m_fBeforeTime = 0.0f;
        }
        f32 delta = a_fElapsedTime - before;
        if (delta < 0.0f)
            delta = a_fElapsedTime;
        m_pExecute->Update(a_pPackage->m_pPackage, delta);
        m_fBeforeTime = a_fElapsedTime;
    }
}

#else
#ifdef NON_MATCHING
// 10/35 words differ
void btl::event::CutsceneCmd_BCDPlay::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_pExecute)
    {
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pInvoke = nullptr;
        if (a_pPackage->m_Enable)
            pInvoke = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_PointerList);
        const gfw::PointerList<gfw::SmartPointer<btl::Action> > *pTarget = nullptr;
        if (a_pPackage->m_Index)
            pTarget = reinterpret_cast<const gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&a_pPackage->m_unk24[4]);
        m_pExecute->SetInvokeAndTargetList(pInvoke, pTarget);

        f32 before;
        if (m_flg & 4)
        {
            before = m_fBeforeTime;
        }
        else
        {
            before = 0.0f;
            m_fBeforeTime = 0.0f;
        }
        f32 delta = a_fElapsedTime - before;
        if (delta < 0.0f)
            delta = a_fElapsedTime;
        m_pExecute->Update(a_pPackage->m_pPackage, delta);
        m_fBeforeTime = a_fElapsedTime;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_BCDPlay3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 25/26 words differ
void btl::event::CutsceneCmd_BCDPlay::SetExecute(btl::event::CutsceneExecute *a0)
{
    if (m_pExecute)
    {
        m_pExecute->dtor_del();
        m_pExecute = nullptr;
    }
    m_pExecute = a0;
    a0->Start();
    m_pExecute->ComputeTotalTime();
    SetLife(0.0f);
}

#else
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

#endif
