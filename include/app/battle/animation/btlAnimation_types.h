#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlPackage_types.h"

namespace btl { 
union Animation_8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_Animation_8_u, 32);
OFFSET_ASSERT(btl_Animation_8_u, b, 0);
OFFSET_ASSERT(btl_Animation_8_u, q, 0);

namespace btl { 
struct Animation
{
    struct HitTiming;
    typedef HitTiming btl_Animation_HitTiming;
    struct HitTiming
    {
        f32 m_Time[8];
        u8 m_Count;
        u8 m_unk21[3];
    };
    btl_Animation_vtbl *_vptr_;
    btl_Animation_8_u m_spUnit;
    gfw_ObjectList m_RequestQueue;
    void *m_CurrentReq;
    u8 m_Valid;
    u8 m_unk51[3];
    s32 m_CurrentNo;
    gfw_ObjectList m_RequestAdditionalQueue;
    s32 m_CurrentAdditionalNo[8];
    u8 m_CurrentTransfer;
    u8 m_IsCollision;
    u8 m_unk9a[2];
    btl_Animation_HitTiming m_HitTiming[8];
    f32 m_ShotTiming[2];
    f32 m_SlowTiming[8];
    f32 m_Speed;
    u8 m_SwitchExtensionWait;
    u8 m_SwitchExtensionDownWait;
    u8 m_unk1ea[6];
    void *m_pFacial;
    ~Animation();
    void Wait(float blend, char override, float startTime, char blendTrans);
    void Jump();
    void Stun();
    s64 Set(unsigned int a0, float a1, float a2, char a3, char a4, char a5, gfw_Vec3 const&a6, char a7, char a8, float a9, char a10);
    void Additional(unsigned short track, unsigned int no, float blend, float speed, char loop, char override, float startTime, float weight);
    f32 GetDistance(unsigned int no);
    s64 GetAdditionalNo(unsigned short a0);
    f32 GetCurrentTime();
    f32 GetDuration();
    long double GetAdditionalAnimationCurrentTime();
    char IsBlending();
    char IsEnd();
    char IsLoop();
    void SetLoop(char b);
    void SetSpeed(float speed);
    char ExistsAnimation(unsigned int no) const;
    void Update(btl_Package*pkg, float deltaTime);
    s64 IsValid() const;
    s64 SetValid(char a0);
    s64 SwitchExtensionWait();
    s64 IsSwitchExtensionWait();
    s64 SwitchExtensionDownWait();
    s64 IsSwitchExtensionDownWait();
    Animation(gfw_SmartPointer*a0);
};
}
typedef btl::Animation::HitTiming btl_Animation_HitTiming;
SIZE_ASSERT(btl_Animation, 504);
OFFSET_ASSERT(btl_Animation, _vptr_, 0);
OFFSET_ASSERT(btl_Animation, m_spUnit, 8);
OFFSET_ASSERT(btl_Animation, m_RequestQueue, 40);
OFFSET_ASSERT(btl_Animation, m_CurrentReq, 72);
OFFSET_ASSERT(btl_Animation, m_Valid, 80);
OFFSET_ASSERT(btl_Animation, m_unk51, 81);
OFFSET_ASSERT(btl_Animation, m_CurrentNo, 84);
OFFSET_ASSERT(btl_Animation, m_RequestAdditionalQueue, 88);
OFFSET_ASSERT(btl_Animation, m_CurrentAdditionalNo, 120);
OFFSET_ASSERT(btl_Animation, m_CurrentTransfer, 152);
OFFSET_ASSERT(btl_Animation, m_IsCollision, 153);
OFFSET_ASSERT(btl_Animation, m_unk9a, 154);
OFFSET_ASSERT(btl_Animation, m_HitTiming, 156);
OFFSET_ASSERT(btl_Animation, m_ShotTiming, 444);
OFFSET_ASSERT(btl_Animation, m_SlowTiming, 452);
OFFSET_ASSERT(btl_Animation, m_Speed, 484);
OFFSET_ASSERT(btl_Animation, m_SwitchExtensionWait, 488);
OFFSET_ASSERT(btl_Animation, m_SwitchExtensionDownWait, 489);
OFFSET_ASSERT(btl_Animation, m_unk1ea, 490);
OFFSET_ASSERT(btl_Animation, m_pFacial, 496);
SIZE_ASSERT(btl_Animation_HitTiming, 36);
OFFSET_ASSERT(btl_Animation_HitTiming, m_Time, 0);
OFFSET_ASSERT(btl_Animation_HitTiming, m_Count, 32);
OFFSET_ASSERT(btl_Animation_HitTiming, m_unk21, 33);

