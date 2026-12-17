#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/gfw/src/system/gfwFiber.h"
#include "target/core/src/graphics/gfdPrimitive.h"

#ifdef __cplusplus
namespace btl { namespace flag { 
struct State
{
    s32 Running;
};
} }
#else
struct btl_flag_State
{
    s32 Running;
};
#endif
SIZE_ASSERT(btl_flag_State, 4);
OFFSET_ASSERT(btl_flag_State, Running, 0);

#ifdef __cplusplus
namespace btl { namespace flag { 
struct Encount
{
    s32 RequestSteup;
};
} }
#else
struct btl_flag_Encount
{
    s32 RequestSteup;
};
#endif
SIZE_ASSERT(btl_flag_Encount, 4);
OFFSET_ASSERT(btl_flag_Encount, RequestSteup, 0);

#ifdef __cplusplus
namespace btl { namespace flag { 
struct Debug
{
    s32 CameraFree;
};
} }
#else
struct btl_flag_Debug
{
    s32 CameraFree;
};
#endif
SIZE_ASSERT(btl_flag_Debug, 4);
OFFSET_ASSERT(btl_flag_Debug, CameraFree, 0);

#ifdef __cplusplus
namespace btl { 
struct Flags
{
    u8 m_unk0[4];
    btl_flag_State State;
    btl_flag_Encount Encount;
    btl_flag_Debug Debug;
};
}
#else
struct btl_Flags
{
    u8 m_unk0[4];
    btl_flag_State State;
    btl_flag_Encount Encount;
    btl_flag_Debug Debug;
};
#endif
SIZE_ASSERT(btl_Flags, 16);
OFFSET_ASSERT(btl_Flags, m_unk0, 0);
OFFSET_ASSERT(btl_Flags, State, 4);
OFFSET_ASSERT(btl_Flags, Encount, 8);
OFFSET_ASSERT(btl_Flags, Debug, 12);

#ifdef __cplusplus
namespace btl { 
union Package_28_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_28_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_28_u, 32);
OFFSET_ASSERT(btl_Package_28_u, b, 0);
OFFSET_ASSERT(btl_Package_28_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_48_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_48_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_48_u, 32);
OFFSET_ASSERT(btl_Package_48_u, b, 0);
OFFSET_ASSERT(btl_Package_48_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_68_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_68_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_68_u, 32);
OFFSET_ASSERT(btl_Package_68_u, b, 0);
OFFSET_ASSERT(btl_Package_68_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_88_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_88_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_88_u, 32);
OFFSET_ASSERT(btl_Package_88_u, b, 0);
OFFSET_ASSERT(btl_Package_88_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_A8_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_A8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_A8_u, 32);
OFFSET_ASSERT(btl_Package_A8_u, b, 0);
OFFSET_ASSERT(btl_Package_A8_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_E8_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_E8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_E8_u, 32);
OFFSET_ASSERT(btl_Package_E8_u, b, 0);
OFFSET_ASSERT(btl_Package_E8_u, q, 0);

#ifdef __cplusplus
namespace gfw { 
struct List
{
    gfw_List_0_t *_vptr_;
    gfw_ListItem *m_pHead;
    gfw_ListItem *m_pTail;
    s32 m_Count;
    u8 m_unk1c[4];
};
}
#else
struct gfw_List
{
    gfw_List_0_t *_vptr_;
    gfw_ListItem *m_pHead;
    gfw_ListItem *m_pTail;
    s32 m_Count;
    u8 m_unk1c[4];
};
#endif
SIZE_ASSERT(gfw_List, 32);
OFFSET_ASSERT(gfw_List, _vptr_, 0);
OFFSET_ASSERT(gfw_List, m_pHead, 8);
OFFSET_ASSERT(gfw_List, m_pTail, 16);
OFFSET_ASSERT(gfw_List, m_Count, 24);
OFFSET_ASSERT(gfw_List, m_unk1c, 28);

#ifdef __cplusplus
namespace gfw { 
template <class T0>
struct PointerList
{
    gfw_List base;
};
}
#else
struct gfw_PointerList
{
    gfw_List base;
};
#endif
SIZE_ASSERT(gfw_PointerList, 32);
OFFSET_ASSERT(gfw_PointerList, base, 0);

#ifdef __cplusplus
namespace btl { 
union Package_288_u
{
    u8 b[4];
    s16 h[2];
};
}
#else
union btl_Package_288_u
{
    u8 b[4];
    s16 h[2];
};
#endif
SIZE_ASSERT(btl_Package_288_u, 4);
OFFSET_ASSERT(btl_Package_288_u, b, 0);
OFFSET_ASSERT(btl_Package_288_u, h, 0);

#ifdef __cplusplus
namespace btl { 
union Package_2A0_u
{
    u8 b[48];
    s16 h[24];
    s32 w[12];
    f32 f[12];
};
}
#else
union btl_Package_2A0_u
{
    u8 b[48];
    s16 h[24];
    s32 w[12];
    f32 f[12];
};
#endif
SIZE_ASSERT(btl_Package_2A0_u, 48);
OFFSET_ASSERT(btl_Package_2A0_u, b, 0);
OFFSET_ASSERT(btl_Package_2A0_u, h, 0);
OFFSET_ASSERT(btl_Package_2A0_u, w, 0);
OFFSET_ASSERT(btl_Package_2A0_u, f, 0);

#ifdef __cplusplus
namespace btl { 
union Package_2D4_u
{
    u8 b[4];
    s16 h[2];
};
}
#else
union btl_Package_2D4_u
{
    u8 b[4];
    s16 h[2];
};
#endif
SIZE_ASSERT(btl_Package_2D4_u, 4);
OFFSET_ASSERT(btl_Package_2D4_u, b, 0);
OFFSET_ASSERT(btl_Package_2D4_u, h, 0);

#ifdef __cplusplus
namespace btl { 
union Package_2E0_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_2E0_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_2E0_u, 32);
OFFSET_ASSERT(btl_Package_2E0_u, b, 0);
OFFSET_ASSERT(btl_Package_2E0_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_300_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_300_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_300_u, 32);
OFFSET_ASSERT(btl_Package_300_u, b, 0);
OFFSET_ASSERT(btl_Package_300_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_320_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_320_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_320_u, 32);
OFFSET_ASSERT(btl_Package_320_u, b, 0);
OFFSET_ASSERT(btl_Package_320_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_340_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_340_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_340_u, 32);
OFFSET_ASSERT(btl_Package_340_u, b, 0);
OFFSET_ASSERT(btl_Package_340_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_360_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_360_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_360_u, 32);
OFFSET_ASSERT(btl_Package_360_u, b, 0);
OFFSET_ASSERT(btl_Package_360_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_380_u
{
    u8 b[160];
    s32 w[40];
    s64 q[20];
};
}
#else
union btl_Package_380_u
{
    u8 b[160];
    s32 w[40];
    s64 q[20];
};
#endif
SIZE_ASSERT(btl_Package_380_u, 160);
OFFSET_ASSERT(btl_Package_380_u, b, 0);
OFFSET_ASSERT(btl_Package_380_u, w, 0);
OFFSET_ASSERT(btl_Package_380_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_450_u
{
    u8 b[72];
    s32 w[18];
    s64 q[9];
};
}
#else
union btl_Package_450_u
{
    u8 b[72];
    s32 w[18];
    s64 q[9];
};
#endif
SIZE_ASSERT(btl_Package_450_u, 72);
OFFSET_ASSERT(btl_Package_450_u, b, 0);
OFFSET_ASSERT(btl_Package_450_u, w, 0);
OFFSET_ASSERT(btl_Package_450_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_498_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_498_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_498_u, 32);
OFFSET_ASSERT(btl_Package_498_u, b, 0);
OFFSET_ASSERT(btl_Package_498_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_4B8_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_4B8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_4B8_u, 32);
OFFSET_ASSERT(btl_Package_4B8_u, b, 0);
OFFSET_ASSERT(btl_Package_4B8_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_4D8_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_4D8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_4D8_u, 32);
OFFSET_ASSERT(btl_Package_4D8_u, b, 0);
OFFSET_ASSERT(btl_Package_4D8_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_4F8_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_4F8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_4F8_u, 32);
OFFSET_ASSERT(btl_Package_4F8_u, b, 0);
OFFSET_ASSERT(btl_Package_4F8_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_520_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_520_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_520_u, 32);
OFFSET_ASSERT(btl_Package_520_u, b, 0);
OFFSET_ASSERT(btl_Package_520_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_540_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_540_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_540_u, 32);
OFFSET_ASSERT(btl_Package_540_u, b, 0);
OFFSET_ASSERT(btl_Package_540_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_570_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_570_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_570_u, 32);
OFFSET_ASSERT(btl_Package_570_u, b, 0);
OFFSET_ASSERT(btl_Package_570_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_5A0_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_5A0_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_5A0_u, 32);
OFFSET_ASSERT(btl_Package_5A0_u, b, 0);
OFFSET_ASSERT(btl_Package_5A0_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_5C8_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_5C8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_5C8_u, 32);
OFFSET_ASSERT(btl_Package_5C8_u, b, 0);
OFFSET_ASSERT(btl_Package_5C8_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_5F8_u
{
    u8 b[64];
    s32 w[16];
    s64 q[8];
};
}
#else
union btl_Package_5F8_u
{
    u8 b[64];
    s32 w[16];
    s64 q[8];
};
#endif
SIZE_ASSERT(btl_Package_5F8_u, 64);
OFFSET_ASSERT(btl_Package_5F8_u, b, 0);
OFFSET_ASSERT(btl_Package_5F8_u, w, 0);
OFFSET_ASSERT(btl_Package_5F8_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_BF0_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_BF0_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_BF0_u, 32);
OFFSET_ASSERT(btl_Package_BF0_u, b, 0);
OFFSET_ASSERT(btl_Package_BF0_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_C10_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_C10_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_C10_u, 32);
OFFSET_ASSERT(btl_Package_C10_u, b, 0);
OFFSET_ASSERT(btl_Package_C10_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_C30_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_C30_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_C30_u, 32);
OFFSET_ASSERT(btl_Package_C30_u, b, 0);
OFFSET_ASSERT(btl_Package_C30_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_C50_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_C50_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_C50_u, 32);
OFFSET_ASSERT(btl_Package_C50_u, b, 0);
OFFSET_ASSERT(btl_Package_C50_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_C70_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_C70_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_C70_u, 32);
OFFSET_ASSERT(btl_Package_C70_u, b, 0);
OFFSET_ASSERT(btl_Package_C70_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_C98_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_C98_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_C98_u, 32);
OFFSET_ASSERT(btl_Package_C98_u, b, 0);
OFFSET_ASSERT(btl_Package_C98_u, q, 0);

#ifdef __cplusplus
namespace btl { 
union Package_CB8_u
{
    u8 b[32];
    s64 q[4];
};
}
#else
union btl_Package_CB8_u
{
    u8 b[32];
    s64 q[4];
};
#endif
SIZE_ASSERT(btl_Package_CB8_u, 32);
OFFSET_ASSERT(btl_Package_CB8_u, b, 0);
OFFSET_ASSERT(btl_Package_CB8_u, q, 0);

