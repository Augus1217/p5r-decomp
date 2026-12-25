#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Cam_chant : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    gfw::Vec3 m_v3PosBefore; ///< 0x60
    gfw::Vec3 m_v3LookAtBefore; ///< 0x70

    virtual ~CutsceneCmd_Cam_chant();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_chant();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_chant, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_chant, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_chant, m_v3PosBefore, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_chant, m_v3LookAtBefore, 112);

/// Size 0x10.
typedef struct btlCutsceneContextLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneContextLink;
SIZE_ASSERT(btlCutsceneContextLink, 16);
OFFSET_ASSERT(btlCutsceneContextLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneContextLink, unk8, 8);

/// Size 0xE0.
typedef struct btlCutsceneContext_tag
{
    u8 header[56]; ///< 0x0
    btlCutsceneContextLink *pCameraScope; ///< 0x38
    u8 pCamera[152]; ///< 0x40
    btlScopeNode *pActionScope; ///< 0xD8
} btlCutsceneContext;
SIZE_ASSERT(btlCutsceneContext, 224);
OFFSET_ASSERT(btlCutsceneContext, header, 0);
OFFSET_ASSERT(btlCutsceneContext, pCameraScope, 56);
OFFSET_ASSERT(btlCutsceneContext, pCamera, 64);
OFFSET_ASSERT(btlCutsceneContext, pActionScope, 216);

/// Size 0x100.
typedef struct btlCutscenePackageUp_tag
{
    btlCutsceneContext *pContext; ///< 0x0
    u8 contextData[232]; ///< 0x8
    s32 upX; ///< 0xF0
    s32 upY; ///< 0xF4
    s32 upZ; ///< 0xF8
    u8 pad_fc[4]; ///< 0xFC
} btlCutscenePackageUp;
SIZE_ASSERT(btlCutscenePackageUp, 256);
OFFSET_ASSERT(btlCutscenePackageUp, pContext, 0);
OFFSET_ASSERT(btlCutscenePackageUp, contextData, 8);
OFFSET_ASSERT(btlCutscenePackageUp, upX, 240);
OFFSET_ASSERT(btlCutscenePackageUp, upY, 244);
OFFSET_ASSERT(btlCutscenePackageUp, upZ, 248);

/// Size 0x10.
typedef struct btlScopeNode_tag
{
    u8 vftable[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlScopeNode;
SIZE_ASSERT(btlScopeNode, 16);
OFFSET_ASSERT(btlScopeNode, vftable, 0);
OFFSET_ASSERT(btlScopeNode, pPrev, 8);

extern "C" {
extern const char *btlCutsceneCmdUnitRotData HIDDEN;
}
