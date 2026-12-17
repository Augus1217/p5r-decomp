#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"

namespace btl { namespace event { 
struct CutsceneCmd_BCDPlay_random_fields
{
    u8 m_unk8[72];
    u8 unk50[8];
    s64 m_pNode;
    s64 m_pHead;
    s64 m_Handle;
    s32 m_Index;
    u8 unk74[4];
    s32 m_Id;
    u8 unk7c[4];
    s64 m_pObject;
    s64 m_pGrayscaleNode;
    btl_event_CutsceneCmd_Unit_grayscale_90_t *m_pGrayscaleLink;
    btl_event_CutsceneCmd_Unit_grayscale_98_t *m_pGrayscaleTarget;
    gfw_ObjectList m_listBasis;
    s32 m_Elapsed;
    u8 m_bActive;
    u8 unkc5[3];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_pNode, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_pHead, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_Handle, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_Index, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, unk74, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_Id, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, unk7c, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_pObject, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_pGrayscaleNode, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_pGrayscaleLink, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_pGrayscaleTarget, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_listBasis, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_Elapsed, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, m_bActive, 188);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_fields, unkc5, 189);

namespace btl { namespace event { 
struct CutsceneCmd_BCDPlay_random
{
    btl_event_CutsceneCmd_BCDPlay_random_fields fields;
    virtual ~CutsceneCmd_BCDPlay_random();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Load();
    virtual void IsReady();
    virtual void Run(btl_event_CutsceneCmdPackage*a_pPackage, float a_fElapsedTime);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a_pPackage);
    virtual s64 Reset(btl_event_CutsceneCmdPackage*a0);
    virtual s64 RunStandstill(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_BCDPlay_random();
    void Destroy();
    s64 AllocEntry(long a0, long a3, long a4);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_BCDPlay_random, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_BCDPlay_random_vtbl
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
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_grayscale_90_t
{
    u8 unk0[8];
    s64 m_pNext;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_90_t, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_90_t, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_90_t, m_pNext, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_grayscale_98_t
{
    s64 m_Value;
    virtual ~CutsceneCmd_Unit_grayscale_98_t();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_98_t, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_98_t, m_Value, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_grayscale_98_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_event_CutsceneCmd_Unit_grayscale_98_t *);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_98_t_vtbl, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_98_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_grayscale_98_t_vtbl, vf1, 8);
