#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/animation/btlAnimation_types.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"
#include "target/core/src/graphics/gfdNode.h"

struct btlGuiCommandPanel_fields
{
    void *m_pParent;
    s32 m_State;
    s32 m_Request;
    u8 m_RequestFlag;
    u8 m_Active;
    u8 m_unk1a[2];
    s32 m_RenderPrio;
    btl_CommandPanel *m_pCommandPanel;
    s32 m_Type;
    u8 m_unk2c[4];
};
SIZE_ASSERT(btlGuiCommandPanel_fields, 40);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_pParent, 0);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_State, 8);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_Request, 12);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_RequestFlag, 16);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_Active, 17);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_unk1a, 18);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_RenderPrio, 20);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_pCommandPanel, 24);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_Type, 32);
OFFSET_ASSERT(btlGuiCommandPanel_fields, m_unk2c, 36);

struct btl_AuthenticCommand_PrevFunc
{
    u8 InitFuncPrev[16];
    u8 MainFuncPrev[16];
    u8 RenderFuncPrev[16];
};
SIZE_ASSERT(btl_AuthenticCommand_PrevFunc, 48);
OFFSET_ASSERT(btl_AuthenticCommand_PrevFunc, InitFuncPrev, 0);
OFFSET_ASSERT(btl_AuthenticCommand_PrevFunc, MainFuncPrev, 16);
OFFSET_ASSERT(btl_AuthenticCommand_PrevFunc, RenderFuncPrev, 32);

struct btl_AuthenticCommand_cmdAdjustParam
{
    f32 all_x;
    f32 all_y;
    f32 all_z;
    f32 all_s;
    f32 front_x;
    f32 front_y;
    f32 front_z;
    f32 front_s;
    f32 panel_scale;
    f32 attack_rot;
    f32 persona_rot;
    f32 item_rot;
    f32 guard_rot;
    f32 baton_rot;
    f32 gun_rot;
    f32 command_rot;
    f32 attack_x;
    f32 attack_y;
    f32 attack_z;
    f32 persona_x;
    f32 persona_y;
    f32 persona_z;
    f32 item_x;
    f32 item_y;
    f32 item_z;
    f32 guard_x;
    f32 guard_y;
    f32 guard_z;
    f32 baton_x;
    f32 baton_y;
    f32 baton_z;
    f32 gun_x;
    f32 gun_y;
    f32 gun_z;
    f32 command_x;
    f32 command_y;
    f32 command_z;
};
SIZE_ASSERT(btl_AuthenticCommand_cmdAdjustParam, 148);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, all_x, 0);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, all_y, 4);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, all_z, 8);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, all_s, 12);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, front_x, 16);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, front_y, 20);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, front_z, 24);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, front_s, 28);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, panel_scale, 32);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, attack_rot, 36);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, persona_rot, 40);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, item_rot, 44);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, guard_rot, 48);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, baton_rot, 52);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, gun_rot, 56);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, command_rot, 60);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, attack_x, 64);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, attack_y, 68);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, attack_z, 72);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, persona_x, 76);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, persona_y, 80);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, persona_z, 84);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, item_x, 88);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, item_y, 92);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, item_z, 96);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, guard_x, 100);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, guard_y, 104);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, guard_z, 108);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, baton_x, 112);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, baton_y, 116);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, baton_z, 120);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, gun_x, 124);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, gun_y, 128);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, gun_z, 132);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, command_x, 136);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, command_y, 140);
OFFSET_ASSERT(btl_AuthenticCommand_cmdAdjustParam, command_z, 144);

