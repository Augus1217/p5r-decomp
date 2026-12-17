#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"

namespace btl { namespace event { 
struct CutsceneCmd_Env_distortBlur_fields
{
    u8 m_distortBlur[8];
    s32 m_Id;
    u8 unk14[4];
    f32 m_fFadeOutTime;
    u8 unk1c[8];
    u8 m_Flags;
    u8 unk25[51];
    s32 m_FadeParams;
    s32 m_Stage;
    u8 unk60[24];
    s64 m_pOverride;
    u8 unk80[16];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, m_distortBlur, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, m_fFadeOutTime, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, m_FadeParams, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, m_Stage, 84);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, unk60, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, m_pOverride, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_fields, unk80, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Env_distortBlur
{
    btl_event_CutsceneCmd_Env_distortBlur_fields fields;
    virtual ~CutsceneCmd_Env_distortBlur();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Env_distortBlur();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_distortBlur, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_distortBlur_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*vf8)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, vf8, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_distortBlur_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Env_fill_fields
{
    u8 m_unk8[112];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_fill_fields, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Env_fill
{
    btl_event_CutsceneCmd_Env_fill_fields fields;
    virtual ~CutsceneCmd_Env_fill();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Env_fill();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_fill, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_fill_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*CutsceneCmd_Base_Run)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_fill_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
union CutsceneCmd_Env_monotone_70_u
{
    u8 b[8];
    s32 w[2];
    f32 f[2];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_monotone_70_u, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_70_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_70_u, w, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_70_u, f, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Env_monotone_fields
{
    u8 m_fadeOutTime[72];
    gfdPostEffectMonotoneParams_tag m_monotone;
    f32 m_fFadeInTime;
    f32 m_fFadeOutTime;
    f32 m_fBaseAlpha;
    btl_event_CutsceneCmd_Env_monotone_70_u m_FadeTimes;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_monotone_fields, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_fields, m_fadeOutTime, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_fields, m_monotone, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_fields, m_fFadeInTime, 92);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_fields, m_fFadeOutTime, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_fields, m_fBaseAlpha, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_fields, m_FadeTimes, 104);

namespace btl { namespace event { 
struct CutsceneCmd_Env_monotone
{
    btl_event_CutsceneCmd_Env_monotone_fields fields;
    virtual ~CutsceneCmd_Env_monotone();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    static s64 RunStandstill(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Env_monotone();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_monotone, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_monotone_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*vf8)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, vf8, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_monotone_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Env_noiseBlur_fields
{
    u8 m_unk8[72];
    u8 m_unk50[8];
    gfdPostEffectNoiseBlurParams_tag m_noiseBlur;
    f32 m_fFadeInTime;
    f32 m_fFadeOutTime;
    f32 m_fBasePower;
    u8 m_unk84[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_fields, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_fields, m_noiseBlur, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_fields, m_fFadeInTime, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_fields, m_fFadeOutTime, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_fields, m_fBasePower, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_fields, m_unk84, 124);

namespace btl { namespace event { 
struct CutsceneCmd_Env_noiseBlur
{
    btl_event_CutsceneCmd_Env_noiseBlur_fields fields;
    virtual ~CutsceneCmd_Env_noiseBlur();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    CutsceneCmd_Env_noiseBlur();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_noiseBlur_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*vf8)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, vf8, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_noiseBlur_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Env_radialBlur_fields
{
    u8 m_fadeData[72];
    u8 m_unk50[8];
    gfdPostEffectRadialBlurParams_tag m_radialBlur;
    f32 m_fFadeInTime;
    f32 m_fFadeOutTime;
    u8 m_alpha;
    u8 m_unk7d[3];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_fields, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_fields, m_fadeData, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_fields, m_radialBlur, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_fields, m_fFadeInTime, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_fields, m_fFadeOutTime, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_fields, m_alpha, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_fields, m_unk7d, 117);

namespace btl { namespace event { 
struct CutsceneCmd_Env_radialBlur
{
    btl_event_CutsceneCmd_Env_radialBlur_fields fields;
    virtual ~CutsceneCmd_Env_radialBlur();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    static s64 Run(btl_event_CutsceneCmdPackage*a1, float a1_);
    CutsceneCmd_Env_radialBlur();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_radialBlur, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_radialBlur_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*Update)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*UpdateExternal)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsActive)(f32);
    s64(*ExitFromExternal)(void);
    char(*CheckExit)(f32);
    s64(*AfterCall_14)(void);
    void(*SaveData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, Update, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, UpdateExternal, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, IsActive, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, CheckExit, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_radialBlur_vtbl, SaveData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Env_straightBlur
{
    virtual ~CutsceneCmd_Env_straightBlur();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    CutsceneCmd_Env_straightBlur();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_straightBlur, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_straightBlur_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*vf8)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, vf8, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_straightBlur_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneDataHeader
{
    s32 version;
};
} }
SIZE_ASSERT(btl_event_CutsceneDataHeader, 4);
OFFSET_ASSERT(btl_event_CutsceneDataHeader, version, 0);
