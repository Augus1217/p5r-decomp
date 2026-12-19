#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

namespace btl { 
/// Size 0x8.
class Event
{
public:
    virtual ~Event();
};
}
SIZE_ASSERT(btl::Event, 8);

namespace btl { namespace event { 
/// Size 0x28.
class Cutscene : public btl::Event
{
public:
    btl::event::CutsceneExecute *m_pExe; ///< 0x8
    void *m_sFileName; ///< 0x10
    void *m_hFile; ///< 0x18
    s32 m_nFileSize; ///< 0x20
    u8 m_bReadFile; ///< 0x24
    u8 m_bNonActorInvisible; ///< 0x25
    u8 m_bUpdateNonself; ///< 0x26
    u8 m_unk27[1]; ///< 0x27

    virtual ~Cutscene();
    virtual char IsReady() const;
    virtual void Start() const;
    virtual char IsEnd() const;
    virtual s64 Update(btl::Package *a0, f32 a1);
    static btl::event::Cutscene *Create(void const*a_pCutsceneData, gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a_listTarget, btl::event::CutsceneParameter const*a_pParamater, char const*a_sFileName);
    void SetInvokeAndTargetList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a_listTarget);
    static btl::event::Cutscene *Create(char const*a_sFileName, gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a_listTarget, btl::event::CutsceneParameter const*a_pParamater);
    s64 UpdateStandstill(btl::Package *pkg, f32 deltaTime);
    void Reset(btl::Package *pkg);
    s32 HasElapsedTime();
    void EntryCSPlayer();
    s64 UpdateFromCSPlayer(btl::Package *pkg, f32 deltaTime);
    f32 GetElapsedTime() const;
};
} }
SIZE_ASSERT(btl::event::Cutscene, 40);
OFFSET_ASSERT(btl::event::Cutscene, m_pExe, 8);
OFFSET_ASSERT(btl::event::Cutscene, m_sFileName, 16);
OFFSET_ASSERT(btl::event::Cutscene, m_hFile, 24);
OFFSET_ASSERT(btl::event::Cutscene, m_nFileSize, 32);
OFFSET_ASSERT(btl::event::Cutscene, m_bReadFile, 36);
OFFSET_ASSERT(btl::event::Cutscene, m_bNonActorInvisible, 37);
OFFSET_ASSERT(btl::event::Cutscene, m_bUpdateNonself, 38);
OFFSET_ASSERT(btl::event::Cutscene, m_unk27, 39);

namespace btl { namespace event { 
/// Size 0x40.
struct CutsceneParameter
{
    void *pEfficacyList[8]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneParameter, 64);
OFFSET_ASSERT(btl::event::CutsceneParameter, pEfficacyList, 0);

/// Size 0x10.
typedef struct btlEventCmdDataRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} btlEventCmdDataRef;
SIZE_ASSERT(btlEventCmdDataRef, 16);
OFFSET_ASSERT(btlEventCmdDataRef, unk0, 0);
OFFSET_ASSERT(btlEventCmdDataRef, pData, 8);

/// Size 0x18.
typedef struct btlEventCutsceneOwner_tag
{
    s64 pVtbl; ///< 0x0
    s64 pTask; ///< 0x8
    s64 pNode; ///< 0x10
} btlEventCutsceneOwner;
SIZE_ASSERT(btlEventCutsceneOwner, 24);
OFFSET_ASSERT(btlEventCutsceneOwner, pVtbl, 0);
OFFSET_ASSERT(btlEventCutsceneOwner, pTask, 8);
OFFSET_ASSERT(btlEventCutsceneOwner, pNode, 16);

/// Size 0x10.
typedef struct btlEventCutsceneRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pRecord; ///< 0x8
} btlEventCutsceneRef;
SIZE_ASSERT(btlEventCutsceneRef, 16);
OFFSET_ASSERT(btlEventCutsceneRef, pVtbl, 0);
OFFSET_ASSERT(btlEventCutsceneRef, pRecord, 8);

/// Size 0x28.
typedef struct btlEventCutsceneUpdateState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pExecute; ///< 0x8
    s64 pTarget; ///< 0x10
    u8 unk18[13]; ///< 0x18
    u8 isPaused; ///< 0x25
    u8 isStopped; ///< 0x26
    u8 unk27[1]; ///< 0x27
} btlEventCutsceneUpdateState;
SIZE_ASSERT(btlEventCutsceneUpdateState, 40);
OFFSET_ASSERT(btlEventCutsceneUpdateState, unk0, 0);
OFFSET_ASSERT(btlEventCutsceneUpdateState, pExecute, 8);
OFFSET_ASSERT(btlEventCutsceneUpdateState, pTarget, 16);
OFFSET_ASSERT(btlEventCutsceneUpdateState, unk18, 24);
OFFSET_ASSERT(btlEventCutsceneUpdateState, isPaused, 37);
OFFSET_ASSERT(btlEventCutsceneUpdateState, isStopped, 38);
OFFSET_ASSERT(btlEventCutsceneUpdateState, unk27, 39);

extern "C" {
void btlEventCutsceneForwardExecute(btlEventCutsceneRef *a0);
void btlEventCmdDataSetupEntry(btlEventCmdDataRef *a0, s64 a1);
extern const char *btlEventCutsceneClassPtr HIDDEN;
}
