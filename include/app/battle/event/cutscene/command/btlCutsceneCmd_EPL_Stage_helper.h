#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_EPL_Ex_comb
{
public:
    s64 m_pPackage; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s32 m_Flags; ///< 0x24
    u8 m_unk28[24]; ///< 0x28
    btlCutsceneCombEplHandle *m_pHandle; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    s64 m_Data; ///< 0x50
    s64 m_pEplPath; ///< 0x58
    s64 m_pNode; ///< 0x60
    s64 m_Index; ///< 0x68
    s64 m_Count; ///< 0x70
    s64 m_Timer; ///< 0x78
    s16 m_Id; ///< 0x80
    u8 m_bActive; ///< 0x82
    u8 m_unk83[5]; ///< 0x83
    s64 m_pTarget; ///< 0x88
    s64 m_pPrev; ///< 0x90
    s64 m_pNext; ///< 0x98
    s64 m_Value; ///< 0xA0
    u8 m_bLoop; ///< 0xA8
    u8 m_unka9[23]; ///< 0xA9
    s64 m_Scale; ///< 0xC0
    s32 m_UnitId; ///< 0xC8
    u8 m_unkcc[4]; ///< 0xCC

    virtual ~CutsceneCmd_EPL_Ex_comb();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual void Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(f32 a0);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual void EntryEffect();
    CutsceneCmd_EPL_Ex_comb();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_unk28, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_pHandle, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Data, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_pEplPath, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_pNode, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Index, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Count, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Timer, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Id, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_bActive, 130);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_unk83, 131);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_pTarget, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_pPrev, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_pNext, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Value, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_bLoop, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_Scale, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_UnitId, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_unkcc, 204);

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_EPL_Stage_helper
{
public:
    u8 m_unk8[28]; ///< 0x8
    s8 m_Flags; ///< 0x24
    u8 m_unk25[1]; ///< 0x25
    s8 m_bVisible; ///< 0x26
    u8 m_unk27[91]; ///< 0x27
    s8 m_bDone; ///< 0x82
    u8 m_unk83[21]; ///< 0x83
    btlSmartPointerNode *m_pNode; ///< 0x98
    gfw::Effect *m_pEffect; ///< 0xA0
    s8 m_bInited; ///< 0xA8
    u8 m_unka9[7]; ///< 0xA9
    f32 m_posX; ///< 0xB0
    f32 m_posY; ///< 0xB4
    f32 m_posZ; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s32 m_Type; ///< 0xC0
    f32 m_Angle; ///< 0xC4
    s32 m_HelperId; ///< 0xC8
    s8 m_bHasMatrix; ///< 0xCC
    u8 m_unkcd[3]; ///< 0xCD

    virtual ~CutsceneCmd_EPL_Stage_helper();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual void EntryEffect();
    CutsceneCmd_EPL_Stage_helper();
    static s32 GetMatrixByHelperID(btl::Package const*a0, gfw::Matrix4 &a1, u32 a2);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_bVisible, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_unk27, 39);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_bDone, 130);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_unk83, 131);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_pNode, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_pEffect, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_bInited, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_posX, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_posY, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_posZ, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_Type, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_Angle, 196);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_HelperId, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_bHasMatrix, 204);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_unkcd, 205);

/// Size 0x10.
typedef struct btlCutsceneCombEplHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneCombEplHandle;
SIZE_ASSERT(btlCutsceneCombEplHandle, 16);
OFFSET_ASSERT(btlCutsceneCombEplHandle, unk0, 0);
OFFSET_ASSERT(btlCutsceneCombEplHandle, unk8, 8);

/// Size 0x2C.
typedef struct btlEplTransform_tag
{
    f32 posX; ///< 0x0
    u8 unk4[16]; ///< 0x4
    f32 posY; ///< 0x14
    u8 unk18[16]; ///< 0x18
    f32 posZ; ///< 0x28
} btlEplTransform;
SIZE_ASSERT(btlEplTransform, 44);
OFFSET_ASSERT(btlEplTransform, posX, 0);
OFFSET_ASSERT(btlEplTransform, unk4, 4);
OFFSET_ASSERT(btlEplTransform, posY, 20);
OFFSET_ASSERT(btlEplTransform, unk18, 24);
OFFSET_ASSERT(btlEplTransform, posZ, 40);

extern "C" {
void btlMatrixToQuat(btlEplTransform *a0);
extern const char *btlCutsceneCmdEnvStraightBlurVtblRef HIDDEN;
extern const char *btlCutsceneCmdEplExCombVtblRef HIDDEN;
}