namespace btl { 
struct Animation_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64, s64, long double, long double);
    void(*Wait)(long double, char, long double, char);
    bool(*__cxa_pure_virtual)(void);
    s64(*vf4)(void);
    s64(*vf5)(char, char, long double, long double, long double);
    s64(*vf6)(void);
    s64(*vf7)(char, char);
    s64(*vf8)(void);
    s64(*vf9)(void);
    s64(*vf10)(char, char, long double, long double, long double);
    s64(*vf11)(void);
    s64(*vf12)(void);
    bool(*vf13)(void);
    s64(*vf14)(char, char);
    bool(*vf15)(void);
    s64(*vf16)(char, char, long double, long double, long double);
    s64(*vf17)(void);
    s64(*vf18)(char);
    bool(*vf19)(void);
    s64(*vf20)(char);
    bool(*vf21)(void);
    s64(*Jump)(void);
    s64(*vf23)(char, long double, long double, long double);
    bool(*vf24)(void);
    s64(*vf25)(char, long double, long double, long double);
    bool(*vf26)(void);
    s64(*vf27)(char, long double, long double, long double);
    s64(*vf28)(s32, char, char, long double, long double, long double);
    bool(*vf29)(s32);
    s64(*vf30)(s32);
    s64(*vf31)(void *);
    s64(*vf32)(char, gfw_Vec3 *, long double, long double);
    s64(*vf33)(void);
    s64(*vf34)(char, long double);
    f32(*vf35)(f32);
    s64(*vf36)(char, long double, long double);
    s64(*vf37)(void);
    s64(*vf38)(void);
    s64(*vf39)(char, long double, long double);
    s64(*vf40)(void);
    s64(*Stun)(void);
    s64(*vf42)(char, long double, long double);
    s64(*vf43)(char, long double, long double);
    bool(*vf44)(void);
    s64(*vf45)(s64, char);
    s64(*vf46)(void);
    s64(*vf47)(void);
    bool(*vf48)(void);
    s64(*SkillBegin)(char);
    bool(*IsSkillBegin)(void);
    s64(*SkillChant)(char);
    bool(*IsSkillChant)(void);
    s64(*SkillChantReturn)(char);
    s64(*SkillShot)(char);
    bool(*IsSkillShot)(void);
    s64(*SkillWait)(char);
    bool(*IsSkillWait)(void);
    s64(*SkillEnd)(char);
    s64(*vf59)(char);
    bool(*vf60)(void);
    s64(*vf61)(char, long double, long double);
    bool(*vf62)(void);
    s64(*Provoke)(char, char, long double, long double);
    bool(*IsProvoke)(void);
    s64(*ExistsProvoke)(void);
    s64(*vf66)(char, char, long double, long double);
    s64(*vf67)(void);
    void(*Death)(long double, char, long double, char);
    bool(*vf69)(void);
    s64(*Revival)(char, long double, long double);
    s64(*vf71)(char, long double, long double);
    s64(*vf72)(char, long double, long double);
    s64(*vf73)(char, char, long double, long double);
    s64(*vf74)(s64, char, long double, long double);
    s64(*vf75)(void);
    s64(*DownWait)(char, char, long double, f64, long double);
    s64(*vf77)(char, long double, long double);
    bool(*vf78)(void);
    s64(*vf79)(char, gfw_Vec3 *, long double, long double);
    bool(*vf80)(void);
    s64(*vf81)(char, long double, long double);
    s64(*vf82)(char, long double, long double);
    s64(*vf83)(char, long double, long double);
    s64(*vf84)(char, long double, long double);
    s64(*vf85)(char, long double, long double);
    s64(*vf86)(char, long double, long double);
    u64 *(*vf87)(char);
    u64 *(*vf88)(char, char, long double, long double);
    s64(*vf89)(long double, long double);
    s64(*vf90)(void);
    s64(*vf91)(char);
    bool(*vf92)(void);
    s64(*vf93)(char);
    bool(*vf94)(void);
    s64(*vf95)(char);
    bool(*vf96)(void);
    s64(*vf97)(char);
    bool(*vf98)(void);
    s64(*vf99)(char);
    bool(*vf100)(void);
    s64(*vf101)(char);
    bool(*vf102)(void);
    s64(*vf103)(void);
    s64(*vf104)(char);
    s64(*vf105)(char, long double, long double, long double);
    s64(*vf106)(char, long double, long double);
    s64(*vf107)(char);
    s64(*vf108)(char);
    s64(*vf109)(char, long double, long double, long double);
    bool(*vf110)(void);
    s64(*vf111)(void);
    bool(*vf112)(void);
    bool(*vf113)(void);
    bool(*vf114)(void);
    s64(*vf115)(char, long double, long double, long double);
    s64(*vf116)(char, long double, long double);
    s64(*vf117)(char);
    s64(*vf118)(char);
    s64(*vf119)(char);
    s64(*vf120)(char);
    bool(*vf121)(void);
    s64(*vf122)(void);
    s64(*vf123)(char, long double, long double);
    s64(*vf124)(char);
    s64(*vf125)(char);
    bool(*vf126)(void);
    s64(*vf127)(char);
    s64(*vf128)(s32);
    s64(*vf129)(s32);
    s64(*vf130)(s32);
    bool(*vf131)(void);
    s64(*vf132)(char);
    s64(*vf133)(char);
    s64(*vf134)(char);
    s64(*vf135)(char);
    s64(*vf136)(char, s64);
    bool(*vf137)(void);
    s64(*vf138)(s32, char, char, s64, char, char);
    s64(*vf139)(char);
    bool(*vf140)(void);
    s64(*vf141)(char);
    bool(*vf142)(void);
    s64(*vf143)(char);
    s64(*vf144)(char);
    void(*FaceReset)(long double, char);
    s64(*vf146)(void);
    s64(*vf147)(void);
    s64(*vf148)(char, long double, long double, long double, long double);
    s64(*vf149)(char, long double, long double, long double, long double);
    s64(*vf150)(char, long double, long double, long double, long double);
    s64(*vf151)(char, long double, long double, long double, long double);
    bool(*vf152)(void);
    s64(*vf153)(char, long double, long double, long double, long double);
    s64(*vf154)(char, long double, long double, long double, long double);
    s64(*vf155)(char);
    s64(*vf156)(char, long double, long double, long double, long double);
    s64(*vf157)(char, long double, long double, long double, long double);
    s64(*vf158)(char, long double, long double, long double, long double);
    s64(*vf159)(char, long double, long double, long double, long double);
    s64(*vf160)(char, long double, long double, long double, long double);
    s64(*vf161)(char, long double, long double, long double, long double);
    s64(*vf162)(void);
    s64(*vf163)(void);
    s64(*vf164)(char, long double, long double, long double, long double);
    s64(*vf165)(char, long double, long double, long double, long double);
    s64(*vf166)(char, long double, long double, long double, long double);
    s64(*vf167)(char, long double, long double, long double, long double);
    s64(*vf168)(char, long double, long double, long double, long double);
    s64(*vf169)(char, long double, long double, long double, long double);
    s64(*vf170)(char, long double, long double, long double, long double);
    s64(*vf171)(char, long double, long double, long double, long double);
    s64(*vf172)(char, long double, long double, long double, long double);
    s64(*vf173)(char, long double, long double, long double, long double);
    s64(*vf174)(char, long double, long double, long double, long double);
    s64(*vf175)(void);
    s64(*vf176)(void);
    s64(*AnimationGetFlag)(s64);
    s64(*AnimationSetFlag)(s64, s64);
    f32(*AnimationGetScaledValue)(u32, u8);
    s64(*AnimationSetValue)(s64, s64, f32);
    f64(*AnimationGetTime)(s64);
    s64(*AnimationSetTime)(s64, f32);
    f32(*AnimationGetScaledTime)(u32);
    s64(*AnimationSetScaledTime)(s64, f32);
    s64(*AnimationDisableEntries)(void);
    s64(*AnimationDisableExtraEntries)(void);
    s64(*Set)(s32, char, char, char, gfw_Vec3 *, char, char, f32, f32, f32, char, char);
    void(*Additional)(u16, u32, f32, f32, char, char, f32, f32);
    s64(*AnimationAddEntry)(char, f32);
    f32(*GetDistance)(u32);
    long double(*AnimationUpdateActor)(u32);
    s64(*AnimationGetFirstValue)(void);
    s64(*AnimationGetNo)(void);
    s64(*GetAdditionalNo)(u16);
    f32(*GetCurrentTime)(void);
    f32(*GetDuration)(void);
    long double(*GetAdditionalAnimationCurrentTime)(void);
    long double(*AnimationGetAdditionalDuration)(u16);
    long double(*AnimationGetAdditionalSpeed)(u16);
    char(*IsBlending)(void);
    char(*IsEnd)(void);
    char(*IsLoop)(void);
    void(*SetLoop)(char);
    void(*SetSpeed)(f32);
    f32(*AnimationGetSpeed)(void);
    char(*ExistsAnimation)(u32);
    s64(*AnimationGetCount)(void);
    s64(*AnimationHasEntry)(s64);
    void(*Update)(btl_Package *, long double);
    s64(*IsValid)(void);
    s64(*SetValid)(char);
    s64(*SwitchExtensionWait)(void);
    s64(*IsSwitchExtensionWait)(void);
    s64(*SwitchExtensionDownWait)(void);
    s64(*IsSwitchExtensionDownWait)(void);
};
}
SIZE_ASSERT(btl_Animation_vtbl, 1728);
OFFSET_ASSERT(btl_Animation_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Animation_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Animation_vtbl, Wait, 16);
OFFSET_ASSERT(btl_Animation_vtbl, __cxa_pure_virtual, 24);
OFFSET_ASSERT(btl_Animation_vtbl, vf4, 32);
OFFSET_ASSERT(btl_Animation_vtbl, vf5, 40);
OFFSET_ASSERT(btl_Animation_vtbl, vf6, 48);
OFFSET_ASSERT(btl_Animation_vtbl, vf7, 56);
OFFSET_ASSERT(btl_Animation_vtbl, vf8, 64);
OFFSET_ASSERT(btl_Animation_vtbl, vf9, 72);
OFFSET_ASSERT(btl_Animation_vtbl, vf10, 80);
OFFSET_ASSERT(btl_Animation_vtbl, vf11, 88);
OFFSET_ASSERT(btl_Animation_vtbl, vf12, 96);
OFFSET_ASSERT(btl_Animation_vtbl, vf13, 104);
OFFSET_ASSERT(btl_Animation_vtbl, vf14, 112);
OFFSET_ASSERT(btl_Animation_vtbl, vf15, 120);
OFFSET_ASSERT(btl_Animation_vtbl, vf16, 128);
OFFSET_ASSERT(btl_Animation_vtbl, vf17, 136);
OFFSET_ASSERT(btl_Animation_vtbl, vf18, 144);
OFFSET_ASSERT(btl_Animation_vtbl, vf19, 152);
OFFSET_ASSERT(btl_Animation_vtbl, vf20, 160);
OFFSET_ASSERT(btl_Animation_vtbl, vf21, 168);
OFFSET_ASSERT(btl_Animation_vtbl, Jump, 176);
OFFSET_ASSERT(btl_Animation_vtbl, vf23, 184);
OFFSET_ASSERT(btl_Animation_vtbl, vf24, 192);
OFFSET_ASSERT(btl_Animation_vtbl, vf25, 200);
OFFSET_ASSERT(btl_Animation_vtbl, vf26, 208);
OFFSET_ASSERT(btl_Animation_vtbl, vf27, 216);
OFFSET_ASSERT(btl_Animation_vtbl, vf28, 224);
OFFSET_ASSERT(btl_Animation_vtbl, vf29, 232);
OFFSET_ASSERT(btl_Animation_vtbl, vf30, 240);
OFFSET_ASSERT(btl_Animation_vtbl, vf31, 248);
OFFSET_ASSERT(btl_Animation_vtbl, vf32, 256);
OFFSET_ASSERT(btl_Animation_vtbl, vf33, 264);
OFFSET_ASSERT(btl_Animation_vtbl, vf34, 272);
OFFSET_ASSERT(btl_Animation_vtbl, vf35, 280);
OFFSET_ASSERT(btl_Animation_vtbl, vf36, 288);
OFFSET_ASSERT(btl_Animation_vtbl, vf37, 296);
OFFSET_ASSERT(btl_Animation_vtbl, vf38, 304);
OFFSET_ASSERT(btl_Animation_vtbl, vf39, 312);
OFFSET_ASSERT(btl_Animation_vtbl, vf40, 320);
OFFSET_ASSERT(btl_Animation_vtbl, Stun, 328);
OFFSET_ASSERT(btl_Animation_vtbl, vf42, 336);
OFFSET_ASSERT(btl_Animation_vtbl, vf43, 344);
OFFSET_ASSERT(btl_Animation_vtbl, vf44, 352);
OFFSET_ASSERT(btl_Animation_vtbl, vf45, 360);
OFFSET_ASSERT(btl_Animation_vtbl, vf46, 368);
OFFSET_ASSERT(btl_Animation_vtbl, vf47, 376);
OFFSET_ASSERT(btl_Animation_vtbl, vf48, 384);
OFFSET_ASSERT(btl_Animation_vtbl, SkillBegin, 392);
OFFSET_ASSERT(btl_Animation_vtbl, IsSkillBegin, 400);
OFFSET_ASSERT(btl_Animation_vtbl, SkillChant, 408);
OFFSET_ASSERT(btl_Animation_vtbl, IsSkillChant, 416);
OFFSET_ASSERT(btl_Animation_vtbl, SkillChantReturn, 424);
OFFSET_ASSERT(btl_Animation_vtbl, SkillShot, 432);
OFFSET_ASSERT(btl_Animation_vtbl, IsSkillShot, 440);
OFFSET_ASSERT(btl_Animation_vtbl, SkillWait, 448);
OFFSET_ASSERT(btl_Animation_vtbl, IsSkillWait, 456);
OFFSET_ASSERT(btl_Animation_vtbl, SkillEnd, 464);
OFFSET_ASSERT(btl_Animation_vtbl, vf59, 472);
OFFSET_ASSERT(btl_Animation_vtbl, vf60, 480);
OFFSET_ASSERT(btl_Animation_vtbl, vf61, 488);
OFFSET_ASSERT(btl_Animation_vtbl, vf62, 496);
OFFSET_ASSERT(btl_Animation_vtbl, Provoke, 504);
OFFSET_ASSERT(btl_Animation_vtbl, IsProvoke, 512);
OFFSET_ASSERT(btl_Animation_vtbl, ExistsProvoke, 520);
OFFSET_ASSERT(btl_Animation_vtbl, vf66, 528);
OFFSET_ASSERT(btl_Animation_vtbl, vf67, 536);
OFFSET_ASSERT(btl_Animation_vtbl, Death, 544);
OFFSET_ASSERT(btl_Animation_vtbl, vf69, 552);
OFFSET_ASSERT(btl_Animation_vtbl, Revival, 560);
OFFSET_ASSERT(btl_Animation_vtbl, vf71, 568);
OFFSET_ASSERT(btl_Animation_vtbl, vf72, 576);
OFFSET_ASSERT(btl_Animation_vtbl, vf73, 584);
OFFSET_ASSERT(btl_Animation_vtbl, vf74, 592);
OFFSET_ASSERT(btl_Animation_vtbl, vf75, 600);
OFFSET_ASSERT(btl_Animation_vtbl, DownWait, 608);
OFFSET_ASSERT(btl_Animation_vtbl, vf77, 616);
OFFSET_ASSERT(btl_Animation_vtbl, vf78, 624);
OFFSET_ASSERT(btl_Animation_vtbl, vf79, 632);
OFFSET_ASSERT(btl_Animation_vtbl, vf80, 640);
OFFSET_ASSERT(btl_Animation_vtbl, vf81, 648);
OFFSET_ASSERT(btl_Animation_vtbl, vf82, 656);
OFFSET_ASSERT(btl_Animation_vtbl, vf83, 664);
OFFSET_ASSERT(btl_Animation_vtbl, vf84, 672);
OFFSET_ASSERT(btl_Animation_vtbl, vf85, 680);
OFFSET_ASSERT(btl_Animation_vtbl, vf86, 688);
OFFSET_ASSERT(btl_Animation_vtbl, vf87, 696);
OFFSET_ASSERT(btl_Animation_vtbl, vf88, 704);
OFFSET_ASSERT(btl_Animation_vtbl, vf89, 712);
OFFSET_ASSERT(btl_Animation_vtbl, vf90, 720);
OFFSET_ASSERT(btl_Animation_vtbl, vf91, 728);
OFFSET_ASSERT(btl_Animation_vtbl, vf92, 736);
OFFSET_ASSERT(btl_Animation_vtbl, vf93, 744);
OFFSET_ASSERT(btl_Animation_vtbl, vf94, 752);
OFFSET_ASSERT(btl_Animation_vtbl, vf95, 760);
OFFSET_ASSERT(btl_Animation_vtbl, vf96, 768);
OFFSET_ASSERT(btl_Animation_vtbl, vf97, 776);
OFFSET_ASSERT(btl_Animation_vtbl, vf98, 784);
OFFSET_ASSERT(btl_Animation_vtbl, vf99, 792);
OFFSET_ASSERT(btl_Animation_vtbl, vf100, 800);
OFFSET_ASSERT(btl_Animation_vtbl, vf101, 808);
OFFSET_ASSERT(btl_Animation_vtbl, vf102, 816);
OFFSET_ASSERT(btl_Animation_vtbl, vf103, 824);
OFFSET_ASSERT(btl_Animation_vtbl, vf104, 832);
OFFSET_ASSERT(btl_Animation_vtbl, vf105, 840);
OFFSET_ASSERT(btl_Animation_vtbl, vf106, 848);
OFFSET_ASSERT(btl_Animation_vtbl, vf107, 856);
OFFSET_ASSERT(btl_Animation_vtbl, vf108, 864);
OFFSET_ASSERT(btl_Animation_vtbl, vf109, 872);
OFFSET_ASSERT(btl_Animation_vtbl, vf110, 880);
OFFSET_ASSERT(btl_Animation_vtbl, vf111, 888);
OFFSET_ASSERT(btl_Animation_vtbl, vf112, 896);
OFFSET_ASSERT(btl_Animation_vtbl, vf113, 904);
OFFSET_ASSERT(btl_Animation_vtbl, vf114, 912);
OFFSET_ASSERT(btl_Animation_vtbl, vf115, 920);
OFFSET_ASSERT(btl_Animation_vtbl, vf116, 928);
OFFSET_ASSERT(btl_Animation_vtbl, vf117, 936);
OFFSET_ASSERT(btl_Animation_vtbl, vf118, 944);
OFFSET_ASSERT(btl_Animation_vtbl, vf119, 952);
OFFSET_ASSERT(btl_Animation_vtbl, vf120, 960);
OFFSET_ASSERT(btl_Animation_vtbl, vf121, 968);
OFFSET_ASSERT(btl_Animation_vtbl, vf122, 976);
OFFSET_ASSERT(btl_Animation_vtbl, vf123, 984);
OFFSET_ASSERT(btl_Animation_vtbl, vf124, 992);
OFFSET_ASSERT(btl_Animation_vtbl, vf125, 1000);
OFFSET_ASSERT(btl_Animation_vtbl, vf126, 1008);
OFFSET_ASSERT(btl_Animation_vtbl, vf127, 1016);
OFFSET_ASSERT(btl_Animation_vtbl, vf128, 1024);
OFFSET_ASSERT(btl_Animation_vtbl, vf129, 1032);
OFFSET_ASSERT(btl_Animation_vtbl, vf130, 1040);
OFFSET_ASSERT(btl_Animation_vtbl, vf131, 1048);
OFFSET_ASSERT(btl_Animation_vtbl, vf132, 1056);
OFFSET_ASSERT(btl_Animation_vtbl, vf133, 1064);
OFFSET_ASSERT(btl_Animation_vtbl, vf134, 1072);
OFFSET_ASSERT(btl_Animation_vtbl, vf135, 1080);
OFFSET_ASSERT(btl_Animation_vtbl, vf136, 1088);
OFFSET_ASSERT(btl_Animation_vtbl, vf137, 1096);
OFFSET_ASSERT(btl_Animation_vtbl, vf138, 1104);
OFFSET_ASSERT(btl_Animation_vtbl, vf139, 1112);
OFFSET_ASSERT(btl_Animation_vtbl, vf140, 1120);
OFFSET_ASSERT(btl_Animation_vtbl, vf141, 1128);
OFFSET_ASSERT(btl_Animation_vtbl, vf142, 1136);
OFFSET_ASSERT(btl_Animation_vtbl, vf143, 1144);
OFFSET_ASSERT(btl_Animation_vtbl, vf144, 1152);
OFFSET_ASSERT(btl_Animation_vtbl, FaceReset, 1160);
OFFSET_ASSERT(btl_Animation_vtbl, vf146, 1168);
OFFSET_ASSERT(btl_Animation_vtbl, vf147, 1176);
OFFSET_ASSERT(btl_Animation_vtbl, vf148, 1184);
OFFSET_ASSERT(btl_Animation_vtbl, vf149, 1192);
OFFSET_ASSERT(btl_Animation_vtbl, vf150, 1200);
OFFSET_ASSERT(btl_Animation_vtbl, vf151, 1208);
OFFSET_ASSERT(btl_Animation_vtbl, vf152, 1216);
OFFSET_ASSERT(btl_Animation_vtbl, vf153, 1224);
OFFSET_ASSERT(btl_Animation_vtbl, vf154, 1232);
OFFSET_ASSERT(btl_Animation_vtbl, vf155, 1240);
OFFSET_ASSERT(btl_Animation_vtbl, vf156, 1248);
OFFSET_ASSERT(btl_Animation_vtbl, vf157, 1256);
OFFSET_ASSERT(btl_Animation_vtbl, vf158, 1264);
OFFSET_ASSERT(btl_Animation_vtbl, vf159, 1272);
OFFSET_ASSERT(btl_Animation_vtbl, vf160, 1280);
OFFSET_ASSERT(btl_Animation_vtbl, vf161, 1288);
OFFSET_ASSERT(btl_Animation_vtbl, vf162, 1296);
OFFSET_ASSERT(btl_Animation_vtbl, vf163, 1304);
OFFSET_ASSERT(btl_Animation_vtbl, vf164, 1312);
OFFSET_ASSERT(btl_Animation_vtbl, vf165, 1320);
OFFSET_ASSERT(btl_Animation_vtbl, vf166, 1328);
OFFSET_ASSERT(btl_Animation_vtbl, vf167, 1336);
OFFSET_ASSERT(btl_Animation_vtbl, vf168, 1344);
OFFSET_ASSERT(btl_Animation_vtbl, vf169, 1352);
OFFSET_ASSERT(btl_Animation_vtbl, vf170, 1360);
OFFSET_ASSERT(btl_Animation_vtbl, vf171, 1368);
OFFSET_ASSERT(btl_Animation_vtbl, vf172, 1376);
OFFSET_ASSERT(btl_Animation_vtbl, vf173, 1384);
OFFSET_ASSERT(btl_Animation_vtbl, vf174, 1392);
OFFSET_ASSERT(btl_Animation_vtbl, vf175, 1400);
OFFSET_ASSERT(btl_Animation_vtbl, vf176, 1408);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetFlag, 1416);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationSetFlag, 1424);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetScaledValue, 1432);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationSetValue, 1440);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetTime, 1448);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationSetTime, 1456);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetScaledTime, 1464);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationSetScaledTime, 1472);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationDisableEntries, 1480);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationDisableExtraEntries, 1488);
OFFSET_ASSERT(btl_Animation_vtbl, Set, 1496);
OFFSET_ASSERT(btl_Animation_vtbl, Additional, 1504);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationAddEntry, 1512);
OFFSET_ASSERT(btl_Animation_vtbl, GetDistance, 1520);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationUpdateActor, 1528);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetFirstValue, 1536);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetNo, 1544);
OFFSET_ASSERT(btl_Animation_vtbl, GetAdditionalNo, 1552);
OFFSET_ASSERT(btl_Animation_vtbl, GetCurrentTime, 1560);
OFFSET_ASSERT(btl_Animation_vtbl, GetDuration, 1568);
OFFSET_ASSERT(btl_Animation_vtbl, GetAdditionalAnimationCurrentTime, 1576);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetAdditionalDuration, 1584);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetAdditionalSpeed, 1592);
OFFSET_ASSERT(btl_Animation_vtbl, IsBlending, 1600);
OFFSET_ASSERT(btl_Animation_vtbl, IsEnd, 1608);
OFFSET_ASSERT(btl_Animation_vtbl, IsLoop, 1616);
OFFSET_ASSERT(btl_Animation_vtbl, SetLoop, 1624);
OFFSET_ASSERT(btl_Animation_vtbl, SetSpeed, 1632);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetSpeed, 1640);
OFFSET_ASSERT(btl_Animation_vtbl, ExistsAnimation, 1648);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationGetCount, 1656);
OFFSET_ASSERT(btl_Animation_vtbl, AnimationHasEntry, 1664);
OFFSET_ASSERT(btl_Animation_vtbl, Update, 1672);
OFFSET_ASSERT(btl_Animation_vtbl, IsValid, 1680);
OFFSET_ASSERT(btl_Animation_vtbl, SetValid, 1688);
OFFSET_ASSERT(btl_Animation_vtbl, SwitchExtensionWait, 1696);
OFFSET_ASSERT(btl_Animation_vtbl, IsSwitchExtensionWait, 1704);
OFFSET_ASSERT(btl_Animation_vtbl, SwitchExtensionDownWait, 1712);
OFFSET_ASSERT(btl_Animation_vtbl, IsSwitchExtensionDownWait, 1720);

