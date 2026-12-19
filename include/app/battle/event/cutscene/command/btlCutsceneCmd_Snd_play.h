#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xA0.
class CutsceneCmd_Env_color
{
public:
    s64 m_pVtable; ///< 0x0
    u8 unk8[16]; ///< 0x8
    f32 m_Duration; ///< 0x18
    u8 unk1c[60]; ///< 0x1C
    s32 m_UnitId; ///< 0x58
    s32 m_Mode; ///< 0x5C
    f64 m_Color; ///< 0x60
    f64 unk61; ///< 0x68
    f64 unk62; ///< 0x70
    f64 unk63; ///< 0x78
    f64 unk64; ///< 0x80
    f64 unk65; ///< 0x88
    f64 unk66; ///< 0x90
    f64 unk67; ///< 0x98

    void Load(void **reader, u32 *version);
    void Update(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_color, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_pVtable, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_Duration, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_UnitId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_Mode, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_Color, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk61, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk62, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk63, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk64, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk65, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk66, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk67, 152);

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Env_colorSet
{
public:
    u8 unk0[88]; ///< 0x0
    s32 m_UnitId; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f64 m_Color; ///< 0x60
    f64 unk61; ///< 0x68
    f64 unk62; ///< 0x70
    f64 unk63; ///< 0x78

    void Update(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_colorSet, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, m_UnitId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, m_Color, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk61, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk62, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk63, 120);

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Fld_HDR_reset
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[68]; ///< 0x14
    s64 m_Origin; ///< 0x58
    s64 m_Target; ///< 0x60
    s8 m_Enable; ///< 0x68
    u8 m_unk69[7]; ///< 0x69

    virtual ~CutsceneCmd_Fld_HDR_reset();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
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
    CutsceneCmd_Fld_HDR_reset();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_Origin, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_Target, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_Enable, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_unk69, 105);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Persona_hide
{
public:
    s64 m_pPackage; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_Header[44]; ///< 0x14
    btlCutsceneCmdPersonaHideNode_t *m_pHandleList; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    u8 m_PersonaData[16]; ///< 0x50
    s64 m_pPersonaObject; ///< 0x60

    virtual ~CutsceneCmd_Persona_hide();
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
    CutsceneCmd_Persona_hide();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Persona_hide, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_Header, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_pHandleList, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_PersonaData, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_pPersonaObject, 96);

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Persona_load
{
public:
    u8 m_Data[120]; ///< 0x8

    virtual ~CutsceneCmd_Persona_load();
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
    CutsceneCmd_Persona_load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Persona_load, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_load, m_Data, 8);

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Persona_show
{
public:
    s64 m_pPackage; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_Header[44]; ///< 0x14
    btlCutsceneCmdPersonaShowNode_t *m_pHandleList; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    u8 m_PersonaData[16]; ///< 0x50
    s64 m_pPersonaObject; ///< 0x60
    u8 m_bVisible; ///< 0x68
    u8 m_VisiblePad[7]; ///< 0x69

    virtual ~CutsceneCmd_Persona_show();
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
    CutsceneCmd_Persona_show();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Persona_show, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_Header, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_pHandleList, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_PersonaData, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_pPersonaObject, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_bVisible, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_VisiblePad, 105);

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Snd_play
{
public:
    u8 m_pPackage[8]; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_Header[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_Options[51]; ///< 0x25
    s32 m_PlayId; ///< 0x58
    u8 m_PlayIdPad[4]; ///< 0x5C

    virtual ~CutsceneCmd_Snd_play();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a2);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Snd_play();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Snd_play, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_Header, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_Options, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_PlayId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_PlayIdPad, 92);

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Snd_playSingle
{
public:
    u8 m_pPackage[8]; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_Header[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_Options[51]; ///< 0x25
    s32 m_SoundId; ///< 0x58
    u8 m_SoundIdPad[4]; ///< 0x5C

    virtual ~CutsceneCmd_Snd_playSingle();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Snd_playSingle();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_Header, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_Options, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_SoundId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_SoundIdPad, 92);

namespace btl { namespace event { 
/// Size 0x6C.
class CutsceneCmd_Unit_anim
{
public:
    u8 unk0[36]; ///< 0x0
    u8 m_Flags; ///< 0x24
    u8 unk25[1]; ///< 0x25
    u8 m_Options; ///< 0x26
    u8 unk27[49]; ///< 0x27
    s32 m_UnitId; ///< 0x58
    s32 m_AnimId; ///< 0x5C
    f32 m_BlendTime; ///< 0x60
    f32 m_Speed; ///< 0x64
    u8 m_Loop; ///< 0x68

    void Load(void **reader);
    void Update(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_anim, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_Options, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, unk27, 39);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_UnitId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_AnimId, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_BlendTime, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_Speed, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_Loop, 104);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Unit_motion
{
public:
    u8 m_Data[96]; ///< 0x8

    virtual ~CutsceneCmd_Unit_motion();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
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
    CutsceneCmd_Unit_motion();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_motion, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_motion, m_Data, 8);

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_padRumble_SPersona
{
public:
    s64 m_pPackage; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_Header[44]; ///< 0x14
    btlCutsceneCmdPadRumblePersonaNode_t *m_pHandleList; ///< 0x40
    s64 m_pBuffer; ///< 0x48
    u8 m_Params[8]; ///< 0x50
    s32 m_PersonaId; ///< 0x58
    u8 m_PersonaIdPad[4]; ///< 0x5C
    s64 m_RumbleStrength; ///< 0x60
    s64 m_RumbleTime; ///< 0x68
    s64 m_pRumbleTarget; ///< 0x70
    s64 m_RumbleDelay; ///< 0x78
    s32 m_RumbleFlags; ///< 0x80
    u8 m_RumbleFlagsPad[4]; ///< 0x84

    virtual ~CutsceneCmd_padRumble_SPersona();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual u64 *Load();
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
    CutsceneCmd_padRumble_SPersona();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_pPackage, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_Header, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_pHandleList, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_pBuffer, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_Params, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_PersonaId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_PersonaIdPad, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_RumbleStrength, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_RumbleTime, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_pRumbleTarget, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_RumbleDelay, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_RumbleFlags, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, m_RumbleFlagsPad, 132);

/// Size 0x10.
typedef struct btlCutsceneAnimLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneAnimLink;
SIZE_ASSERT(btlCutsceneAnimLink, 16);
OFFSET_ASSERT(btlCutsceneAnimLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneAnimLink, pNext, 8);

/// Size 0x58.
typedef struct btlCutsceneAnimPackage_tag
{
    u8 unk0[80]; ///< 0x0
    btlCutsceneAnimUnitNode *pUnitList; ///< 0x50
} btlCutsceneAnimPackage;
SIZE_ASSERT(btlCutsceneAnimPackage, 88);
OFFSET_ASSERT(btlCutsceneAnimPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneAnimPackage, pUnitList, 80);

/// Size 0x28.
typedef struct btlCutsceneAnimUnitNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCutsceneAnimLink *pLink; ///< 0x20
} btlCutsceneAnimUnitNode;
SIZE_ASSERT(btlCutsceneAnimUnitNode, 40);
OFFSET_ASSERT(btlCutsceneAnimUnitNode, pNext, 0);
OFFSET_ASSERT(btlCutsceneAnimUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutsceneAnimUnitNode, pLink, 32);

/// Size 0x10.
struct btlCutsceneCmdPadRumblePersonaNode_t
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlCutsceneCmdPadRumblePersonaNode_t, 16);
OFFSET_ASSERT(btlCutsceneCmdPadRumblePersonaNode_t, header, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumblePersonaNode_t, pNext, 8);

/// Size 0x10.
struct btlCutsceneCmdPersonaHideNode_t
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlCutsceneCmdPersonaHideNode_t, 16);
OFFSET_ASSERT(btlCutsceneCmdPersonaHideNode_t, header, 0);
OFFSET_ASSERT(btlCutsceneCmdPersonaHideNode_t, pNext, 8);

/// Size 0x10.
struct btlCutsceneCmdPersonaShowNode_t
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlCutsceneCmdPersonaShowNode_t, 16);
OFFSET_ASSERT(btlCutsceneCmdPersonaShowNode_t, header, 0);
OFFSET_ASSERT(btlCutsceneCmdPersonaShowNode_t, pNext, 8);

