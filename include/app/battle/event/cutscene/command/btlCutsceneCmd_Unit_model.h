#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x20.
union CutsceneCmd_padRumble_S_68_u
{
    u8 b[32]; ///< 0x0
    s32 w[8]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_padRumble_S_68_u, 32);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S_68_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S_68_u, w, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_padRumble_S_68_u, q, 0);

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Unit_model
{
public:
    s64 m_pParent; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s32 m_Flags; ///< 0x24
    u8 m_unk28[48]; ///< 0x28
    s32 m_PersonaId; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_pUnit; ///< 0x60
    btl::event::CutsceneCmd_padRumble_S_68_u m_UnitRef; ///< 0x68

    virtual ~CutsceneCmd_Unit_model();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Update(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Finish(s64 *a0);
    virtual s64 Start();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Unit_model();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_model, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_pParent, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_unk28, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_PersonaId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_pUnit, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_model, m_UnitRef, 104);

/// Size 0x80.
typedef struct btlCutsceneCmdPadRumbleS_tag
{
    s64 pVtable; ///< 0x0
    u8 header[40]; ///< 0x8
    s64 handleListVftable; ///< 0x30
    s64 pHandleHead; ///< 0x38
    btlCutsceneCmdPadRumbleStep *pHandleList; ///< 0x40
    s64 pBuffer; ///< 0x48
    u8 params[16]; ///< 0x50
    s64 rumbleStrength; ///< 0x60
    s64 rumbleTime; ///< 0x68
    btlCutsceneCmdPadRumbleSetting *pRumbleTarget; ///< 0x70
    s64 rumbleDelay; ///< 0x78
} btlCutsceneCmdPadRumbleS;
SIZE_ASSERT(btlCutsceneCmdPadRumbleS, 128);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, pVtable, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, header, 8);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, handleListVftable, 48);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, pHandleHead, 56);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, pHandleList, 64);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, pBuffer, 72);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, params, 80);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, rumbleStrength, 96);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, rumbleTime, 104);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, pRumbleTarget, 112);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleS, rumbleDelay, 120);

/// Size 0x10.
typedef struct btlCutsceneCmdPadRumbleSetting_tag
{
    u8 unk0[8]; ///< 0x0
    s64 value; ///< 0x8
} btlCutsceneCmdPadRumbleSetting;
SIZE_ASSERT(btlCutsceneCmdPadRumbleSetting, 16);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSetting, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleSetting, value, 8);

/// Size 0x10.
typedef struct btlCutsceneCmdPadRumbleStep_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneCmdPadRumbleStep;
SIZE_ASSERT(btlCutsceneCmdPadRumbleStep, 16);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleStep, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdPadRumbleStep, pNext, 8);

/// Size 0x80.
typedef struct btlCutsceneCmdUnitParam_tag
{
    u8 header[120]; ///< 0x0
    s64 pUnit; ///< 0x78
} btlCutsceneCmdUnitParam;
SIZE_ASSERT(btlCutsceneCmdUnitParam, 128);
OFFSET_ASSERT(btlCutsceneCmdUnitParam, header, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitParam, pUnit, 120);

/// Size 0x10.
typedef struct btlCutsceneModelEnd70_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneModelEnd70;
SIZE_ASSERT(btlCutsceneModelEnd70, 16);
OFFSET_ASSERT(btlCutsceneModelEnd70, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelEnd70, pNext, 8);

/// Size 0x10.
typedef struct btlCutsceneModelEndLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlCutsceneModelEndLink;
SIZE_ASSERT(btlCutsceneModelEndLink, 16);
OFFSET_ASSERT(btlCutsceneModelEndLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelEndLink, pTarget, 8);

/// Size 0x30.
class btlCutsceneModelEndUnit_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlCutsceneModelEndLink *pLink; ///< 0x28

    virtual ~btlCutsceneModelEndUnit_tag();
};
SIZE_ASSERT(btlCutsceneModelEndUnit, 48);
OFFSET_ASSERT(btlCutsceneModelEndUnit, unk8, 8);
OFFSET_ASSERT(btlCutsceneModelEndUnit, pLink, 40);

/// Size 0x80.
typedef struct btlCutsceneModelFinishCmd_tag
{
    u8 unk0[36]; ///< 0x0
    u8 flags; ///< 0x24
    u8 unk25[1]; ///< 0x25
    u8 bits; ///< 0x26
    u8 unk27[65]; ///< 0x27
    s64 pAllocator; ///< 0x68
    btlCutsceneModelEnd70 *pEnd; ///< 0x70
    btlCutsceneModelEndUnit *pEndUnit; ///< 0x78
} btlCutsceneModelFinishCmd;
SIZE_ASSERT(btlCutsceneModelFinishCmd, 128);
OFFSET_ASSERT(btlCutsceneModelFinishCmd, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelFinishCmd, flags, 36);
OFFSET_ASSERT(btlCutsceneModelFinishCmd, unk25, 37);
OFFSET_ASSERT(btlCutsceneModelFinishCmd, bits, 38);
OFFSET_ASSERT(btlCutsceneModelFinishCmd, unk27, 39);
OFFSET_ASSERT(btlCutsceneModelFinishCmd, pAllocator, 104);
OFFSET_ASSERT(btlCutsceneModelFinishCmd, pEnd, 112);
OFFSET_ASSERT(btlCutsceneModelFinishCmd, pEndUnit, 120);