#ifdef __cplusplus
namespace btl { 
struct Package_fields
{
    u8 m_spScene[32];
    btl_Package_28_u m_spCamera;
    btl_Package_48_u m_spPhase;
    btl_Package_68_u m_spOrder;
    btl_Package_88_u m_spFormation;
    btl_Package_A8_u m_spRoute;
    u8 m_spCameraCtrl[32];
    btl_Package_E8_u m_spFrequency;
    gfw_PointerList m_PlayerList;
    gfw_PointerList m_EnemyList;
    gfw_PointerList m_ActionList;
    u8 m_unk168[8];
    btl_Package_170_t *m_pSlotList;
    u8 m_unk170[16];
    btl_Package_188_t *m_pQueue;
    u8 m_unk188[56];
    gfw_PointerList m_EffectList;
    gfw_PointerList m_SkillTimelineList;
    u8 m_unk208[72];
    btl_Package_250_t *m_pLinkHolder;
    u8 m_unk250[16];
    btl_Flags m_Flags;
    s32 m_EncountNo;
    s32 m_EncountType;
    s16 m_StageMajor;
    s16 m_StageMinor;
    s16 m_EnvironmentMajor;
    s16 m_EnvironmentMinor;
    btl_Package_288_u m_Side;
    s32 m_Preemptive;
    s64 m_SymbolResID;
    f32 m_DeltaTime;
    f32 m_ElapsedTime;
    btl_Package_2A0_u m_Action;
    f32 m_ElapsedRealTime;
    btl_Package_2D4_u m_EnemyReplace;
    s32 m_ElapsedRound;
    u8 m_unk2dc[4];
    btl_Package_2E0_u m_spResidentData;
    btl_Package_300_u m_spScreenFade;
    btl_Package_320_u m_spGui;
    btl_Package_340_u m_spInfoSupport;
    btl_Package_360_u m_spScriptCommand;
    btl_Package_380_u m_Compensation;
    s32 m_ReinforcementCount;
    s16 m_BlastOffCount;
    u8 m_unk426[2];
    u8 m_spJyokyoHelpGUI[32];
    void *m_AlertEffectID;
    btl_Package_450_u m_AlertSlide;
    btl_Package_498_u m_spButtonPushEffect;
    btl_Package_4B8_u m_spSlowEffect;
    btl_Package_4D8_u m_spRushEffect;
    btl_Package_4F8_u m_spFormationEffect;
    s32 m_CurrentFormationEffect;
    u8 m_unk51c[4];
    btl_Package_520_u m_sp1MoreBoard;
    btl_Package_540_u m_sp1MoreWord;
    s32 m_1MoreStep;
    f32 m_1MoreRate;
    u8 m_b1MoreReady;
    u8 m_unk569[7];
    btl_Package_570_u m_spSwitchCommand;
    s32 m_SwitchCommandStep;
    f32 m_SwitchCommandRate;
    u8 m_bSwitchCommandReady;
    u8 m_unk599[1];
    s16 m_SwitchCommandPcID;
    u8 m_unk59c[4];
    btl_Package_5A0_u m_spSwitchGeneralAttack;
    s32 m_SwitchGeneralAttackStep;
    u8 m_unk5c4[4];
    btl_Package_5C8_u m_spSwitchPursuit;
    s32 m_SwitchPursuitStep;
    f32 m_SwitchPursuitRate;
    u8 m_bSwitchPursuitReady;
    u8 m_unk5f1[3];
    s32 m_ShakeCameraType;
    btl_Package_5F8_u m_PursuitEffect;
    s32 m_CurrentUID;
    s32 m_AIWork[32];
    u8 m_unk6bc[76];
    btl_Package_fields_700_t *m_pSlotView;
    u8 m_unk708[40];
    btl_Package_fields_730_t *m_pDetailView;
    u8 m_unk738[32];
    btl_Package_fields_758_t *m_pInfoView;
    u8 m_unk760[108];
    s32 m_UIDExistsBit;
    u8 m_unk7d8[424];
    btl_Package_980_t *m_pPending;
    btl_Package_988_t *m_pTarget;
    u8 m_unk988[16];
    btl_Package_9A0_t *m_pRef;
    btl_Package_9A8_t *m_pTasks;
    u8 m_unk9a8[32];
    btl_Package_fields_9C8_t *m_pOverlay;
    u8 m_unk9d0[24];
    btl_Package_fields_9E8_t *m_pTransition;
    u8 m_unk9f0[40];
    btl_Package_A20_t *m_pPanel;
    u8 m_unka20[304];
    btl_Package_B58_t *m_pEffect;
    btl_Package_B60_t *m_pEffectOwner;
    btl_Package_B68_t *m_pSmartEffect;
    u8 m_unkb68[120];
    btl_event_Script *m_pEventScript;
    btl_Package_BF0_u m_sp1MoreAction;
    btl_Package_C10_u m_spIntimidationEmployAction;
    btl_Package_C30_u m_spIntimidationTargetAction;
    btl_Package_C50_u m_spBoss;
    btl_Package_C70_u m_spCutscenePlayer;
    u8 m_unkc90[8];
    btl_Package_C98_u m_spFullscreenTexture;
    btl_Package_CB8_u m_spTalkLoader;
    u8 m_unkcd8[8];
    void *m_PartyPanel;
    u8 m_unkce8[24];
    btl_Package_D00_t *m_pLinkHead;
    btl_Package_D08_t *m_pLinkItem;
    u8 m_unkd08[8];
};
}
#else
struct btl_Package_fields
{
    u8 m_spScene[32];
    btl_Package_28_u m_spCamera;
    btl_Package_48_u m_spPhase;
    btl_Package_68_u m_spOrder;
    btl_Package_88_u m_spFormation;
    btl_Package_A8_u m_spRoute;
    u8 m_spCameraCtrl[32];
    btl_Package_E8_u m_spFrequency;
    gfw_PointerList m_PlayerList;
    gfw_PointerList m_EnemyList;
    gfw_PointerList m_ActionList;
    u8 m_unk168[8];
    btl_Package_170_t *m_pSlotList;
    u8 m_unk170[16];
    btl_Package_188_t *m_pQueue;
    u8 m_unk188[56];
    gfw_PointerList m_EffectList;
    gfw_PointerList m_SkillTimelineList;
    u8 m_unk208[72];
    btl_Package_250_t *m_pLinkHolder;
    u8 m_unk250[16];
    btl_Flags m_Flags;
    s32 m_EncountNo;
    s32 m_EncountType;
    s16 m_StageMajor;
    s16 m_StageMinor;
    s16 m_EnvironmentMajor;
    s16 m_EnvironmentMinor;
    btl_Package_288_u m_Side;
    s32 m_Preemptive;
    s64 m_SymbolResID;
    f32 m_DeltaTime;
    f32 m_ElapsedTime;
    btl_Package_2A0_u m_Action;
    f32 m_ElapsedRealTime;
    btl_Package_2D4_u m_EnemyReplace;
    s32 m_ElapsedRound;
    u8 m_unk2dc[4];
    btl_Package_2E0_u m_spResidentData;
    btl_Package_300_u m_spScreenFade;
    btl_Package_320_u m_spGui;
    btl_Package_340_u m_spInfoSupport;
    btl_Package_360_u m_spScriptCommand;
    btl_Package_380_u m_Compensation;
    s32 m_ReinforcementCount;
    s16 m_BlastOffCount;
    u8 m_unk426[2];
    u8 m_spJyokyoHelpGUI[32];
    void *m_AlertEffectID;
    btl_Package_450_u m_AlertSlide;
    btl_Package_498_u m_spButtonPushEffect;
    btl_Package_4B8_u m_spSlowEffect;
    btl_Package_4D8_u m_spRushEffect;
    btl_Package_4F8_u m_spFormationEffect;
    s32 m_CurrentFormationEffect;
    u8 m_unk51c[4];
    btl_Package_520_u m_sp1MoreBoard;
    btl_Package_540_u m_sp1MoreWord;
    s32 m_1MoreStep;
    f32 m_1MoreRate;
    u8 m_b1MoreReady;
    u8 m_unk569[7];
    btl_Package_570_u m_spSwitchCommand;
    s32 m_SwitchCommandStep;
    f32 m_SwitchCommandRate;
    u8 m_bSwitchCommandReady;
    u8 m_unk599[1];
    s16 m_SwitchCommandPcID;
    u8 m_unk59c[4];
    btl_Package_5A0_u m_spSwitchGeneralAttack;
    s32 m_SwitchGeneralAttackStep;
    u8 m_unk5c4[4];
    btl_Package_5C8_u m_spSwitchPursuit;
    s32 m_SwitchPursuitStep;
    f32 m_SwitchPursuitRate;
    u8 m_bSwitchPursuitReady;
    u8 m_unk5f1[3];
    s32 m_ShakeCameraType;
    btl_Package_5F8_u m_PursuitEffect;
    s32 m_CurrentUID;
    s32 m_AIWork[32];
    u8 m_unk6bc[76];
    btl_Package_fields_700_t *m_pSlotView;
    u8 m_unk708[40];
    btl_Package_fields_730_t *m_pDetailView;
    u8 m_unk738[32];
    btl_Package_fields_758_t *m_pInfoView;
    u8 m_unk760[108];
    s32 m_UIDExistsBit;
    u8 m_unk7d8[424];
    btl_Package_980_t *m_pPending;
    btl_Package_988_t *m_pTarget;
    u8 m_unk988[16];
    btl_Package_9A0_t *m_pRef;
    btl_Package_9A8_t *m_pTasks;
    u8 m_unk9a8[32];
    btl_Package_fields_9C8_t *m_pOverlay;
    u8 m_unk9d0[24];
    btl_Package_fields_9E8_t *m_pTransition;
    u8 m_unk9f0[40];
    btl_Package_A20_t *m_pPanel;
    u8 m_unka20[304];
    btl_Package_B58_t *m_pEffect;
    btl_Package_B60_t *m_pEffectOwner;
    btl_Package_B68_t *m_pSmartEffect;
    u8 m_unkb68[120];
    btl_event_Script *m_pEventScript;
    btl_Package_BF0_u m_sp1MoreAction;
    btl_Package_C10_u m_spIntimidationEmployAction;
    btl_Package_C30_u m_spIntimidationTargetAction;
    btl_Package_C50_u m_spBoss;
    btl_Package_C70_u m_spCutscenePlayer;
    u8 m_unkc90[8];
    btl_Package_C98_u m_spFullscreenTexture;
    btl_Package_CB8_u m_spTalkLoader;
    u8 m_unkcd8[8];
    void *m_PartyPanel;
    u8 m_unkce8[24];
    btl_Package_D00_t *m_pLinkHead;
    btl_Package_D08_t *m_pLinkItem;
    u8 m_unkd08[8];
};
#endif
SIZE_ASSERT(btl_Package_fields, 3344);
OFFSET_ASSERT(btl_Package_fields, m_spScene, 0);
OFFSET_ASSERT(btl_Package_fields, m_spCamera, 32);
OFFSET_ASSERT(btl_Package_fields, m_spPhase, 64);
OFFSET_ASSERT(btl_Package_fields, m_spOrder, 96);
OFFSET_ASSERT(btl_Package_fields, m_spFormation, 128);
OFFSET_ASSERT(btl_Package_fields, m_spRoute, 160);
OFFSET_ASSERT(btl_Package_fields, m_spCameraCtrl, 192);
OFFSET_ASSERT(btl_Package_fields, m_spFrequency, 224);
OFFSET_ASSERT(btl_Package_fields, m_PlayerList, 256);
OFFSET_ASSERT(btl_Package_fields, m_EnemyList, 288);
OFFSET_ASSERT(btl_Package_fields, m_ActionList, 320);
OFFSET_ASSERT(btl_Package_fields, m_unk168, 352);
OFFSET_ASSERT(btl_Package_fields, m_pSlotList, 360);
OFFSET_ASSERT(btl_Package_fields, m_unk170, 368);
OFFSET_ASSERT(btl_Package_fields, m_pQueue, 384);
OFFSET_ASSERT(btl_Package_fields, m_unk188, 392);
OFFSET_ASSERT(btl_Package_fields, m_EffectList, 448);
OFFSET_ASSERT(btl_Package_fields, m_SkillTimelineList, 480);
OFFSET_ASSERT(btl_Package_fields, m_unk208, 512);
OFFSET_ASSERT(btl_Package_fields, m_pLinkHolder, 584);
OFFSET_ASSERT(btl_Package_fields, m_unk250, 592);
OFFSET_ASSERT(btl_Package_fields, m_Flags, 608);
OFFSET_ASSERT(btl_Package_fields, m_EncountNo, 624);
OFFSET_ASSERT(btl_Package_fields, m_EncountType, 628);
OFFSET_ASSERT(btl_Package_fields, m_StageMajor, 632);
OFFSET_ASSERT(btl_Package_fields, m_StageMinor, 634);
OFFSET_ASSERT(btl_Package_fields, m_EnvironmentMajor, 636);
OFFSET_ASSERT(btl_Package_fields, m_EnvironmentMinor, 638);
OFFSET_ASSERT(btl_Package_fields, m_Side, 640);
OFFSET_ASSERT(btl_Package_fields, m_Preemptive, 644);
OFFSET_ASSERT(btl_Package_fields, m_SymbolResID, 648);
OFFSET_ASSERT(btl_Package_fields, m_DeltaTime, 656);
OFFSET_ASSERT(btl_Package_fields, m_ElapsedTime, 660);
OFFSET_ASSERT(btl_Package_fields, m_Action, 664);
OFFSET_ASSERT(btl_Package_fields, m_ElapsedRealTime, 712);
OFFSET_ASSERT(btl_Package_fields, m_EnemyReplace, 716);
OFFSET_ASSERT(btl_Package_fields, m_ElapsedRound, 720);
OFFSET_ASSERT(btl_Package_fields, m_unk2dc, 724);
OFFSET_ASSERT(btl_Package_fields, m_spResidentData, 728);
OFFSET_ASSERT(btl_Package_fields, m_spScreenFade, 760);
OFFSET_ASSERT(btl_Package_fields, m_spGui, 792);
OFFSET_ASSERT(btl_Package_fields, m_spInfoSupport, 824);
OFFSET_ASSERT(btl_Package_fields, m_spScriptCommand, 856);
OFFSET_ASSERT(btl_Package_fields, m_Compensation, 888);
OFFSET_ASSERT(btl_Package_fields, m_ReinforcementCount, 1048);
OFFSET_ASSERT(btl_Package_fields, m_BlastOffCount, 1052);
OFFSET_ASSERT(btl_Package_fields, m_unk426, 1054);
OFFSET_ASSERT(btl_Package_fields, m_spJyokyoHelpGUI, 1056);
OFFSET_ASSERT(btl_Package_fields, m_AlertEffectID, 1088);
OFFSET_ASSERT(btl_Package_fields, m_AlertSlide, 1096);
OFFSET_ASSERT(btl_Package_fields, m_spButtonPushEffect, 1168);
OFFSET_ASSERT(btl_Package_fields, m_spSlowEffect, 1200);
OFFSET_ASSERT(btl_Package_fields, m_spRushEffect, 1232);
OFFSET_ASSERT(btl_Package_fields, m_spFormationEffect, 1264);
OFFSET_ASSERT(btl_Package_fields, m_CurrentFormationEffect, 1296);
OFFSET_ASSERT(btl_Package_fields, m_unk51c, 1300);
OFFSET_ASSERT(btl_Package_fields, m_sp1MoreBoard, 1304);
OFFSET_ASSERT(btl_Package_fields, m_sp1MoreWord, 1336);
OFFSET_ASSERT(btl_Package_fields, m_1MoreStep, 1368);
OFFSET_ASSERT(btl_Package_fields, m_1MoreRate, 1372);
OFFSET_ASSERT(btl_Package_fields, m_b1MoreReady, 1376);
OFFSET_ASSERT(btl_Package_fields, m_unk569, 1377);
OFFSET_ASSERT(btl_Package_fields, m_spSwitchCommand, 1384);
OFFSET_ASSERT(btl_Package_fields, m_SwitchCommandStep, 1416);
OFFSET_ASSERT(btl_Package_fields, m_SwitchCommandRate, 1420);
OFFSET_ASSERT(btl_Package_fields, m_bSwitchCommandReady, 1424);
OFFSET_ASSERT(btl_Package_fields, m_unk599, 1425);
OFFSET_ASSERT(btl_Package_fields, m_SwitchCommandPcID, 1426);
OFFSET_ASSERT(btl_Package_fields, m_unk59c, 1428);
OFFSET_ASSERT(btl_Package_fields, m_spSwitchGeneralAttack, 1432);
OFFSET_ASSERT(btl_Package_fields, m_SwitchGeneralAttackStep, 1464);
OFFSET_ASSERT(btl_Package_fields, m_unk5c4, 1468);
OFFSET_ASSERT(btl_Package_fields, m_spSwitchPursuit, 1472);
OFFSET_ASSERT(btl_Package_fields, m_SwitchPursuitStep, 1504);
OFFSET_ASSERT(btl_Package_fields, m_SwitchPursuitRate, 1508);
OFFSET_ASSERT(btl_Package_fields, m_bSwitchPursuitReady, 1512);
OFFSET_ASSERT(btl_Package_fields, m_unk5f1, 1513);
OFFSET_ASSERT(btl_Package_fields, m_ShakeCameraType, 1516);
OFFSET_ASSERT(btl_Package_fields, m_PursuitEffect, 1520);
OFFSET_ASSERT(btl_Package_fields, m_CurrentUID, 1584);
OFFSET_ASSERT(btl_Package_fields, m_AIWork, 1588);
OFFSET_ASSERT(btl_Package_fields, m_unk6bc, 1716);
OFFSET_ASSERT(btl_Package_fields, m_pSlotView, 1792);
OFFSET_ASSERT(btl_Package_fields, m_unk708, 1800);
OFFSET_ASSERT(btl_Package_fields, m_pDetailView, 1840);
OFFSET_ASSERT(btl_Package_fields, m_unk738, 1848);
OFFSET_ASSERT(btl_Package_fields, m_pInfoView, 1880);
OFFSET_ASSERT(btl_Package_fields, m_unk760, 1888);
OFFSET_ASSERT(btl_Package_fields, m_UIDExistsBit, 1996);
OFFSET_ASSERT(btl_Package_fields, m_unk7d8, 2000);
OFFSET_ASSERT(btl_Package_fields, m_pPending, 2424);
OFFSET_ASSERT(btl_Package_fields, m_pTarget, 2432);
OFFSET_ASSERT(btl_Package_fields, m_unk988, 2440);
OFFSET_ASSERT(btl_Package_fields, m_pRef, 2456);
OFFSET_ASSERT(btl_Package_fields, m_pTasks, 2464);
OFFSET_ASSERT(btl_Package_fields, m_unk9a8, 2472);
OFFSET_ASSERT(btl_Package_fields, m_pOverlay, 2504);
OFFSET_ASSERT(btl_Package_fields, m_unk9d0, 2512);
OFFSET_ASSERT(btl_Package_fields, m_pTransition, 2536);
OFFSET_ASSERT(btl_Package_fields, m_unk9f0, 2544);
OFFSET_ASSERT(btl_Package_fields, m_pPanel, 2584);
OFFSET_ASSERT(btl_Package_fields, m_unka20, 2592);
OFFSET_ASSERT(btl_Package_fields, m_pEffect, 2896);
OFFSET_ASSERT(btl_Package_fields, m_pEffectOwner, 2904);
OFFSET_ASSERT(btl_Package_fields, m_pSmartEffect, 2912);
OFFSET_ASSERT(btl_Package_fields, m_unkb68, 2920);
OFFSET_ASSERT(btl_Package_fields, m_pEventScript, 3040);
OFFSET_ASSERT(btl_Package_fields, m_sp1MoreAction, 3048);
OFFSET_ASSERT(btl_Package_fields, m_spIntimidationEmployAction, 3080);
OFFSET_ASSERT(btl_Package_fields, m_spIntimidationTargetAction, 3112);
OFFSET_ASSERT(btl_Package_fields, m_spBoss, 3144);
OFFSET_ASSERT(btl_Package_fields, m_spCutscenePlayer, 3176);
OFFSET_ASSERT(btl_Package_fields, m_unkc90, 3208);
OFFSET_ASSERT(btl_Package_fields, m_spFullscreenTexture, 3216);
OFFSET_ASSERT(btl_Package_fields, m_spTalkLoader, 3248);
OFFSET_ASSERT(btl_Package_fields, m_unkcd8, 3280);
OFFSET_ASSERT(btl_Package_fields, m_PartyPanel, 3288);
OFFSET_ASSERT(btl_Package_fields, m_unkce8, 3296);
OFFSET_ASSERT(btl_Package_fields, m_pLinkHead, 3320);
OFFSET_ASSERT(btl_Package_fields, m_pLinkItem, 3328);
OFFSET_ASSERT(btl_Package_fields, m_unkd08, 3336);

#ifdef __cplusplus
namespace gfw { 
template <class T0>
struct ObjectList
{
    gfw_List base;
};
}
#else
struct gfw_ObjectList
{
    gfw_List base;
};
#endif
SIZE_ASSERT(gfw_ObjectList, 32);
OFFSET_ASSERT(gfw_ObjectList, base, 0);

#ifdef __cplusplus
namespace gfw { 
struct RGBAByte
{
    gfdRGBA_tag m_RGBA;
};
}
#else
struct gfw_RGBAByte
{
    gfdRGBA_tag m_RGBA;
};
#endif
SIZE_ASSERT(gfw_RGBAByte, 4);
OFFSET_ASSERT(gfw_RGBAByte, m_RGBA, 0);