/// Size 0x10.
typedef struct btlCutsceneColorLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pColor; ///< 0x8
} btlCutsceneColorLink;
SIZE_ASSERT(btlCutsceneColorLink, 16);
OFFSET_ASSERT(btlCutsceneColorLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorLink, pColor, 8);

/// Size 0x58.
typedef struct btlCutsceneColorPackage_tag
{
    u8 unk0[80]; ///< 0x0
    btlCutsceneColorUnitNode *pUnitList; ///< 0x50
} btlCutsceneColorPackage;
SIZE_ASSERT(btlCutsceneColorPackage, 88);
OFFSET_ASSERT(btlCutsceneColorPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorPackage, pUnitList, 80);

/// Size 0x10.
typedef struct btlCutsceneColorSetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSet; ///< 0x8
} btlCutsceneColorSetLink;
SIZE_ASSERT(btlCutsceneColorSetLink, 16);
OFFSET_ASSERT(btlCutsceneColorSetLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorSetLink, pSet, 8);

/// Size 0x58.
typedef struct btlCutsceneColorSetPackage_tag
{
    u8 unk0[80]; ///< 0x0
    btlCutsceneColorSetUnitNode *pUnitList; ///< 0x50
} btlCutsceneColorSetPackage;
SIZE_ASSERT(btlCutsceneColorSetPackage, 88);
OFFSET_ASSERT(btlCutsceneColorSetPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorSetPackage, pUnitList, 80);

