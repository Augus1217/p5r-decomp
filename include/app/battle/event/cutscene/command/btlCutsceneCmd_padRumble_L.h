#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x108.
struct CutsceneCmdPackage_8_t
{
    u8 unk0[232]; ///< 0x0
    s64 m_pRes; ///< 0xE8
    u8 unkf0[16]; ///< 0xF0
    u8 m_bAttached; ///< 0x100
    u8 pad_101[7]; ///< 0x101
};
} }
SIZE_ASSERT(btl::event::CutsceneCmdPackage_8_t, 264);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage_8_t, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage_8_t, m_pRes, 232);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage_8_t, unkf0, 240);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage_8_t, m_bAttached, 256);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Env_fadeOut
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    s32 m_FadeMode; ///< 0x58
    s32 m_FadeTime; ///< 0x5C
    u8 m_FadeFlag; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    virtual ~CutsceneCmd_Env_fadeOut();
    virtual s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Env_fadeOut();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_FadeMode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_FadeTime, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_FadeFlag, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_unk61, 97);

namespace btl { namespace event { 
/// Size 0x58.
class CutsceneCmd_Fld_objLoad : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50

    virtual ~CutsceneCmd_Fld_objLoad();
    virtual bool IsReady();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objLoad();
    static s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
    s64 Load();
    void Run(btl::event::CutsceneCmdPackage *a_pPackage, float a_fElapsedTime);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objLoad, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objLoad, m_unk50, 80);

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Fld_objPos
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[76]; ///< 0x14
    f32 m_PosX; ///< 0x60
    f32 m_PosY; ///< 0x64
    f32 m_PosZ; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    f32 m_Time; ///< 0x70
    u8 m_unk74[12]; ///< 0x74

    virtual ~CutsceneCmd_Fld_objPos();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Fld_objPos();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objPos, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_PosX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_PosY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_PosZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_Time, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_unk74, 116);

namespace btl { namespace event { 
/// Size 0x10.
struct CutsceneCmd_ListLink
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_ListLink, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_ListLink, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_ListLink, m_pNext, 8);

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_padRumble_L : public CutsceneCmd_Base
{
public:
    u8 m_unk50[8]; ///< 0x50
    s32 m_LowFrequency; ///< 0x58
    s32 m_LowAmplitude; ///< 0x5C
    s32 m_HighFrequency; ///< 0x60
    s32 m_HighAmplitude; ///< 0x64
    s8 m_Mode; ///< 0x68
    u8 m_unk69[7]; ///< 0x69

    virtual ~CutsceneCmd_padRumble_L();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_padRumble_L();
    virtual s64 Run();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_padRumble_L, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_LowFrequency, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_LowAmplitude, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_HighFrequency, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_HighAmplitude, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_Mode, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_unk69, 105);

/// Size 0x50.
typedef struct btlCutsceneCmdPadRumbleSDtorView_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pBaseVtable; ///< 0x30
    s64 pHead; ///< 0x38
    btl::event::CutsceneCmd_ListLink *pListLink; ///< 0x40
    s64 pBuffer; ///< 0x48
} btlCutsceneCmdPadRumbleSDtorView;
SIZE_ASSERT(btlCutsceneCmdPadRumbleSDtorView, 80);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView, pVtable, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView, pBaseVtable, 48);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView, pHead, 56);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView, pListLink, 64);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSDtorView, pBuffer, 72);

/// Size 0x102.
typedef struct btlCutsceneFadeState_tag
{
    u8 unk0[257]; ///< 0x0
    u8 fadeFlag; ///< 0x101
} btlCutsceneFadeState;
SIZE_ASSERT(btlCutsceneFadeState, 258);
OFFSET_ASSERT(btlCutsceneFadeState, unk0, 0);
OFFSET_ASSERT(btlCutsceneFadeState, fadeFlag, 257);

/// Size 0x78.
typedef struct btlCutsceneRumbleArg_tag
{
    u8 unk0[36]; ///< 0x0
    u8 flags; ///< 0x24
    u8 extraFlags; ///< 0x25
    u8 unk26[58]; ///< 0x26
    s64 point; ///< 0x60
    s64 timeLeft; ///< 0x68
    f32 angle; ///< 0x70
    u8 unk74[4]; ///< 0x74
} btlCutsceneRumbleArg;
SIZE_ASSERT(btlCutsceneRumbleArg, 120);
OFFSET_ASSERT(btlCutsceneRumbleArg, unk0, 0);
OFFSET_ASSERT(btlCutsceneRumbleArg, flags, 36);
OFFSET_ASSERT(btlCutsceneRumbleArg, extraFlags, 37);
OFFSET_ASSERT(btlCutsceneRumbleArg, unk26, 38);
OFFSET_ASSERT(btlCutsceneRumbleArg, point, 96);
OFFSET_ASSERT(btlCutsceneRumbleArg, timeLeft, 104);
OFFSET_ASSERT(btlCutsceneRumbleArg, angle, 112);
OFFSET_ASSERT(btlCutsceneRumbleArg, unk74, 116);

/// Size 0x28.
typedef struct btlCutsceneRumbleTaskList_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pLinkNodes; ///< 0x18
    s64 pTail; ///< 0x20
} btlCutsceneRumbleTaskList;
SIZE_ASSERT(btlCutsceneRumbleTaskList, 40);
OFFSET_ASSERT(btlCutsceneRumbleTaskList, unk0, 0);
OFFSET_ASSERT(btlCutsceneRumbleTaskList, pLinkNodes, 24);
OFFSET_ASSERT(btlCutsceneRumbleTaskList, pTail, 32);

extern "C" {
void btlCutsceneCmdLoadQuadParams(void **a1, void **a1_);
}
