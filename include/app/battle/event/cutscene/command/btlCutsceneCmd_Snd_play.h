#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Env_color
{
    u8 unk0[24];
    f32 m_Duration;
    u8 unk1c[60];
    s32 m_UnitId;
    s32 m_Mode;
    f64 m_Color;
    f64 unk61;
    f64 unk62;
    f64 unk63;
    f64 unk64;
    f64 unk65;
    f64 unk66;
    f64 unk67;
    void Load(void**reader, unsigned int*version);
    void Update(btl_event_CutsceneCmdPackage*a0, float a1);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_color, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, m_Duration, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk1c, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, m_UnitId, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, m_Mode, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, m_Color, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk61, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk62, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk63, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk64, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk65, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk66, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_color, unk67, 152);

namespace btl { namespace event { 
struct CutsceneCmd_Env_colorSet
{
    u8 unk0[88];
    s32 m_UnitId;
    u8 unk5c[4];
    f64 m_Color;
    f64 unk61;
    f64 unk62;
    f64 unk63;
    void Update(btl_event_CutsceneCmdPackage*a0);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_colorSet, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_colorSet, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_colorSet, m_UnitId, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_colorSet, unk5c, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_colorSet, m_Color, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_colorSet, unk61, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_colorSet, unk62, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_colorSet, unk63, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_reset_fields
{
    u8 m_unk8[104];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_fields, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_reset
{
    btl_event_CutsceneCmd_Fld_HDR_reset_fields fields;
    virtual ~CutsceneCmd_Fld_HDR_reset();
    CutsceneCmd_Fld_HDR_reset();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_reset_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_reset_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_hide_fields
{
    s64 m_pPackage;
    s32 m_CmdType;
    u8 m_Header[44];
    btlCutsceneCmdPersonaHideNode_t *m_pHandleList;
    s64 m_pBuffer;
    u8 m_PersonaData[16];
    s64 m_pPersonaObject;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_hide_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_fields, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_fields, m_Header, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_fields, m_pHandleList, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_fields, m_pBuffer, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_fields, m_PersonaData, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_fields, m_pPersonaObject, 88);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_hide
{
    btl_event_CutsceneCmd_Persona_hide_fields fields;
    virtual ~CutsceneCmd_Persona_hide();
    virtual void Load();
    CutsceneCmd_Persona_hide();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_hide, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_hide_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_hide_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_load_fields
{
    u8 m_Data[120];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_load_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_fields, m_Data, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_load
{
    btl_event_CutsceneCmd_Persona_load_fields fields;
    virtual ~CutsceneCmd_Persona_load();
    virtual void Load();
    CutsceneCmd_Persona_load();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_load, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_load_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_load_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_show_fields
{
    s64 m_pPackage;
    s32 m_CmdType;
    u8 m_Header[44];
    btlCutsceneCmdPersonaShowNode_t *m_pHandleList;
    s64 m_pBuffer;
    u8 m_PersonaData[16];
    s64 m_pPersonaObject;
    u8 m_bVisible;
    u8 m_VisiblePad[7];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_Header, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_pHandleList, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_pBuffer, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_PersonaData, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_pPersonaObject, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_bVisible, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_fields, m_VisiblePad, 97);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_show
{
    btl_event_CutsceneCmd_Persona_show_fields fields;
    virtual ~CutsceneCmd_Persona_show();
    virtual void Load();
    CutsceneCmd_Persona_show();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_show, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Persona_show_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Persona_show_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Snd_play_fields
{
    u8 m_pPackage[8];
    s32 m_CmdType;
    u8 m_Header[16];
    u8 m_Flags;
    u8 m_Options[51];
    s32 m_PlayId;
    u8 m_PlayIdPad[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_play_fields, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_fields, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_fields, m_Header, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_fields, m_Options, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_fields, m_PlayId, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_fields, m_PlayIdPad, 84);

namespace btl { namespace event { 
struct CutsceneCmd_Snd_play
{
    btl_event_CutsceneCmd_Snd_play_fields fields;
    virtual ~CutsceneCmd_Snd_play();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Snd_play();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_play, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Snd_playSingle_fields
{
    u8 m_pPackage[8];
    s32 m_CmdType;
    u8 m_Header[16];
    u8 m_Flags;
    u8 m_Options[51];
    s32 m_SoundId;
    u8 m_SoundIdPad[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_fields, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_fields, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_fields, m_Header, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_fields, m_Options, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_fields, m_SoundId, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_fields, m_SoundIdPad, 84);

namespace btl { namespace event { 
struct CutsceneCmd_Snd_playSingle
{
    btl_event_CutsceneCmd_Snd_playSingle_fields fields;
    virtual ~CutsceneCmd_Snd_playSingle();
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Snd_playSingle();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_playSingle, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Snd_playSingle_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_playSingle_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Snd_play_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Snd_play_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_anim
{
    u8 unk0[36];
    u8 m_Flags;
    u8 unk25[1];
    u8 m_Options;
    u8 unk27[49];
    s32 m_UnitId;
    s32 m_AnimId;
    f32 m_BlendTime;
    f32 m_Speed;
    u8 m_Loop;
    u8 pad_69[3];
    void Load(void**reader);
    void Update(btl_event_CutsceneCmdPackage*a0);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_anim, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, m_Flags, 36);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, unk25, 37);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, m_Options, 38);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, unk27, 39);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, m_UnitId, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, m_AnimId, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, m_BlendTime, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, m_Speed, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_anim, m_Loop, 104);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_motion_fields
{
    u8 m_Data[96];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_motion_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_fields, m_Data, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_motion
{
    btl_event_CutsceneCmd_Unit_motion_fields fields;
    virtual ~CutsceneCmd_Unit_motion();
    CutsceneCmd_Unit_motion();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_motion, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_motion_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_motion_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_padRumble_SPersona_fields
{
    s64 m_pPackage;
    s32 m_CmdType;
    u8 m_Header[44];
    btlCutsceneCmdPadRumblePersonaNode_t *m_pHandleList;
    s64 m_pBuffer;
    u8 m_Params[8];
    s32 m_PersonaId;
    u8 m_PersonaIdPad[4];
    s64 m_RumbleStrength;
    s64 m_RumbleTime;
    s64 m_pRumbleTarget;
    s64 m_RumbleDelay;
    s32 m_RumbleFlags;
    u8 m_RumbleFlagsPad[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_Header, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_pHandleList, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_pBuffer, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_Params, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_PersonaId, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_PersonaIdPad, 84);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_RumbleStrength, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_RumbleTime, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_pRumbleTarget, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_RumbleDelay, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_RumbleFlags, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_fields, m_RumbleFlagsPad, 124);

namespace btl { namespace event { 
struct CutsceneCmd_padRumble_SPersona
{
    btl_event_CutsceneCmd_padRumble_SPersona_fields fields;
    virtual ~CutsceneCmd_padRumble_SPersona();
    virtual u64 *Load();
    CutsceneCmd_padRumble_SPersona();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_padRumble_SPersona_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_SPersona_vtbl, ReadBaseData, 120);

struct btlCutsceneAnimLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneAnimLink_tag, 16);
OFFSET_ASSERT(btlCutsceneAnimLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAnimLink_tag, pNext, 8);

struct btlCutsceneAnimPackage_tag
{
    u8 unk0[80];
    btlCutsceneAnimUnitNode_tag *pUnitList;
};
SIZE_ASSERT(btlCutsceneAnimPackage_tag, 88);
OFFSET_ASSERT(btlCutsceneAnimPackage_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAnimPackage_tag, pUnitList, 80);

struct btlCutsceneAnimUnitNode_tag
{
    u8 unk0[32];
    btlCutsceneAnimLink_tag *pLink;
};
SIZE_ASSERT(btlCutsceneAnimUnitNode_tag, 40);
OFFSET_ASSERT(btlCutsceneAnimUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAnimUnitNode_tag, pLink, 32);

struct btlCutsceneCmdPadRumblePersonaNode_t
{
    u8 header[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdPadRumblePersonaNode_t, 16);
OFFSET_ASSERT(btlCutsceneCmdPadRumblePersonaNode_t, header, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumblePersonaNode_t, pNext, 8);

struct btlCutsceneCmdPersonaHideNode_t
{
    u8 header[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdPersonaHideNode_t, 16);
OFFSET_ASSERT(btlCutsceneCmdPersonaHideNode_t, header, 0);
OFFSET_ASSERT(btlCutsceneCmdPersonaHideNode_t, pNext, 8);

struct btlCutsceneCmdPersonaShowNode_t
{
    u8 header[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdPersonaShowNode_t, 16);
OFFSET_ASSERT(btlCutsceneCmdPersonaShowNode_t, header, 0);
OFFSET_ASSERT(btlCutsceneCmdPersonaShowNode_t, pNext, 8);

struct btlCutsceneColorLink_tag
{
    u8 unk0[8];
    s64 pColor;
};
SIZE_ASSERT(btlCutsceneColorLink_tag, 16);
OFFSET_ASSERT(btlCutsceneColorLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorLink_tag, pColor, 8);

struct btlCutsceneColorPackage_tag
{
    u8 unk0[80];
    btlCutsceneColorUnitNode_tag *pUnitList;
};
SIZE_ASSERT(btlCutsceneColorPackage_tag, 88);
OFFSET_ASSERT(btlCutsceneColorPackage_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorPackage_tag, pUnitList, 80);

struct btlCutsceneColorSetLink_tag
{
    u8 unk0[8];
    s64 pSet;
};
SIZE_ASSERT(btlCutsceneColorSetLink_tag, 16);
OFFSET_ASSERT(btlCutsceneColorSetLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorSetLink_tag, pSet, 8);

struct btlCutsceneColorSetPackage_tag
{
    u8 unk0[80];
    btlCutsceneColorSetUnitNode_tag *pUnitList;
};
SIZE_ASSERT(btlCutsceneColorSetPackage_tag, 88);
OFFSET_ASSERT(btlCutsceneColorSetPackage_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorSetPackage_tag, pUnitList, 80);

struct btlCutsceneColorSetUnitNode_tag
{
    u8 unk0[32];
    btlCutsceneColorSetLink_tag *pNext;
};
SIZE_ASSERT(btlCutsceneColorSetUnitNode_tag, 40);
OFFSET_ASSERT(btlCutsceneColorSetUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorSetUnitNode_tag, pNext, 32);

struct btlCutsceneColorUnitNode_tag
{
    u8 unk0[32];
    btlCutsceneColorLink_tag *pNext;
};
SIZE_ASSERT(btlCutsceneColorUnitNode_tag, 40);
OFFSET_ASSERT(btlCutsceneColorUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorUnitNode_tag, pNext, 32);

extern "C" {
void btlCutsceneCmdDestructEffectList(btl_event_CutsceneCmd_Persona_show *a0);
void btlCutsceneCmdDestructTargetList(btl_event_CutsceneCmd_Unit_state *a0);
void btlCutsceneCmdOnFinish(void *cmd);
}
