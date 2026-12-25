#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossFormationController : public btl::Boss
{
public:
    u8 m_unk28[16]; ///< 0x28

    virtual ~btlBossFormationController();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    s64 IsReady();
    s64 IsDone();
    virtual s64 IsActive();
};
SIZE_ASSERT(btlBossFormationController, 56);
OFFSET_ASSERT(btlBossFormationController, m_unk28, 40);

/// Size 0x18.
class btlPhaseBase
{
public:
    u8 m_unk8[16]; ///< 0x8

    virtual ~btlPhaseBase();
    virtual s64 GetType();
    virtual void Execute();
    virtual s64 GetState();
};
SIZE_ASSERT(btlPhaseBase, 24);
OFFSET_ASSERT(btlPhaseBase, m_unk8, 8);

extern "C" {
f32 btlMatrixMultiply(f32 *a1, _VmathMatrix4 *a2, f32 *a3);
s64 btlReturnZeroStub(void);
}