namespace btl { 
struct AuthenticCommand_fields
{
    btlGuiCommandPanel_fields base;
    u8 m_spAction[32];
    gfw_PointerList m_TargetList;
    void *m_pCtrlMesh;
    void *m_pCtrlNode;
    u8 m_Init;
    u8 m_isEnemy;
    u8 unk82[6];
    u8 m_InitFunc[16];
    u8 m_MainFunc[16];
    u8 m_RenderFunc[16];
    u8 m_InitFuncReq[16];
    u8 m_MainFuncReq[16];
    u8 m_RenderFuncReq[16];
    s32 m_FuncStackIndex;
    u8 unkec[4];
    btl_AuthenticCommand_PrevFunc m_FuncStack[8];
    f32 m_LayerPosition;
    u8 unk274[4];
    btl_TargetCursor *m_pTargetCursor;
    btl_CharaGauge *m_pCharaGauge;
    void *m_AnalyzeState;
    s32 m_AxisL;
    s32 m_AxisLTrig;
    u8 unk298[8];
    gfw_Vec3 m_PlayerPos;
    gfw_Vec3 m_PlayerDir;
    f32 m_PlayerRadius;
    u8 unk2c4[4];
    s64 m_PanelOffset;
    gfw_Vec3 m_CameraPos;
    gfw_Vec3 m_CameraDir;
    s16 m_SelectSkill;
    s16 m_SelectPersona;
    s32 m_SelectCommand;
    s32 m_OriginalCommand;
    s16 m_PersonaSkillList[8];
    s32 m_PersonaSkillNum;
    s16 m_ActionItemList[256];
    s32 m_ActionItemNum;
    f32 m_ElapsedTime;
    f32 m_ElapsedTime2;
    f32 m_RingRate;
    f32 m_SkillRate;
    u8 m_Flag[8];
    f32 m_AeroRate;
    f32 m_CircleRate;
    f32 m_Scroll[3];
    u8 m_SkillList[52];
    u8 m_PersonaList[52];
    u8 m_ItemList[52];
    u8 m_OrderList[52];
    u8 m_ReserveList[52];
    u8 m_HeroChangeList[52];
    s32 m_SkillCursor;
    s32 m_PersonaCursor;
    s32 m_ItemCursor;
    s32 m_OrderCursor;
    s32 m_ReserveCursor;
    s32 m_HeroChangeCursor;
    s32 m_SensorX;
    s32 m_SensorZ;
    s32 m_NaviState;
    s16 m_StateTarget;
    u8 unk69e[2];
    void *m_PersonaState;
    gfw_PointerList m_OperationList;
    u8 m_OperationOpen;
    u8 unk6c9[3];
    u8 m_OperationKeyList[52];
    u8 m_CharaKeyList[52];
    s32 m_OperationCursor;
    s32 m_CharaCursor;
    u8 unk73c[4];
    u8 m_spSelAction[32];
    gfw_PointerList m_OpponentList;
    f32 m_TopLayer;
    u8 unk784[4];
    void *m_pNewPanelMesh;
    void *m_pNewPanelNode;
    u8 m_NewPanelMeshInvisible;
    u8 m_GunBackAnim;
    u8 unk79a[6];
    void *m_pGunPanelMesh;
    void *m_pGunPanelNode;
    u8 m_Silhouette;
    u8 m_RedMeshVisible;
    u8 unk7b2[2];
    s32 m_FrameDelay;
    f32 m_PanelElapsedTime;
    f32 m_Scale;
    u8 m_Arrival[7];
    u8 m_ArrivalStr[7];
    u8 unk7ce[2];
    btl_AuthenticCommand_cmdAdjustParam m_Param;
    u8 unk864[12];
    gfdNodeTransform_tag m_PanelTrans[43];
    void *m_pPanelNode[43];
    s32 m_PanelId[43];
    f32 m_PanelScale[43];
    f32 m_PanelScaleEnd[43];
    f32 m_RedScale;
    void *m_pGunPanelNodeAry[8];
    u8 m_unk1420[104];
    s32 m_ItemScroll;
    u8 m_unk148c[4];
    s32 m_PanelIndex;
    f32 m_FadeAlpha;
    f32 m_Phase;
    s32 m_Speed;
    f32 m_WaitTimer;
    f32 m_HoldTimer;
    s32 m_Velocity;
    f32 m_FlashTime;
    f32 m_Offset;
    s32 m_Alpha;
    f32 m_PulseScale;
    f32 m_Drift;
    f32 m_Shake;
    s32 m_State;
    s32 m_Frame;
    f32 m_RemainTime;
    f32 m_Progress;
    u8 m_unk14d4[12];
    s32 m_Intensity;
    u8 m_unk14e4[376];
    s32 m_ListCursor;
    s32 m_PrevListCursor;
    s32 m_SavedListCursor;
    u8 m_unk1668[4];
    s32 m_ItemCursorIndex;
    s32 m_Tab;
    s32 m_SubListCursor;
    s32 m_TargetCursor;
    s32 m_Active;
    s32 m_Choice;
    s32 m_Started;
    s16 m_UnitId;
    u8 m_unk168a[6];
    s64 m_pStatusTask;
    u8 m_unk1698[4];
    s32 m_CursorBackup;
    u8 m_unk16a0[8];
    btlAuthenticCommandBuffer_tag *m_pBuffer;
    btlAuthenticCommandTable_tag *m_pTable;
    s64 m_pHead;
    s32 m_ListNum;
    u8 m_unk16c4[128];
    s32 m_OperationId;
    s32 m_MenuCursor;
    u8 m_unk174c[4];
    s64 m_spNextAction;
    btlAuthenticCommandEntry_tag *m_pEntry;
    btlAuthenticCommandHandle_tag *m_pHandle;
    btl_AuthenticCommandStatusRef *m_pStatusRef;
    s64 m_spRunAction;
    btlAuthenticCommandRecord_tag *m_pRecord;
    btl_AuthenticCommandPointerNode *m_pPointerNode;
    btl_AuthenticCommandPanelNode *m_pPanelLink;
    s64 m_spSkill;
    btlGuiAuthenticCommandActionLink_tag *m_pActionLink;
    btlGuiAuthenticCommandActionLinkB_tag *m_pActionLinkB;
    s32 m_ActionLinkIndex;
    u8 m_unk17ac[12];
    btlGuiTalkCommandTarget_tag *m_pTalkTarget;
    s64 m_pTalkNode;
    s64 m_pTopMesh;
    s64 m_pTopNode;
    u8 m_unk17d8[8];
    btlGuiTalkCommandTarget_tag *m_pTargetMesh;
    s64 m_pGunPrimaryNode;
    s64 m_pGunPrimaryMesh;
    s64 m_pGunSecondaryNode;
    s64 m_pGunMesh;
    s64 m_pGunNode;
    s64 m_pMenuMesh;
    s64 m_pSubMesh;
    s64 m_pSubNode;
    s64 m_pMenuNode;
    s64 m_pCursorMesh;
    s64 m_pCameraNode;
    btlAuthenticCommandState_tag *m_pWinMesh;
    s64 m_pAimNode;
    btlGuiTalkCommandTarget_tag *m_pTalkMesh;
    s64 m_pViewNode;
    s64 m_pSideMesh;
    s64 m_pSideNode;
    s64 m_pBackMesh;
    s64 m_pBackNode;
    s64 m_pFrontMesh;
    s64 m_pFrontNode;
    s64 m_pLineMesh;
    s64 m_pLineNode;
    s64 m_pShadowMesh;
    s64 m_pShadowNode;
    s64 m_pText;
    btlAuthenticCommandQueue_tag *m_pQueue;
    btlAuthenticCommandLink_tag *m_pLink;
    btlAuthenticCommandSource *m_pEffect;
    s32 m_EffectCount;
    s32 m_Seq;
    s32 m_Repeat;
    s32 m_Hold;
    s32 m_Wait;
    s32 m_Pause;
    s32 m_Order;
    s32 m_Loop;
    s32 m_Step;
    s32 m_Count;
    f32 m_ShakeX;
    f32 m_ShakeY;
    f32 m_ShakeZ;
    f32 m_ShakeRotX;
    f32 m_ShakeRotY;
    f32 m_ShakeRotZ;
    f32 m_ShakeScaleX;
    f32 m_ShakeScaleY;
    f32 m_ShakeScaleZ;
    s32 m_ScrollPos;
    s64 m_pPending;
    u8 m_unk1928[236];
    f32 m_Swing;
    u8 m_unk1a18[4];
    s32 m_Pick;
    s32 m_Route;
    s32 m_Stage;
    s32 m_Level;
    f32 m_JitterX;
    f32 m_JitterY;
    f32 m_JitterZ;
    f32 m_JitterW;
    u8 m_unk1a3c[8];
    s32 m_Row;
    s32 m_Col;
    s32 m_Depth;
    s32 m_Lane;
    s32 m_Gen;
    f32 m_SwayX;
    f32 m_SwayY;
    f32 m_SwayZ;
    f32 m_SwayRot;
    f32 m_SwayScale;
    u8 m_unk1a6c[16];
    s32 m_Dirty;
    f32 m_SwayAmp;
    u8 m_unk1a84[20];
    s64 m_pAnim;
    s64 m_pPlgHandle;
    s64 m_pPlgRect;
    s64 m_pCache;
    s64 m_pSpare;
    s64 m_pBackup;
    s64 m_pDefault;
    s64 m_pWindowPlg;
    s64 m_pRectPolygon;
    s64 m_pFrameBuf;
    s64 m_pPolygon;
    s64 m_pOverlay;
    s64 m_pPanelObj;
    s64 m_pSource;
    u8 m_unk1b08[4];
    s32 m_ScrollTime;
    u8 m_bItemListReady[4];
    f32 m_TextWidth;
    f32 m_TextHeight;
    f32 m_TextPad;
    f32 m_TextMargin;
    s32 m_DrawX;
    s32 m_DrawY;
    s32 m_DrawW;
    s32 m_DrawH;
    f32 m_RandWidth;
    f32 m_RandHeight;
    f32 m_RandSpeedX;
    f32 m_RandSpeedY;
    f32 m_RandRotX;
    f32 m_RandRotY;
    f32 m_RandRotZ;
    f32 m_RandRotW;
    u8 m_PanelFlags[352];
    f32 m_PanelPosX;
    f32 m_PanelPosY;
    f32 m_PanelPosZ;
    f32 m_PanelRot;
    f32 m_PanelOffX;
    f32 m_PanelOffY;
    f32 m_PanelOffZ;
    f32 m_PanelOffRot;
    u8 m_unk1cd4[32];
    f32 m_PrevPanelPosX;
    f32 m_PrevPanelPosY;
    f32 m_PrevPanelPosZ;
    f32 m_PrevPanelRot;
    f32 m_PrevPanelOffX;
    f32 m_PrevPanelOffY;
    f32 m_PrevPanelOffZ;
    f32 m_PrevPanelOffRot;
    u8 m_unk1d14[32];
    f32 m_PointAX;
    f32 m_PointAY;
    f32 m_PointBX;
    f32 m_PointBY;
    f32 m_PointCX;
    f32 m_PointCY;
    f32 m_PointDX;
    f32 m_PointDY;
    u8 m_unk1d54[12];
    f32 m_CellPosX;
    f32 m_CellPosY;
    f32 m_CellPosZ;
    f32 m_ShakeRot;
    f32 m_ShakeScale;
    f32 m_WaveSpeed;
    f32 m_WaveSpeedY;
    f32 m_WaveSpeedZ;
    f32 m_ColorR;
    f32 m_ColorG;
    f32 m_ColorB;
    f32 m_WavePhaseX;
    f32 m_WavePhaseY;
    f32 m_WavePhaseZ;
    f32 m_WaveTimeX;
    f32 m_WaveTimeY;
    s64 m_pCampWork;
    f32 m_OffsetX;
    f32 m_OffsetY;
    f32 m_WaitTime;
    u8 m_unk1db4[4];
    f32 m_Timer;
    u8 m_unk1dbc[4];
    s64 m_SmartPtr;
    btlAuthenticCommandCameraActionRef_tag *m_pCameraActionRef;
    btlAuthenticCommandEnemyActionRef_tag *m_pEnemyActionRef;
    btlAuthenticCommandTalkActionRef_tag *m_pTalkActionRef;
    s32 m_StepCount;
    u8 m_unk1de4[4];
    s32 m_ActionState;
    f32 m_ActionTimer;
    s32 m_ActionRate;
    s32 m_PosX;
    s32 m_PosY;
    s32 m_PrevPosX;
    s32 m_PrevPosY;
    s32 m_TargetX;
    s32 m_TargetY;
    s32 m_PosZ;
    s32 m_PosRot;
    s32 m_PrevPosZ;
    s32 m_PrevPosRot;
    s32 m_TargetZ;
    s32 m_TargetRot;
    s32 m_SpeedZ;
    s32 m_PrevSpeedZ;
    f32 m_SpeedRot;
    f32 m_LerpTime;
    f32 m_HoldTime;
    f32 m_FadeTime;
    f32 m_ScreenX;
    f32 m_ScreenY;
    s32 m_PrevScreenX;
    s32 m_PrevScreenY;
    s32 m_BaseX;
    s32 m_TargetScreenY;
    s32 m_ScaleX;
    s32 m_ScaleY;
    s32 m_PrevScaleX;
    s32 m_PrevScaleY;
    s32 m_ScaleZ;
    s32 m_TargetScaleZ;
    s32 m_BlendValue;
    s32 m_PrevAlpha;
    s32 m_AlphaTarget;
    s32 m_RandIndex;
    s32 m_NextIndex;
    f32 m_RandOffset;
    f32 m_RandScale;
    s64 m_LastKey;
    f32 m_RandGain;
    f32 m_RandPower;
    f32 m_RandJitter;
    f32 m_RandDamp;
    f32 m_RandDecay;
    u8 m_unk1ea4[4];
    f32 m_LastValue;
    s32 m_Value;
    s32 m_TargetValue;
    u8 m_unk1eb4[524];
    s32 m_PhaseState;
    f32 m_SegStart;
    f32 m_SegLength;
    f32 m_Duration;
    f32 m_Delay;
    f32 m_Interval;
    s32 m_ParamId;
    f32 m_Angle;
    f32 m_DriftX;
    f32 m_DriftY;
    f32 m_Spin;
    u8 m_unk20ec[4];
    s32 m_Slot;
    f32 m_Tilt;
    f32 m_SubDriftX;
    f32 m_SubDriftY;
    f32 m_SubSpin;
    u8 m_unk2104[4];
    s32 m_SubSlot;
    f32 m_SubTilt;
    f32 m_SideDriftX;
    f32 m_SideDriftY;
    f32 m_SideSpin;
    u8 m_unk211c[4];
    s32 m_SideSlot;
    f32 m_SideTilt;
    f32 m_BackDriftX;
    f32 m_BackDriftY;
    f32 m_BackSpin;
    u8 m_unk2134[4];
    s32 m_BackSlot;
    f32 m_BackTilt;
    f32 m_TailDriftX;
    f32 m_TailDriftY;
    f32 m_TailSpin;
    u8 m_unk214c[4];
    s32 m_TailSlot;
    f32 m_TailTilt;
    f32 m_TopDriftX;
    f32 m_TopDriftY;
    f32 m_TopSpin;
    u8 m_unk2164[4];
    s32 m_TopSlot;
    f32 m_TopTilt;
    f32 m_LowDriftX;
    f32 m_LowDriftY;
    f32 m_LowSpin;
    u8 m_unk217c[4];
    s32 m_LowSlot;
    f32 m_LowTilt;
    f32 m_RightDriftX;
    f32 m_RightDriftY;
    f32 m_ScaleRatio;
    u8 m_unk2194[4];
    f32 m_BaseScale;
    u8 m_unk219c[4];
    s64 m_pGuiObject;
    btlAuthenticCommandSlot_tag *m_pSlot;
    btlAuthenticCommandCursor_tag *m_pCursor;
    s64 m_pPendingEntry;
    u8 m_unk21c0[12];
    f32 m_Matrix;
    f32 m_TextOffsetY;
    f32 m_Ratio;
    f32 m_Gain;
    u8 m_unk21dc[12];
    f32 m_Coef;
    f32 m_Blend;
    s64 m_Link;
    s64 m_Tail;
    s64 m_Head;
    s64 m_Next;
    u8 m_unk2210[8];
    s64 m_Prev;
    u8 m_unk2220[16];
    s64 m_Owner;
    u8 m_unk2238[16];
    s64 m_Target;
    u8 m_unk2250[16];
    s64 m_Parent;
    s32 m_Weight;
    u8 m_unk226c[8];
    s32 m_Left;
    u8 m_unk2278[8];
    s32 m_Top;
    u8 m_unk2284[8];
    s32 m_Right;
    u8 m_unk2290[8];
    s32 m_Bottom;
    u8 m_unk229c[8];
    s32 m_Width;
    u8 m_unk22a8[8];
    s32 m_Height;
    u8 m_unk22b4[8];
    s32 m_ColumnNum;
    u8 m_unk22c0[56];
    s64 m_Buf;
    s64 m_Time;
    s64 m_Mask;
    s32 m_Opacity;
    u8 m_unk2314[88];
    s32 m_CursorScreenX;
    u8 m_unk2370[8];
    s32 m_CursorScreenY;
    u8 m_unk237c[8];
    s32 m_ScreenZ;
    u8 m_unk2388[8];
    s32 m_ScreenW;
    u8 m_unk2394[20];
    s32 m_Id;
    u8 m_unk23ac[8];
    s32 m_Kind;
    u8 m_unk23b8[8];
    s32 m_Mode;
    u8 m_unk23c4[8];
    s32 m_SrcValue;
    u8 m_unk23d0[424];
    s32 m_StepRate;
    u8 m_unk257c[4];
    s64 m_pHierarchy;
    s64 m_pNode;
    s64 m_pMesh;
    s64 m_pWorkBuf;
    s64 m_pTempBuf;
    s64 m_pSound;
    s64 m_pTexture;
    s64 m_pMaterial;
    s64 m_pModel;
    s64 m_pSkin;
    s64 m_pBone;
    s64 m_pJoint;
    s64 m_pLight;
    s64 m_pCamera;
    s64 m_pSpline;
    s64 m_pFound;
    u8 m_unk2600[8];
    f32 m_LabelX;
    f32 m_LabelY;
    u8 m_unk2610[24];
    f32 m_IconX;
    f32 m_IconY;
    u8 m_unk2630[24];
    f32 m_BtnX;
    f32 m_BtnY;
    u8 m_unk2650[24];
    f32 m_CurX;
    f32 m_CurY;
    u8 m_unk2670[16];
};
}
SIZE_ASSERT(btl_AuthenticCommand_fields, 9848);
OFFSET_ASSERT(btl_AuthenticCommand_fields, base, 0);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_spAction, 40);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetList, 72);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCtrlMesh, 104);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCtrlNode, 112);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Init, 120);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_isEnemy, 121);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk82, 122);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_InitFunc, 128);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_MainFunc, 144);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RenderFunc, 160);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_InitFuncReq, 176);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_MainFuncReq, 192);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RenderFuncReq, 208);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_FuncStackIndex, 224);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unkec, 228);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_FuncStack, 232);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LayerPosition, 616);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk274, 620);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTargetCursor, 624);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCharaGauge, 632);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_AnalyzeState, 640);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_AxisL, 648);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_AxisLTrig, 652);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk298, 656);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PlayerPos, 664);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PlayerDir, 680);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PlayerRadius, 696);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk2c4, 700);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelOffset, 704);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CameraPos, 712);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CameraDir, 728);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SelectSkill, 744);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SelectPersona, 746);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SelectCommand, 748);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OriginalCommand, 752);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PersonaSkillList, 756);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PersonaSkillNum, 772);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ActionItemList, 776);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ActionItemNum, 1288);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ElapsedTime, 1292);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ElapsedTime2, 1296);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RingRate, 1300);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SkillRate, 1304);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Flag, 1308);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_AeroRate, 1316);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CircleRate, 1320);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Scroll, 1324);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SkillList, 1336);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PersonaList, 1388);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ItemList, 1440);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OrderList, 1492);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ReserveList, 1544);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_HeroChangeList, 1596);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SkillCursor, 1648);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PersonaCursor, 1652);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ItemCursor, 1656);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OrderCursor, 1660);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ReserveCursor, 1664);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_HeroChangeCursor, 1668);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SensorX, 1672);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SensorZ, 1676);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_NaviState, 1680);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_StateTarget, 1684);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk69e, 1686);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PersonaState, 1688);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OperationList, 1696);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OperationOpen, 1728);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk6c9, 1729);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OperationKeyList, 1732);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CharaKeyList, 1784);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OperationCursor, 1836);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CharaCursor, 1840);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk73c, 1844);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_spSelAction, 1848);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OpponentList, 1880);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TopLayer, 1912);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk784, 1916);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pNewPanelMesh, 1920);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pNewPanelNode, 1928);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_NewPanelMeshInvisible, 1936);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_GunBackAnim, 1937);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk79a, 1938);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGunPanelMesh, 1944);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGunPanelNode, 1952);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Silhouette, 1960);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RedMeshVisible, 1961);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk7b2, 1962);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_FrameDelay, 1964);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelElapsedTime, 1968);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Scale, 1972);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Arrival, 1976);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ArrivalStr, 1983);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk7ce, 1990);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Param, 1992);
OFFSET_ASSERT(btl_AuthenticCommand_fields, unk864, 2140);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelTrans, 2152);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPanelNode, 4216);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelId, 4560);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelScale, 4732);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelScaleEnd, 4904);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RedScale, 5076);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGunPanelNodeAry, 5080);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1420, 5144);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ItemScroll, 5248);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk148c, 5252);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelIndex, 5256);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_FadeAlpha, 5260);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Phase, 5264);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Speed, 5268);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WaitTimer, 5272);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_HoldTimer, 5276);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Velocity, 5280);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_FlashTime, 5284);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Offset, 5288);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Alpha, 5292);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PulseScale, 5296);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Drift, 5300);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Shake, 5304);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_State, 5308);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Frame, 5312);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RemainTime, 5316);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Progress, 5320);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk14d4, 5324);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Intensity, 5336);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk14e4, 5340);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ListCursor, 5716);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevListCursor, 5720);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SavedListCursor, 5724);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1668, 5728);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ItemCursorIndex, 5732);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Tab, 5736);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SubListCursor, 5740);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetCursor, 5744);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Active, 5748);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Choice, 5752);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Started, 5756);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_UnitId, 5760);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk168a, 5762);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pStatusTask, 5768);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1698, 5776);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CursorBackup, 5780);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk16a0, 5784);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pBuffer, 5792);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTable, 5800);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pHead, 5808);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ListNum, 5816);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk16c4, 5820);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OperationId, 5948);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_MenuCursor, 5952);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk174c, 5956);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_spNextAction, 5960);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pEntry, 5968);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pHandle, 5976);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pStatusRef, 5984);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_spRunAction, 5992);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pRecord, 6000);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPointerNode, 6008);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPanelLink, 6016);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_spSkill, 6024);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pActionLink, 6032);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pActionLinkB, 6040);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ActionLinkIndex, 6048);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk17ac, 6052);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTalkTarget, 6064);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTalkNode, 6072);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTopMesh, 6080);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTopNode, 6088);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk17d8, 6096);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTargetMesh, 6104);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGunPrimaryNode, 6112);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGunPrimaryMesh, 6120);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGunSecondaryNode, 6128);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGunMesh, 6136);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGunNode, 6144);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pMenuMesh, 6152);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSubMesh, 6160);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSubNode, 6168);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pMenuNode, 6176);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCursorMesh, 6184);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCameraNode, 6192);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pWinMesh, 6200);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pAimNode, 6208);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTalkMesh, 6216);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pViewNode, 6224);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSideMesh, 6232);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSideNode, 6240);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pBackMesh, 6248);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pBackNode, 6256);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pFrontMesh, 6264);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pFrontNode, 6272);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pLineMesh, 6280);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pLineNode, 6288);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pShadowMesh, 6296);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pShadowNode, 6304);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pText, 6312);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pQueue, 6320);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pLink, 6328);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pEffect, 6336);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_EffectCount, 6344);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Seq, 6348);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Repeat, 6352);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Hold, 6356);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Wait, 6360);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Pause, 6364);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Order, 6368);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Loop, 6372);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Step, 6376);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Count, 6380);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeX, 6384);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeY, 6388);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeZ, 6392);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeRotX, 6396);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeRotY, 6400);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeRotZ, 6404);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeScaleX, 6408);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeScaleY, 6412);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeScaleZ, 6416);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScrollPos, 6420);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPending, 6424);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1928, 6432);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Swing, 6668);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1a18, 6672);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Pick, 6676);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Route, 6680);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Stage, 6684);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Level, 6688);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_JitterX, 6692);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_JitterY, 6696);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_JitterZ, 6700);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_JitterW, 6704);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1a3c, 6708);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Row, 6716);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Col, 6720);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Depth, 6724);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Lane, 6728);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Gen, 6732);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SwayX, 6736);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SwayY, 6740);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SwayZ, 6744);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SwayRot, 6748);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SwayScale, 6752);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1a6c, 6756);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Dirty, 6772);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SwayAmp, 6776);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1a84, 6780);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pAnim, 6800);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPlgHandle, 6808);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPlgRect, 6816);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCache, 6824);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSpare, 6832);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pBackup, 6840);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pDefault, 6848);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pWindowPlg, 6856);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pRectPolygon, 6864);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pFrameBuf, 6872);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPolygon, 6880);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pOverlay, 6888);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPanelObj, 6896);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSource, 6904);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1b08, 6912);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScrollTime, 6916);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_bItemListReady, 6920);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TextWidth, 6924);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TextHeight, 6928);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TextPad, 6932);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TextMargin, 6936);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_DrawX, 6940);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_DrawY, 6944);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_DrawW, 6948);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_DrawH, 6952);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandWidth, 6956);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandHeight, 6960);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandSpeedX, 6964);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandSpeedY, 6968);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandRotX, 6972);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandRotY, 6976);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandRotZ, 6980);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandRotW, 6984);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelFlags, 6988);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelPosX, 7340);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelPosY, 7344);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelPosZ, 7348);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelRot, 7352);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelOffX, 7356);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelOffY, 7360);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelOffZ, 7364);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PanelOffRot, 7368);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1cd4, 7372);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPanelPosX, 7404);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPanelPosY, 7408);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPanelPosZ, 7412);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPanelRot, 7416);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPanelOffX, 7420);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPanelOffY, 7424);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPanelOffZ, 7428);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPanelOffRot, 7432);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1d14, 7436);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PointAX, 7468);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PointAY, 7472);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PointBX, 7476);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PointBY, 7480);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PointCX, 7484);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PointCY, 7488);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PointDX, 7492);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PointDY, 7496);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1d54, 7500);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CellPosX, 7512);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CellPosY, 7516);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CellPosZ, 7520);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeRot, 7524);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ShakeScale, 7528);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WaveSpeed, 7532);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WaveSpeedY, 7536);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WaveSpeedZ, 7540);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ColorR, 7544);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ColorG, 7548);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ColorB, 7552);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WavePhaseX, 7556);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WavePhaseY, 7560);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WavePhaseZ, 7564);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WaveTimeX, 7568);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WaveTimeY, 7572);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCampWork, 7576);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OffsetX, 7584);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_OffsetY, 7588);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_WaitTime, 7592);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1db4, 7596);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Timer, 7600);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1dbc, 7604);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SmartPtr, 7608);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCameraActionRef, 7616);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pEnemyActionRef, 7624);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTalkActionRef, 7632);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_StepCount, 7640);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1de4, 7644);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ActionState, 7648);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ActionTimer, 7652);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ActionRate, 7656);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PosX, 7660);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PosY, 7664);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPosX, 7668);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPosY, 7672);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetX, 7676);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetY, 7680);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PosZ, 7684);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PosRot, 7688);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPosZ, 7692);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevPosRot, 7696);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetZ, 7700);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetRot, 7704);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SpeedZ, 7708);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevSpeedZ, 7712);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SpeedRot, 7716);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LerpTime, 7720);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_HoldTime, 7724);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_FadeTime, 7728);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScreenX, 7732);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScreenY, 7736);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevScreenX, 7740);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevScreenY, 7744);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BaseX, 7748);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetScreenY, 7752);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScaleX, 7756);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScaleY, 7760);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevScaleX, 7764);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevScaleY, 7768);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScaleZ, 7772);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetScaleZ, 7776);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BlendValue, 7780);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PrevAlpha, 7784);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_AlphaTarget, 7788);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandIndex, 7792);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_NextIndex, 7796);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandOffset, 7800);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandScale, 7804);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LastKey, 7808);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandGain, 7816);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandPower, 7820);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandJitter, 7824);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandDamp, 7828);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RandDecay, 7832);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1ea4, 7836);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LastValue, 7840);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Value, 7844);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TargetValue, 7848);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk1eb4, 7852);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_PhaseState, 8376);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SegStart, 8380);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SegLength, 8384);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Duration, 8388);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Delay, 8392);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Interval, 8396);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ParamId, 8400);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Angle, 8404);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_DriftX, 8408);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_DriftY, 8412);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Spin, 8416);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk20ec, 8420);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Slot, 8424);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Tilt, 8428);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SubDriftX, 8432);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SubDriftY, 8436);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SubSpin, 8440);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2104, 8444);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SubSlot, 8448);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SubTilt, 8452);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SideDriftX, 8456);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SideDriftY, 8460);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SideSpin, 8464);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk211c, 8468);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SideSlot, 8472);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SideTilt, 8476);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BackDriftX, 8480);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BackDriftY, 8484);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BackSpin, 8488);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2134, 8492);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BackSlot, 8496);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BackTilt, 8500);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TailDriftX, 8504);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TailDriftY, 8508);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TailSpin, 8512);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk214c, 8516);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TailSlot, 8520);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TailTilt, 8524);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TopDriftX, 8528);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TopDriftY, 8532);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TopSpin, 8536);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2164, 8540);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TopSlot, 8544);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TopTilt, 8548);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LowDriftX, 8552);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LowDriftY, 8556);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LowSpin, 8560);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk217c, 8564);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LowSlot, 8568);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LowTilt, 8572);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RightDriftX, 8576);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_RightDriftY, 8580);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScaleRatio, 8584);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2194, 8588);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BaseScale, 8592);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk219c, 8596);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pGuiObject, 8600);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSlot, 8608);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCursor, 8616);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pPendingEntry, 8624);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk21c0, 8632);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Matrix, 8644);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_TextOffsetY, 8648);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Ratio, 8652);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Gain, 8656);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk21dc, 8660);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Coef, 8672);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Blend, 8676);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Link, 8680);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Tail, 8688);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Head, 8696);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Next, 8704);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2210, 8712);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Prev, 8720);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2220, 8728);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Owner, 8744);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2238, 8752);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Target, 8768);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2250, 8776);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Parent, 8792);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Weight, 8800);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk226c, 8804);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Left, 8812);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2278, 8816);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Top, 8824);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2284, 8828);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Right, 8836);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2290, 8840);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Bottom, 8848);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk229c, 8852);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Width, 8860);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk22a8, 8864);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Height, 8872);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk22b4, 8876);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ColumnNum, 8884);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk22c0, 8888);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Buf, 8944);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Time, 8952);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Mask, 8960);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Opacity, 8968);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2314, 8972);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CursorScreenX, 9060);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2370, 9064);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CursorScreenY, 9072);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk237c, 9076);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScreenZ, 9084);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2388, 9088);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_ScreenW, 9096);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2394, 9100);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Id, 9120);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk23ac, 9124);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Kind, 9132);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk23b8, 9136);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_Mode, 9144);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk23c4, 9148);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_SrcValue, 9156);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk23d0, 9160);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_StepRate, 9584);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk257c, 9588);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pHierarchy, 9592);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pNode, 9600);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pMesh, 9608);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pWorkBuf, 9616);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTempBuf, 9624);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSound, 9632);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pTexture, 9640);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pMaterial, 9648);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pModel, 9656);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSkin, 9664);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pBone, 9672);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pJoint, 9680);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pLight, 9688);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pCamera, 9696);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pSpline, 9704);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_pFound, 9712);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2600, 9720);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LabelX, 9728);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_LabelY, 9732);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2610, 9736);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_IconX, 9760);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_IconY, 9764);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2630, 9768);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BtnX, 9792);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_BtnY, 9796);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2650, 9800);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CurX, 9824);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_CurY, 9828);
OFFSET_ASSERT(btl_AuthenticCommand_fields, m_unk2670, 9832);

