#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
union ResidentData_8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_8_u, 32);
OFFSET_ASSERT(btl_ResidentData_8_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_8_u, q, 0);

namespace btl { 
union ResidentData_28_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_28_u, 32);
OFFSET_ASSERT(btl_ResidentData_28_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_28_u, q, 0);

namespace btl { 
union ResidentData_48_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_48_u, 32);
OFFSET_ASSERT(btl_ResidentData_48_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_48_u, q, 0);

namespace btl { 
union ResidentData_68_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_68_u, 32);
OFFSET_ASSERT(btl_ResidentData_68_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_68_u, q, 0);

namespace btl { 
union ResidentData_88_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_88_u, 32);
OFFSET_ASSERT(btl_ResidentData_88_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_88_u, q, 0);

namespace btl { 
union ResidentData_A8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_A8_u, 32);
OFFSET_ASSERT(btl_ResidentData_A8_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_A8_u, q, 0);

namespace btl { 
union ResidentData_C8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_C8_u, 32);
OFFSET_ASSERT(btl_ResidentData_C8_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_C8_u, q, 0);

namespace btl { 
union ResidentData_E8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_E8_u, 32);
OFFSET_ASSERT(btl_ResidentData_E8_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_E8_u, q, 0);

namespace btl { 
union ResidentData_108_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_108_u, 32);
OFFSET_ASSERT(btl_ResidentData_108_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_108_u, q, 0);

namespace btl { 
union ResidentData_128_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_128_u, 32);
OFFSET_ASSERT(btl_ResidentData_128_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_128_u, q, 0);

namespace btl { 
union ResidentData_148_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_148_u, 32);
OFFSET_ASSERT(btl_ResidentData_148_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_148_u, q, 0);

namespace btl { 
union ResidentData_1A8_u
{
    u8 b[8];
    s64 q0;
};
}
SIZE_ASSERT(btl_ResidentData_1A8_u, 8);
OFFSET_ASSERT(btl_ResidentData_1A8_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_1A8_u, q0, 0);

namespace btl { 
union ResidentData_2C8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_2C8_u, 32);
OFFSET_ASSERT(btl_ResidentData_2C8_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_2C8_u, q, 0);

namespace btl { 
union ResidentData_2E8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_2E8_u, 32);
OFFSET_ASSERT(btl_ResidentData_2E8_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_2E8_u, q, 0);

namespace btl { 
union ResidentData_308_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_ResidentData_308_u, 32);
OFFSET_ASSERT(btl_ResidentData_308_u, b, 0);
OFFSET_ASSERT(btl_ResidentData_308_u, q, 0);

