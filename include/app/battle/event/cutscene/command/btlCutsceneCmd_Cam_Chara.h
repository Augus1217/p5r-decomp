#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/script/btlScript.h"

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_fields
{
    u8 m_unk8[28];
    u8 m_Flags;
    u8 m_unk25[171];
    u8 m_bStarted;
    u8 m_unkd1[15];
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_fields
{
    u8 m_unk8[28];
    u8 m_Flags;
    u8 m_unk25[171];
    u8 m_bStarted;
    u8 m_unkd1[15];
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fields, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fields, m_bStarted, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fields, m_unkd1, 201);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara
{
    struct LookAtArg;
    typedef LookAtArg btl_event_CutsceneCmd_Cam_Chara_LookAtArg;
    struct Arg;
    typedef Arg btl_event_CutsceneCmd_Cam_Chara_Arg;
    struct UpdateArg;
    typedef UpdateArg btl_event_CutsceneCmd_Cam_Chara_UpdateArg;
    struct ListTail;
    typedef ListTail btl_event_CutsceneCmd_Cam_Chara_ListTail;
    struct Local;
    typedef Local btl_event_CutsceneCmd_Cam_Chara_Local;
    struct CameraOwner;
    typedef CameraOwner btl_event_CutsceneCmd_Cam_Chara_CameraOwner;
    struct ListNode;
    typedef ListNode btl_event_CutsceneCmd_Cam_Chara_ListNode;
    struct LocalVtbl;
    typedef LocalVtbl btl_event_CutsceneCmd_Cam_Chara_LocalVtbl;
    struct ListHead;
    typedef ListHead btl_event_CutsceneCmd_Cam_Chara_ListHead;
    struct LookAtArg
    {
        btl_event_CutsceneCmd_Cam_Chara_CameraOwner *m_pOwner;
        u8 unk8[232];
        s32 m_UpX;
        s32 m_UpY;
        s32 m_UpZ;
        u8 pad_fc[4];
    };
    struct Arg
    {
        u8 m_Base[36];
        u8 m_Flags;
        u8 unk25[59];
        s32 m_OffsetX;
        s32 m_OffsetY;
        s32 m_OffsetZ;
        u8 unk6c[4];
        f32 m_RelativeX;
        f32 m_RelativeY;
        f32 m_RelativeZ;
    };
    struct UpdateArg
    {
        u8 m_Base[192];
        f32 m_FrameTime;
    };
    struct ListTail
    {
        u8 m_pLink[8];
        s64 m_pNewest;
        s32 m_Count;
        u8 unk14[4];
    };
    struct Local
    {
        btl_event_CutsceneCmd_Cam_Chara_LocalVtbl *m_pVtbl;
        u8 unk8[8];
        s32 unk10;
        u8 unk14[4];
        f32 m_Duration;
        u8 unk1c[8];
        u8 m_Flags;
        u8 unk25[51];
        s64 unk58;
        f32 m_OffsetX;
        f32 m_OffsetY;
        f32 m_OffsetZ;
        u8 unk6c[4];
        f32 m_RelativeX;
        f32 m_RelativeY;
        f32 m_RelativeZ;
        u8 unk7c[4];
        s64 unk80;
        s64 unk88;
        u8 m_Interp[16];
        s64 unka0;
        s32 unka8;
        u8 unkac[4];
        s64 unkb0;
        s32 unkb8;
        u8 unkbc[4];
        s64 unkc0;
        u8 m_Ratio[8];
        u8 m_bInterpDone;
        u8 unkd1[15];
    };
    struct CameraOwner
    {
        u8 unk0[56];
        btl_event_CutsceneCmd_Cam_Chara_ListNode *m_pListHead;
    };
    struct ListNode
    {
        u8 unk0[8];
        s64 m_pNext;
    };
    struct LocalVtbl
    {
        u8 unk0[160];
        s64 m_pApplyBlend;
    };
    struct ListHead
    {
        u8 m_pVtbl[16];
        s64 m_pNode;
    };
    btl_event_CutsceneCmd_Cam_Chara_fields fields;
    virtual ~CutsceneCmd_Cam_Chara();
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void ApplyViewTransform(long*a0);
    virtual u8 *RunIfActive(btl_event_CutsceneCmd_Cam_Chara_UpdateArg*a0);
    virtual f32 CallFirst(btl_event_CutsceneCmdPackage*a0);
    virtual void CalcCameraData(btl_event_CutsceneCmdPackage*a0, gfw::SmartPointer<btl_event_Area> a1, gfw_Point3*a2, gfw_Point3*a3);
    virtual void SetViewTransform(btl_event_CutsceneCmd_Cam_Chara_LookAtArg*arg, gfw_Point3*eye, gfw_Point3*target);
    CutsceneCmd_Cam_Chara();
    s64 MakeCylinder(btl_event_CutsceneCmdPackage*a0, gfw_Node*a1);
};
} }
typedef btl::event::CutsceneCmd_Cam_Chara::LookAtArg btl_event_CutsceneCmd_Cam_Chara_LookAtArg;
typedef btl::event::CutsceneCmd_Cam_Chara::Arg btl_event_CutsceneCmd_Cam_Chara_Arg;
typedef btl::event::CutsceneCmd_Cam_Chara::UpdateArg btl_event_CutsceneCmd_Cam_Chara_UpdateArg;
typedef btl::event::CutsceneCmd_Cam_Chara::ListTail btl_event_CutsceneCmd_Cam_Chara_ListTail;
typedef btl::event::CutsceneCmd_Cam_Chara::Local btl_event_CutsceneCmd_Cam_Chara_Local;
typedef btl::event::CutsceneCmd_Cam_Chara::CameraOwner btl_event_CutsceneCmd_Cam_Chara_CameraOwner;
typedef btl::event::CutsceneCmd_Cam_Chara::ListNode btl_event_CutsceneCmd_Cam_Chara_ListNode;
typedef btl::event::CutsceneCmd_Cam_Chara::LocalVtbl btl_event_CutsceneCmd_Cam_Chara_LocalVtbl;
typedef btl::event::CutsceneCmd_Cam_Chara::ListHead btl_event_CutsceneCmd_Cam_Chara_ListHead;
#else
struct btl_event_CutsceneCmd_Cam_Chara_LookAtArg
{
    btl_event_CutsceneCmd_Cam_Chara_CameraOwner *m_pOwner;
    u8 unk8[232];
    s32 m_UpX;
    s32 m_UpY;
    s32 m_UpZ;
    u8 pad_fc[4];
};
struct btl_event_CutsceneCmd_Cam_Chara_Arg
{
    u8 m_Base[36];
    u8 m_Flags;
    u8 unk25[59];
    s32 m_OffsetX;
    s32 m_OffsetY;
    s32 m_OffsetZ;
    u8 unk6c[4];
    f32 m_RelativeX;
    f32 m_RelativeY;
    f32 m_RelativeZ;
};
struct btl_event_CutsceneCmd_Cam_Chara_UpdateArg
{
    u8 m_Base[192];
    f32 m_FrameTime;
};
struct btl_event_CutsceneCmd_Cam_Chara_ListTail
{
    u8 m_pLink[8];
    s64 m_pNewest;
    s32 m_Count;
    u8 unk14[4];
};
struct btl_event_CutsceneCmd_Cam_Chara_Local
{
    btl_event_CutsceneCmd_Cam_Chara_LocalVtbl *m_pVtbl;
    u8 unk8[8];
    s32 unk10;
    u8 unk14[4];
    f32 m_Duration;
    u8 unk1c[8];
    u8 m_Flags;
    u8 unk25[51];
    s64 unk58;
    f32 m_OffsetX;
    f32 m_OffsetY;
    f32 m_OffsetZ;
    u8 unk6c[4];
    f32 m_RelativeX;
    f32 m_RelativeY;
    f32 m_RelativeZ;
    u8 unk7c[4];
    s64 unk80;
    s64 unk88;
    u8 m_Interp[16];
    s64 unka0;
    s32 unka8;
    u8 unkac[4];
    s64 unkb0;
    s32 unkb8;
    u8 unkbc[4];
    s64 unkc0;
    u8 m_Ratio[8];
    u8 m_bInterpDone;
    u8 unkd1[15];
};
struct btl_event_CutsceneCmd_Cam_Chara_CameraOwner
{
    u8 unk0[56];
    btl_event_CutsceneCmd_Cam_Chara_ListNode *m_pListHead;
};
struct btl_event_CutsceneCmd_Cam_Chara_ListNode
{
    u8 unk0[8];
    s64 m_pNext;
};
struct btl_event_CutsceneCmd_Cam_Chara_LocalVtbl
{
    u8 unk0[160];
    s64 m_pApplyBlend;
};
struct btl_event_CutsceneCmd_Cam_Chara_ListHead
{
    u8 m_pVtbl[16];
    s64 m_pNode;
};
struct btl_event_CutsceneCmd_Cam_Chara
{
    btl_event_CutsceneCmd_Cam_Chara_vtbl *__vftable;
    btl_event_CutsceneCmd_Cam_Chara_fields fields;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara, fields, 8);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LookAtArg, 256);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LookAtArg, m_pOwner, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LookAtArg, unk8, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LookAtArg, m_UpX, 240);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LookAtArg, m_UpY, 244);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LookAtArg, m_UpZ, 248);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, 124);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, m_Base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, m_Flags, 36);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, unk25, 37);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, m_OffsetX, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, m_OffsetY, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, m_OffsetZ, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, unk6c, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, m_RelativeX, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, m_RelativeY, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Arg, m_RelativeZ, 120);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_UpdateArg, 196);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_UpdateArg, m_Base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_UpdateArg, m_FrameTime, 192);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListTail, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListTail, m_pLink, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListTail, m_pNewest, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListTail, m_Count, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListTail, unk14, 20);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_pVtbl, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk8, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk10, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk14, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_Duration, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk1c, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_Flags, 36);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk25, 37);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk58, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_OffsetX, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_OffsetY, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_OffsetZ, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk6c, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_RelativeX, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_RelativeY, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_RelativeZ, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk7c, 124);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk80, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unk88, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_Interp, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unka0, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unka8, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unkac, 172);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unkb0, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unkb8, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unkbc, 188);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unkc0, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_Ratio, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, m_bInterpDone, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_Local, unkd1, 209);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_CameraOwner, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_CameraOwner, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_CameraOwner, m_pListHead, 56);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListNode, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListNode, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListNode, m_pNext, 8);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LocalVtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LocalVtbl, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_LocalVtbl, m_pApplyBlend, 160);
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListHead, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListHead, m_pVtbl, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_ListHead, m_pNode, 16);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_fixed_fields
{
    u8 m_unk8[8];
    s32 m_unk10;
    u8 m_unk14[16];
    u8 m_Flags;
    u8 m_unk25[51];
    s64 m_unk58;
    s64 m_unk60;
    s32 m_unk68;
    u8 m_unk6c[4];
    f32 m_unk70;
    f32 m_unk74;
    f32 m_unk78;
    u8 m_unk7c[4];
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    u8 m_unk98[8];
    s64 m_unka0;
    s32 m_unka8;
    u8 m_unkac[4];
    s64 m_unkb0;
    s32 m_unkb8;
    u8 m_unkbc[4];
    s64 m_unkc0;
    s64 m_unkc8;
    u8 m_bStarted;
    u8 m_unkd1[15];
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_fixed_fields
{
    u8 m_unk8[8];
    s32 m_unk10;
    u8 m_unk14[16];
    u8 m_Flags;
    u8 m_unk25[51];
    s64 m_unk58;
    s64 m_unk60;
    s32 m_unk68;
    u8 m_unk6c[4];
    f32 m_unk70;
    f32 m_unk74;
    f32 m_unk78;
    u8 m_unk7c[4];
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    u8 m_unk98[8];
    s64 m_unka0;
    s32 m_unka8;
    u8 m_unkac[4];
    s64 m_unkb0;
    s32 m_unkb8;
    u8 m_unkbc[4];
    s64 m_unkc0;
    s64 m_unkc8;
    u8 m_bStarted;
    u8 m_unkd1[15];
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk10, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk58, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk60, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk68, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk6c, 100);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk70, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk74, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk78, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk7c, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk80, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk88, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk90, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unk98, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unka0, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unka8, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unkac, 164);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unkb0, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unkb8, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unkbc, 180);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unkc0, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unkc8, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_bStarted, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_fields, m_unkd1, 201);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_fixed
{
    btl_event_CutsceneCmd_Cam_Chara_fixed_fields fields;
    virtual ~CutsceneCmd_Cam_Chara_fixed();
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual f32 ApplyTarget(btlCutsceneCmdUnitDamageTarget_tag**a0);
    CutsceneCmd_Cam_Chara_fixed();
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_fixed
{
    btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl *__vftable;
    btl_event_CutsceneCmd_Cam_Chara_fixed_fields fields;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed, fields, 8);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_fixed_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*ApplyTarget)(btlCutsceneCmdUnitDamageTarget_tag **);
    void(*CalcCameraData)(void *, void *, gfw_Point3 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*ApplyTarget)(btlCutsceneCmdUnitDamageTarget_tag **);
    void(*CalcCameraData)(void *, void *, gfw_Point3 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, CutsceneCmdCamCharaGetRotDeg, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, ApplyTarget, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, CalcCameraData, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, SetViewTransform, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_fixed_vtbl, EventCmdCamSlideMakeCylinder, 160);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_goto_fields
{
    u8 m_unk8[216];
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_goto_fields
{
    u8 m_unk8[216];
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_fields, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_fields, m_unk8, 0);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_goto
{
    btl_event_CutsceneCmd_Cam_Chara_goto_fields fields;
    virtual ~CutsceneCmd_Cam_Chara_goto();
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void CalcCameraData(btl_event_CutsceneCmdPackage*a0, gfw::SmartPointer<btl_event_Area> a1, gfw_Point3*a2, gfw_Point3*a3);
    CutsceneCmd_Cam_Chara_goto();
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_goto
{
    btl_event_CutsceneCmd_Cam_Chara_goto_vtbl *__vftable;
    btl_event_CutsceneCmd_Cam_Chara_goto_fields fields;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto, fields, 8);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_goto_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    void(*CalcCameraData)(void *, void *, gfw_Point3 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_goto_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    void(*CalcCameraData)(void *, void *, gfw_Point3 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, CutsceneCmdCamCharaGetRotDeg, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, CallFirst, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, CalcCameraData, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, SetViewTransform, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_goto_vtbl, EventCmdCamSlideMakeCylinder, 160);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_lookLine_fields
{
    u8 m_unk8[28];
    u8 m_Flags;
    u8 m_unk25[27];
    btlEventCmdAreaListLink_tag *m_pAreaLink;
    s64 m_pArea;
    u8 m_unk50[8];
    s64 m_pSource;
    u8 m_unk60[32];
    s32 m_PosX;
    s32 m_PosY;
    s32 m_PosZ;
    u8 m_unk8c[8];
    s32 m_EaseType;
    u8 m_unk98[40];
    s32 m_Cylinder;
    s32 m_Mode;
    f32 m_Speed;
    f32 m_Progress;
    u8 m_bStarted;
    u8 m_unkd1[7];
    f32 m_Duration;
    f32 m_Offset;
    u8 m_unke0[16];
    btlCutsceneCmdCamCharaLerp_tag *m_pLerp;
    s64 m_pDest;
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_lookLine_fields
{
    u8 m_unk8[28];
    u8 m_Flags;
    u8 m_unk25[27];
    btlEventCmdAreaListLink_tag *m_pAreaLink;
    s64 m_pArea;
    u8 m_unk50[8];
    s64 m_pSource;
    u8 m_unk60[32];
    s32 m_PosX;
    s32 m_PosY;
    s32 m_PosZ;
    u8 m_unk8c[8];
    s32 m_EaseType;
    u8 m_unk98[40];
    s32 m_Cylinder;
    s32 m_Mode;
    f32 m_Speed;
    f32 m_Progress;
    u8 m_bStarted;
    u8 m_unkd1[7];
    f32 m_Duration;
    f32 m_Offset;
    u8 m_unke0[16];
    btlCutsceneCmdCamCharaLerp_tag *m_pLerp;
    s64 m_pDest;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, 248);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_pAreaLink, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_pArea, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_pSource, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_unk60, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_PosX, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_PosY, 124);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_PosZ, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_unk8c, 132);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_EaseType, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_unk98, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_Cylinder, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_Mode, 188);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_Speed, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_Progress, 196);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_bStarted, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_unkd1, 201);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_Duration, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_Offset, 212);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_unke0, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_pLerp, 232);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_fields, m_pDest, 240);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_lerpAim_fields
{
    btl_event_CutsceneCmd_Cam_Chara_lookLine_fields base;
    u8 m_unk100[16];
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_lerpAim_fields
{
    btl_event_CutsceneCmd_Cam_Chara_lookLine_fields base;
    u8 m_unk100[16];
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_fields, 264);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_fields, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_fields, m_unk100, 248);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_lerpAim
{
    btl_event_CutsceneCmd_Cam_Chara_lerpAim_fields fields;
    virtual ~CutsceneCmd_Cam_Chara_lerpAim();
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual f32 CalcCameraData(btl_event_CutsceneCmdPackage*package, gfw_SmartPointer_btl_event_Area_*area, gfw_Point3*eye, gfw_Point3*target);
    CutsceneCmd_Cam_Chara_lerpAim();
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_lerpAim
{
    btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl *__vftable;
    btl_event_CutsceneCmd_Cam_Chara_lerpAim_fields fields;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim, 272);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim, fields, 8);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_lerpAim_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    u64 *(*CalcCameraData)(s64 *, btlAISelectAnchor_tag *, btlCameraEye_tag *, f32 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    u64 *(*CalcCameraData)(s64 *, btlAISelectAnchor_tag *, btlCameraEye_tag *, f32 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, CutsceneCmdCamCharaGetRotDeg, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, CallFirst, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, CalcCameraData, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, SetViewTransform, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lerpAim_vtbl, EventCmdCamSlideMakeCylinder, 160);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_look_fields
{
    u8 m_unk8[8];
    s32 m_Type;
    u8 m_unk14[16];
    u8 m_Flags;
    u8 m_unk25[51];
    s64 m_pLink;
    u8 m_unk60[16];
    f32 m_unk70;
    f32 m_unk74;
    f32 m_unk78;
    u8 m_unk7c[36];
    s64 m_pCurve;
    s32 m_Index;
    u8 m_unkac[4];
    s64 m_pTarget;
    s32 m_Id;
    u8 m_unkbc[4];
    s64 m_pUnit;
    u8 m_unkc8[8];
    u8 m_bStarted;
    u8 m_unkd1[15];
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_look_fields
{
    u8 m_unk8[8];
    s32 m_Type;
    u8 m_unk14[16];
    u8 m_Flags;
    u8 m_unk25[51];
    s64 m_pLink;
    u8 m_unk60[16];
    f32 m_unk70;
    f32 m_unk74;
    f32 m_unk78;
    u8 m_unk7c[36];
    s64 m_pCurve;
    s32 m_Index;
    u8 m_unkac[4];
    s64 m_pTarget;
    s32 m_Id;
    u8 m_unkbc[4];
    s64 m_pUnit;
    u8 m_unkc8[8];
    u8 m_bStarted;
    u8 m_unkd1[15];
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_Type, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_pLink, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unk60, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unk70, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unk74, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unk78, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unk7c, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_pCurve, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_Index, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unkac, 164);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_pTarget, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_Id, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unkbc, 180);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_pUnit, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unkc8, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_bStarted, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_fields, m_unkd1, 201);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_look
{
    btl_event_CutsceneCmd_Cam_Chara_look_fields fields;
    virtual ~CutsceneCmd_Cam_Chara_look();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual f32 CalcCameraData(btl_event_CutsceneCmdPackage*a0, gfw_SmartPointer_btl_event_Area_*a1, gfw_Point3*a2, gfw_Point3*a3);
    CutsceneCmd_Cam_Chara_look();
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_look
{
    btl_event_CutsceneCmd_Cam_Chara_look_vtbl *__vftable;
    btl_event_CutsceneCmd_Cam_Chara_look_fields fields;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look, fields, 8);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_lookLine
{
    btl_event_CutsceneCmd_Cam_Chara_lookLine_fields fields;
    virtual ~CutsceneCmd_Cam_Chara_lookLine();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual u64 *CalcCameraData(btl_event_CutsceneCmdPackage*a0, gfw_SmartPointer_btl_event_Area_*a1, gfw_Point3*a2, gfw_Point3*a3);
    CutsceneCmd_Cam_Chara_lookLine();
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_lookLine
{
    btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl *__vftable;
    btl_event_CutsceneCmd_Cam_Chara_lookLine_fields fields;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine, 256);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine, fields, 8);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_lookLine_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    u64 *(*CalcCameraData)(s64 *, btlAISelectAnchor_tag *, btlCameraEye_tag *, f32 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    u64 *(*CalcCameraData)(s64 *, btlAISelectAnchor_tag *, btlCameraEye_tag *, f32 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, CutsceneCmdCamCharaGetRotDeg, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, CallFirst, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, CalcCameraData, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, SetViewTransform, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_lookLine_vtbl, EventCmdCamSlideMakeCylinder, 160);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_look_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    f32(*CalcCameraData)(s64 *, s64, f32 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_look_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    f32(*CalcCameraData)(s64 *, s64, f32 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, CutsceneCmdCamCharaGetRotDeg, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, CallFirst, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, CalcCameraData, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, SetViewTransform, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_look_vtbl, EventCmdCamSlideMakeCylinder, 160);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_move_fields
{
    u8 m_unk8[8];
    s32 m_Type;
    u8 m_unk14[4];
    f32 m_Duration;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[11];
    f32 m_unk30;
    u8 m_unk34[36];
    s64 m_pLink;
    u8 m_unk60[64];
    s64 m_pCurve;
    s32 m_Index;
    u8 m_unkac[4];
    s64 m_pTarget;
    s32 m_Id;
    u8 m_unkbc[4];
    s64 m_pUnit;
    u8 m_unkc8[8];
    u8 m_bStarted;
    u8 m_unkd1[31];
    s64 m_unkf0;
    u8 m_unkf8[8];
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_move_fields
{
    u8 m_unk8[8];
    s32 m_Type;
    u8 m_unk14[4];
    f32 m_Duration;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[11];
    f32 m_unk30;
    u8 m_unk34[36];
    s64 m_pLink;
    u8 m_unk60[64];
    s64 m_pCurve;
    s32 m_Index;
    u8 m_unkac[4];
    s64 m_pTarget;
    s32 m_Id;
    u8 m_unkbc[4];
    s64 m_pUnit;
    u8 m_unkc8[8];
    u8 m_bStarted;
    u8 m_unkd1[31];
    s64 m_unkf0;
    u8 m_unkf8[8];
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, 248);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_Type, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_Duration, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unk30, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unk34, 44);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_pLink, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unk60, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_pCurve, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_Index, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unkac, 164);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_pTarget, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_Id, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unkbc, 180);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_pUnit, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unkc8, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_bStarted, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unkd1, 201);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unkf0, 232);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_fields, m_unkf8, 240);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_move
{
    btl_event_CutsceneCmd_Cam_Chara_move_fields fields;
    virtual ~CutsceneCmd_Cam_Chara_move();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a3);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual f32 CalcCameraData(btl_event_CutsceneCmdPackage*a0, gfw_SmartPointer_btl_event_Area_*a1, gfw_Point3*a2, gfw_Point3*a3);
    CutsceneCmd_Cam_Chara_move();
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_move
{
    btl_event_CutsceneCmd_Cam_Chara_move_vtbl *__vftable;
    btl_event_CutsceneCmd_Cam_Chara_move_fields fields;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move, 256);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move, fields, 8);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_move_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    f32(*CalcCameraData)(void *, btlAISelectAnchor_tag *, f32 *, f32 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_move_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    f32(*CalcCameraData)(void *, btlAISelectAnchor_tag *, f32 *, f32 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, CutsceneCmdCamCharaGetRotDeg, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, CallFirst, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, CalcCameraData, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, SetViewTransform, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_move_vtbl, EventCmdCamSlideMakeCylinder, 160);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Cam_Chara_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    void(*CalcCameraData)(void *, void *, gfw_Point3 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
} }
#else
struct btl_event_CutsceneCmd_Cam_Chara_vtbl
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
    f32(*CutsceneCmdCamCharaGetRotDeg)(void);
    f32(*CallFirst)(btlCutsceneCmdUnitDamageTarget_tag **);
    void(*CalcCameraData)(void *, void *, gfw_Point3 *, gfw_Point3 *);
    void(*SetViewTransform)(btl_event_CutsceneCmd_Cam_Chara_LookAtArg *, gfw_Point3 *, gfw_Point3 *);
    void(*EventCmdCamSlideMakeCylinder)(btl_event_CutsceneCmdPackage *, f32);
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, CutsceneCmdCamCharaGetRotDeg, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, CallFirst, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, CalcCameraData, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, SetViewTransform, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_Chara_vtbl, EventCmdCamSlideMakeCylinder, 160);