namespace btl { 
struct AuthenticCommand
{
    btl_AuthenticCommand_fields fields;
    virtual ~AuthenticCommand();
    virtual s64 Update(btl_Package*a0, float a1);
    virtual s64 Render(btl_Package*a0);
    virtual void Initialize(btl_Package*pkg);
    AuthenticCommand(btl_Package*a0, gfw_SmartPointer*a1);
    s64 IsCommandAvailable(btl_Package*a0);
    btlAuthenticCommandStateEntry_tag *GetFuncStackEntry();
    s64 ExecuteCommand(btl_AI_Command a0, unsigned int a1);
    bool IsPanelAvailable(btl_Package*a0);
    void SetTarget(btl_Package*pkg, unsigned int skillid);
    void CreateHeroChangeList(btl_Package*pkg, gfw::PointerList<gfw::SmartPointer<btl_Action> >*correspondList);
    void CreateSkillList();
    void CreatePersonaList(unsigned short a0);
    void CreateItemList(btl_Package*a0);
    void PushPrevFunc();
    void PopPrevFunc();
    s64 IsTopPanelAvailable(btl_Package*a0);
    char IsTargetTakeOver(gfw::SmartPointer<btl_Action> a0);
    s64 IsCtrlTopAvailable(btl_Package*a0);
    bool IsChange(btl_Package*a0);
    bool CanChangeOrder(btl_Package*a0);
    s64 UpdateOrderInput(btl_Package*a0);
    s64 IsItem(btl_Package*a0);
    bool IsExcess(btl_Package*a0);
    s64 IsTargetEffective(btl_Package*a0, long a1, gfw_PointerList*a2, unsigned int a3, char a4);
    s64 CheckItemTargetsUsable(void*work, unsigned int itemId, bool isItem);
    s64 CheckItemTargetsExcess(void*work, unsigned int itemId, bool isItem);
    bool IsTargetListEmpty(btl_Package*a0, int a1);
    bool GunPanelON(btl_Package*a0);
    bool IsTargetSelectAvailable(btl_Package*a0);
    bool IsCommandMenuAvailable(btl_Package*a0);
    char IsNoTarget(btl_Package*pkg);
    bool IsSkillMenuAvailable(btl_Package*a0);
    void SetInfomation(btl_Package*pkg);
    s64 CheckWeakSkillFromAction(btlGuiAuthenticCommandActionTarget_tag*a0, btlGuiAuthenticCommandActionSource_tag*a1, unsigned short*a2, unsigned short*a3, bool*a4);
    char CheckSkillUsable(gfw::SmartPointer<btl_Action> a0, unsigned short skillid);
    s64 CheckSkillAffinity(btlGuiAuthenticCommandActionRef_tag*a0, unsigned short a1);
    char CheckWeakSkill(gfw::SmartPointer<btl_Action> a0, unsigned short skillid);
    bool IsWeakSkillFromAction(btlGuiAuthenticCommandActionTarget_tag*a0, unsigned short a1);
    void ReverseAnimation(btl_Package*pkg, float deltaTime);
    static void CallbackTopMesh(gfdMesh_tag*pMesh, void*a1);
    static void CallbackGunMesh(gfdMesh_tag*pMesh, void*userdata);
    void Reset();
    s64 RenderCtrlPanel(btl_Package*a0, btlGuiAuthenticCommandRenderParam_tag*a1, long a2, long a3, long a4);
    void ClosePanel(btl_Package*package);
    void PanelOFF(btl_Package*pkg);
    void GetEulerFromMatrix(float const*a0, float*a1, btlGuiAuthenticCommandVector_tag*a2);
    void PanelON(btl_Package*pkg);
    void GunPanelOFF(btl_Package*pkg);
    void TopPanelVisible(btl_Package*pkg);
    void SetScale(float*a0, float a1);
    void InitTargetList(btl_Package*pkg);
    s64 UpdateGunSelect(btl_Package*a0);
    btl_guiSystem *StartGunSelect(btl_Package*a0);
    u64 *RenderDefaultNode(btl_Package*a0);
    u64 *RenderSavedNode();
    void RenderStateNode(long a0);
    s64 RenderPartyList(btl_Package*a0, float a1);
    void RenderUnitWindow(btl_Package*a0, datUnit_tag*a1, float*a2, char a3, char a4, char a5);
    u64 *RenderSkillHelp(btl_Package*a0);
    s64 RenderSkillList(btl_Package*a0, unsigned long a1);
    void DrawCommandItem(btl_Package*a0, unsigned int a1, unsigned int a2, char a3);
    void UpdateHeroPanel(unsigned int a0);
    void UpdateOtherPanel(unsigned int a0);
    void ResetCtrlTop();
    void HideIntroNodes(btl_Package*a0);
    void DrawSkillCursor(float x, long double a3, float y, long double a5, unsigned char r, unsigned char g, unsigned char b, char alpha, short index, short first, short last);
    btlGuiAuthenticCommand_5DCDB4_ret_t *RenderSkillFrame(btl_Package*a0, float*a1, bool a2);
    bool IsIntroDone();
    void UpdateCommandMaterials(btl_Package*a0);
    gfw_Actor *UpdateSynchroActor(btl_Package*a0);
    void DrawCommandLine(long a0, int a1);
    void DrawCurrentCommandLine(long a0, int a1);
    void InitState_Attack(btl_Package*pkg);
    void MainState_Attack(btl_Package*a0, float a1);
    void InitState_Gun(btl_Package*pkg);
    void MainState_Gun(btl_Package*a0, float a1);
    btl_Gui *RenderState_Gun(btl_Package*a0);
    gfdTask_tag *InitGun(btlGuiAuthenticCommandPanelParam_tag*a0);
    void MainState_PersonaState(btl_Package*pkg, float deltaTime);
    s64 CheckSkillFlag();
    void MainState_Skill(btl_Package*a0, float a1);
    void RenderState_Skill(btl_Package*pkg);
    gfdTask_tag *UpdateCommandState(btl_Package*a0);
    void MainState_Target(btl_Package*a0, float a1);
    s64 UpdateGunPanel(btl_Package*a0);
    gfdTask_tag *CreatePanel(btl_Package*a0);
    s64 MainState_Order(btl_Package*a0, float a1);
    s64 MainState_Order(btl_Package*a0);
    gfdTask_tag *RenderOrderList(btl_Package*a0);
    void MainState_Item(btl_Package*a0, float a1);
    void RenderSkillListHelp(btl_Package*a0);
    void MainState_Analyze(btl_Package*pkg, float deltaTime);
    void InitState_TakeOver(btl_Package*pkg);
    void MainState_TakeOver(btl_Package*pkg, float deltaTime);
    void RenderDamageUp(btl_Package*a0);
    s64 UpdateTargetInput(btl_Package*a0);
    void InitState_CtrlTop(btl_Package*pkg);
    void UpdateGunCommand(btl_Package*a0, float a1);
    void RenderGunPanel(btl_Package*a0);
    void RenderState_CtrlTop(btl_Package*pkg);
    s64 UpdatePersonaStatus(btl_Package*a0, float a1);
    s64 UpdateConfirm(btl_Package*a0, float a1);
    void *UpdateSkillSelect(btl_Package*a0, float a1);
    gfdTask_tag *InitTopPanel(btl_Package*a0);
    s64 RenderTopPanel(btl_Package*a0);
    void InitState_Change(btl_Package*pkg);
    void MainState_Change(btl_Package*pkg, float deltaTime);
    void MainState_HeroChange(btl_Package*pkg, float deltaTime);
    s64 UpdateCommandInput(btl_Package*a0);
    void UpdateHoldInput(btlGuiAuthenticCommandUpdateArg_tag*a0, float a1);
    void RenderState_ConfirmChange(btl_Package*pkg);
    void InitState_HeroChange(btl_Package*pkg);
    s64 RenderCommandList(btl_Package*package);
    void InitState_Load(btl_Package*pkg);
    static void MainState_Load(btl_Package*a0, float a1);
    s64 InitState_Navi(btl_Package*a0);
    s64 InitStatePersonaStatus(btl_Package*a0);
    void InitState_Tactics(btl_Package*pkg);
    void MainStatePersonaStatus(btl_Package*a0, float a1);
    void MainState_SelectRush(btl_Package*pkg, float deltaTime);
    void InitStateTargetSelect(btl_Package*a0);
    void MainStateTargetSelect(btl_Package*a0, float a1);
    void InitStateTakeOverSelect(btl_Package*a0);
    void MainState_Invisible(btl_Package*pkg, float deltaTime);
    s64 MainStateExecuteWait(float a0);
    s64 CalcScreen(btlCommandRequest_tag*a0, BtlList*a1, int a2);
    gfdTask_tag *InitStateTargetCamera(btlCommandRequest_tag*a0);
    s64 MainStateTakeOver(btl_Package*a0, long double a1);
    void *RenderStateTargetSelect(btl_Package*a0);
    void SelectPersona(long a0);
    s64 RenderStateYesNo(btl_Package*a0);
    s64 CanUseItem(btl_Package*a0, unsigned int a1);
    s64 LayoutPanelSingle(btlAuthenticCommandPanelPlacement_tag*a0);
    s64 LayoutPanelMulti(float*a0);
    void UpdatePanelEffect(btl_Package*a0, btlPanelSlotTable_tag*a1, int a2);
    s64 GetPanelLayer();
    u64 *RenderPanelEffect(btlPanelEffectParam_tag*a0, btlPointF_tag*a1, long a2);
    s64 RenderPanel(btlPanelEffectParam_tag*a0);
    void RenderPanelRing();
};
}
SIZE_ASSERT(btl_AuthenticCommand, 9856);
OFFSET_ASSERT(btl_AuthenticCommand, fields, 8);