namespace btl { 
struct ResidentData
{
    btl_ResidentData_vtbl *_vptr_;
    btl_ResidentData_8_u m_spDeadEffect;
    btl_ResidentData_28_u m_spPersonaPrepareEffect;
    btl_ResidentData_48_u m_spPersonaChainEffect;
    btl_ResidentData_68_u m_spPersonaInvocationEffect;
    btl_ResidentData_88_u m_spPersonaAttachEffect;
    btl_ResidentData_A8_u m_spChanceFilterEffect;
    btl_ResidentData_C8_u m_spPinchFilterEffect;
    btl_ResidentData_E8_u m_spAttackSkill;
    btl_ResidentData_108_u m_spBlowAttackSkill;
    btl_ResidentData_128_u m_spSlashAttackSkill;
    btl_ResidentData_148_u m_spCriticalSkill;
    s64 m_spEffect;
    btl_ResidentData_170_t *m_pPendingNode;
    btl_ResidentData_178_t *m_pPendingNodeNext;
    s64 m_pPendingEffect;
    s64 m_spPendingSkill;
    btl_ResidentData_190_t *m_pQueuedNode;
    btl_ResidentData_198_t *m_pQueuedNodeNext;
    s64 m_pQueuedEffect;
    btl_ResidentData_1A8_u m_spQueuedSkill;
    btl_ResidentData_1B0_t *m_pCachedNode;
    btl_ResidentData_1B8_t *m_pCachedNodeNext;
    s64 m_pCachedEffect;
    s64 m_spCachedSkill;
    btl_ResidentData_1D0_t *m_pDeferredNode;
    btl_ResidentData_1D8_t *m_pDeferredNodeNext;
    s64 m_pDeferredEffect;
    s64 m_spDeferredSkill;
    btl_ResidentData_1F0_t *m_pStoredNode;
    btl_ResidentData_1F8_t *m_pStoredNodeNext;
    s64 m_pStoredEffect;
    s64 m_spStoredSkill;
    btl_ResidentData_210_t *m_pActiveNode;
    btl_ResidentData_218_t *m_pActiveNodeNext;
    s64 m_pActiveEffect;
    s64 m_spActiveSkill;
    btl_ResidentData_230_t *m_pLinkedNode;
    btl_ResidentData_238_t *m_pLinkedNodeNext;
    s64 m_pLinkedEffect;
    s64 m_spLinkedSkill;
    btl_ResidentData_250_t *m_pHeldNode;
    btl_ResidentData_258_t *m_pHeldNodeNext;
    s64 m_pHeldEffect;
    s64 m_spHeldSkill;
    btl_ResidentData_270_t *m_pWaitingNode;
    btl_ResidentData_278_t *m_pWaitingNodeNext;
    s64 m_pWaitingEffect;
    s64 m_spWaitingSkill;
    btl_ResidentData_290_t *m_pTrailingNode;
    btl_ResidentData_298_t *m_pTrailingNodeNext;
    s64 m_pTrailingEffect;
    s64 m_spTrailingSkill;
    btl_ResidentData_2B0_t *m_pSpareNode;
    btl_ResidentData_2B8_t *m_pSpareNodeNext;
    s64 m_pSpareEffect;
    btl_ResidentData_2C8_u m_spReflectionSkill;
    btl_ResidentData_2E8_u m_spAbsorptionSkill;
    btl_ResidentData_308_u m_spEmptySkill;
    ~ResidentData();
    static void InitDataLoad();
    ResidentData();
    void Load();
    char IsReady() const;
};
}
SIZE_ASSERT(btl_ResidentData, 808);
OFFSET_ASSERT(btl_ResidentData, _vptr_, 0);
OFFSET_ASSERT(btl_ResidentData, m_spDeadEffect, 8);
OFFSET_ASSERT(btl_ResidentData, m_spPersonaPrepareEffect, 40);
OFFSET_ASSERT(btl_ResidentData, m_spPersonaChainEffect, 72);
OFFSET_ASSERT(btl_ResidentData, m_spPersonaInvocationEffect, 104);
OFFSET_ASSERT(btl_ResidentData, m_spPersonaAttachEffect, 136);
OFFSET_ASSERT(btl_ResidentData, m_spChanceFilterEffect, 168);
OFFSET_ASSERT(btl_ResidentData, m_spPinchFilterEffect, 200);
OFFSET_ASSERT(btl_ResidentData, m_spAttackSkill, 232);
OFFSET_ASSERT(btl_ResidentData, m_spBlowAttackSkill, 264);
OFFSET_ASSERT(btl_ResidentData, m_spSlashAttackSkill, 296);
OFFSET_ASSERT(btl_ResidentData, m_spCriticalSkill, 328);
OFFSET_ASSERT(btl_ResidentData, m_spEffect, 360);
OFFSET_ASSERT(btl_ResidentData, m_pPendingNode, 368);
OFFSET_ASSERT(btl_ResidentData, m_pPendingNodeNext, 376);
OFFSET_ASSERT(btl_ResidentData, m_pPendingEffect, 384);
OFFSET_ASSERT(btl_ResidentData, m_spPendingSkill, 392);
OFFSET_ASSERT(btl_ResidentData, m_pQueuedNode, 400);
OFFSET_ASSERT(btl_ResidentData, m_pQueuedNodeNext, 408);
OFFSET_ASSERT(btl_ResidentData, m_pQueuedEffect, 416);
OFFSET_ASSERT(btl_ResidentData, m_spQueuedSkill, 424);
OFFSET_ASSERT(btl_ResidentData, m_pCachedNode, 432);
OFFSET_ASSERT(btl_ResidentData, m_pCachedNodeNext, 440);
OFFSET_ASSERT(btl_ResidentData, m_pCachedEffect, 448);
OFFSET_ASSERT(btl_ResidentData, m_spCachedSkill, 456);
OFFSET_ASSERT(btl_ResidentData, m_pDeferredNode, 464);
OFFSET_ASSERT(btl_ResidentData, m_pDeferredNodeNext, 472);
OFFSET_ASSERT(btl_ResidentData, m_pDeferredEffect, 480);
OFFSET_ASSERT(btl_ResidentData, m_spDeferredSkill, 488);
OFFSET_ASSERT(btl_ResidentData, m_pStoredNode, 496);
OFFSET_ASSERT(btl_ResidentData, m_pStoredNodeNext, 504);
OFFSET_ASSERT(btl_ResidentData, m_pStoredEffect, 512);
OFFSET_ASSERT(btl_ResidentData, m_spStoredSkill, 520);
OFFSET_ASSERT(btl_ResidentData, m_pActiveNode, 528);
OFFSET_ASSERT(btl_ResidentData, m_pActiveNodeNext, 536);
OFFSET_ASSERT(btl_ResidentData, m_pActiveEffect, 544);
OFFSET_ASSERT(btl_ResidentData, m_spActiveSkill, 552);
OFFSET_ASSERT(btl_ResidentData, m_pLinkedNode, 560);
OFFSET_ASSERT(btl_ResidentData, m_pLinkedNodeNext, 568);
OFFSET_ASSERT(btl_ResidentData, m_pLinkedEffect, 576);
OFFSET_ASSERT(btl_ResidentData, m_spLinkedSkill, 584);
OFFSET_ASSERT(btl_ResidentData, m_pHeldNode, 592);
OFFSET_ASSERT(btl_ResidentData, m_pHeldNodeNext, 600);
OFFSET_ASSERT(btl_ResidentData, m_pHeldEffect, 608);
OFFSET_ASSERT(btl_ResidentData, m_spHeldSkill, 616);
OFFSET_ASSERT(btl_ResidentData, m_pWaitingNode, 624);
OFFSET_ASSERT(btl_ResidentData, m_pWaitingNodeNext, 632);
OFFSET_ASSERT(btl_ResidentData, m_pWaitingEffect, 640);
OFFSET_ASSERT(btl_ResidentData, m_spWaitingSkill, 648);
OFFSET_ASSERT(btl_ResidentData, m_pTrailingNode, 656);
OFFSET_ASSERT(btl_ResidentData, m_pTrailingNodeNext, 664);
OFFSET_ASSERT(btl_ResidentData, m_pTrailingEffect, 672);
OFFSET_ASSERT(btl_ResidentData, m_spTrailingSkill, 680);
OFFSET_ASSERT(btl_ResidentData, m_pSpareNode, 688);
OFFSET_ASSERT(btl_ResidentData, m_pSpareNodeNext, 696);
OFFSET_ASSERT(btl_ResidentData, m_pSpareEffect, 704);
OFFSET_ASSERT(btl_ResidentData, m_spReflectionSkill, 712);
OFFSET_ASSERT(btl_ResidentData, m_spAbsorptionSkill, 744);
OFFSET_ASSERT(btl_ResidentData, m_spEmptySkill, 776);

