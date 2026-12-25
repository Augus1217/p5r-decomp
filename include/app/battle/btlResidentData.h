#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class Skill_ : public gfw::SmartPointerBase
{
public:
    btl::Skill *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Skill_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::Skill_, m_p, 24);

namespace btl { 
/// Size 0x8.
union ResidentData_1A8_u
{
    u8 b[8]; ///< 0x0
    s64 q0; ///< 0x0
};
}
SIZE_ASSERT(btl::ResidentData_1A8_u, 8);
OFFSET_ASSERT(btl::ResidentData_1A8_u, b, 0);
OFFSET_ASSERT(btl::ResidentData_1A8_u, q0, 0);

namespace btl { 
/// Size 0x328.
class ResidentData : public gfw::MemObject
{
public:
    gfw::SmartPointer<gfw::Effect> m_spDeadEffect; ///< 0x8
    gfw::SmartPointer<gfw::Effect> m_spPersonaPrepareEffect; ///< 0x28
    gfw::SmartPointer<gfw::Effect> m_spPersonaChainEffect; ///< 0x48
    gfw::SmartPointer<gfw::Effect> m_spPersonaInvocationEffect; ///< 0x68
    gfw::SmartPointer<gfw::Effect> m_spPersonaAttachEffect; ///< 0x88
    gfw::SmartPointer<gfw::Effect> m_spChanceFilterEffect; ///< 0xA8
    gfw::SmartPointer<gfw::Effect> m_spPinchFilterEffect; ///< 0xC8
    gfw::SmartPointer<btl::Skill> m_spAttackSkill; ///< 0xE8
    gfw::SmartPointer<btl::Skill> m_spBlowAttackSkill; ///< 0x108
    gfw::SmartPointer<btl::Skill> m_spSlashAttackSkill; ///< 0x128
    gfw::SmartPointer<btl::Skill> m_spCriticalSkill; ///< 0x148
    s64 m_spEffect; ///< 0x168
    btl::ResidentData_170_t *m_pPendingNode; ///< 0x170
    btl::ResidentData_178_t *m_pPendingNodeNext; ///< 0x178
    s64 m_pPendingEffect; ///< 0x180
    s64 m_spPendingSkill; ///< 0x188
    btl::ResidentData_190_t *m_pQueuedNode; ///< 0x190
    btl::ResidentData_198_t *m_pQueuedNodeNext; ///< 0x198
    s64 m_pQueuedEffect; ///< 0x1A0
    btl::ResidentData_1A8_u m_spQueuedSkill; ///< 0x1A8
    btl::ResidentData_1B0_t *m_pCachedNode; ///< 0x1B0
    btl::ResidentData_1B8_t *m_pCachedNodeNext; ///< 0x1B8
    s64 m_pCachedEffect; ///< 0x1C0
    s64 m_spCachedSkill; ///< 0x1C8
    btl::ResidentData_1D0_t *m_pDeferredNode; ///< 0x1D0
    btl::ResidentData_1D8_t *m_pDeferredNodeNext; ///< 0x1D8
    s64 m_pDeferredEffect; ///< 0x1E0
    s64 m_spDeferredSkill; ///< 0x1E8
    btl::ResidentData_1F0_t *m_pStoredNode; ///< 0x1F0
    btl::ResidentData_1F8_t *m_pStoredNodeNext; ///< 0x1F8
    s64 m_pStoredEffect; ///< 0x200
    s64 m_spStoredSkill; ///< 0x208
    btl::ResidentData_210_t *m_pActiveNode; ///< 0x210
    btl::ResidentData_218_t *m_pActiveNodeNext; ///< 0x218
    s64 m_pActiveEffect; ///< 0x220
    s64 m_spActiveSkill; ///< 0x228
    btl::ResidentData_230_t *m_pLinkedNode; ///< 0x230
    btl::ResidentData_238_t *m_pLinkedNodeNext; ///< 0x238
    s64 m_pLinkedEffect; ///< 0x240
    s64 m_spLinkedSkill; ///< 0x248
    btl::ResidentData_250_t *m_pHeldNode; ///< 0x250
    btl::ResidentData_258_t *m_pHeldNodeNext; ///< 0x258
    s64 m_pHeldEffect; ///< 0x260
    s64 m_spHeldSkill; ///< 0x268
    btl::ResidentData_270_t *m_pWaitingNode; ///< 0x270
    btl::ResidentData_278_t *m_pWaitingNodeNext; ///< 0x278
    s64 m_pWaitingEffect; ///< 0x280
    s64 m_spWaitingSkill; ///< 0x288
    btl::ResidentData_290_t *m_pTrailingNode; ///< 0x290
    btl::ResidentData_298_t *m_pTrailingNodeNext; ///< 0x298
    s64 m_pTrailingEffect; ///< 0x2A0
    s64 m_spTrailingSkill; ///< 0x2A8
    btl::ResidentData_2B0_t *m_pSpareNode; ///< 0x2B0
    btl::ResidentData_2B8_t *m_pSpareNodeNext; ///< 0x2B8
    s64 m_pSpareEffect; ///< 0x2C0
    gfw::SmartPointer<btl::Skill> m_spReflectionSkill; ///< 0x2C8
    gfw::SmartPointer<btl::Skill> m_spAbsorptionSkill; ///< 0x2E8
    gfw::SmartPointer<btl::Skill> m_spEmptySkill; ///< 0x308

