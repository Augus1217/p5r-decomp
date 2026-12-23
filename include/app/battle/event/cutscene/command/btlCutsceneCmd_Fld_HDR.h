#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Fld_HDR : public CutsceneCmd_Base
{
public:
    f32 m_fPower; ///< 0x58

    virtual ~CutsceneCmd_Fld_HDR();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Fld_HDR();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_HDR, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_fPower, 88);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Fld_HDR_I : public CutsceneCmd_Fld_HDR
{
public:
    f32 m_fBloom; ///< 0x5C
    f32 m_fBright; ///< 0x60

    virtual ~CutsceneCmd_Fld_HDR_I();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Fld_HDR_I();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_fBloom, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_fBright, 96);

/// Size 0x840.
typedef struct btlCutsceneSlotFState_tag
{
    u8 header[2072]; ///< 0x0
    s64 active; ///< 0x818
    s64 done; ///< 0x820
    s32 startA; ///< 0x828
    s32 curA; ///< 0x82C
    s32 endA; ///< 0x830
    s32 timeA; ///< 0x834
    s32 limitA; ///< 0x838
    u8 unk83c[4]; ///< 0x83C
} btlCutsceneSlotFState;
SIZE_ASSERT(btlCutsceneSlotFState, 2112);
OFFSET_ASSERT(btlCutsceneSlotFState, header, 0);
OFFSET_ASSERT(btlCutsceneSlotFState, active, 2072);
OFFSET_ASSERT(btlCutsceneSlotFState, done, 2080);
OFFSET_ASSERT(btlCutsceneSlotFState, startA, 2088);
OFFSET_ASSERT(btlCutsceneSlotFState, curA, 2092);
OFFSET_ASSERT(btlCutsceneSlotFState, endA, 2096);
OFFSET_ASSERT(btlCutsceneSlotFState, timeA, 2100);
OFFSET_ASSERT(btlCutsceneSlotFState, limitA, 2104);
OFFSET_ASSERT(btlCutsceneSlotFState, unk83c, 2108);

extern "C" {
btlCutsceneSlotFState *btlCutsceneResetSlotSingle(s64 a1, btlCutscenePackageLists **a2);
extern const char *btlCutsceneCmdUnitTargetName HIDDEN;
extern const char *btlCutsceneCmdUnitHelperData HIDDEN;
}