#ifdef __cplusplus
namespace btl { 
struct Skill
{
    struct Timeline;
    typedef Timeline btl_Skill_Timeline;
    struct Cut;
    typedef Cut btl_Skill_Cut;
    struct Environment;
    typedef Environment btl_Skill_Environment;
    struct Flags;
    typedef Flags btl_Skill_Flags;
    struct Timeline_vtbl;
    typedef Timeline_vtbl btl_Skill_Timeline_vtbl;
    struct Timeline_18_t;
    typedef Timeline_18_t btl_Skill_Timeline_18_t;
    struct Timeline_20_t;
    typedef Timeline_20_t btl_Skill_Timeline_20_t;
    struct Timeline_20_t_18_t;
    typedef Timeline_20_t_18_t btl_Skill_Timeline_20_t_18_t;
    struct Timeline_20_t_18_t_40_t;
    typedef Timeline_20_t_18_t_40_t btl_Skill_Timeline_20_t_18_t_40_t;
    struct Timeline_20_t_18_t_48_t;
    typedef Timeline_20_t_18_t_48_t btl_Skill_Timeline_20_t_18_t_48_t;
    struct Timeline_20_t_18_t_48_t_0_t;
    typedef Timeline_20_t_18_t_48_t_0_t btl_Skill_Timeline_20_t_18_t_48_t_0_t;
    struct Timeline_350_t;
    typedef Timeline_350_t btl_Skill_Timeline_350_t;
    struct Timeline_358_t;
    typedef Timeline_358_t btl_Skill_Timeline_358_t;
    struct Timeline_370_t;
    typedef Timeline_370_t btl_Skill_Timeline_370_t;
    struct Timeline_378_t;
    typedef Timeline_378_t btl_Skill_Timeline_378_t;
    struct Timeline_20_t_vtbl;
    typedef Timeline_20_t_vtbl btl_Skill_Timeline_20_t_vtbl;
    struct Timeline_40_t;
    typedef Timeline_40_t btl_Skill_Timeline_40_t;
    struct Timeline
    {
        s64 m_spSkillTimeline;
        s64 m_pListNode;
        btl_Skill_Timeline_18_t *m_pCutLink;
        btl_Skill_Timeline_20_t *m_pCut;
        s64 m_spAction;
        s64 m_pLink;
        s64 m_pState;
        btl_Skill_Timeline_40_t *m_pCmd;
        s64 m_spTarget;
        s64 m_pLinkHead;
        s64 m_pTailLink;
        s64 m_pFadeTarget;
        u8 unk68[696];
        s32 unk320;
        s16 m_Count;
        u8 unk326[2];
        s32 m_Mode;
        s32 m_ElapsedTime;
        f32 m_DelayTime;
        u8 m_Flags;
        u8 unk335[3];
        u8 m_IsEnabled;
        u8 unk339[3];
        s32 m_Bits;
        s32 m_Index;
        u8 unk344[4];
        s64 m_spCurve;
        btl_Skill_Timeline_350_t *m_pSkillNode;
        btl_Skill_Timeline_358_t *m_pSkillLink;
        s64 m_pCurve;
        s64 m_spEffect;
        btl_Skill_Timeline_370_t *m_pCleanupNode;
        btl_Skill_Timeline_378_t *m_pCleanupLink;
        s64 m_pEffect;
        virtual ~Timeline();
        Timeline(gfw::SmartPointer<btl_Skill_Cut> spCut, gfw::SmartPointer<btl_Action> spAction, gfw::SmartPointer<btl_Action> spTarget, datSkillEfficacy_tag const*pEfficacy, float delayTime, unsigned int flags);
        void Cleanup(btl_Package*pkg);
        char IsReady() const;
        void SetAlpha(float alpha);
        gfw_Effect *FadeIn(float a0);
        gfw_Effect *FadeOut(float a0);
        char IsFade() const;
        gfw_Actor *Alignment(btl_Package*a0);
        void Update(btl_Package*pkg, float deltaTime);
    };
    struct Cut
    {
        struct Flags;
        typedef Flags btl_Skill_Cut_Flags;
        struct Flags
        {
            s32 Scaling;
        };
        void *_vptr_;
        btl_Skill_Cut_Flags m_Flags;
        u8 m_unkc[4];
        gfw_ObjectList m_ItemList;
        f32 m_TotalTime;
        f32 m_IntervalTime;
        f32 m_AnimationSwitchTime;
        u8 m_bClone;
        u8 m_unk3d[3];
        btl_Skill_Cut *Clone(char bResident, char waitForEnd);
        char IsReady() const;
        gfw_Actor *Alignment(btl_Package*pkg, gfw::SmartPointer<btl_Unit> a1, gfw::SmartPointer<btl_Unit> spTarget);
    };
    typedef Cut::Flags btl_Skill_Cut_Flags;
    struct Environment
    {
        struct Field;
        typedef Field btl_Skill_Environment_Field;
        struct Filter;
        typedef Filter btl_Skill_Environment_Filter;
        struct Light;
        typedef Light btl_Skill_Environment_Light;
        struct HDR;
        typedef HDR btl_Skill_Environment_HDR;
        struct ColorCorrect;
        typedef ColorCorrect btl_Skill_Environment_ColorCorrect;
        struct HeightFog;
        typedef HeightFog btl_Skill_Environment_HeightFog;
        struct Field
        {
            struct Flags;
            typedef Flags btl_Skill_Environment_Field_Flags;
            struct Flags
            {
                s32 FadeIn;
            };
            btl_Skill_Environment_Field_Flags m_Flags;
            f32 m_Brightness;
        };
        typedef Field::Flags btl_Skill_Environment_Field_Flags;
        struct Filter
        {
            struct Flags;
            typedef Flags btl_Skill_Environment_Filter_Flags;
            struct Flags
            {
                s32 Enabled;
            };
            btl_Skill_Environment_Filter_Flags m_Flags;
            gfw_RGBAByte m_Color;
        };
        typedef Filter::Flags btl_Skill_Environment_Filter_Flags;
        struct Light
        {
            struct Flags;
            typedef Flags btl_Skill_Environment_Light_Flags;
            struct Flags
            {
                s32 FadeIn;
            };
            btl_Skill_Environment_Light_Flags m_Flags;
            f32 m_Saturation;
        };
        typedef Light::Flags btl_Skill_Environment_Light_Flags;
        struct HDR
        {
            struct Flags;
            typedef Flags btl_Skill_Environment_HDR_Flags;
            struct Flags
            {
                s32 FadeIn;
            };
            btl_Skill_Environment_HDR_Flags m_Flags;
            f32 m_Power;
        };
        typedef HDR::Flags btl_Skill_Environment_HDR_Flags;
        struct ColorCorrect
        {
            struct Flags;
            typedef Flags btl_Skill_Environment_ColorCorrect_Flags;
            struct Flags
            {
                s32 FadeIn;
            };
            btl_Skill_Environment_ColorCorrect_Flags m_Flags;
            f32 m_Power;
        };
        typedef ColorCorrect::Flags btl_Skill_Environment_ColorCorrect_Flags;
        struct HeightFog
        {
            struct Flags;
            typedef Flags btl_Skill_Environment_HeightFog_Flags;
            struct Flags
            {
                s32 Enabled;
            };
            btl_Skill_Environment_HeightFog_Flags m_Flags;
            gfw_RGBAByte m_Color;
            f32 m_Start;
            f32 m_End;
        };
        typedef HeightFog::Flags btl_Skill_Environment_HeightFog_Flags;
        u8 m_unk0[4];
        btl_Skill_Environment_Field m_Field;
        btl_Skill_Environment_Filter m_Filter;
        btl_Skill_Environment_Light m_Light;
        btl_Skill_Environment_HDR m_HDR;
        btl_Skill_Environment_ColorCorrect m_ColorCorrect;
        btl_Skill_Environment_HeightFog m_HeightFog;
    };
    typedef Environment::Field btl_Skill_Environment_Field;
    typedef Environment::Field::Flags btl_Skill_Environment_Field_Flags;
    typedef Environment::Filter btl_Skill_Environment_Filter;
    typedef Environment::Filter::Flags btl_Skill_Environment_Filter_Flags;
    typedef Environment::Light btl_Skill_Environment_Light;
    typedef Environment::Light::Flags btl_Skill_Environment_Light_Flags;
    typedef Environment::HDR btl_Skill_Environment_HDR;
    typedef Environment::HDR::Flags btl_Skill_Environment_HDR_Flags;
    typedef Environment::ColorCorrect btl_Skill_Environment_ColorCorrect;
    typedef Environment::ColorCorrect::Flags btl_Skill_Environment_ColorCorrect_Flags;
    typedef Environment::HeightFog btl_Skill_Environment_HeightFog;
    typedef Environment::HeightFog::Flags btl_Skill_Environment_HeightFog_Flags;
    struct Flags
    {
        s32 WaitAllPlay;
    };
    struct Timeline_vtbl
    {
        void(*dtor)(void);
        s64(*dtor_del)(void);
    };
    struct Timeline_18_t
    {
        u8 unk0[8];
        s64 m_pData;
    };
    struct Timeline_20_t
    {
        u8 unk8[16];
        btl_Skill_Timeline_20_t_18_t *m_pCutList;
        virtual ~Timeline_20_t();
    };
    struct Timeline_20_t_18_t
    {
        u8 unk0[64];
        btl_Skill_Timeline_20_t_18_t_40_t *m_pCmdLink;
        btl_Skill_Timeline_20_t_18_t_48_t *m_pEffect;
    };
    struct Timeline_20_t_18_t_40_t
    {
        u8 unk0[8];
        s64 m_pData;
    };
    struct Timeline_20_t_18_t_48_t
    {
        btl_Skill_Timeline_20_t_18_t_48_t_0_t *unk0;
    };
    struct Timeline_20_t_18_t_48_t_0_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    struct Timeline_350_t
    {
        u8 unk0[16];
        s64 m_pNext;
    };
    struct Timeline_358_t
    {
        u8 unk0[8];
        s64 m_pData;
    };
    struct Timeline_370_t
    {
        u8 unk0[16];
        s64 m_pNext;
    };
    struct Timeline_378_t
    {
        u8 unk0[8];
        s64 m_pData;
    };
    struct Timeline_20_t_vtbl
    {
        void *vf0;
        void(*vf1)(btl_Skill_Timeline_20_t *);
    };
    struct Timeline_40_t
    {
        u8 unk0[40];
        s64 m_pNext;
    };
    void *_vptr_;
    btl_Skill_Cut m_Cut[3];
    btl_Skill_Environment m_Environment;
    btl_Skill_Flags m_Flags;
    s32 m_CameraCollisionSphereRadius;
    u8 m_bReady;
    u8 m_bResident;
    u8 m_unk10e[2];
    void StreamRead(gfdStream_tag*pStream);
    char IsReady() const;
};
}
typedef btl::Skill::Timeline btl_Skill_Timeline;
typedef btl::Skill::Cut btl_Skill_Cut;
typedef btl::Skill::Cut::Flags btl_Skill_Cut_Flags;
typedef btl::Skill::Environment btl_Skill_Environment;
typedef btl::Skill::Environment::Field btl_Skill_Environment_Field;
typedef btl::Skill::Environment::Field::Flags btl_Skill_Environment_Field_Flags;
typedef btl::Skill::Environment::Filter btl_Skill_Environment_Filter;
typedef btl::Skill::Environment::Filter::Flags btl_Skill_Environment_Filter_Flags;
typedef btl::Skill::Environment::Light btl_Skill_Environment_Light;
typedef btl::Skill::Environment::Light::Flags btl_Skill_Environment_Light_Flags;
typedef btl::Skill::Environment::HDR btl_Skill_Environment_HDR;
typedef btl::Skill::Environment::HDR::Flags btl_Skill_Environment_HDR_Flags;
typedef btl::Skill::Environment::ColorCorrect btl_Skill_Environment_ColorCorrect;
typedef btl::Skill::Environment::ColorCorrect::Flags btl_Skill_Environment_ColorCorrect_Flags;
typedef btl::Skill::Environment::HeightFog btl_Skill_Environment_HeightFog;
typedef btl::Skill::Environment::HeightFog::Flags btl_Skill_Environment_HeightFog_Flags;
typedef btl::Skill::Flags btl_Skill_Flags;
typedef btl::Skill::Timeline_vtbl btl_Skill_Timeline_vtbl;
typedef btl::Skill::Timeline_18_t btl_Skill_Timeline_18_t;
typedef btl::Skill::Timeline_20_t btl_Skill_Timeline_20_t;
typedef btl::Skill::Timeline_20_t_18_t btl_Skill_Timeline_20_t_18_t;
typedef btl::Skill::Timeline_20_t_18_t_40_t btl_Skill_Timeline_20_t_18_t_40_t;
typedef btl::Skill::Timeline_20_t_18_t_48_t btl_Skill_Timeline_20_t_18_t_48_t;
typedef btl::Skill::Timeline_20_t_18_t_48_t_0_t btl_Skill_Timeline_20_t_18_t_48_t_0_t;
typedef btl::Skill::Timeline_350_t btl_Skill_Timeline_350_t;
typedef btl::Skill::Timeline_358_t btl_Skill_Timeline_358_t;
typedef btl::Skill::Timeline_370_t btl_Skill_Timeline_370_t;
typedef btl::Skill::Timeline_378_t btl_Skill_Timeline_378_t;
typedef btl::Skill::Timeline_20_t_vtbl btl_Skill_Timeline_20_t_vtbl;
typedef btl::Skill::Timeline_40_t btl_Skill_Timeline_40_t;
#else
struct btl_Skill_Timeline
{
    btl_Skill_Timeline_vtbl *__vftable;
    s64 m_spSkillTimeline;
    s64 m_pListNode;
    btl_Skill_Timeline_18_t *m_pCutLink;
    btl_Skill_Timeline_20_t *m_pCut;
    s64 m_spAction;
    s64 m_pLink;
    s64 m_pState;
    btl_Skill_Timeline_40_t *m_pCmd;
    s64 m_spTarget;
    s64 m_pLinkHead;
    s64 m_pTailLink;
    s64 m_pFadeTarget;
    u8 unk68[696];
    s32 unk320;
    s16 m_Count;
    u8 unk326[2];
    s32 m_Mode;
    s32 m_ElapsedTime;
    f32 m_DelayTime;
    u8 m_Flags;
    u8 unk335[3];
    u8 m_IsEnabled;
    u8 unk339[3];
    s32 m_Bits;
    s32 m_Index;
    u8 unk344[4];
    s64 m_spCurve;
    btl_Skill_Timeline_350_t *m_pSkillNode;
    btl_Skill_Timeline_358_t *m_pSkillLink;
    s64 m_pCurve;
    s64 m_spEffect;
    btl_Skill_Timeline_370_t *m_pCleanupNode;
    btl_Skill_Timeline_378_t *m_pCleanupLink;
    s64 m_pEffect;
};
struct btl_Skill_Cut_Flags
{
    s32 Scaling;
};
struct btl_Skill_Cut
{
    void *_vptr_;
    btl_Skill_Cut_Flags m_Flags;
    u8 m_unkc[4];
    gfw_ObjectList m_ItemList;
    f32 m_TotalTime;
    f32 m_IntervalTime;
    f32 m_AnimationSwitchTime;
    u8 m_bClone;
    u8 m_unk3d[3];
};
struct btl_Skill_Environment_Field_Flags
{
    s32 FadeIn;
};
struct btl_Skill_Environment_Field
{
    btl_Skill_Environment_Field_Flags m_Flags;
    f32 m_Brightness;
};
struct btl_Skill_Environment_Filter_Flags
{
    s32 Enabled;
};
struct btl_Skill_Environment_Filter
{
    btl_Skill_Environment_Filter_Flags m_Flags;
    gfw_RGBAByte m_Color;
};
struct btl_Skill_Environment_Light_Flags
{
    s32 FadeIn;
};
struct btl_Skill_Environment_Light
{
    btl_Skill_Environment_Light_Flags m_Flags;
    f32 m_Saturation;
};
struct btl_Skill_Environment_HDR_Flags
{
    s32 FadeIn;
};
struct btl_Skill_Environment_HDR
{
    btl_Skill_Environment_HDR_Flags m_Flags;
    f32 m_Power;
};
struct btl_Skill_Environment_ColorCorrect_Flags
{
    s32 FadeIn;
};
struct btl_Skill_Environment_ColorCorrect
{
    btl_Skill_Environment_ColorCorrect_Flags m_Flags;
    f32 m_Power;
};
struct btl_Skill_Environment_HeightFog_Flags
{
    s32 Enabled;
};
struct btl_Skill_Environment_HeightFog
{
    btl_Skill_Environment_HeightFog_Flags m_Flags;
    gfw_RGBAByte m_Color;
    f32 m_Start;
    f32 m_End;
};
struct btl_Skill_Environment
{
    u8 m_unk0[4];
    btl_Skill_Environment_Field m_Field;
    btl_Skill_Environment_Filter m_Filter;
    btl_Skill_Environment_Light m_Light;
    btl_Skill_Environment_HDR m_HDR;
    btl_Skill_Environment_ColorCorrect m_ColorCorrect;
    btl_Skill_Environment_HeightFog m_HeightFog;
};
struct btl_Skill_Flags
{
    s32 WaitAllPlay;
};
struct btl_Skill_Timeline_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
struct btl_Skill_Timeline_18_t
{
    u8 unk0[8];
    s64 m_pData;
};
struct btl_Skill_Timeline_20_t
{
    btl_Skill_Timeline_20_t_vtbl *__vftable;
    u8 unk8[16];
    btl_Skill_Timeline_20_t_18_t *m_pCutList;
};
struct btl_Skill_Timeline_20_t_18_t
{
    u8 unk0[64];
    btl_Skill_Timeline_20_t_18_t_40_t *m_pCmdLink;
    btl_Skill_Timeline_20_t_18_t_48_t *m_pEffect;
};
struct btl_Skill_Timeline_20_t_18_t_40_t
{
    u8 unk0[8];
    s64 m_pData;
};
struct btl_Skill_Timeline_20_t_18_t_48_t
{
    btl_Skill_Timeline_20_t_18_t_48_t_0_t *unk0;
};
struct btl_Skill_Timeline_20_t_18_t_48_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
struct btl_Skill_Timeline_350_t
{
    u8 unk0[16];
    s64 m_pNext;
};
struct btl_Skill_Timeline_358_t
{
    u8 unk0[8];
    s64 m_pData;
};
struct btl_Skill_Timeline_370_t
{
    u8 unk0[16];
    s64 m_pNext;
};
struct btl_Skill_Timeline_378_t
{
    u8 unk0[8];
    s64 m_pData;
};
struct btl_Skill_Timeline_20_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_Skill_Timeline_20_t *);
};
struct btl_Skill_Timeline_40_t
{
    u8 unk0[40];
    s64 m_pNext;
};
struct btl_Skill
{
    void *_vptr_;
    btl_Skill_Cut m_Cut[3];
    btl_Skill_Environment m_Environment;
    btl_Skill_Flags m_Flags;
    s32 m_CameraCollisionSphereRadius;
    u8 m_bReady;
    u8 m_bResident;
    u8 m_unk10e[2];
};
#endif
SIZE_ASSERT(btl_Skill, 272);
OFFSET_ASSERT(btl_Skill, _vptr_, 0);
OFFSET_ASSERT(btl_Skill, m_Cut, 8);
OFFSET_ASSERT(btl_Skill, m_Environment, 200);
OFFSET_ASSERT(btl_Skill, m_Flags, 260);
OFFSET_ASSERT(btl_Skill, m_CameraCollisionSphereRadius, 264);
OFFSET_ASSERT(btl_Skill, m_bReady, 268);
OFFSET_ASSERT(btl_Skill, m_bResident, 269);
OFFSET_ASSERT(btl_Skill, m_unk10e, 270);
SIZE_ASSERT(btl_Skill_Timeline, 904);
OFFSET_ASSERT(btl_Skill_Timeline, m_spSkillTimeline, 8);
OFFSET_ASSERT(btl_Skill_Timeline, m_pListNode, 16);
OFFSET_ASSERT(btl_Skill_Timeline, m_pCutLink, 24);
OFFSET_ASSERT(btl_Skill_Timeline, m_pCut, 32);
OFFSET_ASSERT(btl_Skill_Timeline, m_spAction, 40);
OFFSET_ASSERT(btl_Skill_Timeline, m_pLink, 48);
OFFSET_ASSERT(btl_Skill_Timeline, m_pState, 56);
OFFSET_ASSERT(btl_Skill_Timeline, m_pCmd, 64);
OFFSET_ASSERT(btl_Skill_Timeline, m_spTarget, 72);
OFFSET_ASSERT(btl_Skill_Timeline, m_pLinkHead, 80);
OFFSET_ASSERT(btl_Skill_Timeline, m_pTailLink, 88);
OFFSET_ASSERT(btl_Skill_Timeline, m_pFadeTarget, 96);
OFFSET_ASSERT(btl_Skill_Timeline, unk68, 104);
OFFSET_ASSERT(btl_Skill_Timeline, unk320, 800);
OFFSET_ASSERT(btl_Skill_Timeline, m_Count, 804);
OFFSET_ASSERT(btl_Skill_Timeline, unk326, 806);
OFFSET_ASSERT(btl_Skill_Timeline, m_Mode, 808);
OFFSET_ASSERT(btl_Skill_Timeline, m_ElapsedTime, 812);
OFFSET_ASSERT(btl_Skill_Timeline, m_DelayTime, 816);
OFFSET_ASSERT(btl_Skill_Timeline, m_Flags, 820);
OFFSET_ASSERT(btl_Skill_Timeline, unk335, 821);
OFFSET_ASSERT(btl_Skill_Timeline, m_IsEnabled, 824);
OFFSET_ASSERT(btl_Skill_Timeline, unk339, 825);
OFFSET_ASSERT(btl_Skill_Timeline, m_Bits, 828);
OFFSET_ASSERT(btl_Skill_Timeline, m_Index, 832);
OFFSET_ASSERT(btl_Skill_Timeline, unk344, 836);
OFFSET_ASSERT(btl_Skill_Timeline, m_spCurve, 840);
OFFSET_ASSERT(btl_Skill_Timeline, m_pSkillNode, 848);
OFFSET_ASSERT(btl_Skill_Timeline, m_pSkillLink, 856);
OFFSET_ASSERT(btl_Skill_Timeline, m_pCurve, 864);
OFFSET_ASSERT(btl_Skill_Timeline, m_spEffect, 872);
OFFSET_ASSERT(btl_Skill_Timeline, m_pCleanupNode, 880);
OFFSET_ASSERT(btl_Skill_Timeline, m_pCleanupLink, 888);
OFFSET_ASSERT(btl_Skill_Timeline, m_pEffect, 896);
SIZE_ASSERT(btl_Skill_Cut, 64);
OFFSET_ASSERT(btl_Skill_Cut, _vptr_, 0);
OFFSET_ASSERT(btl_Skill_Cut, m_Flags, 8);
OFFSET_ASSERT(btl_Skill_Cut, m_unkc, 12);
OFFSET_ASSERT(btl_Skill_Cut, m_ItemList, 16);
OFFSET_ASSERT(btl_Skill_Cut, m_TotalTime, 48);
OFFSET_ASSERT(btl_Skill_Cut, m_IntervalTime, 52);
OFFSET_ASSERT(btl_Skill_Cut, m_AnimationSwitchTime, 56);
OFFSET_ASSERT(btl_Skill_Cut, m_bClone, 60);
OFFSET_ASSERT(btl_Skill_Cut, m_unk3d, 61);
SIZE_ASSERT(btl_Skill_Cut_Flags, 4);
OFFSET_ASSERT(btl_Skill_Cut_Flags, Scaling, 0);
SIZE_ASSERT(btl_Skill_Environment, 60);
OFFSET_ASSERT(btl_Skill_Environment, m_unk0, 0);
OFFSET_ASSERT(btl_Skill_Environment, m_Field, 4);
OFFSET_ASSERT(btl_Skill_Environment, m_Filter, 12);
OFFSET_ASSERT(btl_Skill_Environment, m_Light, 20);
OFFSET_ASSERT(btl_Skill_Environment, m_HDR, 28);
OFFSET_ASSERT(btl_Skill_Environment, m_ColorCorrect, 36);
OFFSET_ASSERT(btl_Skill_Environment, m_HeightFog, 44);
SIZE_ASSERT(btl_Skill_Environment_Field, 8);
OFFSET_ASSERT(btl_Skill_Environment_Field, m_Flags, 0);
OFFSET_ASSERT(btl_Skill_Environment_Field, m_Brightness, 4);
SIZE_ASSERT(btl_Skill_Environment_Field_Flags, 4);
OFFSET_ASSERT(btl_Skill_Environment_Field_Flags, FadeIn, 0);
SIZE_ASSERT(btl_Skill_Environment_Filter, 8);
OFFSET_ASSERT(btl_Skill_Environment_Filter, m_Flags, 0);
OFFSET_ASSERT(btl_Skill_Environment_Filter, m_Color, 4);
SIZE_ASSERT(btl_Skill_Environment_Filter_Flags, 4);
OFFSET_ASSERT(btl_Skill_Environment_Filter_Flags, Enabled, 0);
SIZE_ASSERT(btl_Skill_Environment_Light, 8);
OFFSET_ASSERT(btl_Skill_Environment_Light, m_Flags, 0);
OFFSET_ASSERT(btl_Skill_Environment_Light, m_Saturation, 4);
SIZE_ASSERT(btl_Skill_Environment_Light_Flags, 4);
OFFSET_ASSERT(btl_Skill_Environment_Light_Flags, FadeIn, 0);
SIZE_ASSERT(btl_Skill_Environment_HDR, 8);
OFFSET_ASSERT(btl_Skill_Environment_HDR, m_Flags, 0);
OFFSET_ASSERT(btl_Skill_Environment_HDR, m_Power, 4);
SIZE_ASSERT(btl_Skill_Environment_HDR_Flags, 4);
OFFSET_ASSERT(btl_Skill_Environment_HDR_Flags, FadeIn, 0);
SIZE_ASSERT(btl_Skill_Environment_ColorCorrect, 8);
OFFSET_ASSERT(btl_Skill_Environment_ColorCorrect, m_Flags, 0);
OFFSET_ASSERT(btl_Skill_Environment_ColorCorrect, m_Power, 4);
SIZE_ASSERT(btl_Skill_Environment_ColorCorrect_Flags, 4);
OFFSET_ASSERT(btl_Skill_Environment_ColorCorrect_Flags, FadeIn, 0);
SIZE_ASSERT(btl_Skill_Environment_HeightFog, 16);
OFFSET_ASSERT(btl_Skill_Environment_HeightFog, m_Flags, 0);
OFFSET_ASSERT(btl_Skill_Environment_HeightFog, m_Color, 4);
OFFSET_ASSERT(btl_Skill_Environment_HeightFog, m_Start, 8);
OFFSET_ASSERT(btl_Skill_Environment_HeightFog, m_End, 12);
SIZE_ASSERT(btl_Skill_Environment_HeightFog_Flags, 4);
OFFSET_ASSERT(btl_Skill_Environment_HeightFog_Flags, Enabled, 0);
SIZE_ASSERT(btl_Skill_Flags, 4);
OFFSET_ASSERT(btl_Skill_Flags, WaitAllPlay, 0);
SIZE_ASSERT(btl_Skill_Timeline_vtbl, 16);
OFFSET_ASSERT(btl_Skill_Timeline_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Skill_Timeline_vtbl, dtor_del, 8);
SIZE_ASSERT(btl_Skill_Timeline_18_t, 16);
OFFSET_ASSERT(btl_Skill_Timeline_18_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_18_t, m_pData, 8);
SIZE_ASSERT(btl_Skill_Timeline_20_t, 32);
OFFSET_ASSERT(btl_Skill_Timeline_20_t, unk8, 8);
OFFSET_ASSERT(btl_Skill_Timeline_20_t, m_pCutList, 24);
SIZE_ASSERT(btl_Skill_Timeline_20_t_18_t, 80);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_18_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_18_t, m_pCmdLink, 64);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_18_t, m_pEffect, 72);
SIZE_ASSERT(btl_Skill_Timeline_20_t_18_t_40_t, 16);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_18_t_40_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_18_t_40_t, m_pData, 8);
SIZE_ASSERT(btl_Skill_Timeline_20_t_18_t_48_t, 8);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_18_t_48_t, unk0, 0);
SIZE_ASSERT(btl_Skill_Timeline_20_t_18_t_48_t_0_t, 16);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_18_t_48_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_18_t_48_t_0_t, unk8, 8);
SIZE_ASSERT(btl_Skill_Timeline_350_t, 24);
OFFSET_ASSERT(btl_Skill_Timeline_350_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_350_t, m_pNext, 16);
SIZE_ASSERT(btl_Skill_Timeline_358_t, 16);
OFFSET_ASSERT(btl_Skill_Timeline_358_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_358_t, m_pData, 8);
SIZE_ASSERT(btl_Skill_Timeline_370_t, 24);
OFFSET_ASSERT(btl_Skill_Timeline_370_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_370_t, m_pNext, 16);
SIZE_ASSERT(btl_Skill_Timeline_378_t, 16);
OFFSET_ASSERT(btl_Skill_Timeline_378_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_378_t, m_pData, 8);
SIZE_ASSERT(btl_Skill_Timeline_20_t_vtbl, 16);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_20_t_vtbl, vf1, 8);
SIZE_ASSERT(btl_Skill_Timeline_40_t, 48);
OFFSET_ASSERT(btl_Skill_Timeline_40_t, unk0, 0);
OFFSET_ASSERT(btl_Skill_Timeline_40_t, m_pNext, 40);

