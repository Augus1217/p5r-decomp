#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Fld_objAnim : public CutsceneCmd_Base
{
public:
    s64 m_Offset; ///< 0x58
    f32 m_fPosX; ///< 0x60
    f32 m_fPosY; ///< 0x64
    s16 m_Mode; ///< 0x68
    u8 m_unk6a[2]; ///< 0x6A
    f32 m_fScale; ///< 0x6C

    virtual ~CutsceneCmd_Fld_objAnim();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objAnim();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objAnim, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objAnim, m_Offset, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objAnim, m_fPosX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objAnim, m_fPosY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objAnim, m_Mode, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objAnim, m_unk6a, 106);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objAnim, m_fScale, 108);

/// Size 0x108.
typedef struct btlCutscenePackageObject_tag
{
    u8 unk0[232]; ///< 0x0
    s64 pResrcUnit; ///< 0xE8
    u8 unkf0[16]; ///< 0xF0
    u8 bResrcAttached; ///< 0x100
    u8 pad_101[7]; ///< 0x101
} btlCutscenePackageObject;
SIZE_ASSERT(btlCutscenePackageObject, 264);
OFFSET_ASSERT(btlCutscenePackageObject, unk0, 0);
OFFSET_ASSERT(btlCutscenePackageObject, pResrcUnit, 232);
OFFSET_ASSERT(btlCutscenePackageObject, unkf0, 240);
OFFSET_ASSERT(btlCutscenePackageObject, bResrcAttached, 256);

extern "C" {
extern const char *btlCutsceneFldObjAnimVtableBase HIDDEN;
}
