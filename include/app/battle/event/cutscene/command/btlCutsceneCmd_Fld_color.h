#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Fld_color : public CutsceneCmd_Base
{
public:
    gfw::RGBAByte m_color; ///< 0x58

    virtual ~CutsceneCmd_Fld_color();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_color();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_color, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_color, 88);

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Fld_colorState : public CutsceneCmd_Fld_color
{
public:
    virtual ~CutsceneCmd_Fld_colorState();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Fld_colorState();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_colorState, 96);

/// Size 0x28.
typedef struct btlCutsceneCmdFldColorState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNode; ///< 0x18
    s64 pEntry; ///< 0x20
} btlCutsceneCmdFldColorState;
SIZE_ASSERT(btlCutsceneCmdFldColorState, 40);
OFFSET_ASSERT(btlCutsceneCmdFldColorState, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdFldColorState, pNode, 24);
OFFSET_ASSERT(btlCutsceneCmdFldColorState, pEntry, 32);

/// Size 0x50.
typedef struct btlCutsceneCmdUnitCrdSetObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pBaseVtable; ///< 0x30
    s64 pHead; ///< 0x38
    s64 pNode; ///< 0x40
    s64 pBuffer; ///< 0x48
} btlCutsceneCmdUnitCrdSetObject;
SIZE_ASSERT(btlCutsceneCmdUnitCrdSetObject, 80);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pBaseVtable, 48);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pHead, 56);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pNode, 64);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pBuffer, 72);

/// Size 0x60.
typedef struct btlCutsceneFldColorState_tag
{
    u8 unk0[24]; ///< 0x0
    s32 mode; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 flags; ///< 0x24
    u8 unk25[51]; ///< 0x25
    u8 colorR; ///< 0x58
    u8 colorG; ///< 0x59
    u8 colorB; ///< 0x5A
    u8 colorA; ///< 0x5B
    u8 unk5c[4]; ///< 0x5C
} btlCutsceneFldColorState;
SIZE_ASSERT(btlCutsceneFldColorState, 96);
OFFSET_ASSERT(btlCutsceneFldColorState, unk0, 0);
OFFSET_ASSERT(btlCutsceneFldColorState, mode, 24);
OFFSET_ASSERT(btlCutsceneFldColorState, unk1c, 28);
OFFSET_ASSERT(btlCutsceneFldColorState, flags, 36);
OFFSET_ASSERT(btlCutsceneFldColorState, unk25, 37);
OFFSET_ASSERT(btlCutsceneFldColorState, colorR, 88);
OFFSET_ASSERT(btlCutsceneFldColorState, colorG, 89);
OFFSET_ASSERT(btlCutsceneFldColorState, colorB, 90);
OFFSET_ASSERT(btlCutsceneFldColorState, colorA, 91);
OFFSET_ASSERT(btlCutsceneFldColorState, unk5c, 92);

/// Size 0x4.
typedef struct btlCutsceneVersion_tag
{
    u8 header[2]; ///< 0x0
    s16 version; ///< 0x2
} btlCutsceneVersion;
SIZE_ASSERT(btlCutsceneVersion, 4);
OFFSET_ASSERT(btlCutsceneVersion, header, 0);
OFFSET_ASSERT(btlCutsceneVersion, version, 2);

extern "C" {
void btlCutsceneCmdLoadColor(btl::event::CutsceneCmd_Fld_color *a0, void **a_pData, btlCutsceneVersion *a_pHeader);
extern const char *btlCutsceneCmdFldColorVtblRef HIDDEN;
extern const char *btlCutsceneCmdFldColorVtableBase HIDDEN;
}