#ifdef __cplusplus
namespace btl { 
struct Package
{
    btl_Package_fields fields;
    virtual ~Package();
    Package();
    s64 InvalidReinforcementCount();
    void RemoveEffect(gfw::SmartPointer<gfw_Effect> a0);
    s64 EndAIEffect(bool a0);
    static btl_Package *Create(datEncount_tag*pEnc, gfw::SmartPointer<btl_Formation> spFormation);
    s64 SetEncountData(datEncount_tag const*a0);
    void AttachCamera();
    void ShakeCameraStart(camShakeType a0, float a1, float a2, float a3);
    void ShakeCameraStop(float time);
    s64 SetupChantSkill(int a0, float a1, float a2, float a3, float a4);
    bool ExistsPlayerBlankPosition() const;
    f32 GetPlayerBlankPosition() const;
    void UpdateOneMore(int a0);
    bool Update(float a0);
    gfw_PointerList *RemovePlayer(gfw::SmartPointer<btl_Action> a0);
    void RemoveEnemy(gfw::SmartPointer<btl_Action> a0);
    s64 UpdateEffect();
    s64 Render();
    void AddEffect(gfw::SmartPointer<gfw_Effect> spEffect);
    s64 TryStartDungeonMatch();
    bool IsDelayElapsed();
    s64 EndDungeonMatch();
    btlPackageByteFlag_tag *GetDungeonMatchFlag();
    btlPackageDungeonMatch_tag *GetDungeonMatch();
    s64 GetDungeonMatchData();
    u64 *SetGui(gfw_SmartPointer_btl_Gui_*gui);
    void AddPlayer(gfw::SmartPointer<btl_Action> spPlayer);
    s64 MoveActionToFront(int a0);
    s64 MoveActionToBack(int a0);
    s64 AddEnemy(gfw_SmartPointer_btl_Action_*a0);
    void GetHeroAction(gfw_SmartPointer_btl_Action_*result);
    s64 ContainsUnit(btlEffectSmartPointerRef_tag*a0);
    void AddSkillTimeline(gfw::SmartPointer<btl_Skill_Timeline> spTimeline);
    void RemoveSkillTimeline(gfw::SmartPointer<btl_Skill_Timeline> a0);
    s64 SortOrder();
    s64 UpdateStandbyOrder();
    bool HasSeriesMember();
    s64 AddSeriesMember(int a0);
    void ResetTarget();
    void SetReinforcementCount(int count);
    s64 GetNextSerialId();
    u16 GetLevelAverage(unsigned short genus, unsigned int bad);
    u16 GetParamAverage(unsigned short genus, unsigned short param, unsigned int bad);
    s64 CreateTalk();
    s64 DestroyTalk();
    s64 SetMissionListVisible(bool a0);
    s64 EndMissionListPanel();
    s64 AddMissionListEntry();
    s64 RemoveMissionListEntry();
    bool IsMissionListIdle();
    s64 IsMissionListVisible();
    s64 ChangeBgm(int a0);
    s64 RestoreBgm(int a0);
    s64 ReleasePartyResources();
    s64 IsPartyResourcesReleased();
    s64 SetPartyIDs();
    s64 CreateMorganaCarTexture(long double a0);
    s64 SetMorganaCarTextureName();
    bool CanHoldUp();
    s64 TryDisasterEncount(int a0);
    s64 TryReplaceEnemy(int a0);
    gfw_Camera *ApplyCameraEnvironment(long double a0);
    s64 SetupPlayers();
    gfw_Actor *ShowEnemyActor();
    void HideEnemyActor(int a0);
    s64 IsOrderActionReady();
    s64 GetSwitchFlag();
    bool IsAIEffectReady();
    s64 StartAIEffect();
    s64 IsAIEffectAnimationEnd();
    s64 StartAISecondEffect();
    s64 ResetFade();
    s64 AdvanceFade();
    s64 StartFadeIn();
    s64 StartTimedFade(float a0);
    s64 SetCameraControlEnabled(bool a0);
    long double GetBattleSpeedScale();
    s64 RequestFinish();
};
}
#else
struct btl_Package
{
    btl_Package_vtbl *__vftable;
    btl_Package_fields fields;
};
#endif
SIZE_ASSERT(btl_Package, 3352);
OFFSET_ASSERT(btl_Package, fields, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_170_t
{
    u8 unk0[32];
    btl_Package_170_t_20_t *m_pNode;
};
}
#else
struct btl_Package_170_t
{
    u8 unk0[32];
    btl_Package_170_t_20_t *m_pNode;
};
#endif
SIZE_ASSERT(btl_Package_170_t, 40);
OFFSET_ASSERT(btl_Package_170_t, unk0, 0);
OFFSET_ASSERT(btl_Package_170_t, m_pNode, 32);

#ifdef __cplusplus
namespace btl { 
struct Package_170_t_20_t
{
    u8 unk0[8];
    s64 m_pNext;
};
}
#else
struct btl_Package_170_t_20_t
{
    u8 unk0[8];
    s64 m_pNext;
};
#endif
SIZE_ASSERT(btl_Package_170_t_20_t, 16);
OFFSET_ASSERT(btl_Package_170_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_Package_170_t_20_t, m_pNext, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_188_t
{
    u8 unk0[16];
    s64 m_pfnFirst;
};
}
#else
struct btl_Package_188_t
{
    u8 unk0[16];
    s64 m_pfnFirst;
};
#endif
SIZE_ASSERT(btl_Package_188_t, 24);
OFFSET_ASSERT(btl_Package_188_t, unk0, 0);
OFFSET_ASSERT(btl_Package_188_t, m_pfnFirst, 16);

#ifdef __cplusplus
namespace btl { 
struct Package_250_t
{
    u8 unk0[32];
    btl_Package_250_t_20_t *m_pNode;
};
}
#else
struct btl_Package_250_t
{
    u8 unk0[32];
    btl_Package_250_t_20_t *m_pNode;
};
#endif
SIZE_ASSERT(btl_Package_250_t, 40);
OFFSET_ASSERT(btl_Package_250_t, unk0, 0);
OFFSET_ASSERT(btl_Package_250_t, m_pNode, 32);

#ifdef __cplusplus
namespace btl { 
struct Package_250_t_20_t
{
    u8 unk0[8];
    s64 m_pNext;
};
}
#else
struct btl_Package_250_t_20_t
{
    u8 unk0[8];
    s64 m_pNext;
};
#endif
SIZE_ASSERT(btl_Package_250_t_20_t, 16);
OFFSET_ASSERT(btl_Package_250_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_Package_250_t_20_t, m_pNext, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_980_t
{
    u8 unk0[8];
    s64 m_pState;
};
}
#else
struct btl_Package_980_t
{
    u8 unk0[8];
    s64 m_pState;
};
#endif
SIZE_ASSERT(btl_Package_980_t, 16);
OFFSET_ASSERT(btl_Package_980_t, unk0, 0);
OFFSET_ASSERT(btl_Package_980_t, m_pState, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_988_t
{
    btl_Package_988_t_0_t *m_pVtbl;
};
}
#else
struct btl_Package_988_t
{
    btl_Package_988_t_0_t *m_pVtbl;
};
#endif
SIZE_ASSERT(btl_Package_988_t, 8);
OFFSET_ASSERT(btl_Package_988_t, m_pVtbl, 0);

#ifdef __cplusplus
namespace btl { 
struct Package_988_t_0_t
{
    s64 m_pfnRelease;
    u8 unk10[32];
    s64 unk30;
    u8 unk38[192];
    s64 unkf8;
    u8 unk100[72];
    s64 m_pfnGetStatus;
    u8 unk150[136];
    s64 m_pfnSetCameraView;
    s64 m_pfnUpdate;
    u8 unk1e8[8];
    s64 m_pfnSetName;
    s64 unk1f8;
    u8 unk200[8];
    s64 m_pfnStart;
    u8 unk210[104];
    s64 unk278;
    u8 unk280[120];
    s64 m_pfnLoad;
    u8 unk300[16];
    s64 unk310;
    s64 unk318;
    s64 unk320;
    s64 unk328;
    u8 unk330[56];
    s64 m_pfnBegin;
    u8 unk370[16];
    s64 unk380;
    u8 unk388[32];
    s64 m_pfnGetValue;
    s64 m_pfnEvaluate;
    u8 unk3b8[80];
    s64 unk408;
    s64 m_pfnFinish;
    s64 m_pfnReset;
    virtual ~Package_988_t_0_t();
};
}
#else
struct btl_Package_988_t_0_t
{
    btl_Package_988_t_0_t_vtbl *__vftable;
    s64 m_pfnRelease;
    u8 unk10[32];
    s64 unk30;
    u8 unk38[192];
    s64 unkf8;
    u8 unk100[72];
    s64 m_pfnGetStatus;
    u8 unk150[136];
    s64 m_pfnSetCameraView;
    s64 m_pfnUpdate;
    u8 unk1e8[8];
    s64 m_pfnSetName;
    s64 unk1f8;
    u8 unk200[8];
    s64 m_pfnStart;
    u8 unk210[104];
    s64 unk278;
    u8 unk280[120];
    s64 m_pfnLoad;
    u8 unk300[16];
    s64 unk310;
    s64 unk318;
    s64 unk320;
    s64 unk328;
    u8 unk330[56];
    s64 m_pfnBegin;
    u8 unk370[16];
    s64 unk380;
    u8 unk388[32];
    s64 m_pfnGetValue;
    s64 m_pfnEvaluate;
    u8 unk3b8[80];
    s64 unk408;
    s64 m_pfnFinish;
    s64 m_pfnReset;
};
#endif
SIZE_ASSERT(btl_Package_988_t_0_t, 1056);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnRelease, 8);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk10, 16);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk30, 48);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk38, 56);
OFFSET_ASSERT(btl_Package_988_t_0_t, unkf8, 248);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk100, 256);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnGetStatus, 328);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk150, 336);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnSetCameraView, 472);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnUpdate, 480);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk1e8, 488);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnSetName, 496);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk1f8, 504);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk200, 512);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnStart, 520);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk210, 528);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk278, 632);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk280, 640);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnLoad, 760);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk300, 768);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk310, 784);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk318, 792);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk320, 800);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk328, 808);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk330, 816);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnBegin, 872);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk370, 880);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk380, 896);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk388, 904);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnGetValue, 936);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnEvaluate, 944);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk3b8, 952);
OFFSET_ASSERT(btl_Package_988_t_0_t, unk408, 1032);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnFinish, 1040);
OFFSET_ASSERT(btl_Package_988_t_0_t, m_pfnReset, 1048);

#ifdef __cplusplus
namespace btl { 
struct Package_988_t_0_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_Package_988_t_0_t *);
};
}
#else
struct btl_Package_988_t_0_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_Package_988_t_0_t *);
};
#endif
SIZE_ASSERT(btl_Package_988_t_0_t_vtbl, 16);
OFFSET_ASSERT(btl_Package_988_t_0_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_Package_988_t_0_t_vtbl, vf1, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_9A0_t
{
    u8 unk0[8];
    s64 m_pRef;
};
}
#else
struct btl_Package_9A0_t
{
    u8 unk0[8];
    s64 m_pRef;
};
#endif
SIZE_ASSERT(btl_Package_9A0_t, 16);
OFFSET_ASSERT(btl_Package_9A0_t, unk0, 0);
OFFSET_ASSERT(btl_Package_9A0_t, m_pRef, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_9A8_t
{
    btl_Package_9A8_t_0_t *m_pVtbl;
    u8 unk8[48];
    btl_Package_9A8_t_38_t *m_pNode;
    s64 m_pTask;
};
}
#else
struct btl_Package_9A8_t
{
    btl_Package_9A8_t_0_t *m_pVtbl;
    u8 unk8[48];
    btl_Package_9A8_t_38_t *m_pNode;
    s64 m_pTask;
};
#endif
SIZE_ASSERT(btl_Package_9A8_t, 72);
OFFSET_ASSERT(btl_Package_9A8_t, m_pVtbl, 0);
OFFSET_ASSERT(btl_Package_9A8_t, unk8, 8);
OFFSET_ASSERT(btl_Package_9A8_t, m_pNode, 56);
OFFSET_ASSERT(btl_Package_9A8_t, m_pTask, 64);

#ifdef __cplusplus
namespace btl { 
struct Package_9A8_t_0_t
{
    u8 unk0[24];
    s64 m_pfnStep;
    s64 m_pfnIsDone;
};
}
#else
struct btl_Package_9A8_t_0_t
{
    u8 unk0[24];
    s64 m_pfnStep;
    s64 m_pfnIsDone;
};
#endif
SIZE_ASSERT(btl_Package_9A8_t_0_t, 40);
OFFSET_ASSERT(btl_Package_9A8_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_Package_9A8_t_0_t, m_pfnStep, 24);
OFFSET_ASSERT(btl_Package_9A8_t_0_t, m_pfnIsDone, 32);

#ifdef __cplusplus
namespace btl { 
struct Package_9A8_t_38_t
{
    u8 unk0[8];
    s64 m_pLink;
};
}
#else
struct btl_Package_9A8_t_38_t
{
    u8 unk0[8];
    s64 m_pLink;
};
#endif
SIZE_ASSERT(btl_Package_9A8_t_38_t, 16);
OFFSET_ASSERT(btl_Package_9A8_t_38_t, unk0, 0);
OFFSET_ASSERT(btl_Package_9A8_t_38_t, m_pLink, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_A20_t
{
    u8 unk0[16];
    btl_Package_A20_t_10_t *unk10;
};
}
#else
struct btl_Package_A20_t
{
    u8 unk0[16];
    btl_Package_A20_t_10_t *unk10;
};
#endif
SIZE_ASSERT(btl_Package_A20_t, 24);
OFFSET_ASSERT(btl_Package_A20_t, unk0, 0);
OFFSET_ASSERT(btl_Package_A20_t, unk10, 16);

#ifdef __cplusplus
namespace btl { 
struct Package_A20_t_10_t
{
    btl_Package_A20_t_10_t_0_t *unk0;
};
}
#else
struct btl_Package_A20_t_10_t
{
    btl_Package_A20_t_10_t_0_t *unk0;
};
#endif
SIZE_ASSERT(btl_Package_A20_t_10_t, 8);
OFFSET_ASSERT(btl_Package_A20_t_10_t, unk0, 0);

#ifdef __cplusplus
namespace btl { 
struct Package_A20_t_10_t_0_t
{
    u8 unk0[24];
    s64 unk18;
};
}
#else
struct btl_Package_A20_t_10_t_0_t
{
    u8 unk0[24];
    s64 unk18;
};
#endif
SIZE_ASSERT(btl_Package_A20_t_10_t_0_t, 32);
OFFSET_ASSERT(btl_Package_A20_t_10_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_Package_A20_t_10_t_0_t, unk18, 24);

#ifdef __cplusplus
namespace btl { 
struct Package_B58_t
{
    u8 m_pVtbl[16];
    s64 m_pOwner;
};
}
#else
struct btl_Package_B58_t
{
    u8 m_pVtbl[16];
    s64 m_pOwner;
};
#endif
SIZE_ASSERT(btl_Package_B58_t, 24);
OFFSET_ASSERT(btl_Package_B58_t, m_pVtbl, 0);
OFFSET_ASSERT(btl_Package_B58_t, m_pOwner, 16);

#ifdef __cplusplus
namespace btl { 
struct Package_B60_t
{
    u8 unk0[8];
    s64 m_pPrev;
};
}
#else
struct btl_Package_B60_t
{
    u8 unk0[8];
    s64 m_pPrev;
};
#endif
SIZE_ASSERT(btl_Package_B60_t, 16);
OFFSET_ASSERT(btl_Package_B60_t, unk0, 0);
OFFSET_ASSERT(btl_Package_B60_t, m_pPrev, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_B68_t
{
    u8 unk0[331];
    u8 m_bFlag;
};
}
#else
struct btl_Package_B68_t
{
    u8 unk0[331];
    u8 m_bFlag;
};
#endif
SIZE_ASSERT(btl_Package_B68_t, 332);
OFFSET_ASSERT(btl_Package_B68_t, unk0, 0);
OFFSET_ASSERT(btl_Package_B68_t, m_bFlag, 331);

