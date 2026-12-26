#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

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
class CutsceneCmd_Env_fadeOut : public CutsceneCmd_Base
{
public:
    s32 m_FadeMode; ///< 0x58
    s32 m_FadeTime; ///< 0x5C
    u8 m_FadeFlag; ///< 0x60

    virtual ~CutsceneCmd_Env_fadeOut();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Env_fadeOut();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_FadeMode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_FadeTime, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fadeOut, m_FadeFlag, 96);

namespace btl { namespace event { 
/// Size 0x58.
class CutsceneCmd_Fld_objLoad : public CutsceneCmd_Base
{
public:
    virtual ~CutsceneCmd_Fld_objLoad();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual bool IsReady() const;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objLoad();
    s64 Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objLoad, 88);

namespace btl { namespace event { 
/// Size 0x80.
class alignas(16) CutsceneCmd_Fld_objPos : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    f32 m_PosX; ///< 0x60
    f32 m_PosY; ///< 0x64
    f32 m_PosZ; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    f32 m_Time; ///< 0x70

    virtual ~CutsceneCmd_Fld_objPos();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objPos();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objPos, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_PosX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_PosY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_PosZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objPos, m_Time, 112);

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
    s32 m_nPower; ///< 0x58
    s32 m_nOnceFrame; ///< 0x5C
    s32 m_nOnceWait; ///< 0x60
    s32 m_nRumbleNum; ///< 0x64
    bool m_bRumbleEnable; ///< 0x68

    virtual ~CutsceneCmd_padRumble_L();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_padRumble_L();
    void Run();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_padRumble_L, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_nPower, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_nOnceFrame, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_nOnceWait, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_nRumbleNum, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_L, m_bRumbleEnable, 104);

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
void btlCutsceneCmdLoadQuadParams(void **ppCmd, void **ppData);
extern const char *btlCutsceneCmdPadRumbleLData HIDDEN;
extern const char *btlCutsceneCmdCamData HIDDEN;
extern const char *btlCutsceneCmdPadRumbleSVtblRef HIDDEN;
}
