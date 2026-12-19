#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Cam_chant
{
public:
    u8 m_CameraState[120]; ///< 0x8

    virtual ~CutsceneCmd_Cam_chant();
    virtual s64 Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 CutsceneCmd_Base_Run();
    virtual gfw::SmartPointer<> *Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Cam_chant();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_chant, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_chant, m_CameraState, 8);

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