#ifdef __cplusplus
namespace btl { 
struct Package_D00_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
#else
struct btl_Package_D00_t
{
    u8 unk0[16];
    s64 m_pNext;
};
#endif
SIZE_ASSERT(btl_Package_D00_t, 24);
OFFSET_ASSERT(btl_Package_D00_t, unk0, 0);
OFFSET_ASSERT(btl_Package_D00_t, m_pNext, 16);

#ifdef __cplusplus
namespace btl { 
struct Package_D08_t
{
    u8 unk0[8];
    s64 m_pItem;
};
}
#else
struct btl_Package_D08_t
{
    u8 unk0[8];
    s64 m_pItem;
};
#endif
SIZE_ASSERT(btl_Package_D08_t, 16);
OFFSET_ASSERT(btl_Package_D08_t, unk0, 0);
OFFSET_ASSERT(btl_Package_D08_t, m_pItem, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_fields_700_t
{
    u8 unk0[328];
    s64 m_pObject;
};
}
#else
struct btl_Package_fields_700_t
{
    u8 unk0[328];
    s64 m_pObject;
};
#endif
SIZE_ASSERT(btl_Package_fields_700_t, 336);
OFFSET_ASSERT(btl_Package_fields_700_t, unk0, 0);
OFFSET_ASSERT(btl_Package_fields_700_t, m_pObject, 328);

#ifdef __cplusplus
namespace btl { 
struct Package_fields_730_t
{
    u8 unk0[328];
    s64 m_pObject;
};
}
#else
struct btl_Package_fields_730_t
{
    u8 unk0[328];
    s64 m_pObject;
};
#endif
SIZE_ASSERT(btl_Package_fields_730_t, 336);
OFFSET_ASSERT(btl_Package_fields_730_t, unk0, 0);
OFFSET_ASSERT(btl_Package_fields_730_t, m_pObject, 328);

#ifdef __cplusplus
namespace btl { 
struct Package_fields_758_t
{
    u8 unk0[328];
    s64 m_pObject;
};
}
#else
struct btl_Package_fields_758_t
{
    u8 unk0[328];
    s64 m_pObject;
};
#endif
SIZE_ASSERT(btl_Package_fields_758_t, 336);
OFFSET_ASSERT(btl_Package_fields_758_t, unk0, 0);
OFFSET_ASSERT(btl_Package_fields_758_t, m_pObject, 328);

#ifdef __cplusplus
namespace btl { 
struct Package_fields_9C8_t
{
    u8 unk0[8];
    s64 m_pTexture;
};
}
#else
struct btl_Package_fields_9C8_t
{
    u8 unk0[8];
    s64 m_pTexture;
};
#endif
SIZE_ASSERT(btl_Package_fields_9C8_t, 16);
OFFSET_ASSERT(btl_Package_fields_9C8_t, unk0, 0);
OFFSET_ASSERT(btl_Package_fields_9C8_t, m_pTexture, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_fields_9E8_t
{
    u8 unk0[8];
    s64 m_pTexture;
};
}
#else
struct btl_Package_fields_9E8_t
{
    u8 unk0[8];
    s64 m_pTexture;
};
#endif
SIZE_ASSERT(btl_Package_fields_9E8_t, 16);
OFFSET_ASSERT(btl_Package_fields_9E8_t, unk0, 0);
OFFSET_ASSERT(btl_Package_fields_9E8_t, m_pTexture, 8);

#ifdef __cplusplus
namespace btl { 
struct Package_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(void);
};
}
#else
struct btl_Package_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(void);
};
#endif
SIZE_ASSERT(btl_Package_vtbl, 24);
OFFSET_ASSERT(btl_Package_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Package_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_Package_vtbl, vf2, 16);

struct btlActionOwner_tag
{
    u8 unk0[424];
    s64 pPool;
    u8 unk1b0[8];
    s64 pHead;
    s32 count;
    u8 pad_1c4[4];
};
SIZE_ASSERT(btlActionOwner_tag, 456);
OFFSET_ASSERT(btlActionOwner_tag, unk0, 0);
OFFSET_ASSERT(btlActionOwner_tag, pPool, 424);
OFFSET_ASSERT(btlActionOwner_tag, unk1b0, 432);
OFFSET_ASSERT(btlActionOwner_tag, pHead, 440);
OFFSET_ASSERT(btlActionOwner_tag, count, 448);

struct btlActionResetOwnerLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlActionResetOwnerLink_tag, 16);
OFFSET_ASSERT(btlActionResetOwnerLink_tag, unk0, 0);
OFFSET_ASSERT(btlActionResetOwnerLink_tag, pNext, 8);

struct btlActionResetOwner_tag
{
    u8 unk0[32];
    btlActionResetOwnerLink_tag *pLink;
};
SIZE_ASSERT(btlActionResetOwner_tag, 40);
OFFSET_ASSERT(btlActionResetOwner_tag, unk0, 0);
OFFSET_ASSERT(btlActionResetOwner_tag, pLink, 32);

struct btlActionResetWork_tag
{
    u8 unk0[592];
    btlActionResetOwner_tag *pOwner;
    u8 unk258[8];
    s32 enabled;
    u8 unk264[204];
    s64 unk330;
    s64 unk338;
    u8 unk340[2480];
    s32 stage;
    u8 pad_cf4[4];
};
SIZE_ASSERT(btlActionResetWork_tag, 3320);
OFFSET_ASSERT(btlActionResetWork_tag, unk0, 0);
OFFSET_ASSERT(btlActionResetWork_tag, pOwner, 592);
OFFSET_ASSERT(btlActionResetWork_tag, unk258, 600);
OFFSET_ASSERT(btlActionResetWork_tag, enabled, 608);
OFFSET_ASSERT(btlActionResetWork_tag, unk264, 612);
OFFSET_ASSERT(btlActionResetWork_tag, unk330, 816);
OFFSET_ASSERT(btlActionResetWork_tag, unk338, 824);
OFFSET_ASSERT(btlActionResetWork_tag, unk340, 832);
OFFSET_ASSERT(btlActionResetWork_tag, stage, 3312);

struct btlCutEffectFactory_tag
{
    u8 unk0[16];
    s64 pfnCreate;
};
SIZE_ASSERT(btlCutEffectFactory_tag, 24);
OFFSET_ASSERT(btlCutEffectFactory_tag, unk0, 0);
OFFSET_ASSERT(btlCutEffectFactory_tag, pfnCreate, 16);

struct btlCutEffectLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutEffectLink_tag, 16);
OFFSET_ASSERT(btlCutEffectLink_tag, unk0, 0);
OFFSET_ASSERT(btlCutEffectLink_tag, unk8, 8);

struct btlCutEffectOwnerData_tag
{
    u8 unk0[320];
    s64 unk140;
};
SIZE_ASSERT(btlCutEffectOwnerData_tag, 328);
OFFSET_ASSERT(btlCutEffectOwnerData_tag, unk0, 0);
OFFSET_ASSERT(btlCutEffectOwnerData_tag, unk140, 320);

struct btlCutEffectOwner_tag
{
    u8 unk0[32];
    s64 pScene;
    u8 unk28[416];
    btlCutEffectFactory_tag *pFactory;
    s64 listHead;
    u8 unk1d8[8];
    s32 effectCount;
    u8 unk1e4[788];
    s64 effectItem;
    s64 unk500;
    btlCutEffectLink_tag *pLink;
    btlCutEffectOwnerData_tag *pOwnerData;
};
SIZE_ASSERT(btlCutEffectOwner_tag, 1304);
OFFSET_ASSERT(btlCutEffectOwner_tag, unk0, 0);
OFFSET_ASSERT(btlCutEffectOwner_tag, pScene, 32);
OFFSET_ASSERT(btlCutEffectOwner_tag, unk28, 40);
OFFSET_ASSERT(btlCutEffectOwner_tag, pFactory, 456);
OFFSET_ASSERT(btlCutEffectOwner_tag, listHead, 464);
OFFSET_ASSERT(btlCutEffectOwner_tag, unk1d8, 472);
OFFSET_ASSERT(btlCutEffectOwner_tag, effectCount, 480);
OFFSET_ASSERT(btlCutEffectOwner_tag, unk1e4, 484);
OFFSET_ASSERT(btlCutEffectOwner_tag, effectItem, 1272);
OFFSET_ASSERT(btlCutEffectOwner_tag, unk500, 1280);
OFFSET_ASSERT(btlCutEffectOwner_tag, pLink, 1288);
OFFSET_ASSERT(btlCutEffectOwner_tag, pOwnerData, 1296);

struct btlDebugPackageEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlDebugPackageEntry_tag, 16);
OFFSET_ASSERT(btlDebugPackageEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugPackageEntry_tag, unk8, 8);

struct btlDebugPackage_tag
{
    btlDebugPackageEntry_tag *unk0;
    s64 pActionRefLink;
    btlPackageRefLink_tag *pRefLink;
    s64 pDebugRef;
};
SIZE_ASSERT(btlDebugPackage_tag, 32);
OFFSET_ASSERT(btlDebugPackage_tag, unk0, 0);
OFFSET_ASSERT(btlDebugPackage_tag, pActionRefLink, 8);
OFFSET_ASSERT(btlDebugPackage_tag, pRefLink, 16);
OFFSET_ASSERT(btlDebugPackage_tag, pDebugRef, 24);

struct btlEffectSmartPointerLink_tag
{
    u8 unk0[16];
    s64 pRef;
};
SIZE_ASSERT(btlEffectSmartPointerLink_tag, 24);
OFFSET_ASSERT(btlEffectSmartPointerLink_tag, unk0, 0);
OFFSET_ASSERT(btlEffectSmartPointerLink_tag, pRef, 16);

struct btlEffectSmartPointerRef_tag
{
    u8 unk0[24];
    s64 pObject;
};
SIZE_ASSERT(btlEffectSmartPointerRef_tag, 32);
OFFSET_ASSERT(btlEffectSmartPointerRef_tag, unk0, 0);
OFFSET_ASSERT(btlEffectSmartPointerRef_tag, pObject, 24);

struct btlEffectSmartPointer_tag
{
    u8 unk0[8];
    btlEffectSmartPointerLink_tag *pLink;
    u8 unk10[8];
    s64 pEffect;
};
SIZE_ASSERT(btlEffectSmartPointer_tag, 32);
OFFSET_ASSERT(btlEffectSmartPointer_tag, unk0, 0);
OFFSET_ASSERT(btlEffectSmartPointer_tag, pLink, 8);
OFFSET_ASSERT(btlEffectSmartPointer_tag, unk10, 16);
OFFSET_ASSERT(btlEffectSmartPointer_tag, pEffect, 24);

struct btlFusionOwner_tag
{
    u8 unk0[3308];
    s32 fusionUnitId;
};
SIZE_ASSERT(btlFusionOwner_tag, 3312);
OFFSET_ASSERT(btlFusionOwner_tag, unk0, 0);
OFFSET_ASSERT(btlFusionOwner_tag, fusionUnitId, 3308);

struct btlHandlerSet_tag
{
    u8 vtable[48];
    s64 pHandlerA;
    u8 pHandlerB[24];
    s64 pHandlerC;
    s64 handlerCount;
    s32 handlerIndex;
    u8 handlerFlags[12];
    s64 pHandlerList;
};
SIZE_ASSERT(btlHandlerSet_tag, 120);
OFFSET_ASSERT(btlHandlerSet_tag, vtable, 0);
OFFSET_ASSERT(btlHandlerSet_tag, pHandlerA, 48);
OFFSET_ASSERT(btlHandlerSet_tag, pHandlerB, 56);
OFFSET_ASSERT(btlHandlerSet_tag, pHandlerC, 80);
OFFSET_ASSERT(btlHandlerSet_tag, handlerCount, 88);
OFFSET_ASSERT(btlHandlerSet_tag, handlerIndex, 96);
OFFSET_ASSERT(btlHandlerSet_tag, handlerFlags, 100);
OFFSET_ASSERT(btlHandlerSet_tag, pHandlerList, 112);

struct btlMissionOwner_tag
{
    u8 unk0[2616];
    s64 pMissionList;
};
SIZE_ASSERT(btlMissionOwner_tag, 2624);
OFFSET_ASSERT(btlMissionOwner_tag, unk0, 0);
OFFSET_ASSERT(btlMissionOwner_tag, pMissionList, 2616);

struct btlMissionReadOwner_tag
{
    u8 unk0[2616];
    s64 pFileRead;
};
SIZE_ASSERT(btlMissionReadOwner_tag, 2624);
OFFSET_ASSERT(btlMissionReadOwner_tag, unk0, 0);
OFFSET_ASSERT(btlMissionReadOwner_tag, pFileRead, 2616);

struct btlPackageActionLinkBack_tag
{
    u8 head[8];
    s64 pPrevRef;
};
SIZE_ASSERT(btlPackageActionLinkBack_tag, 16);
OFFSET_ASSERT(btlPackageActionLinkBack_tag, head, 0);
OFFSET_ASSERT(btlPackageActionLinkBack_tag, pPrevRef, 8);

struct btlPackageActionLinkFront_tag
{
    u8 head[8];
    s64 pPrevRef;
};
SIZE_ASSERT(btlPackageActionLinkFront_tag, 16);
OFFSET_ASSERT(btlPackageActionLinkFront_tag, head, 0);
OFFSET_ASSERT(btlPackageActionLinkFront_tag, pPrevRef, 8);

struct btlPackageActionListRecord_tag
{
    u8 pArgs[16];
    s64 pAction;
    s64 pParam;
};
SIZE_ASSERT(btlPackageActionListRecord_tag, 32);
OFFSET_ASSERT(btlPackageActionListRecord_tag, pArgs, 0);
OFFSET_ASSERT(btlPackageActionListRecord_tag, pAction, 16);
OFFSET_ASSERT(btlPackageActionListRecord_tag, pParam, 24);

struct btlPackageActionNodeBack_tag
{
    u8 head[32];
    btlPackageActionLinkBack_tag *pRefHead;
};
SIZE_ASSERT(btlPackageActionNodeBack_tag, 40);
OFFSET_ASSERT(btlPackageActionNodeBack_tag, head, 0);
OFFSET_ASSERT(btlPackageActionNodeBack_tag, pRefHead, 32);

struct btlPackageActionNodeFront_tag
{
    u8 head[32];
    btlPackageActionLinkFront_tag *pRefHead;
};
SIZE_ASSERT(btlPackageActionNodeFront_tag, 40);
OFFSET_ASSERT(btlPackageActionNodeFront_tag, head, 0);
OFFSET_ASSERT(btlPackageActionNodeFront_tag, pRefHead, 32);

struct btlPackageActionQueueBack_tag
{
    u8 head[264];
    btlPackageActionQueueNode_tag *actionList;
    btlPackageActionNodeBack_tag *pActionHead;
    s64 pActionTail;
    s32 actionCount;
    u8 pad_124[4];
};
SIZE_ASSERT(btlPackageActionQueueBack_tag, 296);
OFFSET_ASSERT(btlPackageActionQueueBack_tag, head, 0);
OFFSET_ASSERT(btlPackageActionQueueBack_tag, actionList, 264);
OFFSET_ASSERT(btlPackageActionQueueBack_tag, pActionHead, 272);
OFFSET_ASSERT(btlPackageActionQueueBack_tag, pActionTail, 280);
OFFSET_ASSERT(btlPackageActionQueueBack_tag, actionCount, 288);

struct btlPackageActionQueueFront_tag
{
    u8 head[264];
    btlPackageActionQueueItem_tag *actionList;
    btlPackageActionNodeFront_tag *pActionHead;
    u8 pActionTail[8];
    s32 actionCount;
    u8 pad_124[4];
};
SIZE_ASSERT(btlPackageActionQueueFront_tag, 296);
OFFSET_ASSERT(btlPackageActionQueueFront_tag, head, 0);
OFFSET_ASSERT(btlPackageActionQueueFront_tag, actionList, 264);
OFFSET_ASSERT(btlPackageActionQueueFront_tag, pActionHead, 272);
OFFSET_ASSERT(btlPackageActionQueueFront_tag, pActionTail, 280);
OFFSET_ASSERT(btlPackageActionQueueFront_tag, actionCount, 288);

struct btlPackageActionQueueItem_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlPackageActionQueueItem_tag, 24);
OFFSET_ASSERT(btlPackageActionQueueItem_tag, unk0, 0);
OFFSET_ASSERT(btlPackageActionQueueItem_tag, pNext, 16);

struct btlPackageActionQueueNode_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlPackageActionQueueNode_tag, 24);
OFFSET_ASSERT(btlPackageActionQueueNode_tag, unk0, 0);
OFFSET_ASSERT(btlPackageActionQueueNode_tag, pNext, 16);

struct btlPackageActionRef_tag
{
    u8 pReserved[24];
    s64 pRef;
};
SIZE_ASSERT(btlPackageActionRef_tag, 32);
OFFSET_ASSERT(btlPackageActionRef_tag, pReserved, 0);
OFFSET_ASSERT(btlPackageActionRef_tag, pRef, 24);

struct btlPackageByteFlag_tag
{
    u8 value;
};
SIZE_ASSERT(btlPackageByteFlag_tag, 1);
OFFSET_ASSERT(btlPackageByteFlag_tag, value, 0);

struct btlPackageDungeonMatch_tag
{
    u8 isValid;
};
SIZE_ASSERT(btlPackageDungeonMatch_tag, 1);
OFFSET_ASSERT(btlPackageDungeonMatch_tag, isValid, 0);

struct btlPackageMatrixDst_tag
{
    f32 col0X;
    f32 col0Y;
    f32 col0Z;
    f32 col0W;
    f32 col1X;
    f32 col1Y;
    f32 col1Z;
    f32 col1W;
    f32 col2X;
    f32 col2Y;
    f32 col2Z;
    f32 col2W;
    f32 col3X;
    f32 col3Y;
    f32 col3Z;
    f32 col3W;
};
SIZE_ASSERT(btlPackageMatrixDst_tag, 64);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col0X, 0);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col0Y, 4);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col0Z, 8);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col0W, 12);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col1X, 16);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col1Y, 20);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col1Z, 24);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col1W, 28);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col2X, 32);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col2Y, 36);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col2Z, 40);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col2W, 44);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col3X, 48);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col3Y, 52);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col3Z, 56);
OFFSET_ASSERT(btlPackageMatrixDst_tag, col3W, 60);

struct btlPackageMatrixSrc_tag
{
    u8 col0X[4];
    f32 col0Y;
    f32 col0Z;
    f32 col0W;
    f32 col1X;
    f32 col1Y;
    f32 col1Z;
    f32 col1W;
    f32 col2X;
    f32 col2Y;
    f32 col2Z;
    f32 col2W;
    f32 col3X;
    f32 col3Y;
    f32 col3Z;
    f32 col3W;
};
SIZE_ASSERT(btlPackageMatrixSrc_tag, 64);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col0X, 0);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col0Y, 4);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col0Z, 8);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col0W, 12);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col1X, 16);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col1Y, 20);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col1Z, 24);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col1W, 28);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col2X, 32);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col2Y, 36);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col2Z, 40);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col2W, 44);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col3X, 48);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col3Y, 52);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col3Z, 56);
OFFSET_ASSERT(btlPackageMatrixSrc_tag, col3W, 60);

struct btlPackageMesh_tag
{
    u8 head[40];
    s64 pNode;
};
SIZE_ASSERT(btlPackageMesh_tag, 48);
OFFSET_ASSERT(btlPackageMesh_tag, head, 0);
OFFSET_ASSERT(btlPackageMesh_tag, pNode, 40);

struct btlPackageRefLink_tag
{
    u8 pObject[8];
    s64 pPrev;
    s64 pNext;
};
SIZE_ASSERT(btlPackageRefLink_tag, 24);
OFFSET_ASSERT(btlPackageRefLink_tag, pObject, 0);
OFFSET_ASSERT(btlPackageRefLink_tag, pPrev, 8);
OFFSET_ASSERT(btlPackageRefLink_tag, pNext, 16);

struct btlPackageReinforcePicker_tag
{
    u8 pReserved[304];
    s64 pUnitList;
    u8 unk138[8];
    s32 unitCount;
    u8 unk144[312];
    s32 encountId;
};
SIZE_ASSERT(btlPackageReinforcePicker_tag, 640);
OFFSET_ASSERT(btlPackageReinforcePicker_tag, pReserved, 0);
OFFSET_ASSERT(btlPackageReinforcePicker_tag, pUnitList, 304);
OFFSET_ASSERT(btlPackageReinforcePicker_tag, unk138, 312);
OFFSET_ASSERT(btlPackageReinforcePicker_tag, unitCount, 320);
OFFSET_ASSERT(btlPackageReinforcePicker_tag, unk144, 324);
OFFSET_ASSERT(btlPackageReinforcePicker_tag, encountId, 636);

struct btlPackageSceneRefLink_tag
{
    u8 pObject[8];
    s64 pPrev;
    s64 pNext;
};
SIZE_ASSERT(btlPackageSceneRefLink_tag, 24);
OFFSET_ASSERT(btlPackageSceneRefLink_tag, pObject, 0);
OFFSET_ASSERT(btlPackageSceneRefLink_tag, pPrev, 8);
OFFSET_ASSERT(btlPackageSceneRefLink_tag, pNext, 16);

struct btlPackageSerialView_tag
{
    u8 head[1980];
    s32 serialId;
};
SIZE_ASSERT(btlPackageSerialView_tag, 1984);
OFFSET_ASSERT(btlPackageSerialView_tag, head, 0);
OFFSET_ASSERT(btlPackageSerialView_tag, serialId, 1980);

