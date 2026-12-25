#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_objAnim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/resource/resrcApp.h"

#ifdef NON_MATCHING
// 5/19 words differ
btl::event::CutsceneCmd_Fld_objAnim::CutsceneCmd_Fld_objAnim()
{
    m_type = 84;
    m_Offset = 0xFFFFFFFF00000000LL;
    m_fPosX = 0.0f;
    m_fPosY = 0.0f;
    m_Mode = 0;
    m_fScale = 1.0f;
}

#else
#ifdef NON_MATCHING
// 9/19 words differ
btl::event::CutsceneCmd_Fld_objAnim::CutsceneCmd_Fld_objAnim()
{
    m_type = 84;
    m_Offset = 0xFFFFFFFF00000000LL;
    m_fPosX = 0.0f;
    m_fPosY = 0.0f;
    m_Mode = 0;
    m_fScale = 1.0f;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objAnimC1Ev);
#endif

#endif

btl::event::CutsceneCmd_Fld_objAnim::~CutsceneCmd_Fld_objAnim()
{
}

// emitted with the D1 definition
void btl::event::CutsceneCmd_Fld_objAnim::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_Offset, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, (s32 *)&m_Offset + 1, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fPosX, 4, 1);
    if (m_fPosX > -0.0001f && m_fPosX < 0.0001f)
    {
        m_fPosX = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fPosY, 4, 1);
    if (m_fPosY > -0.0001f && m_fPosY < 0.0001f)
    {
        m_fPosY = 0.0f;
    }
    CutsceneDataReader::Read8BitData(a_pData, &m_Mode, 1, 1);
    CutsceneDataReader::Read8BitData(a_pData, (u8 *)&m_Mode + 1, 1, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fScale, 4, 1);
    if (m_fScale > -0.0001f && m_fScale < 0.0001f)
    {
        m_fScale = 0.0f;
    }
}

#ifdef NON_MATCHING
// 62/63 words differ
void btl::event::CutsceneCmd_Fld_objAnim::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_flg & 4)
    {
        return;
    }
    s32 animId = ((s32 *)&m_Offset)[0];
    s32 nextId = ((s32 *)&m_Offset)[1];
    f32 animTime = m_fPosX;
    f32 nextTime = m_fPosY;
    u8 mode = ((u8 *)&m_Mode)[0];
    u8 nextMode = ((u8 *)&m_Mode)[1];
    f32 speed = m_fScale;
    appResrcUnit *pUnit = a_pPackage->m_pResrcUnit;
    if (pUnit == nullptr)
    {
        return;
    }
    if (!a_pPackage->m_bAttached)
    {
        appResrcAttachMeshDefault(0, pUnit, 0);
        appResrcAttachNode(0, a_pPackage->m_pResrcUnit);
        pUnit = a_pPackage->m_pResrcUnit;
        a_pPackage->m_bAttached = 1;
    }
    appResrcAnimationSet(pUnit, 0, animId, mode & 1, animTime, 1.0f);
    appResrcAnimationSetSpeed(a_pPackage->m_pResrcUnit, 0, speed);
    if (nextId != -1 && !(mode & 1))
    {
        appResrcAnimationSetNext(a_pPackage->m_pResrcUnit, 0, nextId, nextTime, 1.0f, nextMode & 1);
    }
}

#else
#ifdef NON_MATCHING
// 62/62 words differ
void btl::event::CutsceneCmd_Fld_objAnim::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_flg & 4)
    {
        return;
    }
    s32 animId = (s32)m_Offset;
    s32 nextId = (s32)(m_Offset >> 32);
    f32 animTime = m_fPosX;
    f32 nextTime = m_fPosY;
    u8 mode = (u8)m_Mode;
    u8 nextMode = (u8)(m_Mode >> 8);
    f32 speed = m_fScale;
    if (a_pPackage->m_pResrcUnit == nullptr)
    {
        return;
    }
    if (!a_pPackage->m_bAttached)
    {
        appResrcAttachMeshDefault(0, a_pPackage->m_pResrcUnit, 0);
        appResrcAttachNode(0, a_pPackage->m_pResrcUnit);
        a_pPackage->m_bAttached = 1;
    }
    appResrcAnimationSet(a_pPackage->m_pResrcUnit, 0, animId, mode & 1, animTime, 1.0f);
    appResrcAnimationSetSpeed(a_pPackage->m_pResrcUnit, 0, speed);
    if (nextId != -1 && !(mode & 1))
    {
        appResrcAnimationSetNext(a_pPackage->m_pResrcUnit, 0, nextId, nextTime, 1.0f, nextMode & 1);
    }
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objAnim3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

void btl::event::CutsceneCmd_Fld_objAnim::Reset(btl::event::CutsceneCmdPackage*)
{
}