    virtual ~ResidentData();
    static void InitDataLoad();
    ResidentData();
    void Load();
    char IsReady() const;
};
}
SIZE_ASSERT(btl::ResidentData, 808);
OFFSET_ASSERT(btl::ResidentData, m_spDeadEffect, 8);
OFFSET_ASSERT(btl::ResidentData, m_spPersonaPrepareEffect, 40);
OFFSET_ASSERT(btl::ResidentData, m_spPersonaChainEffect, 72);
OFFSET_ASSERT(btl::ResidentData, m_spPersonaInvocationEffect, 104);
OFFSET_ASSERT(btl::ResidentData, m_spPersonaAttachEffect, 136);
OFFSET_ASSERT(btl::ResidentData, m_spChanceFilterEffect, 168);
OFFSET_ASSERT(btl::ResidentData, m_spPinchFilterEffect, 200);
OFFSET_ASSERT(btl::ResidentData, m_spAttackSkill, 232);
OFFSET_ASSERT(btl::ResidentData, m_spBlowAttackSkill, 264);
OFFSET_ASSERT(btl::ResidentData, m_spSlashAttackSkill, 296);
OFFSET_ASSERT(btl::ResidentData, m_spCriticalSkill, 328);
OFFSET_ASSERT(btl::ResidentData, m_spEffect, 360);
OFFSET_ASSERT(btl::ResidentData, m_pPendingNode, 368);
OFFSET_ASSERT(btl::ResidentData, m_pPendingNodeNext, 376);
OFFSET_ASSERT(btl::ResidentData, m_pPendingEffect, 384);
OFFSET_ASSERT(btl::ResidentData, m_spPendingSkill, 392);
OFFSET_ASSERT(btl::ResidentData, m_pQueuedNode, 400);
OFFSET_ASSERT(btl::ResidentData, m_pQueuedNodeNext, 408);
OFFSET_ASSERT(btl::ResidentData, m_pQueuedEffect, 416);
OFFSET_ASSERT(btl::ResidentData, m_spQueuedSkill, 424);
OFFSET_ASSERT(btl::ResidentData, m_pCachedNode, 432);
OFFSET_ASSERT(btl::ResidentData, m_pCachedNodeNext, 440);
OFFSET_ASSERT(btl::ResidentData, m_pCachedEffect, 448);
OFFSET_ASSERT(btl::ResidentData, m_spCachedSkill, 456);
OFFSET_ASSERT(btl::ResidentData, m_pDeferredNode, 464);
OFFSET_ASSERT(btl::ResidentData, m_pDeferredNodeNext, 472);
OFFSET_ASSERT(btl::ResidentData, m_pDeferredEffect, 480);
OFFSET_ASSERT(btl::ResidentData, m_spDeferredSkill, 488);
OFFSET_ASSERT(btl::ResidentData, m_pStoredNode, 496);
OFFSET_ASSERT(btl::ResidentData, m_pStoredNodeNext, 504);
OFFSET_ASSERT(btl::ResidentData, m_pStoredEffect, 512);
OFFSET_ASSERT(btl::ResidentData, m_spStoredSkill, 520);
OFFSET_ASSERT(btl::ResidentData, m_pActiveNode, 528);
OFFSET_ASSERT(btl::ResidentData, m_pActiveNodeNext, 536);
OFFSET_ASSERT(btl::ResidentData, m_pActiveEffect, 544);
OFFSET_ASSERT(btl::ResidentData, m_spActiveSkill, 552);
OFFSET_ASSERT(btl::ResidentData, m_pLinkedNode, 560);
OFFSET_ASSERT(btl::ResidentData, m_pLinkedNodeNext, 568);
OFFSET_ASSERT(btl::ResidentData, m_pLinkedEffect, 576);
OFFSET_ASSERT(btl::ResidentData, m_spLinkedSkill, 584);
OFFSET_ASSERT(btl::ResidentData, m_pHeldNode, 592);
OFFSET_ASSERT(btl::ResidentData, m_pHeldNodeNext, 600);
OFFSET_ASSERT(btl::ResidentData, m_pHeldEffect, 608);
OFFSET_ASSERT(btl::ResidentData, m_spHeldSkill, 616);
OFFSET_ASSERT(btl::ResidentData, m_pWaitingNode, 624);
OFFSET_ASSERT(btl::ResidentData, m_pWaitingNodeNext, 632);
OFFSET_ASSERT(btl::ResidentData, m_pWaitingEffect, 640);
OFFSET_ASSERT(btl::ResidentData, m_spWaitingSkill, 648);
OFFSET_ASSERT(btl::ResidentData, m_pTrailingNode, 656);
OFFSET_ASSERT(btl::ResidentData, m_pTrailingNodeNext, 664);
OFFSET_ASSERT(btl::ResidentData, m_pTrailingEffect, 672);
OFFSET_ASSERT(btl::ResidentData, m_spTrailingSkill, 680);
OFFSET_ASSERT(btl::ResidentData, m_pSpareNode, 688);
OFFSET_ASSERT(btl::ResidentData, m_pSpareNodeNext, 696);
OFFSET_ASSERT(btl::ResidentData, m_pSpareEffect, 704);
OFFSET_ASSERT(btl::ResidentData, m_spReflectionSkill, 712);
OFFSET_ASSERT(btl::ResidentData, m_spAbsorptionSkill, 744);
OFFSET_ASSERT(btl::ResidentData, m_spEmptySkill, 776);