struct btlPackageSkillState_tag
{
    u8 header[1904];
    s32 skillPhase;
    u8 skillTimer[8];
    f32 skillStep;
    s32 skillTargetCount;
    s32 skillHitCount;
    s32 skillDamage;
    f32 skillHeal;
    s32 skillCost;
    u8 skillResultA[4];
    s64 skillResultB;
    f32 skillOptionA;
    s32 skillOptionB;
    s32 skillOptionC;
    s32 skillOptionD;
    f32 skillOptionE;
    s32 skillOptionF;
    u8 skillOptionG[13288];
    s64 skillWork;
};
SIZE_ASSERT(btlPackageSkillState_tag, 15272);
OFFSET_ASSERT(btlPackageSkillState_tag, header, 0);
OFFSET_ASSERT(btlPackageSkillState_tag, skillPhase, 1904);
OFFSET_ASSERT(btlPackageSkillState_tag, skillTimer, 1908);
OFFSET_ASSERT(btlPackageSkillState_tag, skillStep, 1916);
OFFSET_ASSERT(btlPackageSkillState_tag, skillTargetCount, 1920);
OFFSET_ASSERT(btlPackageSkillState_tag, skillHitCount, 1924);
OFFSET_ASSERT(btlPackageSkillState_tag, skillDamage, 1928);
OFFSET_ASSERT(btlPackageSkillState_tag, skillHeal, 1932);
OFFSET_ASSERT(btlPackageSkillState_tag, skillCost, 1936);
OFFSET_ASSERT(btlPackageSkillState_tag, skillResultA, 1940);
OFFSET_ASSERT(btlPackageSkillState_tag, skillResultB, 1944);
OFFSET_ASSERT(btlPackageSkillState_tag, skillOptionA, 1952);
OFFSET_ASSERT(btlPackageSkillState_tag, skillOptionB, 1956);
OFFSET_ASSERT(btlPackageSkillState_tag, skillOptionC, 1960);
OFFSET_ASSERT(btlPackageSkillState_tag, skillOptionD, 1964);
OFFSET_ASSERT(btlPackageSkillState_tag, skillOptionE, 1968);
OFFSET_ASSERT(btlPackageSkillState_tag, skillOptionF, 1972);
OFFSET_ASSERT(btlPackageSkillState_tag, skillOptionG, 1976);
OFFSET_ASSERT(btlPackageSkillState_tag, skillWork, 15264);

struct btlPackageSmartRefData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlPackageSmartRefData_tag, 16);
OFFSET_ASSERT(btlPackageSmartRefData_tag, unk0, 0);
OFFSET_ASSERT(btlPackageSmartRefData_tag, unk8, 8);

struct btlPackageSmartRef_tag
{
    btlPackageSmartRefData_tag *pObject;
    s64 pPrev;
    btlPackageSceneRefLink_tag *pNext;
    s64 pRef;
};
SIZE_ASSERT(btlPackageSmartRef_tag, 32);
OFFSET_ASSERT(btlPackageSmartRef_tag, pObject, 0);
OFFSET_ASSERT(btlPackageSmartRef_tag, pPrev, 8);
OFFSET_ASSERT(btlPackageSmartRef_tag, pNext, 16);
OFFSET_ASSERT(btlPackageSmartRef_tag, pRef, 24);

struct btlPackageSpCameraView_tag
{
    u8 unk0[636];
    s32 mode;
    u8 unk280[4];
    s16 kind;
    s16 isOn;
};
SIZE_ASSERT(btlPackageSpCameraView_tag, 648);
OFFSET_ASSERT(btlPackageSpCameraView_tag, unk0, 0);
OFFSET_ASSERT(btlPackageSpCameraView_tag, mode, 636);
OFFSET_ASSERT(btlPackageSpCameraView_tag, unk280, 640);
OFFSET_ASSERT(btlPackageSpCameraView_tag, kind, 644);
OFFSET_ASSERT(btlPackageSpCameraView_tag, isOn, 646);

struct btlPackageTargetView_tag
{
    u8 head[672];
    s64 targetId;
    u8 targetFlag;
    u8 pad_2a9[7];
};
SIZE_ASSERT(btlPackageTargetView_tag, 688);
OFFSET_ASSERT(btlPackageTargetView_tag, head, 0);
OFFSET_ASSERT(btlPackageTargetView_tag, targetId, 672);
OFFSET_ASSERT(btlPackageTargetView_tag, targetFlag, 680);

struct btlPackageTextureHolder_tag
{
    u8 pReserved[2864];
    s64 pTextureArray;
};
SIZE_ASSERT(btlPackageTextureHolder_tag, 2872);
OFFSET_ASSERT(btlPackageTextureHolder_tag, pReserved, 0);
OFFSET_ASSERT(btlPackageTextureHolder_tag, pTextureArray, 2864);

struct btlPackageTimerView_tag
{
    u8 head[620];
    u8 pad_26c[4];
    s64 stateFlags;
    u8 timeBlock[60];
    f32 timeValue;
    u8 baseTimeBlock[2020];
    f32 baseTime;
};
SIZE_ASSERT(btlPackageTimerView_tag, 2720);
OFFSET_ASSERT(btlPackageTimerView_tag, head, 0);
OFFSET_ASSERT(btlPackageTimerView_tag, stateFlags, 624);
OFFSET_ASSERT(btlPackageTimerView_tag, timeBlock, 632);
OFFSET_ASSERT(btlPackageTimerView_tag, timeValue, 692);
OFFSET_ASSERT(btlPackageTimerView_tag, baseTimeBlock, 696);
OFFSET_ASSERT(btlPackageTimerView_tag, baseTime, 2716);

struct btlPackageWork_tag
{
    u8 unk0[1888];
    s64 pActor;
    s32 count;
    u8 isValid;
    u8 pad_76d[3];
};
SIZE_ASSERT(btlPackageWork_tag, 1904);
OFFSET_ASSERT(btlPackageWork_tag, unk0, 0);
OFFSET_ASSERT(btlPackageWork_tag, pActor, 1888);
OFFSET_ASSERT(btlPackageWork_tag, count, 1896);
OFFSET_ASSERT(btlPackageWork_tag, isValid, 1900);

struct btlPhaseLoad_tag
{
    u8 unk0[184];
    btlPhaseRouteLink_tag *pRoute;
    s64 pRouteObj;
};
SIZE_ASSERT(btlPhaseLoad_tag, 200);
OFFSET_ASSERT(btlPhaseLoad_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseLoad_tag, pRoute, 184);
OFFSET_ASSERT(btlPhaseLoad_tag, pRouteObj, 192);

struct btlPhaseRouteLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlPhaseRouteLink_tag, 16);
OFFSET_ASSERT(btlPhaseRouteLink_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseRouteLink_tag, pNext, 8);

struct btlRankLink_tag
{
    u8 unk0[32];
    btlRankListNode_tag *pTop;
};
SIZE_ASSERT(btlRankLink_tag, 40);
OFFSET_ASSERT(btlRankLink_tag, unk0, 0);
OFFSET_ASSERT(btlRankLink_tag, pTop, 32);

struct btlRankListNode_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlRankListNode_tag, 16);
OFFSET_ASSERT(btlRankListNode_tag, unk0, 0);
OFFSET_ASSERT(btlRankListNode_tag, pNext, 8);

struct btlRankOwner_tag
{
    u8 unk0[304];
    btlRankLink_tag *pRankHead;
};
SIZE_ASSERT(btlRankOwner_tag, 312);
OFFSET_ASSERT(btlRankOwner_tag, unk0, 0);
OFFSET_ASSERT(btlRankOwner_tag, pRankHead, 304);

struct btlResrcSlotTable_tag
{
    u8 unk0[2776];
    s64 pFirst;
    s64 pSecond;
    s64 pThird;
    s64 pFourth;
    s64 pFifth;
    s64 pSixth;
    s64 pSeventh;
    s64 pEighth;
    s64 pNinth;
    s64 pTenth;
};
SIZE_ASSERT(btlResrcSlotTable_tag, 2856);
OFFSET_ASSERT(btlResrcSlotTable_tag, unk0, 0);
OFFSET_ASSERT(btlResrcSlotTable_tag, pFirst, 2776);
OFFSET_ASSERT(btlResrcSlotTable_tag, pSecond, 2784);
OFFSET_ASSERT(btlResrcSlotTable_tag, pThird, 2792);
OFFSET_ASSERT(btlResrcSlotTable_tag, pFourth, 2800);
OFFSET_ASSERT(btlResrcSlotTable_tag, pFifth, 2808);
OFFSET_ASSERT(btlResrcSlotTable_tag, pSixth, 2816);
OFFSET_ASSERT(btlResrcSlotTable_tag, pSeventh, 2824);
OFFSET_ASSERT(btlResrcSlotTable_tag, pEighth, 2832);
OFFSET_ASSERT(btlResrcSlotTable_tag, pNinth, 2840);
OFFSET_ASSERT(btlResrcSlotTable_tag, pTenth, 2848);

#ifdef __cplusplus
struct btlStageEntryList_tag
{
    u8 unk8[16];
    s64 pSmartNode;
    s64 pEntry;
    u8 unk28[296];
    s64 pBossRef;
    u8 unk158[284];
    s32 flags;
    u8 unk278[2136];
    u8 state;
    u8 unkad1[2191];
    s64 unk1360;
    virtual ~btlStageEntryList_tag();
};
#else
struct btlStageEntryList_tag
{
    btlStageEntryListtagvtbl_tag *__vftable;
    u8 unk8[16];
    s64 pSmartNode;
    s64 pEntry;
    u8 unk28[296];
    s64 pBossRef;
    u8 unk158[284];
    s32 flags;
    u8 unk278[2136];
    u8 state;
    u8 unkad1[2191];
    s64 unk1360;
};
#endif
SIZE_ASSERT(btlStageEntryList_tag, 4968);
OFFSET_ASSERT(btlStageEntryList_tag, unk8, 8);
OFFSET_ASSERT(btlStageEntryList_tag, pSmartNode, 24);
OFFSET_ASSERT(btlStageEntryList_tag, pEntry, 32);
OFFSET_ASSERT(btlStageEntryList_tag, unk28, 40);
OFFSET_ASSERT(btlStageEntryList_tag, pBossRef, 336);
OFFSET_ASSERT(btlStageEntryList_tag, unk158, 344);
OFFSET_ASSERT(btlStageEntryList_tag, flags, 628);
OFFSET_ASSERT(btlStageEntryList_tag, unk278, 632);
OFFSET_ASSERT(btlStageEntryList_tag, state, 2768);
OFFSET_ASSERT(btlStageEntryList_tag, unkad1, 2769);
OFFSET_ASSERT(btlStageEntryList_tag, unk1360, 4960);

struct btlStageEntryListtagvtbl_tag
{
    void *vf0;
    void(*vf1)(btlStageEntryList_tag *);
};
SIZE_ASSERT(btlStageEntryListtagvtbl_tag, 16);
OFFSET_ASSERT(btlStageEntryListtagvtbl_tag, vf0, 0);
OFFSET_ASSERT(btlStageEntryListtagvtbl_tag, vf1, 8);

struct datEncountBG_tag
{
    s16 major;
    s16 minor;
};
SIZE_ASSERT(datEncountBG_tag, 4);
OFFSET_ASSERT(datEncountBG_tag, major, 0);
OFFSET_ASSERT(datEncountBG_tag, minor, 2);

struct datEncountEnv_tag
{
    s16 major;
    s16 minor;
    s16 sub;
};
SIZE_ASSERT(datEncountEnv_tag, 6);
OFFSET_ASSERT(datEncountEnv_tag, major, 0);
OFFSET_ASSERT(datEncountEnv_tag, minor, 2);
OFFSET_ASSERT(datEncountEnv_tag, sub, 4);

union datEncount_tag_20_u
{
    u8 b[8];
    s32 w[2];
};
SIZE_ASSERT(datEncount_tag_20_u, 8);
OFFSET_ASSERT(datEncount_tag_20_u, b, 0);
OFFSET_ASSERT(datEncount_tag_20_u, w, 0);

struct datEncount_tag
{
    s16 flags;
    s16 preemptive;
    s32 no;
    datEncountBG_tag bg;
    datEncountEnv_tag env;
    u8 unk12[6];
    s64 symbolResID;
    datEncount_tag_20_u slotIds;
};
SIZE_ASSERT(datEncount_tag, 40);
OFFSET_ASSERT(datEncount_tag, flags, 0);
OFFSET_ASSERT(datEncount_tag, preemptive, 2);
OFFSET_ASSERT(datEncount_tag, no, 4);
OFFSET_ASSERT(datEncount_tag, bg, 8);
OFFSET_ASSERT(datEncount_tag, env, 12);
OFFSET_ASSERT(datEncount_tag, unk12, 18);
OFFSET_ASSERT(datEncount_tag, symbolResID, 24);
OFFSET_ASSERT(datEncount_tag, slotIds, 32);

#ifdef __cplusplus
namespace gfw { 
struct List_0_t
{
    s64 m_pHead;
    s64 m_pTail;
    s64 m_pCursor;
    virtual ~List_0_t();
};
}
#else
struct gfw_List_0_t
{
    gfw_List_0_t_vtbl *__vftable;
    s64 m_pHead;
    s64 m_pTail;
    s64 m_pCursor;
};
#endif
SIZE_ASSERT(gfw_List_0_t, 32);
OFFSET_ASSERT(gfw_List_0_t, m_pHead, 8);
OFFSET_ASSERT(gfw_List_0_t, m_pTail, 16);
OFFSET_ASSERT(gfw_List_0_t, m_pCursor, 24);

#ifdef __cplusplus
namespace gfw { 
struct List_0_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_List_0_t *);
    void(*vf2)(gfw_List_0_t *, s64, u64, long double, long double);
    void *vf3;
    s64(*vf4)(gfw_List_0_t *);
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void *vf18;
    void *vf19;
    void *vf20;
    void *vf21;
    void *vf22;
    void *vf23;
    void *vf24;
    void *vf25;
    void *vf26;
    void *vf27;
    void *vf28;
    void *vf29;
    void *vf30;
    void *vf31;
    void *vf32;
    void *vf33;
    void *vf34;
    void *vf35;
    void *vf36;
    void *vf37;
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void *vf43;
    void *vf44;
    void *vf45;
    void *vf46;
    void *vf47;
    void *vf48;
    void *vf49;
    void *vf50;
    void *vf51;
    void *vf52;
    void *vf53;
    void *vf54;
    void *vf55;
    void *vf56;
    void *vf57;
    void *vf58;
    void *vf59;
    void *vf60;
    void *vf61;
    void *vf62;
    void *vf63;
    void *vf64;
    void *vf65;
    void *vf66;
    void *vf67;
    void *vf68;
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void *vf76;
    void *vf77;
    s64(*vf78)(gfw_List_0_t *);
    void *vf79;
    void *vf80;
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void *vf105;
    void *vf106;
    void *vf107;
    void *vf108;
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void *vf113;
    void *vf114;
    void *vf115;
    void *vf116;
    void *vf117;
    void *vf118;
    void *vf119;
    void *vf120;
    void *vf121;
    void *vf122;
    void *vf123;
    void *vf124;
    void *vf125;
    void *vf126;
    void *vf127;
    void *vf128;
    void *vf129;
    void *vf130;
    void *vf131;
    void *vf132;
    void *vf133;
    void *vf134;
    void *vf135;
    void *vf136;
    void *vf137;
    void *vf138;
    void *vf139;
    void *vf140;
    void *vf141;
    void *vf142;
    void *vf143;
    void *vf144;
    void *vf145;
    void *vf146;
    void *vf147;
    void *vf148;
    void *vf149;
    void *vf150;
    void *vf151;
    void *vf152;
    void *vf153;
    void *vf154;
    void *vf155;
    void *vf156;
    void *vf157;
    void *vf158;
    void *vf159;
    void *vf160;
    void *vf161;
    void *vf162;
    void *vf163;
    void *vf164;
    void *vf165;
    void *vf166;
    void *vf167;
    void *vf168;
    void *vf169;
    void *vf170;
    void *vf171;
    void *vf172;
    void *vf173;
    void *vf174;
    void *vf175;
    void *vf176;
    void *vf177;
    void *vf178;
    void *vf179;
    void *vf180;
    void *vf181;
    void *vf182;
    void *vf183;
    void *vf184;
    void *vf185;
    void *vf186;
    void *vf187;
    void *vf188;
    void *vf189;
    void *vf190;
    void *vf191;
    void *vf192;
    void *vf193;
    void *vf194;
    void *vf195;
    void *vf196;
    void *vf197;
    void *vf198;
    void *vf199;
    void *vf200;
    void *vf201;
    void *vf202;
    void *vf203;
    void(*vf204)(gfw_List_0_t *, long double);
    void *vf205;
    void *vf206;
    s64(*vf207)(gfw_List_0_t *);
    s64(*vf208)(gfw_List_0_t *, u64);
    void(*vf209)(gfw_List_0_t *, btl_Package *, long double);
};
}
#else
struct gfw_List_0_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_List_0_t *);
    void(*vf2)(gfw_List_0_t *, s64, u64, long double, long double);
    void *vf3;
    s64(*vf4)(gfw_List_0_t *);
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void *vf18;
    void *vf19;
    void *vf20;
    void *vf21;
    void *vf22;
    void *vf23;
    void *vf24;
    void *vf25;
    void *vf26;
    void *vf27;
    void *vf28;
    void *vf29;
    void *vf30;
    void *vf31;
    void *vf32;
    void *vf33;
    void *vf34;
    void *vf35;
    void *vf36;
    void *vf37;
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void *vf43;
    void *vf44;
    void *vf45;
    void *vf46;
    void *vf47;
    void *vf48;
    void *vf49;
    void *vf50;
    void *vf51;
    void *vf52;
    void *vf53;
    void *vf54;
    void *vf55;
    void *vf56;
    void *vf57;
    void *vf58;
    void *vf59;
    void *vf60;
    void *vf61;
    void *vf62;
    void *vf63;
    void *vf64;
    void *vf65;
    void *vf66;
    void *vf67;
    void *vf68;
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void *vf76;
    void *vf77;
    s64(*vf78)(gfw_List_0_t *);
    void *vf79;
    void *vf80;
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void *vf105;
    void *vf106;
    void *vf107;
    void *vf108;
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void *vf113;
    void *vf114;
    void *vf115;
    void *vf116;
    void *vf117;
    void *vf118;
    void *vf119;
    void *vf120;
    void *vf121;
    void *vf122;
    void *vf123;
    void *vf124;
    void *vf125;
    void *vf126;
    void *vf127;
    void *vf128;
    void *vf129;
    void *vf130;
    void *vf131;
    void *vf132;
    void *vf133;
    void *vf134;
    void *vf135;
    void *vf136;
    void *vf137;
    void *vf138;
    void *vf139;
    void *vf140;
    void *vf141;
    void *vf142;
    void *vf143;
    void *vf144;
    void *vf145;
    void *vf146;
    void *vf147;
    void *vf148;
    void *vf149;
    void *vf150;
    void *vf151;
    void *vf152;
    void *vf153;
    void *vf154;
    void *vf155;
    void *vf156;
    void *vf157;
    void *vf158;
    void *vf159;
    void *vf160;
    void *vf161;
    void *vf162;
    void *vf163;
    void *vf164;
    void *vf165;
    void *vf166;
    void *vf167;
    void *vf168;
    void *vf169;
    void *vf170;
    void *vf171;
    void *vf172;
    void *vf173;
    void *vf174;
    void *vf175;
    void *vf176;
    void *vf177;
    void *vf178;
    void *vf179;
    void *vf180;
    void *vf181;
    void *vf182;
    void *vf183;
    void *vf184;
    void *vf185;
    void *vf186;
    void *vf187;
    void *vf188;
    void *vf189;
    void *vf190;
    void *vf191;
    void *vf192;
    void *vf193;
    void *vf194;
    void *vf195;
    void *vf196;
    void *vf197;
    void *vf198;
    void *vf199;
    void *vf200;
    void *vf201;
    void *vf202;
    void *vf203;
    void(*vf204)(gfw_List_0_t *, long double);
    void *vf205;
    void *vf206;
    s64(*vf207)(gfw_List_0_t *);
    s64(*vf208)(gfw_List_0_t *, u64);
    void(*vf209)(gfw_List_0_t *, btl_Package *, long double);
};
#endif
SIZE_ASSERT(gfw_List_0_t_vtbl, 1680);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf0, 0);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf1, 8);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf2, 16);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf3, 24);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf4, 32);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf5, 40);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf6, 48);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf7, 56);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf8, 64);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf9, 72);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf10, 80);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf11, 88);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf12, 96);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf13, 104);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf14, 112);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf15, 120);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf16, 128);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf17, 136);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf18, 144);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf19, 152);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf20, 160);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf21, 168);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf22, 176);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf23, 184);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf24, 192);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf25, 200);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf26, 208);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf27, 216);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf28, 224);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf29, 232);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf30, 240);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf31, 248);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf32, 256);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf33, 264);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf34, 272);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf35, 280);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf36, 288);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf37, 296);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf38, 304);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf39, 312);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf40, 320);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf41, 328);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf42, 336);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf43, 344);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf44, 352);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf45, 360);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf46, 368);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf47, 376);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf48, 384);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf49, 392);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf50, 400);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf51, 408);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf52, 416);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf53, 424);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf54, 432);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf55, 440);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf56, 448);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf57, 456);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf58, 464);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf59, 472);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf60, 480);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf61, 488);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf62, 496);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf63, 504);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf64, 512);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf65, 520);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf66, 528);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf67, 536);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf68, 544);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf69, 552);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf70, 560);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf71, 568);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf72, 576);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf73, 584);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf74, 592);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf75, 600);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf76, 608);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf77, 616);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf78, 624);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf79, 632);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf80, 640);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf81, 648);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf82, 656);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf83, 664);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf84, 672);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf85, 680);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf86, 688);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf87, 696);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf88, 704);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf89, 712);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf90, 720);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf91, 728);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf92, 736);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf93, 744);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf94, 752);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf95, 760);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf96, 768);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf97, 776);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf98, 784);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf99, 792);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf100, 800);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf101, 808);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf102, 816);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf103, 824);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf104, 832);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf105, 840);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf106, 848);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf107, 856);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf108, 864);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf109, 872);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf110, 880);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf111, 888);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf112, 896);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf113, 904);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf114, 912);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf115, 920);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf116, 928);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf117, 936);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf118, 944);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf119, 952);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf120, 960);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf121, 968);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf122, 976);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf123, 984);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf124, 992);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf125, 1000);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf126, 1008);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf127, 1016);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf128, 1024);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf129, 1032);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf130, 1040);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf131, 1048);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf132, 1056);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf133, 1064);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf134, 1072);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf135, 1080);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf136, 1088);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf137, 1096);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf138, 1104);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf139, 1112);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf140, 1120);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf141, 1128);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf142, 1136);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf143, 1144);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf144, 1152);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf145, 1160);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf146, 1168);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf147, 1176);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf148, 1184);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf149, 1192);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf150, 1200);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf151, 1208);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf152, 1216);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf153, 1224);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf154, 1232);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf155, 1240);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf156, 1248);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf157, 1256);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf158, 1264);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf159, 1272);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf160, 1280);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf161, 1288);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf162, 1296);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf163, 1304);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf164, 1312);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf165, 1320);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf166, 1328);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf167, 1336);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf168, 1344);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf169, 1352);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf170, 1360);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf171, 1368);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf172, 1376);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf173, 1384);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf174, 1392);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf175, 1400);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf176, 1408);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf177, 1416);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf178, 1424);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf179, 1432);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf180, 1440);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf181, 1448);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf182, 1456);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf183, 1464);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf184, 1472);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf185, 1480);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf186, 1488);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf187, 1496);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf188, 1504);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf189, 1512);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf190, 1520);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf191, 1528);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf192, 1536);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf193, 1544);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf194, 1552);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf195, 1560);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf196, 1568);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf197, 1576);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf198, 1584);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf199, 1592);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf200, 1600);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf201, 1608);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf202, 1616);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf203, 1624);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf204, 1632);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf205, 1640);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf206, 1648);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf207, 1656);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf208, 1664);
OFFSET_ASSERT(gfw_List_0_t_vtbl, vf209, 1672);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Event_
{
    u8 __vftable[8];
    s64 m_pPrev;
    s64 m_pNext;
    s64 m_p;
    ~Event_();
};
} }
#else
struct gfw_SmartPointer_btl_Event_
{
    u8 __vftable[8];
    s64 m_pPrev;
    s64 m_pNext;
    s64 m_p;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Event_, 32);
