#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
union CutsceneCmd_padRumble_S_68_u
{
    u8 b[32];
    s32 w[8];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_padRumble_S_68_u, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_S_68_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_S_68_u, w, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_padRumble_S_68_u, q, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_model_fields
{
    s64 m_pParent;
    u8 m_unk10[72];
    s32 m_PersonaId;
    u8 m_unk5c[12];
    btl_event_CutsceneCmd_padRumble_S_68_u m_UnitRef;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_model_fields, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_fields, m_pParent, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_fields, m_unk10, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_fields, m_PersonaId, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_fields, m_unk5c, 84);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_fields, m_UnitRef, 96);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_model
{
    btl_event_CutsceneCmd_Unit_model_fields fields;
    virtual ~CutsceneCmd_Unit_model();
    virtual s64 Load();
    virtual void Update(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Finish(long*a0);
    virtual s64 Start();
    CutsceneCmd_Unit_model();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_model, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Unit_model_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Unit_model_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdPadRumbleS_tag
{
    s64 pVtable;
    u8 header[40];
    s64 handleListVftable;
    s64 pHandleHead;
    btlCutsceneCmdPadRumbleStep_tag *pHandleList;
    s64 pBuffer;
    u8 params[16];
    s64 rumbleStrength;
    s64 rumbleTime;
    btlCutsceneCmdPadRumbleSetting_tag *pRumbleTarget;
    s64 rumbleDelay;
};
SIZE_ASSERT(btlCutsceneCmdPadRumbleS_tag, 128);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, pVtable, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, header, 8);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, handleListVftable, 48);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, pHandleHead, 56);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, pHandleList, 64);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, pBuffer, 72);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, params, 80);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, rumbleStrength, 96);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, rumbleTime, 104);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, pRumbleTarget, 112);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS_tag, rumbleDelay, 120);

struct btlCutsceneCmdPadRumbleSetting_tag
{
    u8 unk0[8];
    s64 value;
};
SIZE_ASSERT(btlCutsceneCmdPadRumbleSetting_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSetting_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSetting_tag, value, 8);

struct btlCutsceneCmdPadRumbleStep_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneCmdPadRumbleStep_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleStep_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleStep_tag, pNext, 8);

struct btlCutsceneCmdUnitParam_tag
{
    u8 header[120];
    s64 pUnit;
};
SIZE_ASSERT(btlCutsceneCmdUnitParam_tag, 128);
OFFSET_ASSERT(btlCutsceneCmdUnitParam_tag, header, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitParam_tag, pUnit, 120);

struct btlCutsceneModelEnd70_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneModelEnd70_tag, 16);
OFFSET_ASSERT(btlCutsceneModelEnd70_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelEnd70_tag, pNext, 8);

struct btlCutsceneModelEndLink_tag
{
    u8 unk0[8];
    s64 pTarget;
};
SIZE_ASSERT(btlCutsceneModelEndLink_tag, 16);
OFFSET_ASSERT(btlCutsceneModelEndLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelEndLink_tag, pTarget, 8);

struct btlCutsceneModelEndUnit_tag
{
    u8 unk8[32];
    btlCutsceneModelEndLink_tag *pLink;
    virtual ~btlCutsceneModelEndUnit_tag();
};
SIZE_ASSERT(btlCutsceneModelEndUnit_tag, 48);
OFFSET_ASSERT(btlCutsceneModelEndUnit_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneModelEndUnit_tag, pLink, 40);

struct btlCutsceneModelEndUnit_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlCutsceneModelEndUnit_tag *);
};
SIZE_ASSERT(btlCutsceneModelEndUnit_tag_vtbl, 16);
OFFSET_ASSERT(btlCutsceneModelEndUnit_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlCutsceneModelEndUnit_tag_vtbl, vf1, 8);