namespace btl { 
struct AuthenticCommandPanelNode
{
    u8 m_Work[32];
    btl_AuthenticCommand_1788_t_28_t *m_pChild;
    virtual ~AuthenticCommandPanelNode();
};
}
SIZE_ASSERT(btl_AuthenticCommandPanelNode, 48);
OFFSET_ASSERT(btl_AuthenticCommandPanelNode, m_Work, 8);
OFFSET_ASSERT(btl_AuthenticCommandPanelNode, m_pChild, 40);

namespace btl { 
struct AuthenticCommandPanelNode_vtbl
{
    void *vf0;
    void(*vf1)(btl_AuthenticCommandPanelNode *);
};
}
SIZE_ASSERT(btl_AuthenticCommandPanelNode_vtbl, 16);
OFFSET_ASSERT(btl_AuthenticCommandPanelNode_vtbl, vf0, 0);
OFFSET_ASSERT(btl_AuthenticCommandPanelNode_vtbl, vf1, 8);

namespace btl { 
struct AuthenticCommandPointerNode
{
    u8 unk0[8];
    s64 m_pNode;
};
}
SIZE_ASSERT(btl_AuthenticCommandPointerNode, 16);
OFFSET_ASSERT(btl_AuthenticCommandPointerNode, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommandPointerNode, m_pNode, 8);

namespace btl { 
struct AuthenticCommandStatusRef
{
    btl_AuthenticCommand_1768_t_0_t *m_pCommand;
    u8 unk8[32];
    btl_AuthenticCommand_1768_t_28_t *m_pLink;
    u8 unk30[96];
    btl_AuthenticCommand_1768_t_90_t *unk90;
    btl_AuthenticCommand_1768_t_98_t *unk98;
};
}
SIZE_ASSERT(btl_AuthenticCommandStatusRef, 160);
OFFSET_ASSERT(btl_AuthenticCommandStatusRef, m_pCommand, 0);
OFFSET_ASSERT(btl_AuthenticCommandStatusRef, unk8, 8);
OFFSET_ASSERT(btl_AuthenticCommandStatusRef, m_pLink, 40);
OFFSET_ASSERT(btl_AuthenticCommandStatusRef, unk30, 48);
OFFSET_ASSERT(btl_AuthenticCommandStatusRef, unk90, 144);
OFFSET_ASSERT(btl_AuthenticCommandStatusRef, unk98, 152);

namespace btl { 
struct AuthenticCommand_16B0_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_AuthenticCommand_16B0_t_20_t, 16);
OFFSET_ASSERT(btl_AuthenticCommand_16B0_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_16B0_t_20_t, unk8, 8);

namespace btl { 
struct AuthenticCommand_1768_t_0_t
{
    u8 unk0[120];
    s64 m_pfnGetStatus;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1768_t_0_t, 128);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_0_t, m_pfnGetStatus, 120);

namespace btl { 
struct AuthenticCommand_1768_t_28_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1768_t_28_t, 16);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_28_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_28_t, unk8, 8);

namespace btl { 
struct AuthenticCommand_1768_t_90_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1768_t_90_t, 16);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_90_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_90_t, unk8, 8);

namespace btl { 
struct AuthenticCommand_1768_t_98_t
{
    btl_AuthenticCommand_1768_t_98_t_0_t *unk0;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1768_t_98_t, 8);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_98_t, unk0, 0);

namespace btl { 
struct AuthenticCommand_1768_t_98_t_0_t
{
    u8 unk0[480];
    s64 unk1e0;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1768_t_98_t_0_t, 488);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_98_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_1768_t_98_t_0_t, unk1e0, 480);

namespace btl { 
struct AuthenticCommand_1788_t_28_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1788_t_28_t, 16);
OFFSET_ASSERT(btl_AuthenticCommand_1788_t_28_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_1788_t_28_t, unk8, 8);

namespace btl { 
struct AuthenticCommand_1798_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1798_t_20_t, 16);
OFFSET_ASSERT(btl_AuthenticCommand_1798_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_1798_t_20_t, unk8, 8);

namespace btl { 
struct AuthenticCommand_1798_t_28_t
{
    btl_AuthenticCommand_1798_t_28_t_0_t *unk0;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1798_t_28_t, 8);
OFFSET_ASSERT(btl_AuthenticCommand_1798_t_28_t, unk0, 0);

namespace btl { 
struct AuthenticCommand_1798_t_28_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1798_t_28_t_0_t, 16);
OFFSET_ASSERT(btl_AuthenticCommand_1798_t_28_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_1798_t_28_t_0_t, unk8, 8);

namespace btl { 
struct AuthenticCommand_17A0_t_20_t
{
    u8 unk0[8];
    s64 m_pNode;
};
}
SIZE_ASSERT(btl_AuthenticCommand_17A0_t_20_t, 16);
OFFSET_ASSERT(btl_AuthenticCommand_17A0_t_20_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_17A0_t_20_t, m_pNode, 8);

namespace btl { 
struct AuthenticCommand_1DD8_t_0_t
{
    u8 unk0[16];
    s64 m_pfnGetEffect;
};
}
SIZE_ASSERT(btl_AuthenticCommand_1DD8_t_0_t, 24);
OFFSET_ASSERT(btl_AuthenticCommand_1DD8_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_AuthenticCommand_1DD8_t_0_t, m_pfnGetEffect, 16);

namespace btl { 
struct AuthenticCommand_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    s64(*Update)(btl_Package *, long double);
    s64(*Render)(btl_Package *);
    void(*Initialize)(btl_Package *);
    s64(*vf5)(void);
    s64(*vf6)(void);
    s64(*vf7)(void);
    s64(*vf8)(void);
    s64(*vf9)(void);
    s64(*vf10)(void);
    s64(*vf11)(void);
    s64(*vf12)(void);
};
}
SIZE_ASSERT(btl_AuthenticCommand_vtbl, 104);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, dtor, 0);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, Update, 16);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, Render, 24);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, Initialize, 32);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, vf5, 40);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, vf6, 48);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, vf7, 56);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, vf8, 64);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, vf9, 72);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, vf10, 80);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, vf11, 88);
OFFSET_ASSERT(btl_AuthenticCommand_vtbl, vf12, 96);

struct btlAuthenticCommandActionList_tag
{
    u8 body[304];
    btlGuiAuthenticCommandActionHeadExt_tag *pListHead;
};
SIZE_ASSERT(btlAuthenticCommandActionList_tag, 312);
OFFSET_ASSERT(btlAuthenticCommandActionList_tag, body, 0);
OFFSET_ASSERT(btlAuthenticCommandActionList_tag, pListHead, 304);

struct btlAuthenticCommandAction_tag
{
    u8 panel[2008];
    btlGuiAuthenticCommandActionFactory_tag *pActionFactory;
    s64 pActionTail;
    u8 pActionHead[8];
    s32 count;
    u8 pad_7f4[4];
};
SIZE_ASSERT(btlAuthenticCommandAction_tag, 2040);
OFFSET_ASSERT(btlAuthenticCommandAction_tag, panel, 0);
OFFSET_ASSERT(btlAuthenticCommandAction_tag, pActionFactory, 2008);
OFFSET_ASSERT(btlAuthenticCommandAction_tag, pActionTail, 2016);
OFFSET_ASSERT(btlAuthenticCommandAction_tag, pActionHead, 2024);
OFFSET_ASSERT(btlAuthenticCommandAction_tag, count, 2032);

struct btlAuthenticCommandBlendList_tag
{
    u8 listLinks[24];
    btlGuiAuthenticCommandBlendNodeFirst_tag *pNodeFirst;
    btlGuiAuthenticCommandBlendHeadSecond_tag *pNodeSecond;
};
SIZE_ASSERT(btlAuthenticCommandBlendList_tag, 40);
OFFSET_ASSERT(btlAuthenticCommandBlendList_tag, listLinks, 0);
OFFSET_ASSERT(btlAuthenticCommandBlendList_tag, pNodeFirst, 24);
OFFSET_ASSERT(btlAuthenticCommandBlendList_tag, pNodeSecond, 32);

struct btlAuthenticCommandBuffer_tag
{
    u8 unk0[16];
    s64 pFunc;
};
SIZE_ASSERT(btlAuthenticCommandBuffer_tag, 24);
OFFSET_ASSERT(btlAuthenticCommandBuffer_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandBuffer_tag, pFunc, 16);

struct btlAuthenticCommandCameraActionRef_tag
{
    u8 unk0[16];
    s64 pAction;
};
SIZE_ASSERT(btlAuthenticCommandCameraActionRef_tag, 24);
OFFSET_ASSERT(btlAuthenticCommandCameraActionRef_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandCameraActionRef_tag, pAction, 16);

struct btlAuthenticCommandCursor_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlAuthenticCommandCursor_tag, 16);
OFFSET_ASSERT(btlAuthenticCommandCursor_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandCursor_tag, pNode, 8);

struct btlAuthenticCommandEnemyActionRef_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlAuthenticCommandEnemyActionRef_tag, 16);
OFFSET_ASSERT(btlAuthenticCommandEnemyActionRef_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandEnemyActionRef_tag, pNode, 8);

struct btlAuthenticCommandEntry_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlAuthenticCommandEntry_tag, 24);
OFFSET_ASSERT(btlAuthenticCommandEntry_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandEntry_tag, pNext, 16);

struct btlAuthenticCommandHandle_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAuthenticCommandHandle_tag, 16);
OFFSET_ASSERT(btlAuthenticCommandHandle_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandHandle_tag, pNext, 8);

struct btlAuthenticCommandHelp_tag
{
    u8 panel[2000];
    btlGuiAuthenticCommandHelpHead_tag *pListHead;
    u8 spJyokyoHelpGUI[24];
    s32 count;
    u8 pad_7f4[4];
};
SIZE_ASSERT(btlAuthenticCommandHelp_tag, 2040);
OFFSET_ASSERT(btlAuthenticCommandHelp_tag, panel, 0);
OFFSET_ASSERT(btlAuthenticCommandHelp_tag, pListHead, 2000);
OFFSET_ASSERT(btlAuthenticCommandHelp_tag, spJyokyoHelpGUI, 2008);
OFFSET_ASSERT(btlAuthenticCommandHelp_tag, count, 2032);

struct btlAuthenticCommandLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlAuthenticCommandLink_tag, 16);
OFFSET_ASSERT(btlAuthenticCommandLink_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandLink_tag, pNext, 8);

struct btlAuthenticCommandQueue_tag
{
    u8 unk0[16];
    s64 pCommand;
};
SIZE_ASSERT(btlAuthenticCommandQueue_tag, 24);
OFFSET_ASSERT(btlAuthenticCommandQueue_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandQueue_tag, pCommand, 16);

struct btlAuthenticCommandRecord_tag
{
    u8 unk0[16];
    s64 pAction;
};
SIZE_ASSERT(btlAuthenticCommandRecord_tag, 24);
OFFSET_ASSERT(btlAuthenticCommandRecord_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandRecord_tag, pAction, 16);

struct btlAuthenticCommandSlot_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlAuthenticCommandSlot_tag, 24);
OFFSET_ASSERT(btlAuthenticCommandSlot_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSlot_tag, pNext, 16);

struct btlAuthenticCommandSource
{
    u8 unk8[312];
    s64 m_pObject;
    virtual ~btlAuthenticCommandSource();
};
SIZE_ASSERT(btlAuthenticCommandSource, 328);
OFFSET_ASSERT(btlAuthenticCommandSource, unk8, 8);
OFFSET_ASSERT(btlAuthenticCommandSource, m_pObject, 320);

struct btlAuthenticCommandSource_vtbl
{
    void *vf0;
    void(*vf1)(btlAuthenticCommandSource *);
};
SIZE_ASSERT(btlAuthenticCommandSource_vtbl, 16);
OFFSET_ASSERT(btlAuthenticCommandSource_vtbl, vf0, 0);
OFFSET_ASSERT(btlAuthenticCommandSource_vtbl, vf1, 8);

struct btlAuthenticCommandSpChain_tag
{
    u8 unk0[8];
    btlAuthenticCommandSpValue_tag *unk8;
};
SIZE_ASSERT(btlAuthenticCommandSpChain_tag, 16);
OFFSET_ASSERT(btlAuthenticCommandSpChain_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpChain_tag, unk8, 8);

struct btlAuthenticCommandSpHolder_tag
{
    u8 unk0[24];
    s64 pAction;
};
SIZE_ASSERT(btlAuthenticCommandSpHolder_tag, 32);
OFFSET_ASSERT(btlAuthenticCommandSpHolder_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpHolder_tag, pAction, 24);

struct btlAuthenticCommandSpLink_tag
{
    u8 unk0[8];
    s64 pHolder;
};
SIZE_ASSERT(btlAuthenticCommandSpLink_tag, 16);
OFFSET_ASSERT(btlAuthenticCommandSpLink_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpLink_tag, pHolder, 8);

struct btlAuthenticCommandSpList_tag
{
    u8 unk0[16];
    btlAuthenticCommandSpLink_tag *pLink;
    btlAuthenticCommandSpNode_tag *pNode;
};
SIZE_ASSERT(btlAuthenticCommandSpList_tag, 32);
OFFSET_ASSERT(btlAuthenticCommandSpList_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpList_tag, pLink, 16);
OFFSET_ASSERT(btlAuthenticCommandSpList_tag, pNode, 24);

struct btlAuthenticCommandSpNode_tag
{
    u8 unk8[32];
    btlGuiAuthenticCommandActionRefNode_tag *pRefNode;
    btlAuthenticCommandSpChain_tag *pChain;
    virtual ~btlAuthenticCommandSpNode_tag();
};
SIZE_ASSERT(btlAuthenticCommandSpNode_tag, 56);
OFFSET_ASSERT(btlAuthenticCommandSpNode_tag, unk8, 8);
OFFSET_ASSERT(btlAuthenticCommandSpNode_tag, pRefNode, 40);
OFFSET_ASSERT(btlAuthenticCommandSpNode_tag, pChain, 48);