OFFSET_ASSERT(gfw_SmartPointer_btl_Event_, __vftable, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_Event_, m_pPrev, 8);
OFFSET_ASSERT(gfw_SmartPointer_btl_Event_, m_pNext, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_Event_, m_p, 24);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Gui_
{
    void Assign(gfw_SmartPointer_btl_Gui_*a0);
    virtual ~Gui_();
};
} }
#else
struct gfw_SmartPointer_btl_Gui_
{
    gfw_SmartPointer_btl_Gui__vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Gui_, 8);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct Gui__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
#else
struct gfw_SmartPointer_btl_Gui__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_Gui__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_Gui__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_Gui__vtbl, dtor_del, 8);

struct sub_41D830_ret_t
{
    sub_41D830_ret_t_0_t *unk0;
};
SIZE_ASSERT(sub_41D830_ret_t, 8);
OFFSET_ASSERT(sub_41D830_ret_t, unk0, 0);

struct sub_41D830_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(sub_41D830_ret_t_0_t, 16);
OFFSET_ASSERT(sub_41D830_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_41D830_ret_t_0_t, unk8, 8);

#ifdef __cplusplus
namespace btl { 
struct EncountCamera
{
    virtual ~EncountCamera();
    virtual s32 FiberEntry(void*pArg);
};
}
#else
struct btl_EncountCamera
{
    btl_EncountCamera_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_EncountCamera, 8);

#ifdef __cplusplus
namespace btl { 
struct EncountCamera_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s32(*FiberEntry)(void *);
};
}
#else
struct btl_EncountCamera_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_EncountCamera_vtbl, 24);
OFFSET_ASSERT(btl_EncountCamera_vtbl, dtor, 0);
OFFSET_ASSERT(btl_EncountCamera_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_EncountCamera_vtbl, FiberEntry, 16);

#ifdef __cplusplus
namespace btl { 
struct EncountEffect
{
    virtual ~EncountEffect();
    virtual s32 FiberEntry(void*pArg);
};
}
#else
struct btl_EncountEffect
{
    btl_EncountEffect_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_EncountEffect, 8);

#ifdef __cplusplus
namespace btl { 
struct EncountEffect_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s32(*FiberEntry)(void *);
};
}
#else
struct btl_EncountEffect_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_EncountEffect_vtbl, 24);
OFFSET_ASSERT(btl_EncountEffect_vtbl, dtor, 0);
OFFSET_ASSERT(btl_EncountEffect_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_EncountEffect_vtbl, FiberEntry, 16);

#ifdef __cplusplus
namespace btl { 
struct Phase
{
    void *_vptr_;
    void ResultOnFiber(btl_Package*pkg);
    void ResultFieldPreLoadOnFiber(btl_Package*pkg);
};
}
#else
struct btl_Phase
{
    void *_vptr_;
};
#endif
SIZE_ASSERT(btl_Phase, 8);
OFFSET_ASSERT(btl_Phase, _vptr_, 0);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct AdvantageousEscape
{
    virtual ~AdvantageousEscape();
    virtual s64 GetType() const;
    virtual s64 Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*a0);
};
} }
#else
struct btl_phase_AdvantageousEscape
{
    btl_phase_AdvantageousEscape_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_phase_AdvantageousEscape, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct AdvantageousEscape_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_AdvantageousEscape_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_AdvantageousEscape_vtbl, 40);
OFFSET_ASSERT(btl_phase_AdvantageousEscape_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_AdvantageousEscape_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_AdvantageousEscape_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_AdvantageousEscape_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_AdvantageousEscape_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct AdvantageousTransition_fields
{
    u8 m_unk8[16];
};
} }
#else
struct btl_phase_AdvantageousTransition_fields
{
    u8 m_unk8[16];
};
#endif
SIZE_ASSERT(btl_phase_AdvantageousTransition_fields, 16);
OFFSET_ASSERT(btl_phase_AdvantageousTransition_fields, m_unk8, 0);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct AdvantageousTransition
{
    btl_phase_AdvantageousTransition_fields fields;
    virtual ~AdvantageousTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*pArg);
};
} }
#else
struct btl_phase_AdvantageousTransition
{
    btl_phase_AdvantageousTransition_vtbl *__vftable;
    btl_phase_AdvantageousTransition_fields fields;
};
#endif
SIZE_ASSERT(btl_phase_AdvantageousTransition, 24);
OFFSET_ASSERT(btl_phase_AdvantageousTransition, fields, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct AdvantageousTransition_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_AdvantageousTransition_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_AdvantageousTransition_vtbl, 40);
OFFSET_ASSERT(btl_phase_AdvantageousTransition_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_AdvantageousTransition_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_AdvantageousTransition_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_AdvantageousTransition_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_AdvantageousTransition_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct AllyEscape
{
    virtual ~AllyEscape();
    virtual s64 GetType() const;
    virtual btl_phase_Interruption *Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*pArg);
};
} }
#else
struct btl_phase_AllyEscape
{
    btl_phase_AllyEscape_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_phase_AllyEscape, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct AllyEscape_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_AllyEscape_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_AllyEscape_vtbl, 40);
OFFSET_ASSERT(btl_phase_AllyEscape_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_AllyEscape_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_AllyEscape_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_AllyEscape_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_AllyEscape_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Annihilation
{
    // layout unknown: no IDB struct
    ~Annihilation();
    s64 GetType() const;
};
} }
#else
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Beginning
{
    virtual ~Beginning();
    virtual s64 GetType() const;
    static btlPhaseTask_tag *Execute(btl_Package*a1, float a1_);
};
} }
#else
struct btl_phase_Beginning
{
    btl_phase_Beginning_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_phase_Beginning, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Beginning_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
};
} }
#else
struct btl_phase_Beginning_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
};
#endif
SIZE_ASSERT(btl_phase_Beginning_vtbl, 32);
OFFSET_ASSERT(btl_phase_Beginning_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_Beginning_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_Beginning_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_Beginning_vtbl, Execute, 24);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Fight_fields
{
    u8 m_unk8[8];
};
} }
#else
struct btl_phase_Fight_fields
{
    u8 m_unk8[8];
};
#endif
SIZE_ASSERT(btl_phase_Fight_fields, 8);
OFFSET_ASSERT(btl_phase_Fight_fields, m_unk8, 0);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Fight
{
    btl_phase_Fight_fields fields;
    virtual ~Fight();
    virtual s64 GetType() const;
    virtual s64 Execute(btl_Package*a0, float a1);
};
} }
#else
struct btl_phase_Fight
{
    btl_phase_Fight_vtbl *__vftable;
    btl_phase_Fight_fields fields;
};
#endif
SIZE_ASSERT(btl_phase_Fight, 16);
OFFSET_ASSERT(btl_phase_Fight, fields, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Fight_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
};
} }
#else
struct btl_phase_Fight_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
};
#endif
SIZE_ASSERT(btl_phase_Fight_vtbl, 32);
OFFSET_ASSERT(btl_phase_Fight_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_Fight_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_Fight_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_Fight_vtbl, Execute, 24);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Finalize
{
    virtual ~Finalize();
    virtual s64 Execute(btl_Package*a0, float a1);
};
} }
#else
struct btl_phase_Finalize
{
    btl_phase_Finalize_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_phase_Finalize, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Finalize_vtbl
{
    s64(*dtor)(void);
    s64(*FiberEntry)(void);
    s64(*dtor_2)(void);
    void *Execute;
};
} }
#else
struct btl_phase_Finalize_vtbl
{
    s64(*dtor)(void);
    s64(*FiberEntry)(void);
    s64(*dtor_2)(void);
    void *Execute;
};
#endif
SIZE_ASSERT(btl_phase_Finalize_vtbl, 32);
OFFSET_ASSERT(btl_phase_Finalize_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_Finalize_vtbl, FiberEntry, 8);
OFFSET_ASSERT(btl_phase_Finalize_vtbl, dtor_2, 16);
OFFSET_ASSERT(btl_phase_Finalize_vtbl, Execute, 24);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct HoldUpTransition
{
    virtual ~HoldUpTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*pArg);
};
} }
#else
struct btl_phase_HoldUpTransition
{
    btl_phase_HoldUpTransition_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_phase_HoldUpTransition, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct HoldUpTransition_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_HoldUpTransition_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_HoldUpTransition_vtbl, 40);
OFFSET_ASSERT(btl_phase_HoldUpTransition_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_HoldUpTransition_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_HoldUpTransition_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_HoldUpTransition_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_HoldUpTransition_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Interruption_fields
{
    gfw_FiberProcedure base_8;
    gfw_Fiber *m_pFiber;
};
} }
#else
struct btl_phase_Interruption_fields
{
    gfw_FiberProcedure base_8;
    gfw_Fiber *m_pFiber;
};
#endif
SIZE_ASSERT(btl_phase_Interruption_fields, 16);
OFFSET_ASSERT(btl_phase_Interruption_fields, base_8, 0);
OFFSET_ASSERT(btl_phase_Interruption_fields, m_pFiber, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Interruption
{
    btl_phase_Interruption_fields fields;
    virtual s64 GetPriority();
    virtual s64 Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*a0);
    virtual ~Interruption();
    s64 GetType() const;
};
} }
#else
struct btl_phase_Interruption
{
    btl_phase_Interruption_vtbl *__vftable;
    btl_phase_Interruption_fields fields;
};
#endif
SIZE_ASSERT(btl_phase_Interruption, 24);
OFFSET_ASSERT(btl_phase_Interruption, fields, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Interruption_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetPriority)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_Interruption_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetPriority)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_Interruption_vtbl, 40);
OFFSET_ASSERT(btl_phase_Interruption_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_Interruption_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_Interruption_vtbl, GetPriority, 16);
OFFSET_ASSERT(btl_phase_Interruption_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_Interruption_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct IntimidationTransition
{
    // layout unknown: no IDB struct
    s32 FiberEntry(void*a0);
    s64 Execute(btl_Package*a0, float a1);
    ~IntimidationTransition();
    s64 GetType() const;
};
} }
#else
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Launcher
{
    // layout unknown: no IDB struct
    static s64 Execute(btl_Package*a0, float a1);
    ~Launcher();
    s64 GetType() const;
};
} }
#else
#endif

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Load_fields
{
    s64 m_unk8;
    s64 m_pUser;
    s32 m_State;
    u8 m_unk1c[4];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    u8 m_unka0[8];
    u8 m_bLoaded;
    u8 m_unka9[7];
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_pFiberMain;
    s64 m_pFiberSub;
    s64 m_pFiberIo;
    u8 m_unkd8[8];
};
} }
#else
struct btl_phase_Load_fields
{
    s64 m_unk8;
    s64 m_pUser;
    s32 m_State;
    u8 m_unk1c[4];
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    u8 m_unka0[8];
    u8 m_bLoaded;
    u8 m_unka9[7];
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_pFiberMain;
    s64 m_pFiberSub;
    s64 m_pFiberIo;
    u8 m_unkd8[8];
};
#endif
SIZE_ASSERT(btl_phase_Load_fields, 216);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk8, 0);
OFFSET_ASSERT(btl_phase_Load_fields, m_pUser, 8);
OFFSET_ASSERT(btl_phase_Load_fields, m_State, 16);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk20, 24);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk28, 32);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk30, 40);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk38, 48);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk40, 56);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk48, 64);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk50, 72);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk58, 80);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk60, 88);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk68, 96);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk70, 104);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk78, 112);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk80, 120);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk88, 128);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk90, 136);
OFFSET_ASSERT(btl_phase_Load_fields, m_unk98, 144);
OFFSET_ASSERT(btl_phase_Load_fields, m_unka0, 152);
OFFSET_ASSERT(btl_phase_Load_fields, m_bLoaded, 160);
OFFSET_ASSERT(btl_phase_Load_fields, m_unka9, 161);
OFFSET_ASSERT(btl_phase_Load_fields, m_unkb0, 168);
OFFSET_ASSERT(btl_phase_Load_fields, m_unkb8, 176);
OFFSET_ASSERT(btl_phase_Load_fields, m_pFiberMain, 184);
OFFSET_ASSERT(btl_phase_Load_fields, m_pFiberSub, 192);
OFFSET_ASSERT(btl_phase_Load_fields, m_pFiberIo, 200);
OFFSET_ASSERT(btl_phase_Load_fields, m_unkd8, 208);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Load
{
    btl_phase_Load_fields fields;
    virtual ~Load();
    virtual s64 GetType() const;
    virtual s64 Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*pArg);
};
} }
#else
struct btl_phase_Load
{
    btl_phase_Load_vtbl *__vftable;
    btl_phase_Load_fields fields;
};
#endif
SIZE_ASSERT(btl_phase_Load, 224);
OFFSET_ASSERT(btl_phase_Load, fields, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Load_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_Load_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_Load_vtbl, 40);
OFFSET_ASSERT(btl_phase_Load_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_Load_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_Load_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_Load_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_Load_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct PinchEscape
{
    virtual ~PinchEscape();
    virtual s64 GetType() const;
    virtual s64 Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*a0);
};
} }
#else
struct btl_phase_PinchEscape
{
    btl_phase_PinchEscape_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_phase_PinchEscape, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct PinchEscape_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_PinchEscape_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_PinchEscape_vtbl, 40);
OFFSET_ASSERT(btl_phase_PinchEscape_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_PinchEscape_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_PinchEscape_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_PinchEscape_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_PinchEscape_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct PinchTransition
{
    virtual ~PinchTransition();
    virtual s64 GetType() const;
    virtual s64 Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*a0);
};
} }
#else
struct btl_phase_PinchTransition
{
    btl_phase_PinchTransition_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_phase_PinchTransition, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct PinchTransition_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_PinchTransition_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_PinchTransition_vtbl, 40);
OFFSET_ASSERT(btl_phase_PinchTransition_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_PinchTransition_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_PinchTransition_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_PinchTransition_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_PinchTransition_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Reinforcement
{
    virtual ~Reinforcement();
    virtual s64 GetType() const;
    virtual s64 Execute(btl_Package*a0, float a1);
    virtual s32 FiberEntry(void*pArg);
};
} }
#else
struct btl_phase_Reinforcement
{
    btl_phase_Reinforcement_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btl_phase_Reinforcement, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Reinforcement_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_Reinforcement_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Execute;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_Reinforcement_vtbl, 40);
OFFSET_ASSERT(btl_phase_Reinforcement_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_Reinforcement_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_Reinforcement_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_Reinforcement_vtbl, Execute, 24);
OFFSET_ASSERT(btl_phase_Reinforcement_vtbl, FiberEntry, 32);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Victory_fields
{
    gfw_FiberProcedure base_8;
    gfw_Fiber *m_pFiber;
};
} }
#else
struct btl_phase_Victory_fields
{
    gfw_FiberProcedure base_8;
    gfw_Fiber *m_pFiber;
};
#endif
SIZE_ASSERT(btl_phase_Victory_fields, 16);
OFFSET_ASSERT(btl_phase_Victory_fields, base_8, 0);
OFFSET_ASSERT(btl_phase_Victory_fields, m_pFiber, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Victory
{
    btl_phase_Victory_fields fields;
    virtual s64 Update(btl_Package*a0, gfw_SmartPointer*a1);
    virtual s32 FiberEntry(void*a0);
    s64 Execute(btl_Package*a0, float a1);
    virtual ~Victory();
    s64 GetType() const;
};
} }
#else
struct btl_phase_Victory
{
    btl_phase_Victory_vtbl *__vftable;
    btl_phase_Victory_fields fields;
};
#endif
SIZE_ASSERT(btl_phase_Victory, 24);
OFFSET_ASSERT(btl_phase_Victory, fields, 8);