namespace btl { 
/// Size 0x18.
struct ResidentData_170_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_170_t, 24);
OFFSET_ASSERT(btl::ResidentData_170_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_170_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_178_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_178_t, 16);
OFFSET_ASSERT(btl::ResidentData_178_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_178_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_190_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_190_t, 24);
OFFSET_ASSERT(btl::ResidentData_190_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_190_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_198_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_198_t, 16);
OFFSET_ASSERT(btl::ResidentData_198_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_198_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_1B0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_1B0_t, 24);
OFFSET_ASSERT(btl::ResidentData_1B0_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_1B0_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_1B8_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_1B8_t, 16);
OFFSET_ASSERT(btl::ResidentData_1B8_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_1B8_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_1D0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_1D0_t, 24);
OFFSET_ASSERT(btl::ResidentData_1D0_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_1D0_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_1D8_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_1D8_t, 16);
OFFSET_ASSERT(btl::ResidentData_1D8_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_1D8_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_1F0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_1F0_t, 24);
OFFSET_ASSERT(btl::ResidentData_1F0_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_1F0_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_1F8_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_1F8_t, 16);
OFFSET_ASSERT(btl::ResidentData_1F8_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_1F8_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_210_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_210_t, 24);
OFFSET_ASSERT(btl::ResidentData_210_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_210_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_218_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_218_t, 16);
OFFSET_ASSERT(btl::ResidentData_218_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_218_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_230_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_230_t, 24);
OFFSET_ASSERT(btl::ResidentData_230_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_230_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_238_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_238_t, 16);
OFFSET_ASSERT(btl::ResidentData_238_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_238_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_250_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_250_t, 24);
OFFSET_ASSERT(btl::ResidentData_250_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_250_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_258_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_258_t, 16);
OFFSET_ASSERT(btl::ResidentData_258_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_258_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_270_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_270_t, 24);
OFFSET_ASSERT(btl::ResidentData_270_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_270_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_278_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_278_t, 16);
OFFSET_ASSERT(btl::ResidentData_278_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_278_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_290_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_290_t, 24);
OFFSET_ASSERT(btl::ResidentData_290_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_290_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_298_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_298_t, 16);
OFFSET_ASSERT(btl::ResidentData_298_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_298_t, m_pData, 8);