struct btlCutsceneCamCharaAreaPtr_tag
{
    u8 unk0[16];
    s64 pNext;
    s64 pBuffer;
};
SIZE_ASSERT(btlCutsceneCamCharaAreaPtr_tag, 32);
OFFSET_ASSERT(btlCutsceneCamCharaAreaPtr_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamCharaAreaPtr_tag, pNext, 16);
OFFSET_ASSERT(btlCutsceneCamCharaAreaPtr_tag, pBuffer, 24);

struct btlCutsceneCamCharaRefPtr_tag
{
    u8 unk0[88];
    s64 pPackage;
    u8 unk60[40];
    f32 weight;
    u8 unk8c[4];
    s32 mode;
    u8 unk94[4];
};
SIZE_ASSERT(btlCutsceneCamCharaRefPtr_tag, 152);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr_tag, pPackage, 88);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr_tag, unk60, 96);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr_tag, weight, 136);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr_tag, unk8c, 140);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr_tag, mode, 144);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr_tag, unk94, 148);

struct btlCutsceneCmdCamCharaLerp_tag
{
    u8 unk0[8];
    s64 pSrc;
};
SIZE_ASSERT(btlCutsceneCmdCamCharaLerp_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdCamCharaLerp_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamCharaLerp_tag, pSrc, 8);