/// Size 0x10.
typedef struct btlCutsceneModelPackageNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneModelPackageNode;
SIZE_ASSERT(btlCutsceneModelPackageNode, 16);
OFFSET_ASSERT(btlCutsceneModelPackageNode, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelPackageNode, unk8, 8);

/// Size 0xC8.
typedef struct btlCutsceneModelPackageParam_tag
{
    btlCutsceneModelPackage *pModelPackage; ///< 0x0
    u8 unk8[188]; ///< 0x8
    f32 frameStep; ///< 0xC4
} btlCutsceneModelPackageParam;
SIZE_ASSERT(btlCutsceneModelPackageParam, 200);
OFFSET_ASSERT(btlCutsceneModelPackageParam, pModelPackage, 0);
OFFSET_ASSERT(btlCutsceneModelPackageParam, unk8, 8);
OFFSET_ASSERT(btlCutsceneModelPackageParam, frameStep, 196);

/// Size 0x48.
typedef struct btlCutsceneModelPackageSlot_tag
{
    u8 unk0[64]; ///< 0x0
    btlCutsceneModelPackageNode *unk40; ///< 0x40
} btlCutsceneModelPackageSlot;
SIZE_ASSERT(btlCutsceneModelPackageSlot, 72);
OFFSET_ASSERT(btlCutsceneModelPackageSlot, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelPackageSlot, unk40, 64);

/// Size 0x28.
typedef struct btlCutsceneModelPackage_tag
{
    u8 unk0[24]; ///< 0x0
    btlCutsceneModelSceneUnit *pSceneUnit; ///< 0x18
    btlCutsceneModelPackageSlot *pSlot; ///< 0x20
} btlCutsceneModelPackage;
SIZE_ASSERT(btlCutsceneModelPackage, 40);
OFFSET_ASSERT(btlCutsceneModelPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelPackage, pSceneUnit, 24);
OFFSET_ASSERT(btlCutsceneModelPackage, pSlot, 32);

/// Size 0x78.
typedef struct btlCutsceneModelSceneUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
    u8 unk10[96]; ///< 0x10
    btlCutsceneSceneParam *unk70; ///< 0x70
} btlCutsceneModelSceneUnit;
SIZE_ASSERT(btlCutsceneModelSceneUnit, 120);
OFFSET_ASSERT(btlCutsceneModelSceneUnit, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelSceneUnit, pNode, 8);
OFFSET_ASSERT(btlCutsceneModelSceneUnit, unk10, 16);
OFFSET_ASSERT(btlCutsceneModelSceneUnit, unk70, 112);

/// Size 0x38.
typedef struct btlCutsceneModelStartArgs_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pStartFn; ///< 0x30
} btlCutsceneModelStartArgs;
SIZE_ASSERT(btlCutsceneModelStartArgs, 56);
OFFSET_ASSERT(btlCutsceneModelStartArgs, unk0, 0);
OFFSET_ASSERT(btlCutsceneModelStartArgs, pStartFn, 48);

/// Size 0x80.
typedef struct btlCutsceneModelStartCmd_tag
{
    btlCutsceneModelStartArgs *pArgs; ///< 0x0
    u8 unk8[16]; ///< 0x8
    f32 duration; ///< 0x18
    u8 unk1c[92]; ///< 0x1C
    s64 enabled; ///< 0x78
} btlCutsceneModelStartCmd;
SIZE_ASSERT(btlCutsceneModelStartCmd, 128);
OFFSET_ASSERT(btlCutsceneModelStartCmd, pArgs, 0);
OFFSET_ASSERT(btlCutsceneModelStartCmd, unk8, 8);
OFFSET_ASSERT(btlCutsceneModelStartCmd, duration, 24);
OFFSET_ASSERT(btlCutsceneModelStartCmd, unk1c, 28);
OFFSET_ASSERT(btlCutsceneModelStartCmd, enabled, 120);

/// Size 0x28.
typedef struct btlCutsceneSceneParam_tag
{
    u8 unk0[36]; ///< 0x0
    f32 unk24; ///< 0x24
} btlCutsceneSceneParam;
SIZE_ASSERT(btlCutsceneSceneParam, 40);
OFFSET_ASSERT(btlCutsceneSceneParam, unk0, 0);
OFFSET_ASSERT(btlCutsceneSceneParam, unk24, 36);

extern "C" {
void btlCutsceneCmdPadRumbleRead(void **cmd, void **stream);
bool btlCutsceneCmdIsUnitReady(btlCutsceneCmdUnitParam *a0);
extern const char *btlCutsceneCmdPadRumbleSData HIDDEN;
}
