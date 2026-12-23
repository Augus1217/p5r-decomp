#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"

namespace btl { namespace event { 
/// Size 0x90.
class CutsceneCmd_Env_distortBlur : public CutsceneCmd_Base
{
public:
    gfdPostEffectDistortBlurParams m_distortBlur; ///< 0x58
    u8 m_unk78[8]; ///< 0x78
    f32 m_fFadeInTime; ///< 0x80
    f32 m_fFadeOutTime; ///< 0x84
    f32 m_fBasePower0; ///< 0x88
    f32 m_fBasePower1; ///< 0x8C

    virtual ~CutsceneCmd_Env_distortBlur();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Env_distortBlur();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_distortBlur, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_unk78, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_fFadeInTime, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_fFadeOutTime, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_fBasePower0, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_distortBlur, m_fBasePower1, 140);

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Env_fill : public CutsceneCmd_Base
{
public:
    gfdPostEffectFillParams m_fill; ///< 0x58
    f32 m_fFadeInTime; ///< 0x6C
    f32 m_fFadeOutTime; ///< 0x70
    u8 m_nBaseAlpha; ///< 0x74

    virtual ~CutsceneCmd_Env_fill();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Env_fill();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_fill, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_fill, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_fFadeInTime, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_fFadeOutTime, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_fill, m_nBaseAlpha, 116);

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Env_monotone : public CutsceneCmd_Base
{
public:
    gfdPostEffectMonotoneParams m_monotone; ///< 0x58
    f32 m_fFadeInTime; ///< 0x6C
    f32 m_fFadeOutTime; ///< 0x70
    f32 m_fBaseAlpha; ///< 0x74

    virtual ~CutsceneCmd_Env_monotone();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Env_monotone();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_monotone, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_monotone, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_fFadeInTime, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_fFadeOutTime, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_monotone, m_fBaseAlpha, 116);

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Env_noiseBlur : public CutsceneCmd_Base
{
public:
    gfdPostEffectNoiseBlurParams m_noiseBlur; ///< 0x58
    f32 m_fFadeInTime; ///< 0x78
    f32 m_fFadeOutTime; ///< 0x7C
    f32 m_fBasePower; ///< 0x80

    virtual ~CutsceneCmd_Env_noiseBlur();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Env_noiseBlur();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_noiseBlur, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_fFadeInTime, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_fFadeOutTime, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_noiseBlur, m_fBasePower, 128);

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Env_radialBlur : public CutsceneCmd_Base
{
public:
    gfdPostEffectRadialBlurParams m_radialBlur; ///< 0x58
    f32 m_fFadeInTime; ///< 0x74
    f32 m_fFadeOutTime; ///< 0x78
    u8 m_alpha; ///< 0x7C

    virtual ~CutsceneCmd_Env_radialBlur();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Env_radialBlur();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_radialBlur, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_fFadeInTime, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_fFadeOutTime, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_radialBlur, m_alpha, 124);

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Env_straightBlur : public CutsceneCmd_Base
{
public:
    gfdPostEffectStraightBlurParams m_straightBlur; ///< 0x58
    f32 m_fFadeInTime; ///< 0x68
    f32 m_fFadeOutTime; ///< 0x6C
    f32 m_fBasePower; ///< 0x70

    virtual ~CutsceneCmd_Env_straightBlur();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Env_straightBlur();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_straightBlur, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_straightBlur, m_straightBlur, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_straightBlur, m_fFadeInTime, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_straightBlur, m_fFadeOutTime, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_straightBlur, m_fBasePower, 112);

namespace btl { namespace event { 
/// Size 0x4.
struct CutsceneDataHeader
{
    s32 version; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneDataHeader, 4);
OFFSET_ASSERT(btl::event::CutsceneDataHeader, version, 0);

namespace btl { namespace event { 
class CutsceneDataReader
{
public:
    static void ReadEndianAdjust32(void *&a_pSrc, void *a_pDest, s32 a_nSize, char a_bShiftSrc);
    static void Read8BitData(void *&a_pSrc, void *a_pDest, s32 a_nSize, char a_bShiftSrc);
};
} }

extern "C" {
extern const char *btlCutsceneCmdEnvRadialBlurData HIDDEN;
extern const char *btlCutsceneCmdEnvStraightBlurData HIDDEN;
extern const char *btlCutsceneCmdEnvNoiseBlurData HIDDEN;
extern const char *btlCutsceneCmdEnvDistortBlurData HIDDEN;
extern const char *btlCutsceneCmdEnvMonotoneData HIDDEN;
extern const char *btlCutsceneCmdCamHelperData HIDDEN;
}
