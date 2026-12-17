#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/btlEventCutscene.h"

namespace btl { namespace event { 
/// Size 0x20.
union CutscenePlayer_8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutscenePlayer_8_u, 32);
OFFSET_ASSERT(btl::event::CutscenePlayer_8_u, b, 0);
OFFSET_ASSERT(btl::event::CutscenePlayer_8_u, q, 0);

namespace btl { namespace event { 
/// Size 0x20.
union CutscenePlayer_28_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutscenePlayer_28_u, 32);
OFFSET_ASSERT(btl::event::CutscenePlayer_28_u, b, 0);
OFFSET_ASSERT(btl::event::CutscenePlayer_28_u, q, 0);

namespace btl { namespace event { 
/// Size 0x50.
class CutscenePlayer : public btl::Event
{
public:
    btl::event::CutscenePlayer_8_u m_spFormerCS; ///< 0x8
    btl::event::CutscenePlayer_28_u m_spPresentCS; ///< 0x28
    s32 m_state; ///< 0x48
    f32 m_Timer; ///< 0x4C

    virtual ~CutscenePlayer();
    virtual char IsReady() const;
    virtual void Start() const;
    virtual char IsEnd() const;
    virtual s64 Update(btl::Package *a_pkg, float a_deltaTime);
    void Stop() const;
    char IsPlay() const;
    f32 GetTotalTime() const;
    f32 GetElapsedTime() const;
    void Reset(btl::Package *a_pkg);
    s64 IsCutsceneEnd();
};
} }
SIZE_ASSERT(btl::event::CutscenePlayer, 80);
OFFSET_ASSERT(btl::event::CutscenePlayer, m_spFormerCS, 8);
OFFSET_ASSERT(btl::event::CutscenePlayer, m_spPresentCS, 40);
OFFSET_ASSERT(btl::event::CutscenePlayer, m_state, 72);
OFFSET_ASSERT(btl::event::CutscenePlayer, m_Timer, 76);

/// Size 0x48.
typedef struct btlCutsceneActivateArg_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pNode; ///< 0x40
} btlCutsceneActivateArg;
SIZE_ASSERT(btlCutsceneActivateArg, 72);
OFFSET_ASSERT(btlCutsceneActivateArg, unk0, 0);
OFFSET_ASSERT(btlCutsceneActivateArg, pNode, 64);

/// Size 0x48.
typedef struct btlCutscenePlayerWork_tag
{
    s64 pVtbl; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[48]; ///< 0x10
    s64 pFlags; ///< 0x40
} btlCutscenePlayerWork;
SIZE_ASSERT(btlCutscenePlayerWork, 72);
OFFSET_ASSERT(btlCutscenePlayerWork, pVtbl, 0);
OFFSET_ASSERT(btlCutscenePlayerWork, pUnit, 8);
OFFSET_ASSERT(btlCutscenePlayerWork, unk10, 16);
OFFSET_ASSERT(btlCutscenePlayerWork, pFlags, 64);

extern "C" {
void btlEventCutscenePlayerSetInvokeAndTargetList(btlCutscenePlayerWork *a0, gfw::PointerList<> *a1, gfw::PointerList<> *a2);
s64 btlEventCutscenePlayerActivate(btlCutsceneActivateArg *a0, s64 a1);
}