namespace btl { 
struct ResidentData_170_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_170_t, 24);
OFFSET_ASSERT(btl_ResidentData_170_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_170_t, m_pNext, 16);

namespace btl { 
struct ResidentData_178_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_178_t, 16);
OFFSET_ASSERT(btl_ResidentData_178_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_178_t, m_pData, 8);

namespace btl { 
struct ResidentData_190_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_190_t, 24);
OFFSET_ASSERT(btl_ResidentData_190_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_190_t, m_pNext, 16);

namespace btl { 
struct ResidentData_198_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_198_t, 16);
OFFSET_ASSERT(btl_ResidentData_198_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_198_t, m_pData, 8);

namespace btl { 
struct ResidentData_1B0_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_1B0_t, 24);
OFFSET_ASSERT(btl_ResidentData_1B0_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_1B0_t, m_pNext, 16);

namespace btl { 
struct ResidentData_1B8_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_1B8_t, 16);
OFFSET_ASSERT(btl_ResidentData_1B8_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_1B8_t, m_pData, 8);

namespace btl { 
struct ResidentData_1D0_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_1D0_t, 24);
OFFSET_ASSERT(btl_ResidentData_1D0_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_1D0_t, m_pNext, 16);

namespace btl { 
struct ResidentData_1D8_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_1D8_t, 16);
OFFSET_ASSERT(btl_ResidentData_1D8_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_1D8_t, m_pData, 8);