struct btlAnimPlayback_tag
{
    u8 unk0[216];
    btlAnimationListNode_tag *pNode;
    s64 pRequest;
};
SIZE_ASSERT(btlAnimPlayback_tag, 232);
OFFSET_ASSERT(btlAnimPlayback_tag, unk0, 0);
OFFSET_ASSERT(btlAnimPlayback_tag, pNode, 216);
OFFSET_ASSERT(btlAnimPlayback_tag, pRequest, 224);

struct btlAnimRequest_tag
{
    btlAnimationSlot_tag *pSlot;
};
SIZE_ASSERT(btlAnimRequest_tag, 8);
OFFSET_ASSERT(btlAnimRequest_tag, pSlot, 0);

namespace btl { 
struct Animation_fields
{
    u8 m_spUnit[32];
    gfw_ObjectList m_RequestQueue;
    void *m_CurrentReq;
    u8 m_Valid;
    u8 m_unk51[3];
    s32 m_CurrentNo;
    gfw_ObjectList m_RequestAdditionalQueue;
    s32 m_CurrentAdditionalNo[8];
    u8 m_CurrentTransfer;
    u8 m_IsCollision;
    u8 m_unk9a[2];
    btl_Animation_HitTiming m_HitTiming[8];
    f32 m_ShotTiming[2];
    f32 m_SlowTiming[8];
    f32 m_Speed;
    u8 m_SwitchExtensionWait;
    u8 m_SwitchExtensionDownWait;
    u8 m_unk1ea[6];
    void *m_pFacial;
};
}
SIZE_ASSERT(btl_Animation_fields, 496);
OFFSET_ASSERT(btl_Animation_fields, m_spUnit, 0);
OFFSET_ASSERT(btl_Animation_fields, m_RequestQueue, 32);
OFFSET_ASSERT(btl_Animation_fields, m_CurrentReq, 64);
OFFSET_ASSERT(btl_Animation_fields, m_Valid, 72);
OFFSET_ASSERT(btl_Animation_fields, m_unk51, 73);
OFFSET_ASSERT(btl_Animation_fields, m_CurrentNo, 76);
OFFSET_ASSERT(btl_Animation_fields, m_RequestAdditionalQueue, 80);
OFFSET_ASSERT(btl_Animation_fields, m_CurrentAdditionalNo, 112);
OFFSET_ASSERT(btl_Animation_fields, m_CurrentTransfer, 144);
OFFSET_ASSERT(btl_Animation_fields, m_IsCollision, 145);
OFFSET_ASSERT(btl_Animation_fields, m_unk9a, 146);
OFFSET_ASSERT(btl_Animation_fields, m_HitTiming, 148);
OFFSET_ASSERT(btl_Animation_fields, m_ShotTiming, 436);
OFFSET_ASSERT(btl_Animation_fields, m_SlowTiming, 444);
OFFSET_ASSERT(btl_Animation_fields, m_Speed, 476);
OFFSET_ASSERT(btl_Animation_fields, m_SwitchExtensionWait, 480);
OFFSET_ASSERT(btl_Animation_fields, m_SwitchExtensionDownWait, 481);
OFFSET_ASSERT(btl_Animation_fields, m_unk1ea, 482);
OFFSET_ASSERT(btl_Animation_fields, m_pFacial, 488);

