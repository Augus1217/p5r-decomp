#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Color.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/boss/btlBoss_CHALLENGE.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 14/23 words differ
btl::event::CutsceneCmd_Unit_Color::CutsceneCmd_Unit_Color()
{
    m_listBasis.m_pTail = nullptr;
    m_listBasis.m_Count = 0;
    m_listBasis.m_pHead = nullptr;
    m_type = 36;
    m_interpolationType = 3;
    m_rgba = {};
}

#else
#ifdef NON_MATCHING
// 2/23 words differ
btl::event::CutsceneCmd_Unit_Color::CutsceneCmd_Unit_Color()
    : m_rgba()
{
    m_listBasis.m_pTail = nullptr;
    m_listBasis.m_Count = 0;
    m_listBasis.m_pHead = nullptr;
    m_type = 36;
    m_interpolationType = 3;
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_ColorC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 63/64 words differ
btl::event::CutsceneCmd_Unit_Color::~CutsceneCmd_Unit_Color()
{
    ClearList();
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_ColorD1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_Color9ClearListEv);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_ColorD0Ev);
void btl::event::CutsceneCmd_Unit_Color::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    u32 rgba;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &rgba, 4, 1);
    gfdUInt32ToRGBA(rgba, &m_rgba.m_RGBA);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_interpolationType, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_Color3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Unit_Color5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_CharaListD0Ev);
void *btl::event::CutsceneCmd_CharaList::NewItem()
{
    btlParticipateListNode *pNode = (btlParticipateListNode *)gfw::MemObject::operator new(24);
    pNode->num = 0;
    return pNode;
}

void btl::event::CutsceneCmd_CharaList::DeleteItem(void* pItem)
{
    if (pItem != nullptr)
    {
        gfw::MemObject::operator delete(pItem);
    }
}