struct btlCutsceneCmdCamGotoState_tag
{
    u8 unk0[96];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk6c[4];
    f32 targetX;
    f32 targetY;
    f32 targetZ;
    u8 unk7c[80];
    f32 blend;
};
SIZE_ASSERT(btlCutsceneCmdCamGotoState_tag, 208);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, posX, 96);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, posY, 100);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, posZ, 104);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, unk6c, 108);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, targetX, 112);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, targetY, 116);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, targetZ, 120);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, unk7c, 124);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState_tag, blend, 204);

struct btlCutsceneCmdUnitDamageTarget_tag
{
    u8 unk0[56];
    s64 pRunWork;
    s64 pCamera;
};
SIZE_ASSERT(btlCutsceneCmdUnitDamageTarget_tag, 72);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageTarget_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageTarget_tag, pRunWork, 56);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageTarget_tag, pCamera, 64);

struct btlCutsceneCmdUnitDamageWork_tag
{
    btlUnitDamageBody_tag *unk0;
    u8 unk8[8];
    s32 unk10;
    u8 unk14[16];
    u8 unk24;
    u8 unk25[51];
    s64 unk58;
    s64 pTarget;
    s32 count;
    u8 unk6c[4];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    u8 unk7c[4];
    s64 unk80;
    s64 unk88;
    s64 unk90;
    u8 unk98[8];
    s64 unka0;
    s32 unka8;
    u8 unkac[4];
    s64 unkb0;
    s32 unkb8;
    u8 unkbc[4];
    s64 unkc0;
    s64 unkc8;
    u8 unkd0;
    u8 unkd1[15];
};
SIZE_ASSERT(btlCutsceneCmdUnitDamageWork_tag, 224);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk14, 20);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk24, 36);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk58, 88);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, pTarget, 96);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, count, 104);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk6c, 108);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, offsetX, 112);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, offsetY, 116);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, offsetZ, 120);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk7c, 124);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk80, 128);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk88, 136);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk90, 144);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unk98, 152);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unka0, 160);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unka8, 168);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unkac, 172);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unkb0, 176);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unkb8, 184);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unkbc, 188);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unkc0, 192);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unkc8, 200);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unkd0, 208);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork_tag, unkd1, 209);