struct btlAnimation
{
    btl_Animation_fields fields;
    virtual ~btlAnimation();
};
SIZE_ASSERT(btlAnimation, 504);
OFFSET_ASSERT(btlAnimation, fields, 8);

struct btlAnimationActorHolder_tag
{
    u8 unk0[32];
    btlAnimationActorList_tag *pList;
};
SIZE_ASSERT(btlAnimationActorHolder_tag, 40);
OFFSET_ASSERT(btlAnimationActorHolder_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationActorHolder_tag, pList, 32);

struct btlAnimationActorList_tag
{
    u8 unk0[40];
    btlAnimationActorNode_tag *pNode;
};
SIZE_ASSERT(btlAnimationActorList_tag, 48);
OFFSET_ASSERT(btlAnimationActorList_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationActorList_tag, pNode, 40);

struct btlAnimationActorNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAnimationActorNode_tag, 16);
OFFSET_ASSERT(btlAnimationActorNode_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationActorNode_tag, pNext, 8);

struct btlAnimationBodyCurve_tag
{
    u8 unk0[16];
    s64 pData;
};
SIZE_ASSERT(btlAnimationBodyCurve_tag, 24);
OFFSET_ASSERT(btlAnimationBodyCurve_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationBodyCurve_tag, pData, 16);

struct btlAnimationBodyRange_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlAnimationBodyRange_tag, 16);
OFFSET_ASSERT(btlAnimationBodyRange_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationBodyRange_tag, pNode, 8);

struct btlAnimationBodyStamp_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAnimationBodyStamp_tag, 16);
OFFSET_ASSERT(btlAnimationBodyStamp_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationBodyStamp_tag, pNext, 8);

struct btlAnimationBodyTrack_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlAnimationBodyTrack_tag, 24);
OFFSET_ASSERT(btlAnimationBodyTrack_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationBodyTrack_tag, pNext, 16);

struct btlAnimationBody_tag
{
    s64 pVtbl;
    void *pUnit;
    btlAnimationBodyCurve_tag *pCurve;
    btlAnimationBodyRange_tag *pRange;
    s64 pChannel;
    s64 pNodeList;
    s64 pNodeHead;
    s64 nodeNum;
    s32 state;
    u8 unk44[4];
    s64 pAux;
    u8 isEnabled;
    u8 unk51[3];
    s32 curIndex;
    s64 pNodeListRef;
    s64 pNodeListTail;
    s64 pTrackLink;
    s32 count;
    u8 unk74[4];
    s64 targetId;
    s64 slotId;
    s64 nodeId;
    s64 subId;
    s16 mode;
    u8 unk9a[34];
    u8 isDirty;
    u8 unkbd[35];
    u8 isReady;
    u8 unke1[35];
    u8 isStopped;
    u8 unk105[35];
    u8 isLocked;
    u8 unk129[35];
    u8 isHidden;
    u8 unk14d[35];
    u8 isPaused;
    u8 unk171[35];
    u8 isLooping;
    u8 unk195[35];
    u8 isFinished;
    u8 unk1b9[43];
    s32 scale;
    s16 phase;
    u8 unk1ea[6];
    s64 pOwner;
    u8 isActive;
    u8 unk1f9[7];
    s64 pAction;
    btlAnimationBodyTrack_tag *pTrack;
    btlAnimationBodyStamp_tag *pStamp;
    s64 pSampler;
    s32 samplerId;
    u8 pad_224[4];
};
SIZE_ASSERT(btlAnimationBody_tag, 552);
OFFSET_ASSERT(btlAnimationBody_tag, pVtbl, 0);
OFFSET_ASSERT(btlAnimationBody_tag, pUnit, 8);
OFFSET_ASSERT(btlAnimationBody_tag, pCurve, 16);
OFFSET_ASSERT(btlAnimationBody_tag, pRange, 24);
OFFSET_ASSERT(btlAnimationBody_tag, pChannel, 32);
OFFSET_ASSERT(btlAnimationBody_tag, pNodeList, 40);
OFFSET_ASSERT(btlAnimationBody_tag, pNodeHead, 48);
OFFSET_ASSERT(btlAnimationBody_tag, nodeNum, 56);
OFFSET_ASSERT(btlAnimationBody_tag, state, 64);
OFFSET_ASSERT(btlAnimationBody_tag, unk44, 68);
OFFSET_ASSERT(btlAnimationBody_tag, pAux, 72);
OFFSET_ASSERT(btlAnimationBody_tag, isEnabled, 80);
OFFSET_ASSERT(btlAnimationBody_tag, unk51, 81);
OFFSET_ASSERT(btlAnimationBody_tag, curIndex, 84);
OFFSET_ASSERT(btlAnimationBody_tag, pNodeListRef, 88);
OFFSET_ASSERT(btlAnimationBody_tag, pNodeListTail, 96);
OFFSET_ASSERT(btlAnimationBody_tag, pTrackLink, 104);
OFFSET_ASSERT(btlAnimationBody_tag, count, 112);
OFFSET_ASSERT(btlAnimationBody_tag, unk74, 116);
OFFSET_ASSERT(btlAnimationBody_tag, targetId, 120);
OFFSET_ASSERT(btlAnimationBody_tag, slotId, 128);
OFFSET_ASSERT(btlAnimationBody_tag, nodeId, 136);
OFFSET_ASSERT(btlAnimationBody_tag, subId, 144);
OFFSET_ASSERT(btlAnimationBody_tag, mode, 152);
OFFSET_ASSERT(btlAnimationBody_tag, unk9a, 154);
OFFSET_ASSERT(btlAnimationBody_tag, isDirty, 188);
OFFSET_ASSERT(btlAnimationBody_tag, unkbd, 189);
OFFSET_ASSERT(btlAnimationBody_tag, isReady, 224);
OFFSET_ASSERT(btlAnimationBody_tag, unke1, 225);
OFFSET_ASSERT(btlAnimationBody_tag, isStopped, 260);
OFFSET_ASSERT(btlAnimationBody_tag, unk105, 261);
OFFSET_ASSERT(btlAnimationBody_tag, isLocked, 296);
OFFSET_ASSERT(btlAnimationBody_tag, unk129, 297);
OFFSET_ASSERT(btlAnimationBody_tag, isHidden, 332);
OFFSET_ASSERT(btlAnimationBody_tag, unk14d, 333);
OFFSET_ASSERT(btlAnimationBody_tag, isPaused, 368);
OFFSET_ASSERT(btlAnimationBody_tag, unk171, 369);
OFFSET_ASSERT(btlAnimationBody_tag, isLooping, 404);
OFFSET_ASSERT(btlAnimationBody_tag, unk195, 405);
OFFSET_ASSERT(btlAnimationBody_tag, isFinished, 440);
OFFSET_ASSERT(btlAnimationBody_tag, unk1b9, 441);
OFFSET_ASSERT(btlAnimationBody_tag, scale, 484);
OFFSET_ASSERT(btlAnimationBody_tag, phase, 488);
OFFSET_ASSERT(btlAnimationBody_tag, unk1ea, 490);
OFFSET_ASSERT(btlAnimationBody_tag, pOwner, 496);
OFFSET_ASSERT(btlAnimationBody_tag, isActive, 504);
OFFSET_ASSERT(btlAnimationBody_tag, unk1f9, 505);
OFFSET_ASSERT(btlAnimationBody_tag, pAction, 512);
OFFSET_ASSERT(btlAnimationBody_tag, pTrack, 520);
OFFSET_ASSERT(btlAnimationBody_tag, pStamp, 528);
OFFSET_ASSERT(btlAnimationBody_tag, pSampler, 536);
OFFSET_ASSERT(btlAnimationBody_tag, samplerId, 544);