struct btlAuthenticCommandSpNode_tag_vtbl
{
    void *vf0;
    s64(*vf1)(btlAuthenticCommandSpNode_tag *);
};
SIZE_ASSERT(btlAuthenticCommandSpNode_tag_vtbl, 16);
OFFSET_ASSERT(btlAuthenticCommandSpNode_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpNode_tag_vtbl, vf1, 8);

struct btlAuthenticCommandSpValue_tag
{
    u8 unk0[8];
    s32 unk8;
};
SIZE_ASSERT(btlAuthenticCommandSpValue_tag, 12);
OFFSET_ASSERT(btlAuthenticCommandSpValue_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpValue_tag, unk8, 8);

struct btlAuthenticCommandState
{
    u8 unk8[1984];
    s64 m_pList;
    s64 m_pNode;
    s64 m_pHandler;
    s64 m_pStack;
    s64 m_pNext;
    s32 m_Count;
    u8 unk7f4[924];
    s64 m_pVoice;
    u8 unkb98[2300];
    s32 m_Mode;
    u8 unk1498[452];
    s32 m_CursorIndex;
    u8 unk1660[36];
    s32 m_Phase;
    u8 unk1688[20];
    s32 m_Result;
    u8 unk16a0[240];
    s64 m_pAnim;
    s64 m_pTail;
    s64 m_pEntry;
    s32 m_Seq;
    u8 unk17ac[4];
    virtual ~btlAuthenticCommandState();
};
SIZE_ASSERT(btlAuthenticCommandState, 6064);
OFFSET_ASSERT(btlAuthenticCommandState, unk8, 8);
OFFSET_ASSERT(btlAuthenticCommandState, m_pList, 1992);
OFFSET_ASSERT(btlAuthenticCommandState, m_pNode, 2000);
OFFSET_ASSERT(btlAuthenticCommandState, m_pHandler, 2008);
OFFSET_ASSERT(btlAuthenticCommandState, m_pStack, 2016);
OFFSET_ASSERT(btlAuthenticCommandState, m_pNext, 2024);
OFFSET_ASSERT(btlAuthenticCommandState, m_Count, 2032);
OFFSET_ASSERT(btlAuthenticCommandState, unk7f4, 2036);
OFFSET_ASSERT(btlAuthenticCommandState, m_pVoice, 2960);
OFFSET_ASSERT(btlAuthenticCommandState, unkb98, 2968);
OFFSET_ASSERT(btlAuthenticCommandState, m_Mode, 5268);
OFFSET_ASSERT(btlAuthenticCommandState, unk1498, 5272);
OFFSET_ASSERT(btlAuthenticCommandState, m_CursorIndex, 5724);
OFFSET_ASSERT(btlAuthenticCommandState, unk1660, 5728);
OFFSET_ASSERT(btlAuthenticCommandState, m_Phase, 5764);
OFFSET_ASSERT(btlAuthenticCommandState, unk1688, 5768);
OFFSET_ASSERT(btlAuthenticCommandState, m_Result, 5788);
OFFSET_ASSERT(btlAuthenticCommandState, unk16a0, 5792);
OFFSET_ASSERT(btlAuthenticCommandState, m_pAnim, 6032);
OFFSET_ASSERT(btlAuthenticCommandState, m_pTail, 6040);
OFFSET_ASSERT(btlAuthenticCommandState, m_pEntry, 6048);
OFFSET_ASSERT(btlAuthenticCommandState, m_Seq, 6056);
OFFSET_ASSERT(btlAuthenticCommandState, unk17ac, 6060);

struct btlAuthenticCommandStateArgVtbl_tag
{
    void *vf0;
    void *vf1;
    void *vf2;
    void(*vf3)(btlAuthenticCommandState *);
};
SIZE_ASSERT(btlAuthenticCommandStateArgVtbl_tag, 32);
OFFSET_ASSERT(btlAuthenticCommandStateArgVtbl_tag, vf0, 0);
OFFSET_ASSERT(btlAuthenticCommandStateArgVtbl_tag, vf1, 8);
OFFSET_ASSERT(btlAuthenticCommandStateArgVtbl_tag, vf2, 16);
OFFSET_ASSERT(btlAuthenticCommandStateArgVtbl_tag, vf3, 24);

struct btlAuthenticCommandStateEntry_tag
{
    u8 unk0[16];
    s64 mask;
    s64 flags;
};
SIZE_ASSERT(btlAuthenticCommandStateEntry_tag, 32);
OFFSET_ASSERT(btlAuthenticCommandStateEntry_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandStateEntry_tag, mask, 16);
OFFSET_ASSERT(btlAuthenticCommandStateEntry_tag, flags, 24);

struct btlAuthenticCommandState_tag
{
    u8 unk0[40];
    s64 pRoot;
};
SIZE_ASSERT(btlAuthenticCommandState_tag, 48);
OFFSET_ASSERT(btlAuthenticCommandState_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandState_tag, pRoot, 40);

struct btlAuthenticCommandTable_tag
{
    u8 unk0[32];
    btl_AuthenticCommand_16B0_t_20_t *unk20;
};
SIZE_ASSERT(btlAuthenticCommandTable_tag, 40);
OFFSET_ASSERT(btlAuthenticCommandTable_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandTable_tag, unk20, 32);

struct btlAuthenticCommandTacticsWork_tag
{
    u8 unk0[5268];
    f32 fade;
    f32 phase;
    u8 unk149c[680];
    s32 rowIndex;
    s32 colIndex;
    u8 unk174c[20];
    btlTacticsListHead_tag *pListHead;
    btlTacticsCursorTable_tag *pCursorTable;
    u8 unk1770[272];
    s64 pText;
    u8 unk1888[592];
    s64 pPlg;
};
SIZE_ASSERT(btlAuthenticCommandTacticsWork_tag, 6880);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, fade, 5268);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, phase, 5272);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, unk149c, 5276);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, rowIndex, 5956);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, colIndex, 5960);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, unk174c, 5964);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, pListHead, 5984);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, pCursorTable, 5992);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, unk1770, 6000);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, pText, 6272);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, unk1888, 6280);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork_tag, pPlg, 6872);

struct btlAuthenticCommandTakeOver_tag
{
    u8 panel[2032];
    s32 count;
};
SIZE_ASSERT(btlAuthenticCommandTakeOver_tag, 2036);
OFFSET_ASSERT(btlAuthenticCommandTakeOver_tag, panel, 0);
OFFSET_ASSERT(btlAuthenticCommandTakeOver_tag, count, 2032);

struct btlAuthenticCommandTalkActionRef_tag
{
    btl_AuthenticCommand_1DD8_t_0_t *pCommand;
};
SIZE_ASSERT(btlAuthenticCommandTalkActionRef_tag, 8);
OFFSET_ASSERT(btlAuthenticCommandTalkActionRef_tag, pCommand, 0);

struct btlAuthenticCommandTargetWork_tag
{
    u8 unk0[2016];
    s64 unk7e0;
    u8 unk7e8[8];
    s32 unk7f0;
    u8 unk7f4[924];
    s64 pCursor;
};
SIZE_ASSERT(btlAuthenticCommandTargetWork_tag, 2968);
OFFSET_ASSERT(btlAuthenticCommandTargetWork_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandTargetWork_tag, unk7e0, 2016);
OFFSET_ASSERT(btlAuthenticCommandTargetWork_tag, unk7e8, 2024);
OFFSET_ASSERT(btlAuthenticCommandTargetWork_tag, unk7f0, 2032);
OFFSET_ASSERT(btlAuthenticCommandTargetWork_tag, unk7f4, 2036);
OFFSET_ASSERT(btlAuthenticCommandTargetWork_tag, pCursor, 2960);

struct btlAuthenticCommandTimingParam_tag
{
    u8 unk0[4];
    f32 duration;
};
SIZE_ASSERT(btlAuthenticCommandTimingParam_tag, 8);
OFFSET_ASSERT(btlAuthenticCommandTimingParam_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandTimingParam_tag, duration, 4);

struct btlAuthenticCommandVoiceWork_tag
{
    u8 unk0[2960];
    s64 pVoice;
};
SIZE_ASSERT(btlAuthenticCommandVoiceWork_tag, 2968);
OFFSET_ASSERT(btlAuthenticCommandVoiceWork_tag, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandVoiceWork_tag, pVoice, 2960);

struct btlAuthenticCommandVoice_tag
{
    u8 panel[2960];
    s64 pVoice;
};
SIZE_ASSERT(btlAuthenticCommandVoice_tag, 2968);
OFFSET_ASSERT(btlAuthenticCommandVoice_tag, panel, 0);
OFFSET_ASSERT(btlAuthenticCommandVoice_tag, pVoice, 2960);

struct btlAuthenticCommand_tag
{
    u8 panel[2000];
    btlGuiAuthenticCommandMeshHead_tag *pListHead;
    u8 flags[4232];
    s64 pMesh;
};
SIZE_ASSERT(btlAuthenticCommand_tag, 6248);
OFFSET_ASSERT(btlAuthenticCommand_tag, panel, 0);
OFFSET_ASSERT(btlAuthenticCommand_tag, pListHead, 2000);
OFFSET_ASSERT(btlAuthenticCommand_tag, flags, 2008);
OFFSET_ASSERT(btlAuthenticCommand_tag, pMesh, 6240);

struct btlCmd610188_tag
{
    u8 unk0[6272];
    s64 pMesh;
    u8 unk1888[592];
    s64 pRectOffset;
};
SIZE_ASSERT(btlCmd610188_tag, 6880);
OFFSET_ASSERT(btlCmd610188_tag, unk0, 0);
OFFSET_ASSERT(btlCmd610188_tag, pMesh, 6272);
OFFSET_ASSERT(btlCmd610188_tag, unk1888, 6280);
OFFSET_ASSERT(btlCmd610188_tag, pRectOffset, 6872);

struct btlCmd610440_tag
{
    u8 unk0[6208];
    s64 pMesh;
};
SIZE_ASSERT(btlCmd610440_tag, 6216);
OFFSET_ASSERT(btlCmd610440_tag, unk0, 0);
OFFSET_ASSERT(btlCmd610440_tag, pMesh, 6208);

struct btlGuiAuthenticCommandActionFactory_tag
{
    u8 body[16];
    s64 pCreateNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionFactory_tag, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandActionFactory_tag, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionFactory_tag, pCreateNode, 16);

struct btlGuiAuthenticCommandActionHeadExt_tag
{
    u8 body[32];
    btlGuiAuthenticCommandActionNodeExt_tag *pNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionHeadExt_tag, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHeadExt_tag, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHeadExt_tag, pNode, 32);

struct btlGuiAuthenticCommandActionHolderRef_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionHolderRef_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolderRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolderRef_tag, pPrev, 8);

struct btlGuiAuthenticCommandActionHolder_tag
{
    u8 unk8[32];
    btlGuiAuthenticCommandActionHolderRef_tag *pRefTail;
    btlGuiAuthenticCommandHolderSlot_tag *pTarget;
    virtual ~btlGuiAuthenticCommandActionHolder_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandActionHolder_tag, 56);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolder_tag, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolder_tag, pRefTail, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolder_tag, pTarget, 48);

struct btlGuiAuthenticCommandActionHolder_tag_vtbl
{
    void *vf0;
    s64(*vf1)(btlGuiAuthenticCommandActionHolder_tag *);
};
SIZE_ASSERT(btlGuiAuthenticCommandActionHolder_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolder_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolder_tag_vtbl, vf1, 8);

struct btlGuiAuthenticCommandActionLinkB_tag
{
    u8 unk0[32];
    btl_AuthenticCommand_17A0_t_20_t *pCommand;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionLinkB_tag, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLinkB_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLinkB_tag, pCommand, 32);

struct btlGuiAuthenticCommandActionLink_tag
{
    u8 unk0[32];
    btl_AuthenticCommand_1798_t_20_t *pCommand;
    btl_AuthenticCommand_1798_t_28_t *pSmartPtr;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionLink_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLink_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLink_tag, pCommand, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLink_tag, pSmartPtr, 40);

struct btlGuiAuthenticCommandActionNodeExt_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionNodeExt_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionNodeExt_tag, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionNodeExt_tag, pPrev, 8);

struct btlGuiAuthenticCommandActionRefNode_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionRefNode_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRefNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRefNode_tag, pPrev, 8);

struct btlGuiAuthenticCommandActionRef_tag
{
    u8 unk0[24];
    btlGuiAuthenticCommandActionHolder_tag *pHolder;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionRef_tag, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRef_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRef_tag, pHolder, 24);

struct btlGuiAuthenticCommandActionTarget_tag
{
    u8 unk0[24];
    btlGuiAuthenticCommandTargetHolder_tag *pHolder;
};
SIZE_ASSERT(btlGuiAuthenticCommandActionTarget_tag, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandActionTarget_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionTarget_tag, pHolder, 24);

struct btlGuiAuthenticCommandAffinityView_tag
{
    u8 unk0[5795];
    u8 bWeakFound;
    u8 unk16a4[4];
};
SIZE_ASSERT(btlGuiAuthenticCommandAffinityView_tag, 5800);
OFFSET_ASSERT(btlGuiAuthenticCommandAffinityView_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandAffinityView_tag, bWeakFound, 5795);
OFFSET_ASSERT(btlGuiAuthenticCommandAffinityView_tag, unk16a4, 5796);

struct btlGuiAuthenticCommandBlendHeadSecond_tag
{
    u8 body[64];
    btlGuiAuthenticCommandBlendNodeSecond_tag *pNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandBlendHeadSecond_tag, 72);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendHeadSecond_tag, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendHeadSecond_tag, pNode, 64);

struct btlGuiAuthenticCommandBlendNodeFirst_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiAuthenticCommandBlendNodeFirst_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendNodeFirst_tag, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendNodeFirst_tag, pPrev, 8);

struct btlGuiAuthenticCommandBlendNodeSecond_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiAuthenticCommandBlendNodeSecond_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendNodeSecond_tag, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendNodeSecond_tag, pPrev, 8);

struct btlGuiAuthenticCommandCheckListNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiAuthenticCommandCheckListNode_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckListNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckListNode_tag, unk8, 8);

struct btlGuiAuthenticCommandCheckList_tag
{
    u8 unk8[32];
    btlGuiAuthenticCommandCheckListNode_tag *pNode;
    virtual ~btlGuiAuthenticCommandCheckList_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandCheckList_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckList_tag, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckList_tag, pNode, 40);

struct btlGuiAuthenticCommandCheckList_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlGuiAuthenticCommandCheckList_tag *);
};
SIZE_ASSERT(btlGuiAuthenticCommandCheckList_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckList_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckList_tag_vtbl, vf1, 8);

struct btlGuiAuthenticCommandCheckRequest_tag
{
    u8 unk0[24];
    btlGuiAuthenticCommandCheckList_tag *pCheckList;
};
SIZE_ASSERT(btlGuiAuthenticCommandCheckRequest_tag, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckRequest_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckRequest_tag, pCheckList, 24);

struct btlGuiAuthenticCommandDrawHandle_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiAuthenticCommandDrawHandle_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawHandle_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawHandle_tag, pNext, 8);