struct btlCutsceneVec3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(btlCutsceneVec3_tag, 12);
OFFSET_ASSERT(btlCutsceneVec3_tag, x, 0);
OFFSET_ASSERT(btlCutsceneVec3_tag, y, 4);
OFFSET_ASSERT(btlCutsceneVec3_tag, z, 8);

struct btlEventCmdAreaListLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlEventCmdAreaListLink_tag, 16);
OFFSET_ASSERT(btlEventCmdAreaListLink_tag, unk0, 0);
OFFSET_ASSERT(btlEventCmdAreaListLink_tag, pNext, 8);

struct btlEventCmdList_tag
{
    u8 unk0[264];
    btlEventCmdNodeFactory_tag *pNodeFactory;
    s64 pHead;
    u8 pTail[8];
    s32 count;
    u8 pad_124[4];
};
SIZE_ASSERT(btlEventCmdList_tag, 296);
OFFSET_ASSERT(btlEventCmdList_tag, unk0, 0);
OFFSET_ASSERT(btlEventCmdList_tag, pNodeFactory, 264);
OFFSET_ASSERT(btlEventCmdList_tag, pHead, 272);
OFFSET_ASSERT(btlEventCmdList_tag, pTail, 280);
OFFSET_ASSERT(btlEventCmdList_tag, count, 288);