struct btlAnimationCountObj_tag
{
    u8 unk0[64];
    s32 count;
};
SIZE_ASSERT(btlAnimationCountObj_tag, 68);
OFFSET_ASSERT(btlAnimationCountObj_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationCountObj_tag, count, 64);

struct btlAnimationDisableExtraList_tag
{
    u8 unk0[96];
    btlAnimationExtraEntry_tag *pHead;
};
SIZE_ASSERT(btlAnimationDisableExtraList_tag, 104);
OFFSET_ASSERT(btlAnimationDisableExtraList_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationDisableExtraList_tag, pHead, 96);

struct btlAnimationDisableList_tag
{
    u8 unk0[48];
    btlAnimationEntry_tag *pHead;
};
SIZE_ASSERT(btlAnimationDisableList_tag, 56);
OFFSET_ASSERT(btlAnimationDisableList_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationDisableList_tag, pHead, 48);

struct btlAnimationDurationHolder_tag
{
    u8 unk0[32];
    btlAnimationDurationList_tag *pList;
};
SIZE_ASSERT(btlAnimationDurationHolder_tag, 40);
OFFSET_ASSERT(btlAnimationDurationHolder_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationDurationHolder_tag, pList, 32);

struct btlAnimationDurationList_tag
{
    u8 unk0[40];
    btlAnimationDurationNode_tag *pHead;
};
SIZE_ASSERT(btlAnimationDurationList_tag, 48);
OFFSET_ASSERT(btlAnimationDurationList_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationDurationList_tag, pHead, 40);

struct btlAnimationDurationNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAnimationDurationNode_tag, 16);
OFFSET_ASSERT(btlAnimationDurationNode_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationDurationNode_tag, pNext, 8);

struct btlAnimationEntryData_tag
{
    u8 unk0[1480];
    s64 pGetCount;
    u8 unk5d0[192];
    s64 pGetIndex;
};
SIZE_ASSERT(btlAnimationEntryData_tag, 1688);
OFFSET_ASSERT(btlAnimationEntryData_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationEntryData_tag, pGetCount, 1480);
OFFSET_ASSERT(btlAnimationEntryData_tag, unk5d0, 1488);
OFFSET_ASSERT(btlAnimationEntryData_tag, pGetIndex, 1680);

struct btlAnimationEntryList_tag
{
    btlAnimationEntryData_tag *pData;
    u8 unk8[32];
    s64 pHead;
    s64 pTail;
    s64 pPending;
    s32 count;
    u8 pad_44[4];
};
SIZE_ASSERT(btlAnimationEntryList_tag, 72);
OFFSET_ASSERT(btlAnimationEntryList_tag, pData, 0);
OFFSET_ASSERT(btlAnimationEntryList_tag, unk8, 8);
OFFSET_ASSERT(btlAnimationEntryList_tag, pHead, 40);
OFFSET_ASSERT(btlAnimationEntryList_tag, pTail, 48);
OFFSET_ASSERT(btlAnimationEntryList_tag, pPending, 56);
OFFSET_ASSERT(btlAnimationEntryList_tag, count, 64);

struct btlAnimationEntry_tag
{
    u8 unk0[29];
    u8 isEnabled;
};
SIZE_ASSERT(btlAnimationEntry_tag, 30);
OFFSET_ASSERT(btlAnimationEntry_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationEntry_tag, isEnabled, 29);

struct btlAnimationExtraEntry_tag
{
    u8 unk0[29];
    u8 isEnabled;
};
SIZE_ASSERT(btlAnimationExtraEntry_tag, 30);
OFFSET_ASSERT(btlAnimationExtraEntry_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationExtraEntry_tag, isEnabled, 29);

struct btlAnimationListNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAnimationListNode_tag, 16);
OFFSET_ASSERT(btlAnimationListNode_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationListNode_tag, pNext, 8);

struct btlAnimationNoList_tag
{
    u8 unk0[56];
    s64 pHead;
    u8 unk40[20];
    s32 count;
};
SIZE_ASSERT(btlAnimationNoList_tag, 88);
OFFSET_ASSERT(btlAnimationNoList_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationNoList_tag, pHead, 56);
OFFSET_ASSERT(btlAnimationNoList_tag, unk40, 64);
OFFSET_ASSERT(btlAnimationNoList_tag, count, 84);

struct btlAnimationNodeList
{
    virtual ~btlAnimationNodeList();
    virtual s64 CreateNode(long a0, long a3, long a4);
    virtual void DestroyNode(void*a0);
};
SIZE_ASSERT(btlAnimationNodeList, 8);

struct btlAnimationNodeListData_tag
{
    btlAnimationNodeListVtbl_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlAnimationNodeListData_tag, 32);
OFFSET_ASSERT(btlAnimationNodeListData_tag, __vftable, 0);
OFFSET_ASSERT(btlAnimationNodeListData_tag, pHead, 8);
OFFSET_ASSERT(btlAnimationNodeListData_tag, unk10, 16);
OFFSET_ASSERT(btlAnimationNodeListData_tag, unk18, 24);

struct btlAnimationNodeListVtbl_tag
{
    u8 pDtor[24];
    s64 pDestroyNode;
};
SIZE_ASSERT(btlAnimationNodeListVtbl_tag, 32);
OFFSET_ASSERT(btlAnimationNodeListVtbl_tag, pDtor, 0);
OFFSET_ASSERT(btlAnimationNodeListVtbl_tag, pDestroyNode, 24);

struct btlAnimationNodeList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*CreateNode)(s64, s64, s64);
    void(*DestroyNode)(s64);
};
SIZE_ASSERT(btlAnimationNodeList_vtbl, 32);
OFFSET_ASSERT(btlAnimationNodeList_vtbl, dtor, 0);
OFFSET_ASSERT(btlAnimationNodeList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlAnimationNodeList_vtbl, CreateNode, 16);
OFFSET_ASSERT(btlAnimationNodeList_vtbl, DestroyNode, 24);

struct btlAnimationNode_tag
{
    u8 unk8[8];
    s64 pFunc;
    u8 unk18[1640];
    s64 pTick;
    virtual ~btlAnimationNode_tag();
};
SIZE_ASSERT(btlAnimationNode_tag, 1672);
OFFSET_ASSERT(btlAnimationNode_tag, unk8, 8);
OFFSET_ASSERT(btlAnimationNode_tag, pFunc, 16);
OFFSET_ASSERT(btlAnimationNode_tag, unk18, 24);
OFFSET_ASSERT(btlAnimationNode_tag, pTick, 1664);

struct btlAnimationNode_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAnimationNode_tag *);
};
SIZE_ASSERT(btlAnimationNode_tag_vtbl, 16);
OFFSET_ASSERT(btlAnimationNode_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAnimationNode_tag_vtbl, vf1, 8);

struct btlAnimationSlot_tag
{
    u8 unk8[32];
    s64 pFunc;
    u8 unk30[1616];
    s64 pTick;
    virtual ~btlAnimationSlot_tag();
};
SIZE_ASSERT(btlAnimationSlot_tag, 1672);
OFFSET_ASSERT(btlAnimationSlot_tag, unk8, 8);
OFFSET_ASSERT(btlAnimationSlot_tag, pFunc, 40);
OFFSET_ASSERT(btlAnimationSlot_tag, unk30, 48);
OFFSET_ASSERT(btlAnimationSlot_tag, pTick, 1664);

struct btlAnimationSlot_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlAnimationSlot_tag *);
};
SIZE_ASSERT(btlAnimationSlot_tag_vtbl, 16);
OFFSET_ASSERT(btlAnimationSlot_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAnimationSlot_tag_vtbl, vf1, 8);

struct btlAnimationSpeedHolder_tag
{
    u8 unk0[32];
    btlAnimationSpeedList_tag *pList;
};
SIZE_ASSERT(btlAnimationSpeedHolder_tag, 40);
OFFSET_ASSERT(btlAnimationSpeedHolder_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationSpeedHolder_tag, pList, 32);

struct btlAnimationSpeedList_tag
{
    u8 unk0[40];
    btlAnimationSpeedNode_tag *pHead;
};
SIZE_ASSERT(btlAnimationSpeedList_tag, 48);
OFFSET_ASSERT(btlAnimationSpeedList_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationSpeedList_tag, pHead, 40);

struct btlAnimationSpeedNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAnimationSpeedNode_tag, 16);
OFFSET_ASSERT(btlAnimationSpeedNode_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationSpeedNode_tag, pNext, 8);

struct btlAnimationSpeedObj_tag
{
    u8 unk0[484];
    f32 speed;
};
SIZE_ASSERT(btlAnimationSpeedObj_tag, 488);
OFFSET_ASSERT(btlAnimationSpeedObj_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationSpeedObj_tag, speed, 484);

struct btlAnimationTarget_tag
{
    btlAnimationNode_tag *pNode;
};
SIZE_ASSERT(btlAnimationTarget_tag, 8);
OFFSET_ASSERT(btlAnimationTarget_tag, pNode, 0);

struct btlAnimationTimeData_tag
{
    u8 unk0[248];
    s64 pGetTime;
};
SIZE_ASSERT(btlAnimationTimeData_tag, 256);
OFFSET_ASSERT(btlAnimationTimeData_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationTimeData_tag, pGetTime, 248);

struct btlAnimationTimeTable_tag
{
    btlAnimationTimeData_tag *pData;
};
SIZE_ASSERT(btlAnimationTimeTable_tag, 8);
OFFSET_ASSERT(btlAnimationTimeTable_tag, pData, 0);

