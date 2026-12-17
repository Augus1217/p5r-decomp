#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_BCDPlay_fields
{
    u8 m_unk8[72];
    u8 m_unk50[8];
    btl_event_CutsceneExecute *m_pExecute;
    f32 m_fBeforeTime;
    u8 m_unk64[4];
    void *m_hFile;
    s32 m_nFileSize;
    u8 m_unk74[4];
    void *m_sFileName;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_pExecute, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_fBeforeTime, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_unk64, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_hFile, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_nFileSize, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_unk74, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_fields, m_sFileName, 112);

namespace btl { namespace event { 
struct CutsceneCmd_BCDPlay
{
    btl_event_CutsceneCmd_BCDPlay_fields fields;
    virtual ~CutsceneCmd_BCDPlay();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Load();
    virtual char IsReady() const;
    virtual void Run(btl_event_CutsceneCmdPackage*a_pPackage, float a_fElapsedTime);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a_pPackage);
    virtual void Reset(btl_event_CutsceneCmdPackage*a_pPackage);
    virtual f32 SetExecute(btl_event_CutsceneExecute*a0);
    CutsceneCmd_BCDPlay();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_BCDPlay, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_BCDPlay_vtbl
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
    f32(*SetExecute)(btl_event_CutsceneExecute *);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_vtbl, SetExecute, 128);
