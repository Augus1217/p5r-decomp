#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Ex_comb_fields
{
    s64 m_pPackage;
    s32 m_Type;
    u8 m_unk14[16];
    s32 m_Flags;
    u8 m_unk28[24];
    btlCutsceneCombEplHandle_tag *m_pHandle;
    s64 m_pBuffer;
    s64 m_Data;
    s64 m_pEplPath;
    s64 m_pNode;
    s64 m_Index;
    s64 m_Count;
    s64 m_Timer;
    s16 m_Id;
    u8 m_bActive;
    u8 m_unk83[5];
    s64 m_pTarget;
    s64 m_pPrev;
    s64 m_pNext;
    s64 m_Value;
    u8 m_bLoop;
    u8 m_unka9[23];
    s64 m_Scale;
    s32 m_UnitId;
    u8 m_unkcc[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Type, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_unk28, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_pHandle, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_pBuffer, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Data, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_pEplPath, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_pNode, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Index, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Count, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Timer, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Id, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_bActive, 122);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_unk83, 123);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_pTarget, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_pPrev, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_pNext, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Value, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_bLoop, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_unka9, 161);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_Scale, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_UnitId, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_fields, m_unkcc, 196);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Ex_comb
{
    btl_event_CutsceneCmd_EPL_Ex_comb_fields fields;
    virtual ~CutsceneCmd_EPL_Ex_comb();
    virtual void Load();
    CutsceneCmd_EPL_Ex_comb();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Ex_comb_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*CutsceneCmd_Base_Run)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
    void(*EntryEffect)(void);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Ex_comb_vtbl, EntryEffect, 128);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Stage_helper_fields
{
    u8 m_unk8[200];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_fields, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Stage_helper
{
    btl_event_CutsceneCmd_EPL_Stage_helper_fields fields;
    virtual ~CutsceneCmd_EPL_Stage_helper();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_EPL_Stage_helper();
    static s64 GetMatrixByHelperID(btl_Package const*a0, gfw_Matrix4&a1, unsigned int a2);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Stage_helper_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*CutsceneCmd_Base_Run)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
    void(*EntryEffect)(void);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Stage_helper_vtbl, EntryEffect, 128);

struct btlCutsceneCombEplHandle_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneCombEplHandle_tag, 16);
OFFSET_ASSERT(btlCutsceneCombEplHandle_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCombEplHandle_tag, unk8, 8);

struct btlEplTransform_tag
{
    f32 posX;
    u8 unk4[16];
    f32 posY;
    u8 unk18[16];
    f32 posZ;
};
SIZE_ASSERT(btlEplTransform_tag, 44);
OFFSET_ASSERT(btlEplTransform_tag, posX, 0);
OFFSET_ASSERT(btlEplTransform_tag, unk4, 4);
OFFSET_ASSERT(btlEplTransform_tag, posY, 20);
OFFSET_ASSERT(btlEplTransform_tag, unk18, 24);
OFFSET_ASSERT(btlEplTransform_tag, posZ, 40);

extern "C" {
void btlMatrixToQuat(btlEplTransform_tag *a0);
}