struct btlAnimationValueData_tag
{
    u8 unk0[248];
    s64 pCalcFunc;
};
SIZE_ASSERT(btlAnimationValueData_tag, 256);
OFFSET_ASSERT(btlAnimationValueData_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationValueData_tag, pCalcFunc, 248);

struct btlAnimationValueList_tag
{
    u8 unk0[48];
    s64 pFirst;
    u8 unk38[28];
    s32 count;
};
SIZE_ASSERT(btlAnimationValueList_tag, 88);
OFFSET_ASSERT(btlAnimationValueList_tag, unk0, 0);
OFFSET_ASSERT(btlAnimationValueList_tag, pFirst, 48);
OFFSET_ASSERT(btlAnimationValueList_tag, unk38, 56);
OFFSET_ASSERT(btlAnimationValueList_tag, count, 84);

struct btlAnimationValueTable_tag
{
    btlAnimationValueData_tag *pData;
};
SIZE_ASSERT(btlAnimationValueTable_tag, 8);
OFFSET_ASSERT(btlAnimationValueTable_tag, pData, 0);

namespace btl { namespace animation { 
union Player_1F8_u
{
    u8 b[56];
    s32 w[14];
};
} }
SIZE_ASSERT(btl_animation_Player_1F8_u, 56);
OFFSET_ASSERT(btl_animation_Player_1F8_u, b, 0);
OFFSET_ASSERT(btl_animation_Player_1F8_u, w, 0);

namespace btl { namespace animation { 
struct Player_fields
{
    btl_Animation_fields base;
    btl_animation_Player_1F8_u m_Counters;
};
} }
SIZE_ASSERT(btl_animation_Player_fields, 552);
OFFSET_ASSERT(btl_animation_Player_fields, base, 0);
OFFSET_ASSERT(btl_animation_Player_fields, m_Counters, 496);

