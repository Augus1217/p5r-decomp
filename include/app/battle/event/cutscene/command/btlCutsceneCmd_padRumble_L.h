#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
struct CutsceneCmdPackage_8_t
{
    u8 unk0[232];
    s64 m_pRes;
    u8 unkf0[16];
    u8 m_bAttached;
    u8 pad_101[7];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmdPackage_8_t, 264);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage_8_t, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage_8_t, m_pRes, 232);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage_8_t, unkf0, 240);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage_8_t, m_bAttached, 256);

namespace btl { namespace event { 
struct CutsceneCmd_Env_fadeOut_fields
{
    u8 m_unk8[88];
    u8 m_FadeFlag;
    u8 m_unk61[7];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_fields, m_FadeFlag, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_fields, m_unk61, 89);

namespace btl { namespace event { 
struct CutsceneCmd_Env_fadeOut
{
    btl_event_CutsceneCmd_Env_fadeOut_fields fields;
    virtual ~CutsceneCmd_Env_fadeOut();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual s64 Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Env_fadeOut();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_fadeOut, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_fadeOut_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fadeOut_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objLoad
{
    btl_event_CutsceneCmd_Base base;
    u8 m_unk50[8];
    ~CutsceneCmd_Fld_objLoad();
    static s64 Read(void**a0, btl_event_CutsceneDataHeader*a1);
    s64 Load();
    s64 IsReady();
    void Run(btl_event_CutsceneCmdPackage*a_pPackage, float a_fElapsedTime);
    appResrcUnit_tag *Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Fld_objLoad();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objLoad, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objLoad, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objLoad, m_unk50, 80);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objPos_fields
{
    u8 m_unk8[120];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objPos_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objPos
{
    btl_event_CutsceneCmd_Fld_objPos_fields fields;
    virtual ~CutsceneCmd_Fld_objPos();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    static void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Fld_objPos();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objPos, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_objPos_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_objPos_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_ListLink
{
    u8 unk0[8];
    s64 m_pNext;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_ListLink, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_ListLink, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_ListLink, m_pNext, 8);

namespace btl { namespace event { 
struct CutsceneCmd_padRumble_L_fields
{
    u8 m_unk8[16];
    f32 m_Duration;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[51];
    s32 m_LowFrequency;
    s32 m_LowAmplitude;
    s32 m_HighFrequency;
    s32 m_HighAmplitude;
    u8 m_unk68[8];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_Duration, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_LowFrequency, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_LowAmplitude, 84);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_HighFrequency, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_HighAmplitude, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_fields, m_unk68, 96);

namespace btl { namespace event { 
struct CutsceneCmd_padRumble_L
{
    btl_event_CutsceneCmd_padRumble_L_fields fields;
    virtual ~CutsceneCmd_padRumble_L();
    virtual void Run();
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_padRumble_L();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_padRumble_L, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_padRumble_L_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_L_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdPadRumbleSDtorView_tag
{
    s64 pVtable;
    u8 unk8[40];
    s64 pBaseVtable;
    s64 pHead;
    btl_event_CutsceneCmd_ListLink *pListLink;
    s64 pBuffer;
};
SIZE_ASSERT(btlCutsceneCmdPadRumbleSDtorView_tag, 80);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView_tag, pVtable, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView_tag, pBaseVtable, 48);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView_tag, pHead, 56);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView_tag, pListLink, 64);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView_tag, pBuffer, 72);

struct btlCutsceneFadeState_tag
{
    u8 unk0[257];
    u8 fadeFlag;
};
SIZE_ASSERT(btlCutsceneFadeState_tag, 258);
OFFSET_ASSERT(btlCutsceneFadeState_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneFadeState_tag, fadeFlag, 257);

struct btlCutsceneRumbleArg_tag
{
    u8 unk0[36];
    u8 flags;
    u8 extraFlags;
    u8 unk26[58];
    s64 point;
    s64 timeLeft;
    f32 angle;
    u8 unk74[4];
};
SIZE_ASSERT(btlCutsceneRumbleArg_tag, 120);
OFFSET_ASSERT(btlCutsceneRumbleArg_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneRumbleArg_tag, flags, 36);
OFFSET_ASSERT(btlCutsceneRumbleArg_tag, extraFlags, 37);
OFFSET_ASSERT(btlCutsceneRumbleArg_tag, unk26, 38);
OFFSET_ASSERT(btlCutsceneRumbleArg_tag, point, 96);
OFFSET_ASSERT(btlCutsceneRumbleArg_tag, timeLeft, 104);
OFFSET_ASSERT(btlCutsceneRumbleArg_tag, angle, 112);
OFFSET_ASSERT(btlCutsceneRumbleArg_tag, unk74, 116);

struct btlCutsceneRumbleTaskList_tag
{
    u8 unk0[24];
    s64 pLinkNodes;
    s64 pTail;
};
SIZE_ASSERT(btlCutsceneRumbleTaskList_tag, 40);
OFFSET_ASSERT(btlCutsceneRumbleTaskList_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneRumbleTaskList_tag, pLinkNodes, 24);
OFFSET_ASSERT(btlCutsceneRumbleTaskList_tag, pTail, 32);

extern "C" {
void btlCutsceneCmdLoadQuadParams(void **a1, void **a1_);
}