struct btlEventCmdNodeFactory_tag
{
    u8 unk0[16];
    s64 pAlloc;
};
SIZE_ASSERT(btlEventCmdNodeFactory_tag, 24);
OFFSET_ASSERT(btlEventCmdNodeFactory_tag, unk0, 0);
OFFSET_ASSERT(btlEventCmdNodeFactory_tag, pAlloc, 16);

struct btlTimedTaskLink_tag
{
    u8 header[8];
    s64 pNext;
};
SIZE_ASSERT(btlTimedTaskLink_tag, 16);
OFFSET_ASSERT(btlTimedTaskLink_tag, header, 0);
OFFSET_ASSERT(btlTimedTaskLink_tag, pNext, 8);

struct btlTimedTaskVtbl_tag
{
    u8 header[136];
    s64 pfnBegin;
    s64 pfnRun;
    s64 pfnEnd;
};
SIZE_ASSERT(btlTimedTaskVtbl_tag, 160);
OFFSET_ASSERT(btlTimedTaskVtbl_tag, header, 0);
OFFSET_ASSERT(btlTimedTaskVtbl_tag, pfnBegin, 136);
OFFSET_ASSERT(btlTimedTaskVtbl_tag, pfnRun, 144);
OFFSET_ASSERT(btlTimedTaskVtbl_tag, pfnEnd, 152);