struct btlGuiAuthenticCommandDrawList_tag
{
    u8 unk0[816];
    btlGuiAuthenticCommandDrawHandle_tag *pDrawHandle;
    s64 pGui;
};
SIZE_ASSERT(btlGuiAuthenticCommandDrawList_tag, 832);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawList_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawList_tag, pDrawHandle, 816);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawList_tag, pGui, 824);

struct btlGuiAuthenticCommandHelpHead_tag
{
    u8 body[40];
    btlGuiAuthenticCommandHelpNode_tag *pNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandHelpHead_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandHelpHead_tag, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandHelpHead_tag, pNode, 40);

struct btlGuiAuthenticCommandHelpNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiAuthenticCommandHelpNode_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandHelpNode_tag, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandHelpNode_tag, pPrev, 8);

struct btlGuiAuthenticCommandHolderSlot_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiAuthenticCommandHolderSlot_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandHolderSlot_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandHolderSlot_tag, unk8, 8);

struct btlGuiAuthenticCommandIconLayout_tag
{
    u8 unk0[40];
    s64 pRootNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandIconLayout_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandIconLayout_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandIconLayout_tag, pRootNode, 40);

struct btlGuiAuthenticCommandIconOffset_tag
{
    u8 unk0[2184];
    s64 pSrc;
    s64 flags;
    u8 unk898[6468];
    f32 frontOffsetX;
    f32 frontOffsetY;
    u8 unk21e4[4];
    s32 rotateMode;
    u8 unk21ec[4];
    f32 halfW;
    f32 halfH;
    f32 halfSpan;
    f32 halfReach;
    f32 halfRadius;
    f32 halfGap;
    f32 halfThick;
    f32 tileX;
    f32 tileY;
    u8 unk2214[4];
    f32 chipX;
    f32 chipY;
    u8 unk2220[4];
    f32 rankX;
    f32 rankY;
    u8 unk222c[4];
    f32 gradeX;
    f32 gradeY;
    u8 unk2238[4];
    f32 badgeX;
    f32 badgeY;
    u8 unk2244[4];
    f32 frameX;
    f32 frameY;
    u8 unk2250[4];
    f32 glowX;
    f32 glowY;
    u8 unk225c[4];
    f32 shapeOffsetX;
    f32 shapeOffsetY;
    f32 shapeScale;
    f32 plateX;
    f32 plateY;
    u8 unk2274[4];
    f32 ribbonX;
    f32 ribbonY;
    u8 unk2280[4];
    f32 tagX;
    f32 tagY;
    u8 unk228c[4];
    f32 cursorX;
    f32 cursorY;
    u8 unk2298[4];
    f32 hiliteX;
    f32 hiliteY;
    u8 unk22a4[4];
    f32 boxX;
    f32 boxY;
    u8 unk22b0[4];
    f32 lineX;
    f32 lineY;
    u8 unk22bc[4];
    f32 dotX;
    f32 dotY;
    f32 markX;
    f32 markY;
    f32 beamX;
    f32 beamY;
    f32 haloX;
    f32 haloY;
    f32 needleX;
    f32 needleY;
    f32 knobX;
    f32 knobY;
    f32 capX;
    f32 capY;
};
SIZE_ASSERT(btlGuiAuthenticCommandIconOffset_tag, 8952);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, pSrc, 2184);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, flags, 2192);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk898, 2200);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, frontOffsetX, 8668);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, frontOffsetY, 8672);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk21e4, 8676);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, rotateMode, 8680);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk21ec, 8684);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, halfW, 8688);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, halfH, 8692);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, halfSpan, 8696);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, halfReach, 8700);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, halfRadius, 8704);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, halfGap, 8708);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, halfThick, 8712);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, tileX, 8716);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, tileY, 8720);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk2214, 8724);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, chipX, 8728);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, chipY, 8732);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk2220, 8736);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, rankX, 8740);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, rankY, 8744);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk222c, 8748);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, gradeX, 8752);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, gradeY, 8756);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk2238, 8760);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, badgeX, 8764);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, badgeY, 8768);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk2244, 8772);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, frameX, 8776);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, frameY, 8780);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk2250, 8784);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, glowX, 8788);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, glowY, 8792);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk225c, 8796);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, shapeOffsetX, 8800);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, shapeOffsetY, 8804);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, shapeScale, 8808);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, plateX, 8812);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, plateY, 8816);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk2274, 8820);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, ribbonX, 8824);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, ribbonY, 8828);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk2280, 8832);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, tagX, 8836);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, tagY, 8840);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk228c, 8844);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, cursorX, 8848);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, cursorY, 8852);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk2298, 8856);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, hiliteX, 8860);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, hiliteY, 8864);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk22a4, 8868);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, boxX, 8872);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, boxY, 8876);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk22b0, 8880);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, lineX, 8884);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, lineY, 8888);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, unk22bc, 8892);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, dotX, 8896);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, dotY, 8900);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, markX, 8904);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, markY, 8908);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, beamX, 8912);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, beamY, 8916);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, haloX, 8920);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, haloY, 8924);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, needleX, 8928);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, needleY, 8932);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, knobX, 8936);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, knobY, 8940);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, capX, 8944);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset_tag, capY, 8948);

struct btlGuiAuthenticCommandLoadArg_tag
{
    u8 unk0[816];
    s64 pOwner;
    s64 pOwnerLink;
};
SIZE_ASSERT(btlGuiAuthenticCommandLoadArg_tag, 832);
OFFSET_ASSERT(btlGuiAuthenticCommandLoadArg_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandLoadArg_tag, pOwner, 816);
OFFSET_ASSERT(btlGuiAuthenticCommandLoadArg_tag, pOwnerLink, 824);

struct btlGuiAuthenticCommandMenuLayout_tag
{
    u8 unk0[40];
    s64 pRootNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandMenuLayout_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuLayout_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuLayout_tag, pRootNode, 40);

struct btlGuiAuthenticCommandMenuOffset_tag
{
    u8 unk0[6224];
    s64 pTransform;
    s64 pParent;
    u8 unk1860[2740];
    f32 anchorX;
    f32 anchorY;
    u8 unk231c[4];
    f32 halfWidth;
    f32 titleX;
    f32 titleY;
    u8 unk232c[4];
    f32 halfHeight;
    f32 cmdX;
    f32 cmdY;
    u8 unk233c[4];
    f32 halfDepth;
    f32 subX;
    f32 subY;
    u8 unk234c[4];
    f32 halfSpan;
    f32 noteX;
    f32 noteY;
    u8 unk235c[4];
    f32 halfExtent;
    f32 barX;
    f32 barY;
    u8 unk236c[4];
    f32 iconX;
    f32 iconY;
    u8 unk2378[4];
    f32 gaugeX;
    f32 gaugeY;
    u8 unk2384[4];
    f32 frameX;
    f32 frameY;
    u8 unk2390[4];
    f32 labelX;
    f32 labelY;
    u8 unk239c[4];
    f32 valueX;
    f32 valueY;
    u8 unk23a8[4];
    f32 tipX;
    f32 tipY;
    u8 unk23b4[4];
    f32 footX;
    f32 footY;
    u8 unk23c0[4];
    f32 tacticsOffsetX;
    f32 tacticsOffsetY;
    u8 unk23cc[4];
    f32 orderAdjustOffsetX;
    f32 orderAdjustOffsetY;
};
SIZE_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, 9176);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, pTransform, 6224);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, pParent, 6232);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk1860, 6240);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, anchorX, 8980);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, anchorY, 8984);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk231c, 8988);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, halfWidth, 8992);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, titleX, 8996);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, titleY, 9000);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk232c, 9004);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, halfHeight, 9008);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, cmdX, 9012);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, cmdY, 9016);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk233c, 9020);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, halfDepth, 9024);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, subX, 9028);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, subY, 9032);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk234c, 9036);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, halfSpan, 9040);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, noteX, 9044);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, noteY, 9048);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk235c, 9052);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, halfExtent, 9056);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, barX, 9060);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, barY, 9064);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk236c, 9068);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, iconX, 9072);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, iconY, 9076);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk2378, 9080);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, gaugeX, 9084);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, gaugeY, 9088);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk2384, 9092);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, frameX, 9096);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, frameY, 9100);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk2390, 9104);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, labelX, 9108);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, labelY, 9112);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk239c, 9116);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, valueX, 9120);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, valueY, 9124);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk23a8, 9128);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, tipX, 9132);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, tipY, 9136);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk23b4, 9140);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, footX, 9144);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, footY, 9148);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk23c0, 9152);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, tacticsOffsetX, 9156);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, tacticsOffsetY, 9160);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, unk23cc, 9164);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, orderAdjustOffsetX, 9168);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset_tag, orderAdjustOffsetY, 9172);

struct btlGuiAuthenticCommandMeshHead_tag
{
    u8 body[40];
    btlGuiAuthenticCommandMeshNode_tag *pNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandMeshHead_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandMeshHead_tag, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandMeshHead_tag, pNode, 40);

struct btlGuiAuthenticCommandMeshNode_tag
{
    u8 pNext[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiAuthenticCommandMeshNode_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandMeshNode_tag, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandMeshNode_tag, pPrev, 8);

struct btlGuiAuthenticCommandNodeLayout_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    f32 halfW;
    f32 scale;
    f32 halfH;
};
SIZE_ASSERT(btlGuiAuthenticCommandNodeLayout_tag, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout_tag, posX, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout_tag, posY, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout_tag, halfW, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout_tag, scale, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout_tag, halfH, 20);

struct btlGuiAuthenticCommandOrderWork_tag
{
    u8 unk0[6888];
    s64 pRestoreRect;
};
SIZE_ASSERT(btlGuiAuthenticCommandOrderWork_tag, 6896);
OFFSET_ASSERT(btlGuiAuthenticCommandOrderWork_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandOrderWork_tag, pRestoreRect, 6888);

struct btlGuiAuthenticCommandPanelState_tag
{
    u8 unk0[1992];
    s64 pListEntry;
    s64 pPanelRef;
    u8 unk7d8[3308];
    f32 elapsedTime;
    u8 unk14c8[12];
    u8 isElapsed;
    u8 unk14d5[3];
};
SIZE_ASSERT(btlGuiAuthenticCommandPanelState_tag, 5336);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState_tag, pListEntry, 1992);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState_tag, pPanelRef, 2000);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState_tag, unk7d8, 2008);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState_tag, elapsedTime, 5316);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState_tag, unk14c8, 5320);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState_tag, isElapsed, 5332);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState_tag, unk14d5, 5333);

struct btlGuiAuthenticCommandPersonaOwner_tag
{
    u8 unk8[32];
    btlGuiAuthenticCommandPersonaRefNode_tag *pRefTail;
    virtual ~btlGuiAuthenticCommandPersonaOwner_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandPersonaOwner_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaOwner_tag, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaOwner_tag, pRefTail, 40);

struct btlGuiAuthenticCommandPersonaOwner_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlGuiAuthenticCommandPersonaOwner_tag *);
};
SIZE_ASSERT(btlGuiAuthenticCommandPersonaOwner_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaOwner_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaOwner_tag_vtbl, vf1, 8);

struct btlGuiAuthenticCommandPersonaRefNode_tag
{
    s64 pPrev;
    virtual ~btlGuiAuthenticCommandPersonaRefNode_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandPersonaRefNode_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaRefNode_tag, pPrev, 8);

struct btlGuiAuthenticCommandPersonaRefNode_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlGuiAuthenticCommandPersonaRefNode_tag *);
};
SIZE_ASSERT(btlGuiAuthenticCommandPersonaRefNode_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaRefNode_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaRefNode_tag_vtbl, vf1, 8);

struct btlGuiAuthenticCommandPersonaView_tag
{
    u8 unk0[24];
    btlGuiAuthenticCommandPersonaOwner_tag *pUnitOwner;
};
SIZE_ASSERT(btlGuiAuthenticCommandPersonaView_tag, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaView_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaView_tag, pUnitOwner, 24);

struct btlGuiAuthenticCommandQuadPoints_tag
{
    f32 posX0;
    f32 posY0;
    f32 posX1;
    f32 posY1;
    f32 posX2;
    f32 posY2;
    f32 posX3;
    f32 posY3;
};
SIZE_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, posX0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, posY0, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, posX1, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, posY1, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, posX2, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, posY2, 20);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, posX3, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints_tag, posY3, 28);

struct btlGuiAuthenticCommandRenderParam_tag
{
    s32 scaleX;
    s32 scaleY;
};
SIZE_ASSERT(btlGuiAuthenticCommandRenderParam_tag, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandRenderParam_tag, scaleX, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandRenderParam_tag, scaleY, 4);

struct btlGuiAuthenticCommandResetWork_tag
{
    u8 unk0[5268];
    s32 state;
    u8 unk1498[936];
    s64 pMesh;
};
SIZE_ASSERT(btlGuiAuthenticCommandResetWork_tag, 6216);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork_tag, state, 5268);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork_tag, unk1498, 5272);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork_tag, pMesh, 6208);

struct btlGuiAuthenticCommandSpriteFloats_tag
{
    u8 unk0[4];
    f32 offsetX;
    f32 offsetY;
    u8 unkc[4];
};
SIZE_ASSERT(btlGuiAuthenticCommandSpriteFloats_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandSpriteFloats_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandSpriteFloats_tag, offsetX, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandSpriteFloats_tag, offsetY, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandSpriteFloats_tag, unkc, 12);

struct btlGuiAuthenticCommandStateView_tag
{
    u8 unk0[3108];
    s32 viewState;
};
SIZE_ASSERT(btlGuiAuthenticCommandStateView_tag, 3112);
OFFSET_ASSERT(btlGuiAuthenticCommandStateView_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandStateView_tag, viewState, 3108);

struct btlGuiAuthenticCommandTacticsItem_tag
{
    u8 unk0[64];
    s64 pMaterialList;
};
SIZE_ASSERT(btlGuiAuthenticCommandTacticsItem_tag, 72);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsItem_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsItem_tag, pMaterialList, 64);

struct btlGuiAuthenticCommandTacticsWork_tag
{
    u8 unk0[6072];
    btlGuiAuthenticCommandTacticsItem_tag *pItem;
    u8 unk17c0[128];
    s64 pMesh;
};
SIZE_ASSERT(btlGuiAuthenticCommandTacticsWork_tag, 6216);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsWork_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsWork_tag, pItem, 6072);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsWork_tag, unk17c0, 6080);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsWork_tag, pMesh, 6208);

struct btlGuiAuthenticCommandTargetEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiAuthenticCommandTargetEntry_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetEntry_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetEntry_tag, unk8, 8);

struct btlGuiAuthenticCommandTargetHolderRef_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlGuiAuthenticCommandTargetHolderRef_tag, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolderRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolderRef_tag, pPrev, 8);

struct btlGuiAuthenticCommandTargetHolder_tag
{
    u8 unk8[32];
    btlGuiAuthenticCommandTargetHolderRef_tag *pRefTail;
    btlGuiAuthenticCommandTargetEntry_tag *pTarget;
    virtual ~btlGuiAuthenticCommandTargetHolder_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandTargetHolder_tag, 56);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolder_tag, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolder_tag, pRefTail, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolder_tag, pTarget, 48);