struct btlCutsceneModelFinishCmd_tag
{
    u8 unk0[36];
    u8 flags;
    u8 unk25[1];
    u8 bits;
    u8 unk27[65];
    s64 pAllocator;
    btlCutsceneModelEnd70_tag *pEnd;
    btlCutsceneModelEndUnit_tag *pEndUnit;
};
SIZE_ASSERT(btlCutsceneModelFinishCmd_tag, 128);
OFFSET_ASSERT(btlCutsceneModelFinishCmd_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelFinishCmd_tag, flags, 36);
OFFSET_ASSERT(btlCutsceneModelFinishCmd_tag, unk25, 37);
OFFSET_ASSERT(btlCutsceneModelFinishCmd_tag, bits, 38);
OFFSET_ASSERT(btlCutsceneModelFinishCmd_tag, unk27, 39);
OFFSET_ASSERT(btlCutsceneModelFinishCmd_tag, pAllocator, 104);
OFFSET_ASSERT(btlCutsceneModelFinishCmd_tag, pEnd, 112);
OFFSET_ASSERT(btlCutsceneModelFinishCmd_tag, pEndUnit, 120);

struct btlCutsceneModelPackageNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneModelPackageNode_tag, 16);
OFFSET_ASSERT(btlCutsceneModelPackageNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelPackageNode_tag, unk8, 8);

struct btlCutsceneModelPackageParam_tag
{
    btlCutsceneModelPackage_tag *pModelPackage;
    u8 unk8[188];
    f32 frameStep;
};
SIZE_ASSERT(btlCutsceneModelPackageParam_tag, 200);
OFFSET_ASSERT(btlCutsceneModelPackageParam_tag, pModelPackage, 0);
OFFSET_ASSERT(btlCutsceneModelPackageParam_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneModelPackageParam_tag, frameStep, 196);

struct btlCutsceneModelPackageSlot_tag
{
    u8 unk0[64];
    btlCutsceneModelPackageNode_tag *unk40;
};
SIZE_ASSERT(btlCutsceneModelPackageSlot_tag, 72);
OFFSET_ASSERT(btlCutsceneModelPackageSlot_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelPackageSlot_tag, unk40, 64);

struct btlCutsceneModelPackage_tag
{
    u8 unk0[24];
    btlCutsceneModelSceneUnit_tag *pSceneUnit;
    btlCutsceneModelPackageSlot_tag *pSlot;
};
SIZE_ASSERT(btlCutsceneModelPackage_tag, 40);
OFFSET_ASSERT(btlCutsceneModelPackage_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelPackage_tag, pSceneUnit, 24);
OFFSET_ASSERT(btlCutsceneModelPackage_tag, pSlot, 32);

struct btlCutsceneModelSceneUnit_tag
{
    u8 unk0[8];
    s64 pNode;
    u8 unk10[96];
    btlCutsceneSceneParam_tag *unk70;
};
SIZE_ASSERT(btlCutsceneModelSceneUnit_tag, 120);
OFFSET_ASSERT(btlCutsceneModelSceneUnit_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelSceneUnit_tag, pNode, 8);
OFFSET_ASSERT(btlCutsceneModelSceneUnit_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneModelSceneUnit_tag, unk70, 112);

struct btlCutsceneModelStartArgs_tag
{
    u8 unk0[48];
    s64 pStartFn;
};
SIZE_ASSERT(btlCutsceneModelStartArgs_tag, 56);
OFFSET_ASSERT(btlCutsceneModelStartArgs_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelStartArgs_tag, pStartFn, 48);

struct btlCutsceneModelStartCmd_tag
{
    btlCutsceneModelStartArgs_tag *pArgs;
    u8 unk8[16];
    f32 duration;
    u8 unk1c[92];
    s64 enabled;
};
SIZE_ASSERT(btlCutsceneModelStartCmd_tag, 128);
OFFSET_ASSERT(btlCutsceneModelStartCmd_tag, pArgs, 0);
OFFSET_ASSERT(btlCutsceneModelStartCmd_tag, unk8, 8);
OFFSET_ASSERT(btlCutsceneModelStartCmd_tag, duration, 24);
OFFSET_ASSERT(btlCutsceneModelStartCmd_tag, unk1c, 28);
OFFSET_ASSERT(btlCutsceneModelStartCmd_tag, enabled, 120);

struct btlCutsceneSceneParam_tag
{
    u8 unk0[36];
    f32 unk24;
};
SIZE_ASSERT(btlCutsceneSceneParam_tag, 40);
OFFSET_ASSERT(btlCutsceneSceneParam_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneSceneParam_tag, unk24, 36);

extern "C" {
void btlCutsceneCmdPadRumbleRead(void **cmd, void **stream);
bool btlCutsceneCmdIsUnitReady(btlCutsceneCmdUnitParam_tag *a0);
}
