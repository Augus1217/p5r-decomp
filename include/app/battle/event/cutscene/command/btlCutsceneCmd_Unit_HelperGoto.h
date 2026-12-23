#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Helper.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Unit_HelperGoto : public CutsceneCmd_Unit_Helper
{
public:
    virtual ~CutsceneCmd_Unit_HelperGoto();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Unit_HelperGoto();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_HelperGoto, 176);

/// Size 0x10.
typedef struct btlCutsceneBlurLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneBlurLink;
SIZE_ASSERT(btlCutsceneBlurLink, 16);
OFFSET_ASSERT(btlCutsceneBlurLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneBlurLink, unk8, 8);

/// Size 0xC8.
typedef struct btlEnvBlurParam_tag
{
    s64 pPackage; ///< 0x0
    u8 unk8[184]; ///< 0x8
    f32 radius; ///< 0xC0
    u8 pad_c4[4]; ///< 0xC4
} btlEnvBlurParam;
SIZE_ASSERT(btlEnvBlurParam, 200);
OFFSET_ASSERT(btlEnvBlurParam, pPackage, 0);
OFFSET_ASSERT(btlEnvBlurParam, unk8, 8);
OFFSET_ASSERT(btlEnvBlurParam, radius, 192);

/// Size 0x30.
class btlEnvBlurSourceEntry_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlCutsceneBlurLink *pLink; ///< 0x28

    virtual ~btlEnvBlurSourceEntry_tag();
};
SIZE_ASSERT(btlEnvBlurSourceEntry, 48);
OFFSET_ASSERT(btlEnvBlurSourceEntry, unk8, 8);
OFFSET_ASSERT(btlEnvBlurSourceEntry, pLink, 40);

/// Size 0x20.
typedef struct btlEnvBlurSource_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNode *pNode; ///< 0x10
    btlEnvBlurSourceEntry *pEntry; ///< 0x18
} btlEnvBlurSource;
SIZE_ASSERT(btlEnvBlurSource, 32);
OFFSET_ASSERT(btlEnvBlurSource, pVtbl, 0);
OFFSET_ASSERT(btlEnvBlurSource, pPrev, 8);
OFFSET_ASSERT(btlEnvBlurSource, pNode, 16);
OFFSET_ASSERT(btlEnvBlurSource, pEntry, 24);

/// Size 0xB0.
typedef struct btlEnvBlurUnit_tag
{
    u8 unk0[24]; ///< 0x0
    f32 alpha; ///< 0x18
    u8 unk1c[124]; ///< 0x1C
    s32 mode; ///< 0x98
    s32 sampleNum; ///< 0x9C
    f32 angle; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    u8 isVisible; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
} btlEnvBlurUnit;
SIZE_ASSERT(btlEnvBlurUnit, 176);
OFFSET_ASSERT(btlEnvBlurUnit, unk0, 0);
OFFSET_ASSERT(btlEnvBlurUnit, alpha, 24);
OFFSET_ASSERT(btlEnvBlurUnit, unk1c, 28);
OFFSET_ASSERT(btlEnvBlurUnit, mode, 152);
OFFSET_ASSERT(btlEnvBlurUnit, sampleNum, 156);
OFFSET_ASSERT(btlEnvBlurUnit, angle, 160);
OFFSET_ASSERT(btlEnvBlurUnit, unka4, 164);
OFFSET_ASSERT(btlEnvBlurUnit, isVisible, 168);
OFFSET_ASSERT(btlEnvBlurUnit, unka9, 169);

extern "C" {
s64 btlCutsceneEnvBlurApply(btlEnvBlurUnit *a0, btlEnvBlurParam *a1, btlEnvBlurSource *a2, f32 *a3, long double a4);
extern const char *btlEnvBlurEffectName HIDDEN;
}