struct btlTimedTask_tag
{
    btlTimedTaskVtbl_tag *pVtbl;
    u8 header[56];
    btlTimedTaskLink_tag *pLink;
    s64 pItem;
    u8 dataA[8];
    s64 pOwner;
    u8 dataB[96];
    s32 frameLimit;
    s32 frameCount;
    u8 dataC[8];
    u8 bPending;
    u8 pad_d1[7];
};
SIZE_ASSERT(btlTimedTask_tag, 216);
OFFSET_ASSERT(btlTimedTask_tag, pVtbl, 0);
OFFSET_ASSERT(btlTimedTask_tag, header, 8);
OFFSET_ASSERT(btlTimedTask_tag, pLink, 64);
OFFSET_ASSERT(btlTimedTask_tag, pItem, 72);
OFFSET_ASSERT(btlTimedTask_tag, dataA, 80);
OFFSET_ASSERT(btlTimedTask_tag, pOwner, 88);
OFFSET_ASSERT(btlTimedTask_tag, dataB, 96);
OFFSET_ASSERT(btlTimedTask_tag, frameLimit, 192);
OFFSET_ASSERT(btlTimedTask_tag, frameCount, 196);
OFFSET_ASSERT(btlTimedTask_tag, dataC, 200);
OFFSET_ASSERT(btlTimedTask_tag, bPending, 208);