#ifdef __cplusplus
namespace btl { namespace phase { 
struct Victory_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Update;
    s32(*FiberEntry)(void *);
};
} }
#else
struct btl_phase_Victory_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    void *Update;
    s32(*FiberEntry)(void *);
};
#endif
SIZE_ASSERT(btl_phase_Victory_vtbl, 40);
OFFSET_ASSERT(btl_phase_Victory_vtbl, dtor, 0);
OFFSET_ASSERT(btl_phase_Victory_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_phase_Victory_vtbl, GetType, 16);
OFFSET_ASSERT(btl_phase_Victory_vtbl, Update, 24);
OFFSET_ASSERT(btl_phase_Victory_vtbl, FiberEntry, 32);

struct btlAdvantageousEscapeContext_tag
{
    u8 unk0[152];
    s64 pPhaseNode;
    s64 pRelocation;
    u8 unka8[48];
    s64 pPhaseHead;
    s64 pRelocationList;
    u8 unke8[584];
    s64 pPhaseTail;
    s64 pLastRelocation;
    u8 unk340[4128];
    s64 unk1360;
};
SIZE_ASSERT(btlAdvantageousEscapeContext_tag, 4968);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, unk0, 0);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, pPhaseNode, 152);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, pRelocation, 160);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, unka8, 168);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, pPhaseHead, 216);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, pRelocationList, 224);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, unke8, 232);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, pPhaseTail, 816);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, pLastRelocation, 824);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, unk340, 832);
OFFSET_ASSERT(btlAdvantageousEscapeContext_tag, unk1360, 4960);

struct btlPackageBase_tag
{
    u8 unk0[24];
    s64 pResultHead;
    s64 pResultState;
    u8 unk28[176];
    s64 pResultTail;
    s64 pResultObject;
    u8 unke8[1512];
    s32 hasResult;
    u8 unk6d4[148];
    s32 resultMode;
    u8 unk76c[4];
};
SIZE_ASSERT(btlPackageBase_tag, 1904);
OFFSET_ASSERT(btlPackageBase_tag, unk0, 0);
OFFSET_ASSERT(btlPackageBase_tag, pResultHead, 24);
OFFSET_ASSERT(btlPackageBase_tag, pResultState, 32);
OFFSET_ASSERT(btlPackageBase_tag, unk28, 40);
OFFSET_ASSERT(btlPackageBase_tag, pResultTail, 216);
OFFSET_ASSERT(btlPackageBase_tag, pResultObject, 224);
OFFSET_ASSERT(btlPackageBase_tag, unke8, 232);
OFFSET_ASSERT(btlPackageBase_tag, hasResult, 1744);
OFFSET_ASSERT(btlPackageBase_tag, unk6d4, 1748);
OFFSET_ASSERT(btlPackageBase_tag, resultMode, 1896);
OFFSET_ASSERT(btlPackageBase_tag, unk76c, 1900);

struct btlPhaseAnnihilationPackage_tag
{
    u8 unk0[120];
    s64 unk78;
    s64 unk80;
    u8 unk88[80];
    s64 unkd8;
    s64 unke0;
    u8 unke8[16];
    s64 unkf8;
    s64 unk100;
    u8 unk108[8];
    s64 unk110;
    u8 unk118[56];
    s64 unk150;
    u8 unk158[344];
    f32 unk2b0;
    u8 unk2b4[124];
    s64 unk330;
    s64 unk338;
    u8 unk340[16];
    s64 unk350;
    s64 unk358;
    u8 unk360[1384];
    s64 unk8c8;
    u8 unk8d0[176];
    s64 unk980;
    s64 unk988;
    u8 unk990[16];
    s64 unk9a0;
    s64 unk9a8;
    u8 unk9b0[832];
    s32 unkcf0;
    u8 unkcf4[4];
};
SIZE_ASSERT(btlPhaseAnnihilationPackage_tag, 3320);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk78, 120);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk80, 128);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk88, 136);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unkd8, 216);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unke0, 224);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unke8, 232);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unkf8, 248);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk100, 256);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk108, 264);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk110, 272);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk118, 280);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk150, 336);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk158, 344);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk2b0, 688);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk2b4, 692);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk330, 816);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk338, 824);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk340, 832);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk350, 848);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk358, 856);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk360, 864);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk8c8, 2248);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk8d0, 2256);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk980, 2432);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk988, 2440);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk990, 2448);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk9a0, 2464);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk9a8, 2472);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unk9b0, 2480);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unkcf0, 3312);
OFFSET_ASSERT(btlPhaseAnnihilationPackage_tag, unkcf4, 3316);

struct btlPhaseAnnihilation_tag
{
    u8 unk0[24];
    u8 unk18;
    u8 unk19[7];
};
SIZE_ASSERT(btlPhaseAnnihilation_tag, 32);
OFFSET_ASSERT(btlPhaseAnnihilation_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseAnnihilation_tag, unk18, 24);
OFFSET_ASSERT(btlPhaseAnnihilation_tag, unk19, 25);

struct btlPhaseBeginningState_tag
{
    u8 unk0[304];
    s64 pLvUpLink;
    u8 unk138[504];
    s64 pTailRef;
    s64 pAiWait;
    u8 unk340[1600];
    s64 pWaitRef;
    s64 pAiWaitNext;
    u8 unk990[286];
    s16 opPlayer;
    s16 opAlly;
    s16 opEnemy;
    s16 opEnemyB;
    s16 opEnemyC;
    s16 opEnemyD;
    s16 opEnemyE;
    s16 opEnemyF;
    s16 opEnemyG;
    s16 opEnemyH;
    s16 personaId;
    u8 unkac4[4];
};
SIZE_ASSERT(btlPhaseBeginningState_tag, 2760);
OFFSET_ASSERT(btlPhaseBeginningState_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseBeginningState_tag, pLvUpLink, 304);
OFFSET_ASSERT(btlPhaseBeginningState_tag, unk138, 312);
OFFSET_ASSERT(btlPhaseBeginningState_tag, pTailRef, 816);
OFFSET_ASSERT(btlPhaseBeginningState_tag, pAiWait, 824);
OFFSET_ASSERT(btlPhaseBeginningState_tag, unk340, 832);
OFFSET_ASSERT(btlPhaseBeginningState_tag, pWaitRef, 2432);
OFFSET_ASSERT(btlPhaseBeginningState_tag, pAiWaitNext, 2440);
OFFSET_ASSERT(btlPhaseBeginningState_tag, unk990, 2448);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opPlayer, 2734);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opAlly, 2736);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opEnemy, 2738);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opEnemyB, 2740);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opEnemyC, 2742);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opEnemyD, 2744);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opEnemyE, 2746);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opEnemyF, 2748);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opEnemyG, 2750);
OFFSET_ASSERT(btlPhaseBeginningState_tag, opEnemyH, 2752);
OFFSET_ASSERT(btlPhaseBeginningState_tag, personaId, 2754);
OFFSET_ASSERT(btlPhaseBeginningState_tag, unkac4, 2756);

struct btlPhaseChallengePackage_tag
{
    u8 unk0[336];
    s64 pUnitOwner;
    u8 unk158[472];
    s64 pNodeLink;
    s64 pEfficacy;
    u8 unk340[2480];
    s32 mode;
    u8 unkcf4[4];
};
SIZE_ASSERT(btlPhaseChallengePackage_tag, 3320);
OFFSET_ASSERT(btlPhaseChallengePackage_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseChallengePackage_tag, pUnitOwner, 336);
OFFSET_ASSERT(btlPhaseChallengePackage_tag, unk158, 344);
OFFSET_ASSERT(btlPhaseChallengePackage_tag, pNodeLink, 816);
OFFSET_ASSERT(btlPhaseChallengePackage_tag, pEfficacy, 824);
OFFSET_ASSERT(btlPhaseChallengePackage_tag, unk340, 832);
OFFSET_ASSERT(btlPhaseChallengePackage_tag, mode, 3312);
OFFSET_ASSERT(btlPhaseChallengePackage_tag, unkcf4, 3316);

struct btlPhaseDiscoverPackage_tag
{
    u8 unk0[152];
    s64 pPending;
    s64 pSmart;
    u8 unka8[56];
    s64 pEfficacy;
    u8 unke8[40];
    s64 pUnitOwner;
    u8 unk118[24];
    s64 pOwner;
    u8 unk138[24];
    s64 pTarget;
    u8 unk158[284];
    s32 flags;
    u8 unk278[24];
    s32 mode;
    u8 unk294[156];
    s64 pEntry;
    s64 pEfficacyTable;
    u8 unk340[248];
    s64 pLink;
    s64 pHelp;
    u8 unk448[1368];
    s64 pLinkList;
    s64 pCutscene;
};
SIZE_ASSERT(btlPhaseDiscoverPackage_tag, 2480);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pPending, 152);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pSmart, 160);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unka8, 168);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pEfficacy, 224);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unke8, 232);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pUnitOwner, 272);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unk118, 280);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pOwner, 304);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unk138, 312);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pTarget, 336);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unk158, 344);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, flags, 628);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unk278, 632);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, mode, 656);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unk294, 660);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pEntry, 816);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pEfficacyTable, 824);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unk340, 832);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pLink, 1080);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pHelp, 1088);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, unk448, 1096);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pLinkList, 2464);
OFFSET_ASSERT(btlPhaseDiscoverPackage_tag, pCutscene, 2472);

struct btlPhaseFinalizeEntry_tag
{
    u8 unk0[24];
    s64 finalize;
};
SIZE_ASSERT(btlPhaseFinalizeEntry_tag, 32);
OFFSET_ASSERT(btlPhaseFinalizeEntry_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeEntry_tag, finalize, 24);

struct btlPhaseFinalizeLinkList_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlPhaseFinalizeLinkList_tag, 16);
OFFSET_ASSERT(btlPhaseFinalizeLinkList_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeLinkList_tag, pNext, 8);

struct btlPhaseFinalizeObject_tag
{
    btlPhaseFinalizeEntry_tag *pEntry;
};
SIZE_ASSERT(btlPhaseFinalizeObject_tag, 8);
OFFSET_ASSERT(btlPhaseFinalizeObject_tag, pEntry, 0);

struct btlPhaseFinalizeUnit_tag
{
    u8 unk0[32];
    btlPhaseFinalizeLinkList_tag *pLinkList;
    btlPhaseFinalizeObject_tag *pObject;
};
SIZE_ASSERT(btlPhaseFinalizeUnit_tag, 48);
OFFSET_ASSERT(btlPhaseFinalizeUnit_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeUnit_tag, pLinkList, 32);
OFFSET_ASSERT(btlPhaseFinalizeUnit_tag, pObject, 40);

struct btlPhaseFinalizeWork_tag
{
    u8 unk0[592];
    btlPhaseFinalizeUnit_tag *pUnit;
    u8 unk258[2712];
    s32 isDone;
    u8 pad_cf4[4];
};
SIZE_ASSERT(btlPhaseFinalizeWork_tag, 3320);
OFFSET_ASSERT(btlPhaseFinalizeWork_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseFinalizeWork_tag, pUnit, 592);
OFFSET_ASSERT(btlPhaseFinalizeWork_tag, unk258, 600);
OFFSET_ASSERT(btlPhaseFinalizeWork_tag, isDone, 3312);

struct btlPhaseInterruptionPackage_tag
{
    u8 unk0[216];
    s64 pLink;
    s64 pState;
    u8 unke8[40];
    s64 pUnitOwner;
    u8 unk118[56];
    s64 pOwner;
    u8 unk158[344];
    f32 timer;
    u8 unk2b4[124];
    s64 pNodeLink;
    s64 pEfficacy;
    u8 unk340[912];
    s32 isPending;
    u8 unk6d4[108];
    s32 isDone;
    u8 isReady;
    u8 unk745[731];
    s64 pPanel;
    u8 unka28[712];
    s32 mode;
    u8 unkcf4[1644];
    s64 unk1360;
};
SIZE_ASSERT(btlPhaseInterruptionPackage_tag, 4968);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, pLink, 216);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, pState, 224);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unke8, 232);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, pUnitOwner, 272);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unk118, 280);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, pOwner, 336);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unk158, 344);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, timer, 688);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unk2b4, 692);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, pNodeLink, 816);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, pEfficacy, 824);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unk340, 832);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, isPending, 1744);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unk6d4, 1748);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, isDone, 1856);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, isReady, 1860);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unk745, 1861);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, pPanel, 2592);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unka28, 2600);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, mode, 3312);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unkcf4, 3316);
OFFSET_ASSERT(btlPhaseInterruptionPackage_tag, unk1360, 4960);

struct btlPhaseIntimidationFrame_tag
{
    u8 unk0[216];
    s64 pList;
    s64 pCamera;
    u8 unke8[40];
    s64 pLvUpLink;
    u8 unk118[56];
    s64 pLvUpList;
    u8 unk158[284];
    s32 mode;
    u8 unk278[1672];
    s64 pSmart;
    s64 pWaitList;
    u8 unk910[16];
    s64 pBase;
    s64 pPtr;
    u8 unk930[112];
    s64 pNode;
    s64 pCutsceneList;
    u8 unk9b0[2480];
    s64 unk1360;
};
SIZE_ASSERT(btlPhaseIntimidationFrame_tag, 4968);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pList, 216);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pCamera, 224);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unke8, 232);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pLvUpLink, 272);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unk118, 280);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pLvUpList, 336);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unk158, 344);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, mode, 628);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unk278, 632);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pSmart, 2304);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pWaitList, 2312);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unk910, 2320);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pBase, 2336);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pPtr, 2344);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unk930, 2352);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pNode, 2464);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, pCutsceneList, 2472);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unk9b0, 2480);
OFFSET_ASSERT(btlPhaseIntimidationFrame_tag, unk1360, 4960);

struct btlPhaseLvUpPackage_tag
{
    u8 unk0[272];
    s64 pUnitLink;
};
SIZE_ASSERT(btlPhaseLvUpPackage_tag, 280);
OFFSET_ASSERT(btlPhaseLvUpPackage_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseLvUpPackage_tag, pUnitLink, 272);

struct btlPhaseShelterPackage_tag
{
    u8 unk0[336];
    s64 pOwner;
};
SIZE_ASSERT(btlPhaseShelterPackage_tag, 344);
OFFSET_ASSERT(btlPhaseShelterPackage_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseShelterPackage_tag, pOwner, 336);

struct btlPhaseTask_tag
{
    s64 pBase;
    u8 unk8[8];
    s64 pParent;
};
SIZE_ASSERT(btlPhaseTask_tag, 24);
OFFSET_ASSERT(btlPhaseTask_tag, pBase, 0);
OFFSET_ASSERT(btlPhaseTask_tag, unk8, 8);
OFFSET_ASSERT(btlPhaseTask_tag, pParent, 16);

struct btlPhaseVictoryPackage_tag
{
    u8 unk0[336];
    s64 unk150;
    u8 unk158[284];
    s32 unk274;
    u8 unk278[2];
    u8 unk27a;
    u8 unk27b[53];
    f32 unk2b0;
    u8 unk2b4[124];
    s64 unk330;
    s64 unk338;
    u8 unk340[1408];
    u8 unk8c0;
    u8 unk8c1[191];
    s64 unk980;
    s64 unk988;
};
SIZE_ASSERT(btlPhaseVictoryPackage_tag, 2448);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk0, 0);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk150, 336);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk158, 344);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk274, 628);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk278, 632);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk27a, 634);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk27b, 635);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk2b0, 688);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk2b4, 692);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk330, 816);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk338, 824);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk340, 832);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk8c0, 2240);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk8c1, 2241);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk980, 2432);
OFFSET_ASSERT(btlPhaseVictoryPackage_tag, unk988, 2440);

struct btlPinchEscapeContext_tag
{
    u8 unk0[336];
    s64 pOwner;
    u8 unk158[2968];
    s32 mode;
    u8 unkcf4[4];
};
SIZE_ASSERT(btlPinchEscapeContext_tag, 3320);
OFFSET_ASSERT(btlPinchEscapeContext_tag, unk0, 0);
OFFSET_ASSERT(btlPinchEscapeContext_tag, pOwner, 336);
OFFSET_ASSERT(btlPinchEscapeContext_tag, unk158, 344);
OFFSET_ASSERT(btlPinchEscapeContext_tag, mode, 3312);
OFFSET_ASSERT(btlPinchEscapeContext_tag, unkcf4, 3316);

struct btlPinchTransitionContext_tag
{
    u8 unk0[152];
    s64 pRef;
    s64 pController;
    u8 unka8[48];
    s64 pNode;
    s64 pState;
    u8 unke8[40];
    s64 pOwner;
    u8 unk118[24];
    s64 pUnit;
    u8 unk138[24];
    s64 pSource;
    u8 unk158[4616];
    s64 unk1360;
};
SIZE_ASSERT(btlPinchTransitionContext_tag, 4968);
OFFSET_ASSERT(btlPinchTransitionContext_tag, unk0, 0);
OFFSET_ASSERT(btlPinchTransitionContext_tag, pRef, 152);
OFFSET_ASSERT(btlPinchTransitionContext_tag, pController, 160);
OFFSET_ASSERT(btlPinchTransitionContext_tag, unka8, 168);
OFFSET_ASSERT(btlPinchTransitionContext_tag, pNode, 216);
OFFSET_ASSERT(btlPinchTransitionContext_tag, pState, 224);
OFFSET_ASSERT(btlPinchTransitionContext_tag, unke8, 232);
OFFSET_ASSERT(btlPinchTransitionContext_tag, pOwner, 272);
OFFSET_ASSERT(btlPinchTransitionContext_tag, unk118, 280);
OFFSET_ASSERT(btlPinchTransitionContext_tag, pUnit, 304);
OFFSET_ASSERT(btlPinchTransitionContext_tag, unk138, 312);
OFFSET_ASSERT(btlPinchTransitionContext_tag, pSource, 336);
OFFSET_ASSERT(btlPinchTransitionContext_tag, unk158, 344);
OFFSET_ASSERT(btlPinchTransitionContext_tag, unk1360, 4960);

#ifdef __cplusplus
namespace gfw { 
template <class T0>
struct ListItem
{
    gfw_ListItem *m_pNext;
    u8 m_unk8[8];
    s64 m_pHead;
    u8 m_unk18[16];
    s64 m_pTail;
    s64 m_pPrev;
    s64 m_pOwner;
    s64 m_pData;
};
}
#else
struct gfw_ListItem
{
    gfw_ListItem *m_pNext;
    u8 m_unk8[8];
    s64 m_pHead;
    u8 m_unk18[16];
    s64 m_pTail;
    s64 m_pPrev;
    s64 m_pOwner;
    s64 m_pData;
};
#endif
SIZE_ASSERT(gfw_ListItem, 72);
OFFSET_ASSERT(gfw_ListItem, m_pNext, 0);
OFFSET_ASSERT(gfw_ListItem, m_unk8, 8);
OFFSET_ASSERT(gfw_ListItem, m_pHead, 16);
OFFSET_ASSERT(gfw_ListItem, m_unk18, 24);
OFFSET_ASSERT(gfw_ListItem, m_pTail, 40);
OFFSET_ASSERT(gfw_ListItem, m_pPrev, 48);
OFFSET_ASSERT(gfw_ListItem, m_pOwner, 56);
OFFSET_ASSERT(gfw_ListItem, m_pData, 64);

struct btlSkillTarget_tag
{
    u8 unk0[16];
    s64 pCutLink;
    s64 pUnit;
};
SIZE_ASSERT(btlSkillTarget_tag, 32);
OFFSET_ASSERT(btlSkillTarget_tag, unk0, 0);
OFFSET_ASSERT(btlSkillTarget_tag, pCutLink, 16);
OFFSET_ASSERT(btlSkillTarget_tag, pUnit, 24);