struct btlGuiAuthenticCommandTargetHolder_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlGuiAuthenticCommandTargetHolder_tag *);
};
SIZE_ASSERT(btlGuiAuthenticCommandTargetHolder_tag_vtbl, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolder_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolder_tag_vtbl, vf1, 8);

struct btlGuiAuthenticCommandText_tag
{
    u8 unk0[40];
    s64 pNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandText_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandText_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandText_tag, pNode, 40);

struct btlGuiAuthenticCommandVecPair2_tag
{
    f32 yaw;
    f32 pitch;
    f32 roll;
    u8 unkc[4];
    f32 unk10;
    f32 unk14;
    f32 posY;
    u8 unk1c[12];
    f32 posZ;
};
SIZE_ASSERT(btlGuiAuthenticCommandVecPair2_tag, 44);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, yaw, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, pitch, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, roll, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, unkc, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, unk10, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, unk14, 20);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, posY, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, unk1c, 28);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2_tag, posZ, 40);

struct btlGuiAuthenticCommandVecPair_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unkc[4];
    f32 dirX;
    f32 dirY;
    f32 dirZ;
    u8 unk1c[12];
    f32 scale;
    u8 unk2c[4];
};
SIZE_ASSERT(btlGuiAuthenticCommandVecPair_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, posX, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, posY, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, posZ, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, unkc, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, dirX, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, dirY, 20);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, dirZ, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, unk1c, 28);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, scale, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair_tag, unk2c, 44);

struct btlGuiAuthenticCommandVector_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(btlGuiAuthenticCommandVector_tag, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandVector_tag, x, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandVector_tag, y, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandVector_tag, z, 8);

struct btlGuiAuthenticCommandViewItem_tag
{
    u8 unk0[40];
    s64 pNode;
};
SIZE_ASSERT(btlGuiAuthenticCommandViewItem_tag, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandViewItem_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandViewItem_tag, pNode, 40);

struct btlGuiAuthenticCommandView_tag
{
    u8 unk0[6208];
    btlGuiAuthenticCommandViewItem_tag *pNodeHold;
};
SIZE_ASSERT(btlGuiAuthenticCommandView_tag, 6216);
OFFSET_ASSERT(btlGuiAuthenticCommandView_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandView_tag, pNodeHold, 6208);

struct btlGuiAuthenticCommandWork_tag
{
    u8 unk0[688];
    s64 snapshotA;
    s64 snapshotB;
    s64 snapshotC;
    s64 snapshotD;
    s64 snapshotE;
    s64 snapshotF;
    s64 snapshotG;
    s64 snapshotH;
    u8 unk2f0[1248];
    s64 pCommandList;
    u8 unk7d8[112];
    s32 cmdState;
    u8 unk84c[40];
    u8 isDirty;
    u8 unk875[19];
    s64 inputA;
    s64 inputB;
    u8 unk898[32];
    s64 prevSnapshotA;
    s64 prevSnapshotB;
    s64 prevSnapshotC;
    s64 prevSnapshotD;
    s64 prevSnapshotE;
    s64 prevSnapshotF;
    s64 prevSnapshotG;
    s64 prevSnapshotH;
    s64 prevInputA;
    s64 prevInputB;
    s32 slotIndex;
    u8 unk90c[3756];
    s64 pMeshA;
    s64 pNodeA;
    s64 pMeshB;
    s64 pNodeB;
    u8 unk17d8[8];
    s64 pMeshC;
    s64 pNodeC;
    s64 pMeshD;
    s64 pNodeD;
    s64 pMeshE;
    s64 pNodeE;
    s64 pMeshF;
    s64 pMeshG;
    s64 pNodeF;
    s64 pNodeG;
    s64 pMeshH;
    s64 pNodeH;
    s64 pMeshI;
    s64 pNodeI;
    s64 pMeshJ;
    s64 pNodeJ;
    s64 pMeshK;
    s64 pNodeK;
    s64 pMeshL;
    s64 pNodeL;
    s64 pMeshM;
    s64 pNodeM;
    s64 pMeshN;
    s64 pNodeN;
    s64 pMeshO;
    s64 pNodeO;
    u8 unk18b0[24];
    s64 pEffect;
    u8 unk18d0[420];
    u8 isDone;
    u8 unk1a75[35];
    s64 cacheA;
    s64 cacheB;
    s64 cacheC;
    s64 cacheD;
    s64 cacheE;
    s64 cacheF;
    s64 cacheG;
    s64 cacheH;
    s64 cacheI;
    s64 cacheJ;
    s64 cacheK;
    s64 cacheL;
    s64 cacheM;
    s64 cacheN;
};
SIZE_ASSERT(btlGuiAuthenticCommandWork_tag, 6920);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, snapshotA, 688);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, snapshotB, 696);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, snapshotC, 704);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, snapshotD, 712);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, snapshotE, 720);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, snapshotF, 728);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, snapshotG, 736);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, snapshotH, 744);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk2f0, 752);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pCommandList, 2000);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk7d8, 2008);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cmdState, 2120);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk84c, 2124);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, isDirty, 2164);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk875, 2165);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, inputA, 2184);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, inputB, 2192);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk898, 2200);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevSnapshotA, 2232);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevSnapshotB, 2240);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevSnapshotC, 2248);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevSnapshotD, 2256);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevSnapshotE, 2264);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevSnapshotF, 2272);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevSnapshotG, 2280);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevSnapshotH, 2288);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevInputA, 2296);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, prevInputB, 2304);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, slotIndex, 2312);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk90c, 2316);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshA, 6072);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeA, 6080);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshB, 6088);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeB, 6096);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk17d8, 6104);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshC, 6112);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeC, 6120);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshD, 6128);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeD, 6136);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshE, 6144);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeE, 6152);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshF, 6160);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshG, 6168);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeF, 6176);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeG, 6184);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshH, 6192);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeH, 6200);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshI, 6208);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeI, 6216);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshJ, 6224);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeJ, 6232);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshK, 6240);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeK, 6248);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshL, 6256);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeL, 6264);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshM, 6272);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeM, 6280);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshN, 6288);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeN, 6296);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pMeshO, 6304);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pNodeO, 6312);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk18b0, 6320);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, pEffect, 6344);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk18d0, 6352);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, isDone, 6772);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, unk1a75, 6773);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheA, 6808);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheB, 6816);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheC, 6824);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheD, 6832);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheE, 6840);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheF, 6848);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheG, 6856);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheH, 6864);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheI, 6872);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheJ, 6880);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheK, 6888);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheL, 6896);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheM, 6904);
OFFSET_ASSERT(btlGuiAuthenticCommandWork_tag, cacheN, 6912);

struct btlGuiAuthenticCommand_5DCDB4_ret_t
{
    btlGuiAuthenticCommand_5DCDB4_ret_t_0_t *unk0;
};
SIZE_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t, 8);
OFFSET_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t, unk0, 0);

struct btlGuiAuthenticCommand_5DCDB4_ret_t_0_t
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t_0_t, 16);
OFFSET_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t_0_t, unk8, 8);

struct btlGuiCommandPanel
{
    btlGuiCommandPanel_fields fields;
    virtual ~btlGuiCommandPanel();
};
SIZE_ASSERT(btlGuiCommandPanel, 48);
OFFSET_ASSERT(btlGuiCommandPanel, fields, 8);

struct btlGuiCommandPanel_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    s64(*Update)(btl_Package *, long double);
    s64(*Render)(btl_Package *);
};
SIZE_ASSERT(btlGuiCommandPanel_vtbl, 32);
OFFSET_ASSERT(btlGuiCommandPanel_vtbl, dtor, 0);
OFFSET_ASSERT(btlGuiCommandPanel_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlGuiCommandPanel_vtbl, Update, 16);
OFFSET_ASSERT(btlGuiCommandPanel_vtbl, Render, 24);

struct btlGuiTalkCommandTarget_tag
{
    u8 unk0[40];
    s64 pNode;
    u8 unk30[16];
    s64 pMaterialList;
};
SIZE_ASSERT(btlGuiTalkCommandTarget_tag, 72);
OFFSET_ASSERT(btlGuiTalkCommandTarget_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTalkCommandTarget_tag, pNode, 40);
OFFSET_ASSERT(btlGuiTalkCommandTarget_tag, unk30, 48);
OFFSET_ASSERT(btlGuiTalkCommandTarget_tag, pMaterialList, 64);

struct btlGunPanelInit_tag
{
    u8 unk0[628];
    s32 flags;
    u8 unk278[1960];
    s64 pState;
};
SIZE_ASSERT(btlGunPanelInit_tag, 2600);
OFFSET_ASSERT(btlGunPanelInit_tag, unk0, 0);
OFFSET_ASSERT(btlGunPanelInit_tag, flags, 628);
OFFSET_ASSERT(btlGunPanelInit_tag, unk278, 632);
OFFSET_ASSERT(btlGunPanelInit_tag, pState, 2592);

struct btlMeshVisibleWork_tag
{
    u8 body[2592];
    s64 pEffect;
};
SIZE_ASSERT(btlMeshVisibleWork_tag, 2600);
OFFSET_ASSERT(btlMeshVisibleWork_tag, body, 0);
OFFSET_ASSERT(btlMeshVisibleWork_tag, pEffect, 2592);

struct btlOrderState_tag
{
    u8 unk0[304];
    s64 pTimelineHead;
    s64 pTimelineTail;
    s64 pKeyFirst;
    s64 pKeyLast;
    s64 pTrackFirst;
    s64 pTrackLast;
    s64 pNode;
    s64 pBaseNode;
    u8 unk170[448];
    s64 pAltTimelineHead;
    s64 pAltTimelineTail;
    s64 pAltKeyFirst;
    s64 pAltKeyLast;
    s64 pAltTrackFirst;
    s64 pAltTrackLast;
    s64 pAltNode;
    s64 pAltBaseNode;
    u8 unk370[320];
    s64 pExtTimelineHead;
    s64 pExtTimelineTail;
    s64 pExtKeyFirst;
    s64 pExtKeyLast;
    s64 pExtTrackFirst;
    s64 pExtTrackLast;
    s64 pExtNode;
    s64 pExtBaseNode;
    u8 unk4f0[128];
    s64 pSubTimelineHead;
    s64 pSubTimelineTail;
    s64 pSubKeyFirst;
    s64 pSubKeyLast;
    s64 pSubTrackFirst;
    s64 pSubTrackLast;
    s64 pSubNode;
    s64 pSubBaseNode;
    u8 unk5b0[544];
    s64 pPanelRef;
    u8 unk7d8[112];
    s32 cmdState;
    u8 unk84c[40];
    u8 isStarted;
    u8 isEnabled;
    u8 unk876[18];
    s64 pPrevNode;
    s64 pPrevBaseNode;
    u8 unk898[32];
    s64 pCurTimelineHead;
    s64 pCurTimelineTail;
    s64 pCurKeyFirst;
    s64 pCurKeyLast;
    s64 pCurTrackFirst;
    s64 pCurTrackLast;
    s64 pCurNode;
    s64 pCurBaseNode;
    s64 pSavedNode;
    s64 pSavedBaseNode;
    s32 entryIndex;
    u8 unk90c[788];
    s16 retryCount;
    u8 unkc22[2162];
    f32 fadeProgress;
    f32 elapsedTime;
    s32 animTime;
    u8 unk14a0[8];
    s32 animTimeFast;
    u8 unk14ac[4];
    f32 scrollPos;
    u8 unk14b4[44];
    f32 fadeScale;
    u8 unk14e4[396];
    s32 selectedIndex;
    u8 unk1674[476];
    s64 pMesh;
    u8 unk1858[656];
    s64 pRectList;
    u8 unk1af0[580];
    f32 rectOffsetLeft;
    f32 rectOffsetTop;
    f32 rectOffsetRight;
    f32 rectOffsetBottom;
    f32 rectOffsetX;
    f32 rectOffsetY;
    f32 rectSizeX;
    f32 rectSizeY;
    u8 unk1d54[4];
};
SIZE_ASSERT(btlOrderState_tag, 7512);
OFFSET_ASSERT(btlOrderState_tag, unk0, 0);
OFFSET_ASSERT(btlOrderState_tag, pTimelineHead, 304);
OFFSET_ASSERT(btlOrderState_tag, pTimelineTail, 312);
OFFSET_ASSERT(btlOrderState_tag, pKeyFirst, 320);
OFFSET_ASSERT(btlOrderState_tag, pKeyLast, 328);
OFFSET_ASSERT(btlOrderState_tag, pTrackFirst, 336);
OFFSET_ASSERT(btlOrderState_tag, pTrackLast, 344);
OFFSET_ASSERT(btlOrderState_tag, pNode, 352);
OFFSET_ASSERT(btlOrderState_tag, pBaseNode, 360);
OFFSET_ASSERT(btlOrderState_tag, unk170, 368);
OFFSET_ASSERT(btlOrderState_tag, pAltTimelineHead, 816);
OFFSET_ASSERT(btlOrderState_tag, pAltTimelineTail, 824);
OFFSET_ASSERT(btlOrderState_tag, pAltKeyFirst, 832);
OFFSET_ASSERT(btlOrderState_tag, pAltKeyLast, 840);
OFFSET_ASSERT(btlOrderState_tag, pAltTrackFirst, 848);
OFFSET_ASSERT(btlOrderState_tag, pAltTrackLast, 856);
OFFSET_ASSERT(btlOrderState_tag, pAltNode, 864);
OFFSET_ASSERT(btlOrderState_tag, pAltBaseNode, 872);
OFFSET_ASSERT(btlOrderState_tag, unk370, 880);
OFFSET_ASSERT(btlOrderState_tag, pExtTimelineHead, 1200);
OFFSET_ASSERT(btlOrderState_tag, pExtTimelineTail, 1208);
OFFSET_ASSERT(btlOrderState_tag, pExtKeyFirst, 1216);
OFFSET_ASSERT(btlOrderState_tag, pExtKeyLast, 1224);
OFFSET_ASSERT(btlOrderState_tag, pExtTrackFirst, 1232);
OFFSET_ASSERT(btlOrderState_tag, pExtTrackLast, 1240);
OFFSET_ASSERT(btlOrderState_tag, pExtNode, 1248);
OFFSET_ASSERT(btlOrderState_tag, pExtBaseNode, 1256);
OFFSET_ASSERT(btlOrderState_tag, unk4f0, 1264);
OFFSET_ASSERT(btlOrderState_tag, pSubTimelineHead, 1392);
OFFSET_ASSERT(btlOrderState_tag, pSubTimelineTail, 1400);
OFFSET_ASSERT(btlOrderState_tag, pSubKeyFirst, 1408);
OFFSET_ASSERT(btlOrderState_tag, pSubKeyLast, 1416);
OFFSET_ASSERT(btlOrderState_tag, pSubTrackFirst, 1424);
OFFSET_ASSERT(btlOrderState_tag, pSubTrackLast, 1432);
OFFSET_ASSERT(btlOrderState_tag, pSubNode, 1440);
OFFSET_ASSERT(btlOrderState_tag, pSubBaseNode, 1448);
OFFSET_ASSERT(btlOrderState_tag, unk5b0, 1456);
OFFSET_ASSERT(btlOrderState_tag, pPanelRef, 2000);
OFFSET_ASSERT(btlOrderState_tag, unk7d8, 2008);
OFFSET_ASSERT(btlOrderState_tag, cmdState, 2120);
OFFSET_ASSERT(btlOrderState_tag, unk84c, 2124);
OFFSET_ASSERT(btlOrderState_tag, isStarted, 2164);
OFFSET_ASSERT(btlOrderState_tag, isEnabled, 2165);
OFFSET_ASSERT(btlOrderState_tag, unk876, 2166);
OFFSET_ASSERT(btlOrderState_tag, pPrevNode, 2184);
OFFSET_ASSERT(btlOrderState_tag, pPrevBaseNode, 2192);
OFFSET_ASSERT(btlOrderState_tag, unk898, 2200);
OFFSET_ASSERT(btlOrderState_tag, pCurTimelineHead, 2232);
OFFSET_ASSERT(btlOrderState_tag, pCurTimelineTail, 2240);
OFFSET_ASSERT(btlOrderState_tag, pCurKeyFirst, 2248);
OFFSET_ASSERT(btlOrderState_tag, pCurKeyLast, 2256);
OFFSET_ASSERT(btlOrderState_tag, pCurTrackFirst, 2264);
OFFSET_ASSERT(btlOrderState_tag, pCurTrackLast, 2272);
OFFSET_ASSERT(btlOrderState_tag, pCurNode, 2280);
OFFSET_ASSERT(btlOrderState_tag, pCurBaseNode, 2288);
OFFSET_ASSERT(btlOrderState_tag, pSavedNode, 2296);
OFFSET_ASSERT(btlOrderState_tag, pSavedBaseNode, 2304);
OFFSET_ASSERT(btlOrderState_tag, entryIndex, 2312);
OFFSET_ASSERT(btlOrderState_tag, unk90c, 2316);
OFFSET_ASSERT(btlOrderState_tag, retryCount, 3104);
OFFSET_ASSERT(btlOrderState_tag, unkc22, 3106);
OFFSET_ASSERT(btlOrderState_tag, fadeProgress, 5268);
OFFSET_ASSERT(btlOrderState_tag, elapsedTime, 5272);
OFFSET_ASSERT(btlOrderState_tag, animTime, 5276);
OFFSET_ASSERT(btlOrderState_tag, unk14a0, 5280);
OFFSET_ASSERT(btlOrderState_tag, animTimeFast, 5288);
OFFSET_ASSERT(btlOrderState_tag, unk14ac, 5292);
OFFSET_ASSERT(btlOrderState_tag, scrollPos, 5296);
OFFSET_ASSERT(btlOrderState_tag, unk14b4, 5300);
OFFSET_ASSERT(btlOrderState_tag, fadeScale, 5344);
OFFSET_ASSERT(btlOrderState_tag, unk14e4, 5348);
OFFSET_ASSERT(btlOrderState_tag, selectedIndex, 5744);
OFFSET_ASSERT(btlOrderState_tag, unk1674, 5748);
OFFSET_ASSERT(btlOrderState_tag, pMesh, 6224);
OFFSET_ASSERT(btlOrderState_tag, unk1858, 6232);
OFFSET_ASSERT(btlOrderState_tag, pRectList, 6888);
OFFSET_ASSERT(btlOrderState_tag, unk1af0, 6896);
OFFSET_ASSERT(btlOrderState_tag, rectOffsetLeft, 7476);
OFFSET_ASSERT(btlOrderState_tag, rectOffsetTop, 7480);
OFFSET_ASSERT(btlOrderState_tag, rectOffsetRight, 7484);
OFFSET_ASSERT(btlOrderState_tag, rectOffsetBottom, 7488);
OFFSET_ASSERT(btlOrderState_tag, rectOffsetX, 7492);
OFFSET_ASSERT(btlOrderState_tag, rectOffsetY, 7496);
OFFSET_ASSERT(btlOrderState_tag, rectSizeX, 7500);
OFFSET_ASSERT(btlOrderState_tag, rectSizeY, 7504);
OFFSET_ASSERT(btlOrderState_tag, unk1d54, 7508);