namespace btl { namespace animation { 
struct Player
{
    btl_animation_Player_fields fields;
    virtual ~Player();
    virtual bool CanAct();
    virtual bool IsStateInMask();
    virtual s64 PlayIdle(char a0, char a3, long double a4, long double a5, long double a6);
    virtual s64 IsIdle();
    virtual s64 PlayActionAnimDefault(char a0, char a3);
    virtual bool IsIdleOrTurn();
    virtual bool HasAnim();
    virtual s64 PlayUpdate(char a0, char a3, long double a4, long double a5, long double a6);
    virtual bool IsStateDown();
    virtual s64 SetStateDown();
    virtual bool IsDamage();
    virtual s64 PlayMove(char a0, char a3);
    virtual bool IsDodge();
    virtual s64 PlayMotionWithFlags(char a0, char a3, double a4, double a5, double a6);
    virtual s64 IsActionBusy();
    virtual s64 PlayGuard(char a0);
    virtual bool IsGuard();
    virtual s64 ResetMotion(bool a0);
    virtual bool IsDownState();
    virtual s64 Charge(bool a0, long double a3, long double a4, long double a5);
    virtual bool IsCharge();
    virtual s64 Counter(bool a0, long double a3, long double a4, long double a5);
    virtual bool IsCounter();
    virtual s64 Defend(bool a0, long double a3, long double a4, long double a5);
    virtual s64 PlayAttack(int a0, char a3, char a4, long double a5, long double a6, long double a7);
    virtual bool IsAttack(int a0);
    virtual s64 GetAttackTime(int a0);
    virtual s64 GetSpeedScale(void*kind);
    virtual s64 Move(char a0, gfw_Vec3*a3, long double a4, long double a5);
    virtual bool IsMove();
    virtual s64 Fire(char a0, long double a3);
    virtual f32 GetFireTime(float a0);
    virtual s64 Step(char a0, long double a3, long double a4);
    virtual s64 GetStepTime();
    virtual bool CanJump();
    virtual s64 PlayDamageMotion(char a0, long double a3, long double a4);
    virtual bool IsReady();
    virtual s64 Stun(char a0);
    virtual s64 Down(char a0, long double a3, long double a4);
    virtual s64 DownEnd(char a0, long double a3, long double a4);
    virtual bool IsDown();
    virtual s64 Stand(long a0, char a3);
    virtual s64 IsRecovering();
    virtual s64 GetBackStepDistance();
    virtual bool IsRun();
    virtual s64 SkillBegin(char a0);
    virtual bool IsSkillBegin();
    virtual s64 SkillChant(char a0);
    virtual bool IsSkillChant();
    virtual s64 SkillChantReturn(char a0);
    virtual s64 SkillShot(char a0);
    virtual bool IsSkillShot();
    virtual s64 SkillWait(char a0);
    virtual bool IsSkillWait();
    virtual s64 SkillEnd(char a0);
    virtual s64 Special(char a0);
    virtual bool IsSpecial();
    virtual s64 SkillChantStart(char a0, long double a3, long double a4);
    virtual bool IsSkillChantStart();
    virtual s64 Provoke(char a0, char a3, long double a4, long double a5);
    virtual bool IsProvoke();
    virtual s64 ExistsProvoke();
    virtual s64 ProvokeEnd(char a0, char a3, long double a4, long double a5);
    virtual s64 IsProvokeEnd();
    virtual void Death(float blend, char override, float startTime, char blendTrans);
    virtual bool IsDeath();
    virtual s64 Revival(char a0, long double a3, long double a4);
    virtual s64 Panic(char a0, long double a3, long double a4);
    virtual s64 Escape(char a0, long double a3, long double a4);
    virtual s64 Surrender(char a0, char a3, long double a4, long double a5);
    virtual s64 Dodge(gfw_Vec3*target, char a3, long double a4, long double a5);
    virtual s64 GetDownLength();
    virtual s64 DownWait(char a0, char a1, long double a2, double a3, long double a4);
    virtual s64 StandUp(char a0, long double a3, long double a4);
    virtual bool IsStandUp();
    virtual s64 MoveTo(char a0, gfw_Vec3*a3, long double a4, long double a5);
    virtual bool vf80();
    virtual s64 Appear(char a0, long double a3, long double a4);
    virtual s64 Disappear(char a0, long double a3, long double a4);
    virtual s64 Emote(char a0, long double a3, long double a4);
    virtual s64 PlayStandby(char a0, long double a3, long double a4);
    virtual void PlayGuard(bool a0, float a3, float a4);
    virtual void PlayEvade(bool a0, float a3, float a4);
    virtual btl_animation_Player *PlayHit(char a0);
    virtual btl_animation_Player *PlayAttack(char a0, char a3, long double a4, long double a5);
    virtual s64 SetBlend(long double a0, long double a1);
    virtual bool IsBusy();
    virtual void PlayDamaged(char a0);
    virtual bool IsDamaged();
    virtual void PlayDown(char a0);
    virtual bool vf94();
    virtual void PlayDead(char a0);
    virtual bool IsDead();
    virtual s64 PlayKnockDown(char a0);
    virtual bool IsKnockedDown();
    virtual s64 PlayVictory(char a0);
    virtual bool IsVictory();
    virtual s64 PlayStun(char a0);
    virtual bool IsStunned();
    virtual s64 IsMoving();
    virtual s64 PlayRun(char a0);
    virtual s64 SkillChantReturn(char a0, long double a3, long double a4, long double a5);
    virtual s64 PlayDeathAnim(char a0, long double a3, long double a4);
    virtual s64 PlayTaunt(char a0);
    virtual s64 PlaySkill(char a0);
    virtual s64 PlayItem(char a0, long double a3, long double a4, long double a5);
    virtual bool IsCharging();
    virtual bool IsDownWait();
    virtual bool IsTaunting();
    virtual bool IsPersonaCall();
    virtual bool IsSkill();
    virtual s64 PlaySupport(char a0, long double a3, long double a4, long double a5);
    virtual s64 PlayFaceAnimHoldBlend(char a0, long double a3, long double a4);
    virtual s64 PlayCheer(char a0);
    virtual s64 PlayExtraC(char a0);
    virtual s64 PlayExtraD(char a0);
    virtual s64 PlayDefeat(char a0);
    virtual bool IsDefeated();
    virtual s64 GetMotionLength();
    virtual s64 PlayPose(char a0, long double a3, long double a4);
    virtual s64 PlayIdleMotion(char a0);
    virtual s64 PlayWaitMotion(char a0);
    virtual bool IsIdleMotion();
    virtual s64 PlayMoveMotion(char a0);
    virtual s64 PlayTurnMotion(int a0);
    virtual s64 PlayTurnBackMotion(int a0);
    virtual s64 PlayStepMotion(int a0);
    virtual bool IsIdleMotionActive();
    virtual s64 PlayDamageMotion(char a0);
    virtual s64 PlayDownMotion(char a0);
    virtual s64 PlayGuardMotion(char a0);
    virtual s64 PlayEvadeMotion(char a0);
    virtual s64 PlaySkillMotion(char a0, long scale);
    virtual bool IsSkillMotion();
    virtual s64 PlayMotion(int a0, char a3, char a4, long scale, char a6, char a7);
    virtual s64 PlayDownLoopMotion(char a0);
    virtual bool IsDownMotion();
    virtual s64 PlayDamageLoopMotion(char a0);
    virtual bool IsDamageMotion();
    virtual s64 PlayKnockbackMotion(char a0);
    virtual s64 PlaySummonMotion(char a0);
    virtual void FaceReset(float blend, char override);
    virtual void FaceUpdate();
    virtual void ResetFaceFlagB();
    virtual s64 SetFaceEye(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceMouth(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceBrow(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceBlink(char a0, double a3, double a4, double a5, double a6);
    virtual bool IsFaceIdle();
    virtual s64 SetFaceLook(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceOffset(char a0, double a3, double a4, double a5, double a6);
    virtual void SetFaceFlag(char a0);
    virtual s64 SetFaceScale(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceTilt(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceRotate(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceShake(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceTarget(char a0, double a3, double a4, double a5, double a6);
    virtual s64 SetFaceWeight(char a0, double a3, double a4, double a5, double a6);
    virtual void StopMotion();
    virtual void ResetMotion();
    virtual s64 PlayExtraMotionI(char a0, double a3, double a4, double a5, double a6);
    virtual s64 PlayExtraMotionJ(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionK(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionL(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionM(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionN(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionO(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionP(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionQ(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionR(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual s64 PlayExtraMotionS(bool a0, long double a3, long double a4, long double a5, long double a6);
    virtual void UpdateMotion();
    virtual s64 UpdateMotionController();
    Player(long a0);
};
} }
SIZE_ASSERT(btl_animation_Player, 560);
OFFSET_ASSERT(btl_animation_Player, fields, 8);

namespace btl { namespace animation { 
struct Player_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64, s64, long double, long double);
    void(*Wait)(long double, char, long double, char);
    bool(*CanChangeAnim)(void);
    s64(*IsLoopingAnim)(void);
    s64(*PlayIdle)(char, char, long double, long double, long double);
    s64(*IsIdle)(void);
    s64(*PlayIdleDefault)(char, char);
    s64(*IsIdleDefault)(void);
    s64(*HasDownAnim)(void);
    s64(*PlayWait)(char, char, long double, long double, long double);
    s64(*IsWaiting)(void);
    s64(*GetWaitAnimLength)(void);
    bool(*IsDown)(void);
    s64(*PlayHit)(char, char);
    bool(*IsHit)(void);
    s64(*PlayStand)(char, char, long double, long double, long double);
    s64(*IsActiveAnim)(void);
    s64(*PlayGuard)(char);
    bool(*IsGuarding)(void);
    s64(*PlayCounter)(char);
    bool(*IsCounter)(void);
    s64(*Jump)(void);
    s64(*PlayCastStart)(char, long double, long double, long double);
    bool(*IsCastStart)(void);
    s64(*PlayCastLoop)(char, long double, long double, long double);
    bool(*IsCastLoop)(void);
    s64(*PlayCastEnd)(char, long double, long double, long double);
    s64(*PlayAttack)(s32, char, char, long double, long double, long double);
    bool(*IsAttacking)(s32);
    s64(*GetAttackAnimLength)(s32);
    s64(*GetAttackAnimEnd)(void *);
    s64(*PlayRun)(char, gfw_Vec3 *, long double, long double);
    s64(*IsRunning)(void);
    s64(*PlayDash)(char, long double);
    f32(*GetDashTime)(f32);
    s64(*PlayStep)(char, long double, long double);
    s64(*GetStepTime)(void);
    s64(*CanStep)(void);
    s64(*PlayGuardTimed)(char, long double, long double);
    s64(*IsGuardingAnim)(void);
    s64(*PlayRetreat)(void);
    s64(*PlayStrafeLeft)(char, long double, long double);
    s64(*PlayStrafeRight)(char, long double, long double);
    bool(*vf44)(void);
    s64(*Stand)(s64, char);
    s64(*IsRecovering)(void);
    s64(*GetBackStepDistance)(void);
    bool(*IsRun)(void);
    s64(*SkillBegin)(char);
    bool(*IsSkillBegin)(void);
    s64(*SkillChant)(char);
    bool(*IsSkillChant)(void);
    s64(*SkillChantReturn)(char);
    s64(*SkillShot)(char);
    bool(*IsSkillShot)(void);
    s64(*SkillWait)(char);
    bool(*IsSkillWait)(void);
    s64(*SkillEnd)(char);
    s64(*Special)(char);
    bool(*IsSpecial)(void);
    s64(*SkillChantStart)(char, long double, long double);
    bool(*IsSkillChantStart)(void);
    s64(*Provoke)(char, char, long double, long double);
    bool(*IsProvoke)(void);
    s64(*ExistsProvoke)(void);
    s64(*ProvokeEnd)(char, char, long double, long double);
    s64(*IsProvokeEnd)(void);
    void(*Death)(long double, char, long double, char);
    bool(*IsDeath)(void);
    s64(*Revival)(char, long double, long double);
    s64(*Panic)(char, long double, long double);
    s64(*Escape)(char, long double, long double);
    s64(*Surrender)(char, char, long double, long double);
    s64(*Dodge)(s64, char, long double, long double);
    s64(*GetDownLength)(void);
    s64(*DownWait)(char, char, long double, f64, long double);
    s64(*StandUp)(char, long double, long double);
    bool(*IsStandUp)(void);
    s64(*MoveTo)(char, gfw_Vec3 *, long double, long double);
    bool(*vf80)(void);
    s64(*Appear)(char, long double, long double);
    s64(*Disappear)(char, long double, long double);
    s64(*Emote)(char, long double, long double);
    s64(*PlayStandby)(char, long double, long double);
    s64(*vf85)(char, long double, long double);
    s64(*PlayEvade)(char, long double, long double);
    u64 *(*vf87)(char);
    u64 *(*vf88)(char, char, long double, long double);
    s64(*SetBlend)(long double, long double);
    s64(*IsBusy)(void);
    s64(*PlayDamaged)(char);
    bool(*IsDamaged)(void);
    s64(*PlayDown)(char);
    bool(*vf94)(void);
    s64(*PlayDead)(char);
    bool(*IsDead)(void);
    s64(*PlayKnockDown)(char);
    bool(*IsKnockedDown)(void);
    s64(*PlayVictory)(char);
    bool(*IsVictory)(void);
    s64(*PlayStun)(char);
    bool(*IsStunned)(void);
    s64(*IsMoving)(void);
    s64(*vf104)(char);
    s64(*vf105)(char, long double, long double, long double);
    s64(*PlayDeathAnim)(char, long double, long double);
    s64(*PlayTaunt)(char);
    s64(*PlaySkill)(char);
    s64(*PlayItem)(char, long double, long double, long double);
    bool(*IsCharging)(void);
    s64(*IsDownWait)(void);
    bool(*IsTaunting)(void);
    bool(*IsPersonaCall)(void);
    bool(*IsSkill)(void);
    s64(*PlaySupport)(char, long double, long double, long double);
    s64(*PlayFaceAnimHoldBlend)(char, long double, long double);
    s64(*PlayCheer)(char);
    s64(*PlayExtraC)(char);
    s64(*PlayExtraD)(char);
    s64(*PlayDefeat)(char);
    bool(*IsDefeated)(void);
    s64(*GetMotionLength)(void);
    s64(*PlayPose)(char, long double, long double);
    s64(*PlayIdleMotion)(char);
    s64(*PlayWaitMotion)(char);
    bool(*IsIdleMotion)(void);
    s64(*PlayMoveMotion)(char);
    s64(*PlayTurnMotion)(s32);
    s64(*PlayTurnBackMotion)(s32);
    s64(*PlayStepMotion)(s32);
    bool(*IsIdleMotionActive)(void);
    s64(*PlayDamageMotion)(char);
    s64(*PlayDownMotion)(char);
    s64(*PlayGuardMotion)(char);
    s64(*PlayEvadeMotion)(char);
    s64(*PlaySkillMotion)(char, s64);
    bool(*IsSkillMotion)(void);
    s64(*PlayMotion)(s32, char, char, s64, char, char);
    s64(*PlayDownLoopMotion)(char);
    bool(*IsDownMotion)(void);
    s64(*PlayDamageLoopMotion)(char);
    bool(*IsDamageMotion)(void);
    s64(*PlayKnockbackMotion)(char);
    s64(*PlaySummonMotion)(char);
    void(*FaceReset)(long double, char);
    s64(*FaceUpdate)(void);
    s64(*ResetFaceFlagB)(void);
    s64(*SetFaceEye)(char, long double, long double, long double, long double);
    s64(*SetFaceMouth)(char, long double, long double, long double, long double);
    s64(*SetFaceBrow)(char, long double, long double, long double, long double);
    s64(*SetFaceBlink)(char, long double, long double, long double, long double);
    bool(*IsFaceIdle)(void);
    s64(*SetFaceLook)(char, long double, long double, long double, long double);
    s64(*SetFaceOffset)(char, long double, long double, long double, long double);
    s64(*SetFaceFlag)(char);
    s64(*SetFaceScale)(char, long double, long double, long double, long double);
    s64(*SetFaceTilt)(char, long double, long double, long double, long double);
    s64(*SetFaceRotate)(char, long double, long double, long double, long double);
    s64(*SetFaceShake)(char, long double, long double, long double, long double);
    s64(*SetFaceTarget)(char, long double, long double, long double, long double);
    s64(*SetFaceWeight)(char, long double, long double, long double, long double);
    s64(*StopMotion)(void);
    s64(*ResetMotion)(void);
    s64(*PlayExtraMotionI)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionJ)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionK)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionL)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionM)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionN)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionO)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionP)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionQ)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionR)(char, long double, long double, long double, long double);
    s64(*PlayExtraMotionS)(char, long double, long double, long double, long double);
    s64(*UpdateMotion)(void);
    s64(*UpdateMotionController)(void);
    s64(*AnimationGetFlag)(s64);
    s64(*AnimationSetFlag)(s64, s64);
    f32(*AnimationGetScaledValue)(u32, u8);
    s64(*AnimationSetValue)(s64, s64, f32);
    f64(*AnimationGetTime)(s64);
    s64(*AnimationSetTime)(s64, f32);
    f32(*AnimationGetScaledTime)(u32);
    s64(*AnimationSetScaledTime)(s64, f32);
    s64(*AnimationDisableEntries)(void);
    s64(*AnimationDisableExtraEntries)(void);
    s64(*Set)(s32, char, char, char, gfw_Vec3 *, char, char, f32, f32, f32, char, char);
    void(*Additional)(u16, u32, f32, f32, char, char, f32, f32);
    s64(*AnimationAddEntry)(char, f32);
    f32(*GetDistance)(u32);
    long double(*AnimationUpdateActor)(u32);
    s64(*AnimationGetFirstValue)(void);
    s64(*AnimationGetNo)(void);
    s64(*GetAdditionalNo)(u16);
    f32(*GetCurrentTime)(void);
    f32(*GetDuration)(void);
    long double(*GetAdditionalAnimationCurrentTime)(void);
    long double(*AnimationGetAdditionalDuration)(u16);
    long double(*AnimationGetAdditionalSpeed)(u16);
    char(*IsBlending)(void);
    char(*IsEnd)(void);
    char(*IsLoop)(void);
    void(*SetLoop)(char);
    void(*SetSpeed)(f32);
    f32(*AnimationGetSpeed)(void);
    char(*ExistsAnimation)(u32);
    s64(*AnimationGetCount)(void);
    s64(*AnimationHasEntry)(s64);
    void(*Update)(btl_Package *, long double);
    s64(*IsValid)(void);
    s64(*SetValid)(char);
    s64(*SwitchExtensionWait)(void);
    s64(*IsSwitchExtensionWait)(void);
    s64(*SwitchExtensionDownWait)(void);
    s64(*IsSwitchExtensionDownWait)(void);
};
} }
SIZE_ASSERT(btl_animation_Player_vtbl, 1728);
OFFSET_ASSERT(btl_animation_Player_vtbl, dtor, 0);
OFFSET_ASSERT(btl_animation_Player_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_animation_Player_vtbl, Wait, 16);
OFFSET_ASSERT(btl_animation_Player_vtbl, CanChangeAnim, 24);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsLoopingAnim, 32);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayIdle, 40);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsIdle, 48);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayIdleDefault, 56);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsIdleDefault, 64);
OFFSET_ASSERT(btl_animation_Player_vtbl, HasDownAnim, 72);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayWait, 80);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsWaiting, 88);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetWaitAnimLength, 96);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsDown, 104);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayHit, 112);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsHit, 120);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayStand, 128);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsActiveAnim, 136);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayGuard, 144);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsGuarding, 152);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayCounter, 160);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsCounter, 168);
OFFSET_ASSERT(btl_animation_Player_vtbl, Jump, 176);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayCastStart, 184);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsCastStart, 192);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayCastLoop, 200);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsCastLoop, 208);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayCastEnd, 216);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayAttack, 224);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsAttacking, 232);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetAttackAnimLength, 240);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetAttackAnimEnd, 248);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayRun, 256);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsRunning, 264);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDash, 272);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetDashTime, 280);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayStep, 288);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetStepTime, 296);
OFFSET_ASSERT(btl_animation_Player_vtbl, CanStep, 304);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayGuardTimed, 312);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsGuardingAnim, 320);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayRetreat, 328);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayStrafeLeft, 336);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayStrafeRight, 344);
OFFSET_ASSERT(btl_animation_Player_vtbl, vf44, 352);
OFFSET_ASSERT(btl_animation_Player_vtbl, Stand, 360);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsRecovering, 368);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetBackStepDistance, 376);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsRun, 384);
OFFSET_ASSERT(btl_animation_Player_vtbl, SkillBegin, 392);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSkillBegin, 400);
OFFSET_ASSERT(btl_animation_Player_vtbl, SkillChant, 408);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSkillChant, 416);
OFFSET_ASSERT(btl_animation_Player_vtbl, SkillChantReturn, 424);
OFFSET_ASSERT(btl_animation_Player_vtbl, SkillShot, 432);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSkillShot, 440);
OFFSET_ASSERT(btl_animation_Player_vtbl, SkillWait, 448);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSkillWait, 456);
OFFSET_ASSERT(btl_animation_Player_vtbl, SkillEnd, 464);
OFFSET_ASSERT(btl_animation_Player_vtbl, Special, 472);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSpecial, 480);
OFFSET_ASSERT(btl_animation_Player_vtbl, SkillChantStart, 488);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSkillChantStart, 496);
OFFSET_ASSERT(btl_animation_Player_vtbl, Provoke, 504);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsProvoke, 512);
OFFSET_ASSERT(btl_animation_Player_vtbl, ExistsProvoke, 520);
OFFSET_ASSERT(btl_animation_Player_vtbl, ProvokeEnd, 528);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsProvokeEnd, 536);
OFFSET_ASSERT(btl_animation_Player_vtbl, Death, 544);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsDeath, 552);
OFFSET_ASSERT(btl_animation_Player_vtbl, Revival, 560);
OFFSET_ASSERT(btl_animation_Player_vtbl, Panic, 568);
OFFSET_ASSERT(btl_animation_Player_vtbl, Escape, 576);
OFFSET_ASSERT(btl_animation_Player_vtbl, Surrender, 584);
OFFSET_ASSERT(btl_animation_Player_vtbl, Dodge, 592);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetDownLength, 600);
OFFSET_ASSERT(btl_animation_Player_vtbl, DownWait, 608);
OFFSET_ASSERT(btl_animation_Player_vtbl, StandUp, 616);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsStandUp, 624);
OFFSET_ASSERT(btl_animation_Player_vtbl, MoveTo, 632);
OFFSET_ASSERT(btl_animation_Player_vtbl, vf80, 640);
OFFSET_ASSERT(btl_animation_Player_vtbl, Appear, 648);
OFFSET_ASSERT(btl_animation_Player_vtbl, Disappear, 656);
OFFSET_ASSERT(btl_animation_Player_vtbl, Emote, 664);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayStandby, 672);
OFFSET_ASSERT(btl_animation_Player_vtbl, vf85, 680);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayEvade, 688);
OFFSET_ASSERT(btl_animation_Player_vtbl, vf87, 696);
OFFSET_ASSERT(btl_animation_Player_vtbl, vf88, 704);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetBlend, 712);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsBusy, 720);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDamaged, 728);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsDamaged, 736);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDown, 744);
OFFSET_ASSERT(btl_animation_Player_vtbl, vf94, 752);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDead, 760);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsDead, 768);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayKnockDown, 776);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsKnockedDown, 784);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayVictory, 792);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsVictory, 800);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayStun, 808);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsStunned, 816);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsMoving, 824);
OFFSET_ASSERT(btl_animation_Player_vtbl, vf104, 832);
OFFSET_ASSERT(btl_animation_Player_vtbl, vf105, 840);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDeathAnim, 848);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayTaunt, 856);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlaySkill, 864);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayItem, 872);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsCharging, 880);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsDownWait, 888);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsTaunting, 896);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsPersonaCall, 904);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSkill, 912);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlaySupport, 920);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayFaceAnimHoldBlend, 928);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayCheer, 936);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraC, 944);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraD, 952);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDefeat, 960);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsDefeated, 968);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetMotionLength, 976);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayPose, 984);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayIdleMotion, 992);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayWaitMotion, 1000);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsIdleMotion, 1008);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayMoveMotion, 1016);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayTurnMotion, 1024);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayTurnBackMotion, 1032);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayStepMotion, 1040);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsIdleMotionActive, 1048);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDamageMotion, 1056);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDownMotion, 1064);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayGuardMotion, 1072);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayEvadeMotion, 1080);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlaySkillMotion, 1088);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSkillMotion, 1096);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayMotion, 1104);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDownLoopMotion, 1112);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsDownMotion, 1120);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayDamageLoopMotion, 1128);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsDamageMotion, 1136);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayKnockbackMotion, 1144);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlaySummonMotion, 1152);
OFFSET_ASSERT(btl_animation_Player_vtbl, FaceReset, 1160);
OFFSET_ASSERT(btl_animation_Player_vtbl, FaceUpdate, 1168);
OFFSET_ASSERT(btl_animation_Player_vtbl, ResetFaceFlagB, 1176);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceEye, 1184);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceMouth, 1192);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceBrow, 1200);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceBlink, 1208);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsFaceIdle, 1216);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceLook, 1224);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceOffset, 1232);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceFlag, 1240);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceScale, 1248);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceTilt, 1256);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceRotate, 1264);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceShake, 1272);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceTarget, 1280);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetFaceWeight, 1288);
OFFSET_ASSERT(btl_animation_Player_vtbl, StopMotion, 1296);
OFFSET_ASSERT(btl_animation_Player_vtbl, ResetMotion, 1304);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionI, 1312);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionJ, 1320);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionK, 1328);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionL, 1336);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionM, 1344);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionN, 1352);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionO, 1360);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionP, 1368);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionQ, 1376);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionR, 1384);
OFFSET_ASSERT(btl_animation_Player_vtbl, PlayExtraMotionS, 1392);
OFFSET_ASSERT(btl_animation_Player_vtbl, UpdateMotion, 1400);
OFFSET_ASSERT(btl_animation_Player_vtbl, UpdateMotionController, 1408);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetFlag, 1416);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationSetFlag, 1424);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetScaledValue, 1432);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationSetValue, 1440);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetTime, 1448);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationSetTime, 1456);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetScaledTime, 1464);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationSetScaledTime, 1472);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationDisableEntries, 1480);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationDisableExtraEntries, 1488);
OFFSET_ASSERT(btl_animation_Player_vtbl, Set, 1496);
OFFSET_ASSERT(btl_animation_Player_vtbl, Additional, 1504);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationAddEntry, 1512);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetDistance, 1520);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationUpdateActor, 1528);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetFirstValue, 1536);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetNo, 1544);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetAdditionalNo, 1552);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetCurrentTime, 1560);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetDuration, 1568);
OFFSET_ASSERT(btl_animation_Player_vtbl, GetAdditionalAnimationCurrentTime, 1576);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetAdditionalDuration, 1584);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetAdditionalSpeed, 1592);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsBlending, 1600);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsEnd, 1608);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsLoop, 1616);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetLoop, 1624);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetSpeed, 1632);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetSpeed, 1640);
OFFSET_ASSERT(btl_animation_Player_vtbl, ExistsAnimation, 1648);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationGetCount, 1656);
OFFSET_ASSERT(btl_animation_Player_vtbl, AnimationHasEntry, 1664);
OFFSET_ASSERT(btl_animation_Player_vtbl, Update, 1672);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsValid, 1680);
OFFSET_ASSERT(btl_animation_Player_vtbl, SetValid, 1688);
OFFSET_ASSERT(btl_animation_Player_vtbl, SwitchExtensionWait, 1696);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSwitchExtensionWait, 1704);
OFFSET_ASSERT(btl_animation_Player_vtbl, SwitchExtensionDownWait, 1712);
OFFSET_ASSERT(btl_animation_Player_vtbl, IsSwitchExtensionDownWait, 1720);

namespace gfw { 
struct Vec3
{
    _VmathVector3 m_Vec;
};
}
SIZE_ASSERT(gfw_Vec3, 16);
OFFSET_ASSERT(gfw_Vec3, m_Vec, 0);