namespace btl { 
struct ResidentData_1F0_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_1F0_t, 24);
OFFSET_ASSERT(btl_ResidentData_1F0_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_1F0_t, m_pNext, 16);

namespace btl { 
struct ResidentData_1F8_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_1F8_t, 16);
OFFSET_ASSERT(btl_ResidentData_1F8_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_1F8_t, m_pData, 8);

namespace btl { 
struct ResidentData_210_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_210_t, 24);
OFFSET_ASSERT(btl_ResidentData_210_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_210_t, m_pNext, 16);

namespace btl { 
struct ResidentData_218_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_218_t, 16);
OFFSET_ASSERT(btl_ResidentData_218_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_218_t, m_pData, 8);

namespace btl { 
struct ResidentData_230_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_230_t, 24);
OFFSET_ASSERT(btl_ResidentData_230_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_230_t, m_pNext, 16);

namespace btl { 
struct ResidentData_238_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_238_t, 16);
OFFSET_ASSERT(btl_ResidentData_238_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_238_t, m_pData, 8);

namespace btl { 
struct ResidentData_250_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_250_t, 24);
OFFSET_ASSERT(btl_ResidentData_250_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_250_t, m_pNext, 16);

namespace btl { 
struct ResidentData_258_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_258_t, 16);
OFFSET_ASSERT(btl_ResidentData_258_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_258_t, m_pData, 8);

namespace btl { 
struct ResidentData_270_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_270_t, 24);
OFFSET_ASSERT(btl_ResidentData_270_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_270_t, m_pNext, 16);

namespace btl { 
struct ResidentData_278_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_278_t, 16);
OFFSET_ASSERT(btl_ResidentData_278_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_278_t, m_pData, 8);

namespace btl { 
struct ResidentData_290_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_290_t, 24);
OFFSET_ASSERT(btl_ResidentData_290_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_290_t, m_pNext, 16);

namespace btl { 
struct ResidentData_298_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_298_t, 16);
OFFSET_ASSERT(btl_ResidentData_298_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_298_t, m_pData, 8);

namespace btl { 
struct ResidentData_2B0_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_ResidentData_2B0_t, 24);
OFFSET_ASSERT(btl_ResidentData_2B0_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_2B0_t, m_pNext, 16);

namespace btl { 
struct ResidentData_2B8_t
{
    u8 unk0[8];
    s64 m_pData;
};
}
SIZE_ASSERT(btl_ResidentData_2B8_t, 16);
OFFSET_ASSERT(btl_ResidentData_2B8_t, unk0, 0);
OFFSET_ASSERT(btl_ResidentData_2B8_t, m_pData, 8);

namespace btl { 
struct ResidentData_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
}
SIZE_ASSERT(btl_ResidentData_vtbl, 16);
OFFSET_ASSERT(btl_ResidentData_vtbl, dtor, 0);
OFFSET_ASSERT(btl_ResidentData_vtbl, dtor_del, 8);

extern "C" {
void btlResidentDataLoadCommon(void);
s64 btlAllocCallback(s64 a1, s64 a1_);
s64 btlFreeCallback(s64 a1, s64 a1_);
void btlResidentDataCreateEncountEffects(void);
void btlResidentDataCreateReinforcementEffects(void *a1, char bFlag);
bool btlResidentDataIsReadyEncountEffect(void);
s64 btlResidentDataReleaseEncountEffectsA(void);
s64 btlResidentDataReleaseEncountEffects(void);
void btlResidentDataLoadEncount(void);
}
