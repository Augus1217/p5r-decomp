#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossPlain : public btl::Boss
{
public:
    u8 m_unk28[16]; ///< 0x28

    virtual ~btlBossPlain();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    void Prepare();
    void ClearUnitFlag();
    s64 IsSkippable();
    s64 IsTargetable();
};
SIZE_ASSERT(btlBossPlain, 56);
OFFSET_ASSERT(btlBossPlain, m_unk28, 40);

/// Size 0x8D0.
typedef struct btlSupportRatioPackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pBossRef; ///< 0x130
    u8 unk138[1936]; ///< 0x138
    s64 pScript; ///< 0x8C8
} btlSupportRatioPackage;
SIZE_ASSERT(btlSupportRatioPackage, 2256);
OFFSET_ASSERT(btlSupportRatioPackage, unk0, 0);
OFFSET_ASSERT(btlSupportRatioPackage, pBossRef, 304);
OFFSET_ASSERT(btlSupportRatioPackage, unk138, 312);
OFFSET_ASSERT(btlSupportRatioPackage, pScript, 2248);

/// Size 0x38.
typedef struct btlSupportRatioState_tag
{
    u8 unk0[52]; ///< 0x0
    u8 active; ///< 0x34
    u8 unk35[3]; ///< 0x35
} btlSupportRatioState;
SIZE_ASSERT(btlSupportRatioState, 56);
OFFSET_ASSERT(btlSupportRatioState, unk0, 0);
OFFSET_ASSERT(btlSupportRatioState, active, 52);
OFFSET_ASSERT(btlSupportRatioState, unk35, 53);

extern "C" {
s64 datCalcSupportRatio(btlSupportRatioState *a0, btlSupportRatioPackage *a1, btlBossActionData *a2);
}