struct btlTacticsCursorNode_tag
{
    u8 unk0[8];
    s64 pText;
};
SIZE_ASSERT(btlTacticsCursorNode_tag, 16);
OFFSET_ASSERT(btlTacticsCursorNode_tag, unk0, 0);
OFFSET_ASSERT(btlTacticsCursorNode_tag, pText, 8);

struct btlTacticsCursorTable_tag
{
    u8 unk0[40];
    btlTacticsCursorNode_tag *pHead;
};
SIZE_ASSERT(btlTacticsCursorTable_tag, 48);
OFFSET_ASSERT(btlTacticsCursorTable_tag, unk0, 0);
OFFSET_ASSERT(btlTacticsCursorTable_tag, pHead, 40);

struct btlTacticsListHead_tag
{
    u8 unk0[8];
    s64 pHead;
};
SIZE_ASSERT(btlTacticsListHead_tag, 16);
OFFSET_ASSERT(btlTacticsListHead_tag, unk0, 0);
OFFSET_ASSERT(btlTacticsListHead_tag, pHead, 8);

struct btlTopMeshCallback_tag
{
    u8 unk0[8688];
    f32 sizeX;
    f32 sizeY;
    u8 unk21f8[4];
    f32 extentX;
    f32 extentY;
    f32 extentZ;
    u8 unk2208[4];
    f32 ptAX;
    f32 ptAY;
    u8 unk2214[4];
    f32 ptBX;
    f32 ptBY;
    u8 unk2220[16];
    f32 ptCX;
    f32 ptCY;
    u8 unk2238[16];
    f32 ptDX;
    f32 ptDY;
    u8 unk2250[4];
    f32 ptEX;
    f32 ptEY;
    u8 unk225c[4];
    f32 offsetX;
    f32 offsetY;
    s32 rotateFlags;
    u8 unk226c[4];
};
SIZE_ASSERT(btlTopMeshCallback_tag, 8816);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk0, 0);
OFFSET_ASSERT(btlTopMeshCallback_tag, sizeX, 8688);
OFFSET_ASSERT(btlTopMeshCallback_tag, sizeY, 8692);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk21f8, 8696);
OFFSET_ASSERT(btlTopMeshCallback_tag, extentX, 8700);
OFFSET_ASSERT(btlTopMeshCallback_tag, extentY, 8704);
OFFSET_ASSERT(btlTopMeshCallback_tag, extentZ, 8708);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk2208, 8712);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptAX, 8716);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptAY, 8720);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk2214, 8724);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptBX, 8728);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptBY, 8732);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk2220, 8736);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptCX, 8752);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptCY, 8756);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk2238, 8760);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptDX, 8776);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptDY, 8780);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk2250, 8784);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptEX, 8788);
OFFSET_ASSERT(btlTopMeshCallback_tag, ptEY, 8792);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk225c, 8796);
OFFSET_ASSERT(btlTopMeshCallback_tag, offsetX, 8800);
OFFSET_ASSERT(btlTopMeshCallback_tag, offsetY, 8804);
OFFSET_ASSERT(btlTopMeshCallback_tag, rotateFlags, 8808);
OFFSET_ASSERT(btlTopMeshCallback_tag, unk226c, 8812);

extern "C" {
char btlGuiAuthenticCommandCheckPlayerStatus(btl_Package *a0, btlGuiAuthenticCommandCheckRequest_tag *a1);
char btlGuiAuthenticCommandIsEnabled(btl_Package *a0, u32 command);
u32 btlGuiAuthenticCommandCountPersonaStock(btlGuiAuthenticCommandPersonaView_tag *a0);
s64 btlGuiAuthenticCommandApplyIconLayout(btlGuiAuthenticCommandIconLayout_tag *a0, btlGuiAuthenticCommandIconOffset_tag *a1);
s64 btlGuiAuthenticCommandApplyMenuLayout(btlGuiAuthenticCommandMenuLayout_tag *a0, btlGuiAuthenticCommandMenuOffset_tag *a1);
u64 *btlGuiAuthenticCommandUpdateCameraNodes(gfdNode_tag **a0, btl_Package *a1);
void btlGuiAuthenticCommandPlaceNodeOnCamera(s64 a0, s64 a1, gfdNode_tag *a2, btlGuiAuthenticCommandNodeLayout_tag *a3);
s64 btlGuiAuthenticCommandUpdateSparks(s64 a1);
void btlGuiAuthenticCommandInitSparkLines(s64 a0);
s64 btlGuiAuthenticCommandRestartMeshAnim(u64 a0, u64 a1, gfdMesh_tag *a2, u64 a3);
void btlGuiAuthenticCommandUpdateIdleVoice(btlGuiAuthenticCommandPanelState_tag *a0, f32 a1);
void btlGuiAuthenticCommandAddRectOffset(s64 a0, s64 a1, u32 a2, s32 a3, s32 a4, btlAuthenticCommandTimingParam_tag *a5);
void btlGuiAuthenticCommandSaveRectOffset(s64 a0, s64 a1, u32 a2, s32 a3, s32 a4);
void btlGuiAuthenticCommandRestoreRectOffset(s64 a0, s64 a1, u32 a2, s32 a3, s32 a4);
s64 btlGuiAuthenticCommandCallPackageFunc(s64 a0, btl_Package *a1);
void btlGuiAuthenticCommandDrawRotatedRect(s64 result, u8 a1, u8 a3, u8 a4, char a5, char a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
s64 btlGuiAuthenticCommandSetSpriteAtNode(long double a1, s64 a1_, btl_Package *a3, u32 a4, btlGuiAuthenticCommandText_tag *a4_, s64 a6);
void btlGuiAuthenticCommandDrawOutlinedQuad(s64 a0, btlGuiAuthenticCommandQuadPoints_tag *a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
u16 *btlGuiAuthenticCommandSortItemsBuffered(u16 *result, u16 *a1, s64 a3, u64 a4, u16 *a5, s64 a6);
u16 *btlGuiAuthenticCommandMergeSortItems(u16 *result, u16 *a1, s64 a3, u64 a4, u16 *a5);
u16 *btlGuiAuthenticCommandMergeItemsInPlace(u16 *result, u16 *a1, u16 *a3, s64 a4, s64 a5, s64 a6, u16 *a7, s64 a8);
void btlGuiAuthenticCommandNop(s64 a0);
void btlAuthenticCommandOnCreate(btlAuthenticCommand_tag *pCommand);
void btlAuthenticCommandOnDestroy(btlAuthenticCommand_tag *pCommand);
void btlAuthenticCommandOnEnter(btlAuthenticCommand_tag *pCommand);
void btlAuthenticCommandOnLeave(btlAuthenticCommand_tag *pCommand);
void btlAuthenticCommandOnReset(btlAuthenticCommand_tag *pCommand);
f32 btlAuthenticCommandInvertMatrix(f32 *a1, _VmathMatrix4 *a1_);
f32 btlAuthenticCommandMultiplyMatrix(f32 *a1, f32 *a1_, _VmathMatrix4 *a3);
gfdTask_tag *btlAuthenticCommandInitBlend(btlAuthenticCommand_tag *pCommand, btlAuthenticCommandBlendList_tag *a1);
gfdTask_tag *btlAuthenticCommandUpdateMeshVisible(btlAuthenticCommand_tag *a0, btlMeshVisibleWork_tag *a1);
void criAtomPlayer_AttachDsp(CriAtomPlayerTag *player, void *config, CriAtomDspInterfaceTag *dsp_if, void *work, s32 work_size);
gfdTask_tag *btlGuiAuthenticCommandRestoreOrderRects(btlGuiAuthenticCommandOrderWork_tag *a0);
gfdTask_tag *btlAuthenticCommandHideMeshIfFlag(gfw_Actor *a1);
void btlAuthenticCommandHelpClosePanel(btlAuthenticCommandHelp_tag *a0, btl_Package *a1);
void btlAuthenticCommandTakeOverOnDestroy(btlAuthenticCommandTakeOver_tag *pTakeOver);
s64 btlAuthenticCommandTakeOverSetPackageFlag(btlAuthenticCommandTakeOver_tag *pTakeOver, btl_Package *pPackage);
gfdTask_tag *btlAuthenticCommandTakeOverInitState(btlAuthenticCommandTakeOver_tag *a0, btl_Package *a1);
gfdTask_tag *btlAuthenticCommandVoiceDetachDsp(btlAuthenticCommandVoice_tag *a0);
void btlAuthenticCommandActionPush(btlAuthenticCommandAction_tag *a0, btlAuthenticCommandActionList_tag *a1);
void btlAuthenticCommandActionOnEnter(btlAuthenticCommandAction_tag *pAction);
void btlAuthenticCommandActionOnLeave(btlAuthenticCommandAction_tag *pAction);
void btlGuiAuthenticCommandUpdateCutscene(btl_event_CutscenePlayer *a0, btl_Package *a1);
gfdTask_tag *btlGuiAuthenticCommandInitTacticsMesh(btlGuiAuthenticCommandTacticsWork_tag *a0, s64 a1);
gfdTask_tag *btlAuthenticCommandReleaseMesManager(btlAuthenticCommand_tag *pCommand);
gfdTask_tag *btlAuthenticCommandDestroyMesManager(btlAuthenticCommand_tag *pCommand);
gfdTask_tag *btlGuiAuthenticCommandInitResetMesh(btlGuiAuthenticCommandResetWork_tag *a0, btlGuiAuthenticCommandDrawList_tag *a1);
gfdTask_tag *btlGuiAuthenticCommandShowNodes(btlGuiAuthenticCommandView_tag *a0, btlGuiAuthenticCommandDrawList_tag *a1);
gfdTask_tag *btlGuiAuthenticCommandCheckMesTask(s64 a1);
void btlNoopFuncA(s64 a0);
void btlNoopFuncB(s64 a0);
s64 btlAuthenticCommandSelectTarget(btlAuthenticCommandTargetWork_tag *a0, btl_Package *a1);
s64 btlAuthenticCommandResetVoice(btlAuthenticCommandVoiceWork_tag *a0);
void btlNoopFuncC(s64 a0);
s64 btlSetPackageFlagOn(s64 a1, s64 a1_);
s64 btlAuthenticCommandRenderTactics(btlAuthenticCommandTacticsWork_tag *a0, btl_Package *a1);
char *btlGuiSetCommandDrawEnable(btlCmd610188_tag *a0, btlGuiScopeOwner_tag *a1);
s64 btlGuiUpdateCommandMesh(btlCmd610440_tag *a0, s64 a1);
s64 btlGuiRushPromptRender(s64 a1, s64 a1_);
void btlGuiUpdateCommandPanel(btl_AuthenticCommand *a0);
}