struct btlUnitDamageBody_tag
{
    u8 unk0[160];
    s64 unka0;
};
SIZE_ASSERT(btlUnitDamageBody_tag, 168);
OFFSET_ASSERT(btlUnitDamageBody_tag, unk0, 0);
OFFSET_ASSERT(btlUnitDamageBody_tag, unka0, 160);

#ifdef __cplusplus
namespace gfw { 
struct Point3
{
    _VmathPoint3 m_Pnt;
};
}
#else
struct gfw_Point3
{
    _VmathPoint3 m_Pnt;
};
#endif
SIZE_ASSERT(gfw_Point3, 16);
OFFSET_ASSERT(gfw_Point3, m_Pnt, 0);

#ifdef __cplusplus
extern "C" {
#endif
void btlCutsceneCmdCamCharaDestruct(btl_event_CutsceneCmd_Unit_state *a0);
void btlCutsceneCmdLoadFloatParams(void **a1, void **a1_, u32 *a3);
void btlEventCmdCamSlideMakeCylinder(btl_event_CutsceneCmd_Cam_Chara_lookLine *a0, btl_event_CutsceneCmdPackage *a1, f32 a2);
void btlEventCmdListMerge(btlSmartPointerNode_tag *a0, btlSmartPointerNode_tag *a1);
void btlTimedTaskStep(s64 a0, btlTimedTask_tag *a1);
void btlEventCmdListInsertUnique(btlEventCmdList_tag *a0, btlAISelectAnchor_tag *a1);
#ifdef __cplusplus
}
#endif