namespace btl { 
/// Size 0x18.
struct ResidentData_2B0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::ResidentData_2B0_t, 24);
OFFSET_ASSERT(btl::ResidentData_2B0_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_2B0_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct ResidentData_2B8_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pData; ///< 0x8
};
}
SIZE_ASSERT(btl::ResidentData_2B8_t, 16);
OFFSET_ASSERT(btl::ResidentData_2B8_t, unk0, 0);
OFFSET_ASSERT(btl::ResidentData_2B8_t, m_pData, 8);

/// Size 0x10.
typedef struct btlEncountGroupIds_tag
{
    s32 mainId; ///< 0x0
    s32 subId; ///< 0x4
    s32 extraId; ///< 0x8
    s32 lastId; ///< 0xC
} btlEncountGroupIds;
SIZE_ASSERT(btlEncountGroupIds, 16);
OFFSET_ASSERT(btlEncountGroupIds, mainId, 0);
OFFSET_ASSERT(btlEncountGroupIds, subId, 4);
OFFSET_ASSERT(btlEncountGroupIds, extraId, 8);
OFFSET_ASSERT(btlEncountGroupIds, lastId, 12);

/// Size 0x10.
typedef struct btlResidentDataEncountGroup_tag
{
    s32 effectId; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 dataId; ///< 0x8
    s32 dataIdExtra; ///< 0xC
} btlResidentDataEncountGroup;
SIZE_ASSERT(btlResidentDataEncountGroup, 16);
OFFSET_ASSERT(btlResidentDataEncountGroup, effectId, 0);
OFFSET_ASSERT(btlResidentDataEncountGroup, unk4, 4);
OFFSET_ASSERT(btlResidentDataEncountGroup, dataId, 8);
OFFSET_ASSERT(btlResidentDataEncountGroup, dataIdExtra, 12);

extern "C" {
void btlResidentDataLoadCommon(void);
s64 btlAllocCallback(s64 a1, s64 a2) HIDDEN;
s64 btlFreeCallback(s64 a1, s64 a2) HIDDEN;
void btlResidentDataCreateEncountEffects(void);
void btlResidentDataCreateReinforcementEffects(char bFlag);
bool btlResidentDataIsReadyEncountEffect(void);
s64 btlResidentDataReleaseEncountEffectsA(void);
s64 btlResidentDataReleaseEncountEffects(void);
void btlResidentDataLoadEncount(void);
extern u8 *s_battleAffinityPairTable HIDDEN;
extern const char *btlResidentDataClassPtr HIDDEN;
extern void *btlResidentDataEffectHeader;
extern gfw::Effect *btlEffectHandle20 HIDDEN;
extern void *btlResidentDataEncountGroup0Cache HIDDEN;
extern void *btlResidentDataEncountGroup0Work HIDDEN;
extern void *btlResidentDataEncountGroup0Buf HIDDEN;
extern btlEncountGroupIds btlResidentDataEncountGroup0Ids;
extern void *btlResidentDataEncountGroup0Slots;
extern void *btlResidentDataEncountGroup1Cache HIDDEN;
extern void *btlResidentDataEncountGroup1Buf HIDDEN;
extern btlResidentDataEncountGroup btlResidentDataEncountGroup1Ids;
extern void *btlResidentDataEncountGroup1Slots;
extern void *btlResidentDataEncountGroup2Cache HIDDEN;
extern void *btlResidentDataEncountGroup2Buf HIDDEN;
extern btlResidentDataEncountGroup btlResidentDataEncountGroup2Ids;
extern SHDFILE *btlResidentDataNameBasePlgFile;
extern SHDFILE *btlResidentDataNameBase02PlgFile;
extern SHDFILE *btlResidentDataBtlWindowPlgFile;
extern SHDFILE *btlResidentDataBatuPlgFile;
extern void *btlResidentDataKabeTextureHandle;
extern void *btlResidentDataShowtineBuf;
extern s32 btlResidentDataShowtineSize;
extern s32 btlResidentDataWipeCloseRsltSize;
extern void *btlResidentDataWipeCloseGmdBuf;
}
