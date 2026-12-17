#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmdPackage
{
    btl_Package *m_pPackage;
    u8 m_unk8[24];
    s32 m_Enable;
    u8 m_unk24[28];
    s32 m_Index;
    u8 m_unk44[124];
    f32 m_Progress;
    f32 m_StartTime;
    u8 m_unkc8[40];
    s32 m_PosX;
    s32 m_PosY;
    s32 m_PosZ;
    u8 m_unkfc[20];
    s64 m_pCallbackState;
    void CallbackEntry();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmdPackage, 280);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_pPackage, 0);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_unk8, 8);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_Enable, 32);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_unk24, 36);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_Index, 64);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_unk44, 68);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_Progress, 192);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_StartTime, 196);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_unkc8, 200);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_PosX, 240);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_PosY, 244);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_PosZ, 248);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_unkfc, 252);
OFFSET_ASSERT(btl_event_CutsceneCmdPackage, m_pCallbackState, 272);

namespace btl { namespace event { 
struct CutsceneCmd_BCDPlay_random_40_t
{
    u8 unk0[8];
    s64 m_pArea;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_40_t, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_40_t, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_40_t, m_pArea, 8);

namespace btl { namespace event { 
struct CutsceneCmd_BCDPlay_random_58_t
{
    u8 unk0[16];
    s64 m_pCallback;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_58_t, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_58_t, unk0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_BCDPlay_random_58_t, m_pCallback, 16);

namespace btl { namespace event { 
struct CutsceneCmd_ObjectList
{
    virtual ~CutsceneCmd_ObjectList();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_ObjectList, 8);

namespace btl { namespace event { 
struct CutsceneCmd_ObjectList_vtbl
{
    void(*vf0)(void);
    void(*dtor_del)(void);
    s64(*vf2)(s64, s64, s64);
    void(*vf3)(s64);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_ObjectList_vtbl, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_ObjectList_vtbl, vf0, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_ObjectList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_ObjectList_vtbl, vf2, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_ObjectList_vtbl, vf3, 24);

namespace btl { namespace event { 
struct CutsceneCmd_PointerList
{
    s64 NewItem();
    virtual ~CutsceneCmd_PointerList();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_PointerList, 8);

namespace btl { namespace event { 
struct CutsceneCmd_PointerList_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*NewItem)(s64, s64, s64);
    void(*DeleteItem)(s64);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_PointerList_vtbl, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_PointerList_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_PointerList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_PointerList_vtbl, NewItem, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_PointerList_vtbl, DeleteItem, 24);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Anim_fields
{
    s64 unk8;
    s32 m_Id;
    u8 unk14[16];
    u8 m_Flags;
    u8 unk25[1];
    u8 m_Options;
    u8 unk27[9];
    s64 m_spNode;
    s64 m_pLink;
    btl_event_CutsceneCmd_BCDPlay_random_40_t *m_pRandomItem;
    s64 m_pArea;
    u8 unk50[8];
    btl_event_CutsceneCmd_BCDPlay_random_58_t *m_pRandomTimer;
    s64 m_pListHead;
    s64 m_pListTail;
    s32 m_Num;
    u8 unk74[4];
    s64 m_pTimer;
    s64 m_spPlay;
    s64 m_pNext;
    s32 m_Count;
    u8 unk94[4];
    f32 m_Speed;
    f32 m_StartTime;
    f32 m_EndTime;
    u8 m_Type;
    u8 m_EntryEffect;
    u8 pad_9e[2];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_Id, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_Options, 30);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, unk27, 31);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_spNode, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_pLink, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_pRandomItem, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_pArea, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, unk50, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_pRandomTimer, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_pListHead, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_pListTail, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_Num, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, unk74, 108);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_pTimer, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_spPlay, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_pNext, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_Count, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, unk94, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_Speed, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_StartTime, 148);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_EndTime, 152);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_Type, 156);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_fields, m_EntryEffect, 157);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Anim
{
    btl_event_CutsceneCmd_Unit_Anim_fields fields;
    virtual ~CutsceneCmd_Unit_Anim();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    virtual void IsEnd(btl_event_CutsceneCmdPackage*a0);
    virtual void AfterCall(btl_event_CutsceneCmdPackage*a_pPackage);
    virtual btl_event_CutsceneCmd_Unit_Anim *SetExecute(char a0);
    virtual btl_event_CutsceneCmd_Unit_Anim *SetSpeed(float a0);
    virtual btl_event_CutsceneCmd_Unit_Anim *SetStartTime(float a0);
    virtual btl_event_CutsceneCmd_Unit_Anim *SetEndTime(float a0);
    CutsceneCmd_Unit_Anim();
    void PreservationPosition(btl_event_CutsceneCmdPackage*a_pPackage);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Anim, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_Anim_vtbl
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
    s64(*SetEntryEffect)(char);
    s64(*SetSpeed)(f32);
    s64(*SetStartTime)(f32);
    s64(*SetEndTime)(f32);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, SetEntryEffect, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, SetSpeed, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, SetStartTime, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_Anim_vtbl, SetEndTime, 152);

struct btlCutsceneAreaUnitListVtbl_tag
{
    u8 unk0[24];
    s64 pDestroyNode;
};
SIZE_ASSERT(btlCutsceneAreaUnitListVtbl_tag, 32);
OFFSET_ASSERT(btlCutsceneAreaUnitListVtbl_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneAreaUnitListVtbl_tag, pDestroyNode, 24);

struct btlCutsceneObjectListData_tag
{
    btlCutsceneAreaUnitListVtbl_tag *__vftable;
    s64 pHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlCutsceneObjectListData_tag, 32);
OFFSET_ASSERT(btlCutsceneObjectListData_tag, __vftable, 0);
OFFSET_ASSERT(btlCutsceneObjectListData_tag, pHead, 8);
OFFSET_ASSERT(btlCutsceneObjectListData_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneObjectListData_tag, unk18, 24);
