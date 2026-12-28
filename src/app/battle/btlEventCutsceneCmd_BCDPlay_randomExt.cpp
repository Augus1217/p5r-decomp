#include "include_asm.h"
#include "app/battle/btlEventCutsceneCmd_BCDPlay_randomExt.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay_random.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_BCDPlay.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/btlEventCutsceneCmd_BCDPlay_randomExt.h"

void btl::event::CutsceneCmd_BCDPlay_random::AfterRun(btl::event::CutsceneCmdPackage *pPackage)
{
    btl::event::CutsceneCmd_BCDPlay *target = m_spRun.m_p;
    if (!target)
        return;
    target->AfterRun(pPackage);
    m_spRun.m_p->m_flg |= 2;
    m_fElapsedTime = m_fLife;
}

void btl::event::CutsceneCmd_BCDPlay_random::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    btl::event::CutsceneCmd_BCDPlay *target = m_spRun.m_p;
    if (target)
    {
        target->Reset(pPackage);
        m_spRun.m_p->m_flg &= ~4;
    }
}

void btl::event::CutsceneCmd_BCDPlay_random::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    btl::event::CutsceneCmd_BCDPlay *target = m_spRun.m_p;
    if (target)
    {
        m_fElapsedTime = pPackage->m_Progress + m_fElapsedTime;
        target->Run(pPackage, m_fElapsedTime);
        m_spRun.m_p->m_flg |= 4;
    }
}

INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmd_BCDPlayEEEED0Ev);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_BCDPlay_random10AllocEntryElll);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmd_BCDPlayEEEED1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEED0Ev);
template <>
gfw::ListItem<gfw::RGBAByte> *gfw::ObjectList<gfw::RGBAByte>::NewItem()
{
    return static_cast<gfw::ListItem<gfw::RGBAByte> *>(gfw::MemObject::operator new(24));
}

template <>
void gfw::ObjectList<gfw::RGBAByte>::DeleteItem(gfw::ListItem<gfw::RGBAByte> *pItem)
{
    btlCutsceneCmdGrayscaleNode_tag *pNode = reinterpret_cast<btlCutsceneCmdGrayscaleNode_tag *>(pItem);

    if (pNode != nullptr)
    {
        pNode->pNext = 0;
        gfw::MemObject::operator delete(pNode);
    }
}

INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmd_BCDPlayEEEE10DeleteItemEPNS_8ListItemIS5_EE);