/// Size 0x28.
typedef struct btlCutsceneColorSetUnitNode_tag
{
    void *pUnitNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCutsceneColorSetLink *pNext; ///< 0x20
} btlCutsceneColorSetUnitNode;
SIZE_ASSERT(btlCutsceneColorSetUnitNode, 40);
OFFSET_ASSERT(btlCutsceneColorSetUnitNode, pUnitNext, 0);
OFFSET_ASSERT(btlCutsceneColorSetUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutsceneColorSetUnitNode, pNext, 32);

/// Size 0x28.
typedef struct btlCutsceneColorUnitNode_tag
{
    void *pUnitNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCutsceneColorLink *pNext; ///< 0x20
} btlCutsceneColorUnitNode;
SIZE_ASSERT(btlCutsceneColorUnitNode, 40);
OFFSET_ASSERT(btlCutsceneColorUnitNode, pUnitNext, 0);
OFFSET_ASSERT(btlCutsceneColorUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutsceneColorUnitNode, pNext, 32);

extern "C" {
void btlCutsceneCmdDestructEffectList(btl::event::CutsceneCmd_Persona_show *a0);
void btlCutsceneCmdDestructTargetList(btl::event::CutsceneCmd_Unit_state *a0);
void btlCutsceneCmdOnFinish(void *cmd);
extern const char *gameCutsceneCmdBaseVtbl HIDDEN;
extern const char *btlCutsceneCmdFldHdrData HIDDEN;
extern const char *btlCutsceneCmdUnitMotionVtblRef HIDDEN;
extern const char *btlCutsceneCmdCamGotoData HIDDEN;
extern const char *btlCutsceneCmdPersonaLoadVtblRef HIDDEN;
extern const char *btlCutsceneCmdPersonaShowVtblRef HIDDEN;
extern const char *btlCutsceneCmdPersonaHideVtblRef HIDDEN;
extern const char *btlCutsceneCmdSndPlayVtblRef HIDDEN;
extern const char *btlCutsceneCmdUnitOutlineData HIDDEN;
}
