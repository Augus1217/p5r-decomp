#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlAuthenticCommand.h"
#include "app/battle/gui/btlGuiCommandPanel.h"
#include "app/utility/utlListCtrl.h"

namespace btl { 
/// Size 0x2680.
class AuthenticCommand : public CommandLayer
{
public:
    struct PrevFunc;
    struct cmdAdjustParam;
    /// Size 0x30.
    struct PrevFunc
    {
        u8 InitFuncPrev[16]; ///< 0x0
        u8 MainFuncPrev[16]; ///< 0x10
        u8 RenderFuncPrev[16]; ///< 0x20
    };
    /// Size 0x94.
    struct cmdAdjustParam
    {
        f32 all_x; ///< 0x0
        f32 all_y; ///< 0x4
        f32 all_z; ///< 0x8
        f32 all_s; ///< 0xC
        f32 front_x; ///< 0x10
        f32 front_y; ///< 0x14
        f32 front_z; ///< 0x18
        f32 front_s; ///< 0x1C
        f32 panel_scale; ///< 0x20
        f32 attack_rot; ///< 0x24
        f32 persona_rot; ///< 0x28
        f32 item_rot; ///< 0x2C
        f32 guard_rot; ///< 0x30
        f32 baton_rot; ///< 0x34
        f32 gun_rot; ///< 0x38
        f32 command_rot; ///< 0x3C
        f32 attack_x; ///< 0x40
        f32 attack_y; ///< 0x44
        f32 attack_z; ///< 0x48
        f32 persona_x; ///< 0x4C
        f32 persona_y; ///< 0x50
        f32 persona_z; ///< 0x54
        f32 item_x; ///< 0x58
        f32 item_y; ///< 0x5C
        f32 item_z; ///< 0x60
        f32 guard_x; ///< 0x64
        f32 guard_y; ///< 0x68
        f32 guard_z; ///< 0x6C
        f32 baton_x; ///< 0x70
        f32 baton_y; ///< 0x74
        f32 baton_z; ///< 0x78
        f32 gun_x; ///< 0x7C
        f32 gun_y; ///< 0x80
        f32 gun_z; ///< 0x84
        f32 command_x; ///< 0x88
        f32 command_y; ///< 0x8C
        f32 command_z; ///< 0x90
    };
    u8 m_spAction[32]; ///< 0x30
    gfw::PointerList<> m_TargetList; ///< 0x50
    void *m_pCtrlMesh; ///< 0x70
    void *m_pCtrlNode; ///< 0x78
    u8 m_Init; ///< 0x80
    u8 m_isEnemy; ///< 0x81
    u8 unk82[6]; ///< 0x82
    u8 m_InitFunc[16]; ///< 0x88
    u8 m_MainFunc[16]; ///< 0x98
    u8 m_RenderFunc[16]; ///< 0xA8
    u8 m_InitFuncReq[16]; ///< 0xB8
    u8 m_MainFuncReq[16]; ///< 0xC8
    u8 m_RenderFuncReq[16]; ///< 0xD8
    s32 m_FuncStackIndex; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    btl::AuthenticCommand::PrevFunc m_FuncStack[8]; ///< 0xF0
    f32 m_LayerPosition; ///< 0x270
    u8 unk274[4]; ///< 0x274
    btl::TargetCursor *m_pTargetCursor; ///< 0x278
    btl::CharaGauge *m_pCharaGauge; ///< 0x280
    void *m_AnalyzeState; ///< 0x288
    s32 m_AxisL; ///< 0x290
    s32 m_AxisLTrig; ///< 0x294
    s64 m_PlayerTarget; ///< 0x298
    gfw::Vec3 m_PlayerPos; ///< 0x2A0
    gfw::Vec3 m_PlayerDir; ///< 0x2B0
    f32 m_PlayerRadius; ///< 0x2C0
    u8 unk2c4[4]; ///< 0x2C4
    s64 m_PanelOffset; ///< 0x2C8
    gfw::Vec3 m_CameraPos; ///< 0x2D0
    gfw::Vec3 m_CameraDir; ///< 0x2E0
    s16 m_SelectSkill; ///< 0x2F0
    s16 m_SelectPersona; ///< 0x2F2
    s32 m_SelectCommand; ///< 0x2F4
    s32 m_OriginalCommand; ///< 0x2F8
    s16 m_PersonaSkillList[8]; ///< 0x2FC
    s32 m_PersonaSkillNum; ///< 0x30C
    s16 m_ActionItemList[256]; ///< 0x310
    s32 m_ActionItemNum; ///< 0x510
    f32 m_ElapsedTime; ///< 0x514
    f32 m_ElapsedTime2; ///< 0x518
    f32 m_RingRate; ///< 0x51C
    f32 m_SkillRate; ///< 0x520
    u8 m_Flag[8]; ///< 0x524
    f32 m_AeroRate; ///< 0x52C
    f32 m_CircleRate; ///< 0x530
    f32 m_Scroll[3]; ///< 0x534
    u8 m_SkillList[52]; ///< 0x540
    u8 m_PersonaList[52]; ///< 0x574
    u8 m_ItemList[52]; ///< 0x5A8
    u8 m_OrderList[52]; ///< 0x5DC
    u8 m_ReserveList[52]; ///< 0x610
    u8 m_HeroChangeList[52]; ///< 0x644
    s32 m_SkillCursor; ///< 0x678
    s32 m_PersonaCursor; ///< 0x67C
    s32 m_ItemCursor; ///< 0x680
    s32 m_OrderCursor; ///< 0x684
    s32 m_ReserveCursor; ///< 0x688
    s32 m_HeroChangeCursor; ///< 0x68C
    s32 m_SensorX; ///< 0x690
    s32 m_SensorZ; ///< 0x694
    s32 m_NaviState; ///< 0x698
    s16 m_StateTarget; ///< 0x69C
    u8 unk69e[2]; ///< 0x69E
    void *m_PersonaState; ///< 0x6A0
    gfw::PointerList<> m_OperationList; ///< 0x6A8
    u8 m_OperationOpen; ///< 0x6C8
    u8 unk6c9[3]; ///< 0x6C9
    u8 m_OperationKeyList[52]; ///< 0x6CC
    u8 m_CharaKeyList[52]; ///< 0x700
    s32 m_OperationCursor; ///< 0x734
    s32 m_CharaCursor; ///< 0x738
    u8 unk73c[4]; ///< 0x73C
    u8 m_spSelAction[32]; ///< 0x740
    gfw::PointerList<> m_OpponentList; ///< 0x760
    f32 m_TopLayer; ///< 0x780
    u8 unk784[4]; ///< 0x784
    void *m_pNewPanelMesh; ///< 0x788
    void *m_pNewPanelNode; ///< 0x790
    u8 m_NewPanelMeshInvisible; ///< 0x798
    u8 m_GunBackAnim; ///< 0x799
    u8 unk79a[6]; ///< 0x79A
    void *m_pGunPanelMesh; ///< 0x7A0
    void *m_pGunPanelNode; ///< 0x7A8
    u8 m_Silhouette; ///< 0x7B0
    u8 m_RedMeshVisible; ///< 0x7B1
    u8 unk7b2[2]; ///< 0x7B2
    s32 m_FrameDelay; ///< 0x7B4
    f32 m_PanelElapsedTime; ///< 0x7B8
    f32 m_Scale; ///< 0x7BC
    u8 m_Arrival[7]; ///< 0x7C0
    u8 m_ArrivalStr[7]; ///< 0x7C7
    u8 unk7ce[2]; ///< 0x7CE
    btl::AuthenticCommand::cmdAdjustParam m_Param; ///< 0x7D0
    u8 unk864[4]; ///< 0x864
    s64 m_pPanelRoot; ///< 0x868
    gfdNodeTransform m_PanelTrans[43]; ///< 0x870
    void *m_pPanelNode[43]; ///< 0x1080
    s32 m_PanelId[43]; ///< 0x11D8
    f32 m_PanelScale[43]; ///< 0x1284
    f32 m_PanelScaleEnd[43]; ///< 0x1330
    f32 m_RedScale; ///< 0x13DC
    void *m_pGunPanelNodeAry[8]; ///< 0x13E0
    u8 m_unk1420[104]; ///< 0x1420
    s32 m_ItemScroll; ///< 0x1488
    s8 m_bSkillSel; ///< 0x148C
    u8 m_unk148d[1]; ///< 0x148D
    s8 m_bSubMenu; ///< 0x148E
    u8 m_unk148f[1]; ///< 0x148F
    s32 m_PanelIndex; ///< 0x1490
    f32 m_FadeAlpha; ///< 0x1494
    f32 m_Phase; ///< 0x1498
    s32 m_Speed; ///< 0x149C
    f32 m_WaitTimer; ///< 0x14A0
    f32 m_HoldTimer; ///< 0x14A4
    s32 m_Velocity; ///< 0x14A8
    f32 m_FlashTime; ///< 0x14AC
    f32 m_Offset; ///< 0x14B0
    s32 m_Alpha; ///< 0x14B4
    f32 m_PulseScale; ///< 0x14B8
    f32 m_Drift; ///< 0x14BC
    f32 m_Shake; ///< 0x14C0
    s32 m_State; ///< 0x14C4
    s32 m_Frame; ///< 0x14C8
    f32 m_RemainTime; ///< 0x14CC
    f32 m_Progress; ///< 0x14D0
    s8 m_bDone; ///< 0x14D4
    u8 m_unk14d5[3]; ///< 0x14D5
    f32 m_Rate; ///< 0x14D8
    f32 m_Fade; ///< 0x14DC
    s32 m_Intensity; ///< 0x14E0
    u8 m_unk14e4[2]; ///< 0x14E4
    u8 m_UiFlags; ///< 0x14E6
    u8 m_bVisible; ///< 0x14E7
    u8 m_bHold; ///< 0x14E8
    u8 m_unk14e9[4]; ///< 0x14E9
    u8 m_GunState; ///< 0x14ED
    u8 m_unk14ee[1]; ///< 0x14EE
    u8 m_ListState; ///< 0x14EF
    utlListCtrlWork_s field_14f0; ///< 0x14F0
    utlListCtrlWork_s field_152c; ///< 0x152C
    utlListCtrlWork_s field_1568; ///< 0x1568
    utlListCtrlWork_s m_TabList; ///< 0x15A4
    utlListCtrlWork_s m_SubList; ///< 0x15E0
    utlListCtrlWork_s m_CorrespondList; ///< 0x161C
    u32 m_SelectedIndex; ///< 0x1658
    s32 m_ListCursor; ///< 0x165C
    s32 m_PrevListCursor; ///< 0x1660
    s32 m_SavedListCursor; ///< 0x1664
    s8 m_bListValid; ///< 0x1668
    u8 m_unk1669[3]; ///< 0x1669
    s32 m_ItemCursorIndex; ///< 0x166C
    s32 m_Tab; ///< 0x1670
    s32 m_SubListCursor; ///< 0x1674
    s32 m_TargetCursor; ///< 0x1678
    s32 m_Active; ///< 0x167C
    s32 m_Choice; ///< 0x1680
    s32 m_Started; ///< 0x1684
    s16 m_UnitId; ///< 0x1688
    u8 m_unk168a[6]; ///< 0x168A
    gfdTask *m_pStatusTask; ///< 0x1690
    s8 m_bReady; ///< 0x1698
    u8 m_unk1699[3]; ///< 0x1699
    s32 m_CursorBackup; ///< 0x169C
    s8 m_bBusy; ///< 0x16A0
    s8 m_bOpenWait; ///< 0x16A1
    s8 m_bShowPanel; ///< 0x16A2
    s8 m_bHidePanel; ///< 0x16A3
    u8 m_unk16a4[1]; ///< 0x16A4
    s8 m_bRefresh; ///< 0x16A5
    u8 m_unk16a6[2]; ///< 0x16A6
    btlAuthenticCommandBuffer *m_pBuffer; ///< 0x16A8
    btlAuthenticCommandTable *m_pTable; ///< 0x16B0
    s64 m_pHead; ///< 0x16B8
    s32 m_ListNum; ///< 0x16C0
    u8 m_unk16c4[4]; ///< 0x16C4
    s8 m_bInit; ///< 0x16C8
    u8 m_unk16c9[3]; ///< 0x16C9
    utlListCtrlWork_s field_16cc; ///< 0x16CC
    utlListCtrlWork_s m_MenuList; ///< 0x1708
    s32 m_OperationId; ///< 0x1744
    s32 m_MenuCursor; ///< 0x1748
    u8 m_unk174c[4]; ///< 0x174C
    s64 m_spNextAction; ///< 0x1750
    btlAuthenticCommandEntry *m_pEntry; ///< 0x1758
    btlAuthenticCommandHandle *m_pHandle; ///< 0x1760
    btl::AuthenticCommandStatusRef *m_pStatusRef; ///< 0x1768
    s64 m_spRunAction; ///< 0x1770
    btlAuthenticCommandRecord *m_pRecord; ///< 0x1778
    btl::AuthenticCommandPointerNode *m_pPointerNode; ///< 0x1780
    btl::AuthenticCommandPanelNode *m_pPanelLink; ///< 0x1788
    s64 m_spSkill; ///< 0x1790
    btlGuiAuthenticCommandActionLink *m_pActionLink; ///< 0x1798
    btlGuiAuthenticCommandActionLinkB *m_pActionLinkB; ///< 0x17A0
    s32 m_ActionLinkIndex; ///< 0x17A8
    u8 m_unk17ac[12]; ///< 0x17AC
    btlGuiTalkCommandTarget *m_pTalkTarget; ///< 0x17B8
    gfdNode *m_pTalkNode; ///< 0x17C0
    gfdMesh *m_pTopMesh; ///< 0x17C8
    gfdNode *m_pTopNode; ///< 0x17D0
    u8 m_unk17d8[1]; ///< 0x17D8
    s8 m_ReverseFlags; ///< 0x17D9
    u8 m_unk17da[1]; ///< 0x17DA
    s8 m_bReverseAnim; ///< 0x17DB
    u8 m_unk17dc[4]; ///< 0x17DC
    btlGuiTalkCommandTarget *m_pTargetMesh; ///< 0x17E0
    gfdNode *m_pGunPrimaryNode; ///< 0x17E8
    gfdMesh *m_pGunPrimaryMesh; ///< 0x17F0
    gfdNode *m_pGunSecondaryNode; ///< 0x17F8
    gfdMesh *m_pGunMesh; ///< 0x1800
    gfdNode *m_pGunNode; ///< 0x1808
    gfdMesh *m_pMenuMesh; ///< 0x1810
    gfdMesh *m_pSubMesh; ///< 0x1818
    gfdNode *m_pSubNode; ///< 0x1820
    gfdNode *m_pMenuNode; ///< 0x1828
    gfdMesh *m_pCursorMesh; ///< 0x1830
    gfdNode *m_pCameraNode; ///< 0x1838
    btlAuthenticCommandState_t *m_pWinMesh; ///< 0x1840
    gfdNode *m_pAimNode; ///< 0x1848
    btlGuiTalkCommandTarget *m_pTalkMesh; ///< 0x1850
    gfdNode *m_pViewNode; ///< 0x1858
    gfdMesh *m_pSideMesh; ///< 0x1860
    gfdNode *m_pSideNode; ///< 0x1868
    gfdMesh *m_pBackMesh; ///< 0x1870
    s64 m_pBackNode; ///< 0x1878
    gfdMesh *m_pFrontMesh; ///< 0x1880
    gfdNode *m_pFrontNode; ///< 0x1888
    gfdMesh *m_pLineMesh; ///< 0x1890
    gfdNode *m_pLineNode; ///< 0x1898
    gfdMesh *m_pShadowMesh; ///< 0x18A0
    s64 m_pShadowNode; ///< 0x18A8
    s64 m_pText; ///< 0x18B0
    btlAuthenticCommandQueue *m_pQueue; ///< 0x18B8
    btlAuthenticCommandLink *m_pLink; ///< 0x18C0
    btlAuthenticCommandSource *m_pEffect; ///< 0x18C8
    s32 m_EffectCount; ///< 0x18D0
    s32 m_Seq; ///< 0x18D4
    s32 m_Repeat; ///< 0x18D8
    s32 m_Hold; ///< 0x18DC
    s32 m_Wait; ///< 0x18E0
    s32 m_Pause; ///< 0x18E4
    s32 m_Order; ///< 0x18E8
    s32 m_Loop; ///< 0x18EC
    s32 m_Step; ///< 0x18F0
    s32 m_Count; ///< 0x18F4
    f32 m_ShakeX; ///< 0x18F8
    f32 m_ShakeY; ///< 0x18FC
    f32 m_ShakeZ; ///< 0x1900
    f32 m_ShakeRotX; ///< 0x1904
    f32 m_ShakeRotY; ///< 0x1908
    f32 m_ShakeRotZ; ///< 0x190C
    f32 m_ShakeScaleX; ///< 0x1910
    f32 m_ShakeScaleY; ///< 0x1914
    f32 m_ShakeScaleZ; ///< 0x1918
    s32 m_ScrollPos; ///< 0x191C
    s64 m_pPending; ///< 0x1920
    u8 m_unk1928[128]; ///< 0x1928
    f32 m_RotTable[27]; ///< 0x19A8
    f32 m_Swing; ///< 0x1A14
    u8 m_unk1a18[4]; ///< 0x1A18
    s32 m_Pick; ///< 0x1A1C
    s32 m_Route; ///< 0x1A20
    s32 m_Stage; ///< 0x1A24
    s32 m_Level; ///< 0x1A28
    f32 m_JitterX; ///< 0x1A2C
    f32 m_JitterY; ///< 0x1A30
    f32 m_JitterZ; ///< 0x1A34
    f32 m_JitterW; ///< 0x1A38
    u8 m_unk1a3c[8]; ///< 0x1A3C
    s32 m_Row; ///< 0x1A44
    s32 m_Col; ///< 0x1A48
    s32 m_Depth; ///< 0x1A4C
    s32 m_Lane; ///< 0x1A50
    s32 m_Gen; ///< 0x1A54
    f32 m_SwayX; ///< 0x1A58
    f32 m_SwayY; ///< 0x1A5C
    f32 m_SwayZ; ///< 0x1A60
    f32 m_SwayRot; ///< 0x1A64
    f32 m_SwayScale; ///< 0x1A68
    u8 m_unk1a6c[8]; ///< 0x1A6C
    s8 m_SynchroFlags; ///< 0x1A74
    s8 m_bSynchroDone; ///< 0x1A75
    u8 m_unk1a76[6]; ///< 0x1A76
    s32 m_Dirty; ///< 0x1A7C
    f32 m_SwayAmp; ///< 0x1A80
    u8 m_unk1a84[2]; ///< 0x1A84
    u8 m_bPlaying; ///< 0x1A86
    u8 m_unk1a87[4]; ///< 0x1A87
    u8 m_FlagTable[13]; ///< 0x1A8B
    s64 m_pAnim; ///< 0x1A98
    s64 m_pPlgHandle; ///< 0x1AA0
    s64 m_pPlgRect; ///< 0x1AA8
    s64 m_pCache; ///< 0x1AB0
    s64 m_pSpare; ///< 0x1AB8
    s64 m_pBackup; ///< 0x1AC0
    s64 m_pDefault; ///< 0x1AC8
    s64 m_pWindowPlg; ///< 0x1AD0
    s64 m_pRectPolygon; ///< 0x1AD8
    s64 m_pFrameBuf; ///< 0x1AE0
    s64 m_pPolygon; ///< 0x1AE8
    s64 m_pOverlay; ///< 0x1AF0
    s64 m_pPanelObj; ///< 0x1AF8
    s64 m_pSource; ///< 0x1B00
    s8 m_bItemDirty; ///< 0x1B08
    u8 m_unk1b09[3]; ///< 0x1B09
    s32 m_ScrollTime; ///< 0x1B0C
    u8 m_bItemListReady[4]; ///< 0x1B10
    f32 m_TextWidth; ///< 0x1B14
    f32 m_TextHeight; ///< 0x1B18
    f32 m_TextPad; ///< 0x1B1C
    f32 m_TextMargin; ///< 0x1B20
    s32 m_DrawX; ///< 0x1B24
    s32 m_DrawY; ///< 0x1B28
    s32 m_DrawW; ///< 0x1B2C
    s32 m_DrawH; ///< 0x1B30
    f32 m_RandWidth; ///< 0x1B34
    f32 m_RandHeight; ///< 0x1B38
    f32 m_RandSpeedX; ///< 0x1B3C
    f32 m_RandSpeedY; ///< 0x1B40
    f32 m_RandRotX; ///< 0x1B44
    f32 m_RandRotY; ///< 0x1B48
    f32 m_RandRotZ; ///< 0x1B4C
    f32 m_RandRotW; ///< 0x1B50
    u8 m_PanelFlags[352]; ///< 0x1B54
    f32 m_PanelPosX; ///< 0x1CB4
    f32 m_PanelPosY; ///< 0x1CB8
    f32 m_PanelPosZ; ///< 0x1CBC
    f32 m_PanelRot; ///< 0x1CC0
    f32 m_PanelOffX; ///< 0x1CC4
    f32 m_PanelOffY; ///< 0x1CC8
    f32 m_PanelOffZ; ///< 0x1CCC
    f32 m_PanelOffRot; ///< 0x1CD0
    u8 m_unk1cd4[32]; ///< 0x1CD4
    f32 m_PrevPanelPosX; ///< 0x1CF4
    f32 m_PrevPanelPosY; ///< 0x1CF8
    f32 m_PrevPanelPosZ; ///< 0x1CFC
    f32 m_PrevPanelRot; ///< 0x1D00
    f32 m_PrevPanelOffX; ///< 0x1D04
    f32 m_PrevPanelOffY; ///< 0x1D08
    f32 m_PrevPanelOffZ; ///< 0x1D0C
    f32 m_PrevPanelOffRot; ///< 0x1D10
    u8 m_unk1d14[32]; ///< 0x1D14
    f32 m_PointAX; ///< 0x1D34
    f32 m_PointAY; ///< 0x1D38
    f32 m_PointBX; ///< 0x1D3C
    f32 m_PointBY; ///< 0x1D40
    f32 m_PointCX; ///< 0x1D44
    f32 m_PointCY; ///< 0x1D48
    f32 m_PointDX; ///< 0x1D4C
    f32 m_PointDY; ///< 0x1D50
    u8 m_unk1d54[9]; ///< 0x1D54
    s8 m_bCtrlPanel; ///< 0x1D5D
    u8 m_unk1d5e[2]; ///< 0x1D5E
    f32 m_CellPosX; ///< 0x1D60
    f32 m_CellPosY; ///< 0x1D64
    f32 m_CellPosZ; ///< 0x1D68
    f32 m_ShakeRot; ///< 0x1D6C
    f32 m_ShakeScale; ///< 0x1D70
    f32 m_WaveSpeed; ///< 0x1D74
    f32 m_WaveSpeedY; ///< 0x1D78
    f32 m_WaveSpeedZ; ///< 0x1D7C
    f32 m_ColorR; ///< 0x1D80
    f32 m_ColorG; ///< 0x1D84
    f32 m_ColorB; ///< 0x1D88
    f32 m_WavePhaseX; ///< 0x1D8C
    f32 m_WavePhaseY; ///< 0x1D90
    f32 m_WavePhaseZ; ///< 0x1D94
    f32 m_WaveTimeX; ///< 0x1D98
    f32 m_WaveTimeY; ///< 0x1D9C
    s64 m_pCampWork; ///< 0x1DA0
    f32 m_OffsetX; ///< 0x1DA8
    f32 m_OffsetY; ///< 0x1DAC
    f32 m_WaitTime; ///< 0x1DB0
    f32 m_WaitJitter; ///< 0x1DB4
    f32 m_Timer; ///< 0x1DB8
    u8 m_unk1dbc[4]; ///< 0x1DBC
    s64 m_SmartPtr; ///< 0x1DC0
    btlAuthenticCommandCameraActionRef *m_pCameraActionRef; ///< 0x1DC8
    btlAuthenticCommandEnemyActionRef *m_pEnemyActionRef; ///< 0x1DD0
    btlAuthenticCommandTalkActionRef *m_pTalkActionRef; ///< 0x1DD8
    s32 m_StepCount; ///< 0x1DE0
    u8 m_unk1de4[4]; ///< 0x1DE4
    s32 m_ActionState; ///< 0x1DE8
    f32 m_ActionTimer; ///< 0x1DEC
    s32 m_ActionRate; ///< 0x1DF0
    s32 m_PosX; ///< 0x1DF4
    s32 m_PosY; ///< 0x1DF8
    s32 m_PrevPosX; ///< 0x1DFC
    s32 m_PrevPosY; ///< 0x1E00
    s32 m_TargetX; ///< 0x1E04
    s32 m_TargetY; ///< 0x1E08
    s32 m_PosZ; ///< 0x1E0C
    s32 m_PosRot; ///< 0x1E10
    s32 m_PrevPosZ; ///< 0x1E14
    s32 m_PrevPosRot; ///< 0x1E18
    s32 m_TargetZ; ///< 0x1E1C
    s32 m_TargetRot; ///< 0x1E20
    s32 m_SpeedZ; ///< 0x1E24
    s32 m_PrevSpeedZ; ///< 0x1E28
    f32 m_SpeedRot; ///< 0x1E2C
    f32 m_LerpTime; ///< 0x1E30
    f32 m_HoldTime; ///< 0x1E34
    f32 m_FadeTime; ///< 0x1E38
    f32 m_ScreenX; ///< 0x1E3C
    f32 m_ScreenY; ///< 0x1E40
    s32 m_PrevScreenX; ///< 0x1E44
    s32 m_PrevScreenY; ///< 0x1E48
    s32 m_BaseX; ///< 0x1E4C
    s32 m_TargetScreenY; ///< 0x1E50
    s32 m_ScaleX; ///< 0x1E54
    s32 m_ScaleY; ///< 0x1E58
    s32 m_PrevScaleX; ///< 0x1E5C
    s32 m_PrevScaleY; ///< 0x1E60
    s32 m_ScaleZ; ///< 0x1E64
    s32 m_TargetScaleZ; ///< 0x1E68
    s32 m_BlendValue; ///< 0x1E6C
    s32 m_PrevAlpha; ///< 0x1E70
    s32 m_AlphaTarget; ///< 0x1E74
    s32 m_RandIndex; ///< 0x1E78
    s32 m_NextIndex; ///< 0x1E7C
    f32 m_RandOffset; ///< 0x1E80
    f32 m_RandScale; ///< 0x1E84
    s64 m_LastKey; ///< 0x1E88
    f32 m_RandGain; ///< 0x1E90
    f32 m_RandPower; ///< 0x1E94
    f32 m_RandJitter; ///< 0x1E98
    f32 m_RandDamp; ///< 0x1E9C
    f32 m_RandDecay; ///< 0x1EA0
    s8 m_bRandSet; ///< 0x1EA4
    s8 m_bRandDone; ///< 0x1EA5
    s8 m_bRandHold; ///< 0x1EA6
    s8 m_bRandStop; ///< 0x1EA7
    f32 m_LastValue; ///< 0x1EA8
    s32 m_Value; ///< 0x1EAC
    s32 m_TargetValue; ///< 0x1EB0
    btlPanelSlotTable m_PanelSlot; ///< 0x1EB4
    btlPanelSlotTable m_PanelSlotSub; ///< 0x1FB8
    s8 m_bSegOn; ///< 0x20BC
    s8 m_bPhaseRun; ///< 0x20BD
    u8 m_unk20be[2]; ///< 0x20BE
    s32 m_PhaseState; ///< 0x20C0
    f32 m_SegStart; ///< 0x20C4
    f32 m_SegLength; ///< 0x20C8
    f32 m_Duration; ///< 0x20CC
    f32 m_Delay; ///< 0x20D0
    f32 m_Interval; ///< 0x20D4
    s32 m_ParamId; ///< 0x20D8
    f32 m_Angle; ///< 0x20DC
    f32 m_DriftX; ///< 0x20E0
    f32 m_DriftY; ///< 0x20E4
    f32 m_Spin; ///< 0x20E8
    u8 m_unk20ec[4]; ///< 0x20EC
    s32 m_Slot; ///< 0x20F0
    f32 m_Tilt; ///< 0x20F4
    f32 m_SubDriftX; ///< 0x20F8
    f32 m_SubDriftY; ///< 0x20FC
    f32 m_SubSpin; ///< 0x2100
    u8 m_unk2104[4]; ///< 0x2104
    s32 m_SubSlot; ///< 0x2108
    f32 m_SubTilt; ///< 0x210C
    f32 m_SideDriftX; ///< 0x2110
    f32 m_SideDriftY; ///< 0x2114
    f32 m_SideSpin; ///< 0x2118
    u8 m_unk211c[4]; ///< 0x211C
    s32 m_SideSlot; ///< 0x2120
    f32 m_SideTilt; ///< 0x2124
    f32 m_BackDriftX; ///< 0x2128
    f32 m_BackDriftY; ///< 0x212C
    f32 m_BackSpin; ///< 0x2130
    u8 m_unk2134[4]; ///< 0x2134
    s32 m_BackSlot; ///< 0x2138
    f32 m_BackTilt; ///< 0x213C
    f32 m_TailDriftX; ///< 0x2140
    f32 m_TailDriftY; ///< 0x2144
    f32 m_TailSpin; ///< 0x2148
    u8 m_unk214c[4]; ///< 0x214C
    s32 m_TailSlot; ///< 0x2150
    f32 m_TailTilt; ///< 0x2154
    f32 m_TopDriftX; ///< 0x2158
    f32 m_TopDriftY; ///< 0x215C
    f32 m_TopSpin; ///< 0x2160
    u8 m_unk2164[4]; ///< 0x2164
    s32 m_TopSlot; ///< 0x2168
    f32 m_TopTilt; ///< 0x216C
    f32 m_LowDriftX; ///< 0x2170
    f32 m_LowDriftY; ///< 0x2174
    f32 m_LowSpin; ///< 0x2178
    u8 m_unk217c[4]; ///< 0x217C
    s32 m_LowSlot; ///< 0x2180
    f32 m_LowTilt; ///< 0x2184
    f32 m_RightDriftX; ///< 0x2188
    f32 m_RightDriftY; ///< 0x218C
    f32 m_ScaleRatio; ///< 0x2190
    u8 m_unk2194[4]; ///< 0x2194
    f32 m_BaseScale; ///< 0x2198
    u8 m_unk219c[4]; ///< 0x219C
    s64 m_pGuiObject; ///< 0x21A0
    btlAuthenticCommandSlot *m_pSlot; ///< 0x21A8
    btlAuthenticCommandCursor *m_pCursor; ///< 0x21B0
    s64 m_pPendingEntry; ///< 0x21B8
    u8 m_unk21c0[12]; ///< 0x21C0
    f32 m_Matrix; ///< 0x21CC
    f32 m_TextOffsetY; ///< 0x21D0
    f32 m_Ratio; ///< 0x21D4
    f32 m_Gain; ///< 0x21D8
    u8 m_unk21dc[8]; ///< 0x21DC
    f32 m_Zoom; ///< 0x21E4
    f32 m_Coef; ///< 0x21E8
    f32 m_Blend; ///< 0x21EC
    s64 m_Link; ///< 0x21F0
    s64 m_Tail; ///< 0x21F8
    s64 m_Head; ///< 0x2200
    s64 m_Next; ///< 0x2208
    u8 m_unk2210[4]; ///< 0x2210
    s32 m_LinkId; ///< 0x2214
    s64 m_Prev; ///< 0x2218
    s32 m_TailId; ///< 0x2220
    u8 m_unk2224[8]; ///< 0x2224
    s32 m_HeadId; ///< 0x222C
    s64 m_Owner; ///< 0x2230
    s32 m_OwnerId; ///< 0x2238
    u8 m_unk223c[8]; ///< 0x223C
    s32 m_TargetId; ///< 0x2244
    s64 m_Target; ///< 0x2248
    s32 m_RefId; ///< 0x2250
    u8 m_unk2254[8]; ///< 0x2254
    s32 m_SlotId; ///< 0x225C
    s64 m_Parent; ///< 0x2260
    s32 m_Weight; ///< 0x2268
    u8 m_unk226c[8]; ///< 0x226C
    s32 m_Left; ///< 0x2274
    u8 m_unk2278[8]; ///< 0x2278
    s32 m_Top; ///< 0x2280
    u8 m_unk2284[8]; ///< 0x2284
    s32 m_Right; ///< 0x228C
    u8 m_unk2290[8]; ///< 0x2290
    s32 m_Bottom; ///< 0x2298
    u8 m_unk229c[8]; ///< 0x229C
    s32 m_Width; ///< 0x22A4
    u8 m_unk22a8[8]; ///< 0x22A8
    s32 m_Height; ///< 0x22B0
    u8 m_unk22b4[8]; ///< 0x22B4
    s32 m_ColumnNum; ///< 0x22BC
    u8 m_unk22c0[56]; ///< 0x22C0
    s64 m_Buf; ///< 0x22F8
    s64 m_Time; ///< 0x2300
    s64 m_Mask; ///< 0x2308
    s32 m_Opacity; ///< 0x2310
    u8 m_unk2314[88]; ///< 0x2314
    s32 m_CursorScreenX; ///< 0x236C
    u8 m_unk2370[8]; ///< 0x2370
    s32 m_CursorScreenY; ///< 0x2378
    u8 m_unk237c[8]; ///< 0x237C
    s32 m_ScreenZ; ///< 0x2384
    u8 m_unk2388[8]; ///< 0x2388
    s32 m_ScreenW; ///< 0x2390
    u8 m_unk2394[20]; ///< 0x2394
    s32 m_Id; ///< 0x23A8
    u8 m_unk23ac[8]; ///< 0x23AC
    s32 m_Kind; ///< 0x23B4
    u8 m_unk23b8[8]; ///< 0x23B8
    s32 m_Mode; ///< 0x23C0
    u8 m_unk23c4[8]; ///< 0x23C4
    s32 m_SrcValue; ///< 0x23CC
    u8 m_unk23d0[20]; ///< 0x23D0
    f32 field_23e4; ///< 0x23E4
    f32 field_23e8; ///< 0x23E8
    u8 m_unk23ec[8]; ///< 0x23EC
    f32 m_PivotX; ///< 0x23F4
    f32 m_PivotY; ///< 0x23F8
    u8 m_unk23fc[8]; ///< 0x23FC
    f32 m_OriginX; ///< 0x2404
    f32 m_OriginY; ///< 0x2408
    u8 m_unk240c[8]; ///< 0x240C
    f32 m_ClipX; ///< 0x2414
    f32 m_ClipY; ///< 0x2418
    u8 m_unk241c[4]; ///< 0x241C
    gfdNode *m_NodeTable[43]; ///< 0x2420
    s32 m_StepRate; ///< 0x2578
    u8 m_unk257c[4]; ///< 0x257C
    s64 m_pHierarchy; ///< 0x2580
    s64 m_pNode; ///< 0x2588
    s64 m_pMesh; ///< 0x2590
    s64 m_pWorkBuf; ///< 0x2598
    s64 m_pTempBuf; ///< 0x25A0
    s64 m_pSound; ///< 0x25A8
    s64 m_pTexture; ///< 0x25B0
    s64 m_pMaterial; ///< 0x25B8
    s64 m_pModel; ///< 0x25C0
    s64 m_pSkin; ///< 0x25C8
    s64 m_pBone; ///< 0x25D0
    s64 m_pJoint; ///< 0x25D8
    s64 m_pLight; ///< 0x25E0
    s64 m_pCamera; ///< 0x25E8
    s64 m_pSpline; ///< 0x25F0
    s64 m_pFound; ///< 0x25F8
    u8 m_unk2600[8]; ///< 0x2600
    f32 m_LabelX; ///< 0x2608
    f32 m_LabelY; ///< 0x260C
    u8 m_unk2610[24]; ///< 0x2610
    f32 m_IconX; ///< 0x2628
    f32 m_IconY; ///< 0x262C
    u8 m_unk2630[24]; ///< 0x2630
    f32 m_BtnX; ///< 0x2648
    f32 m_BtnY; ///< 0x264C
    u8 m_unk2650[24]; ///< 0x2650
    f32 m_CurX; ///< 0x2668
    f32 m_CurY; ///< 0x266C
    u8 m_unk2670[16]; ///< 0x2670

    virtual ~AuthenticCommand();
    virtual s64 Update(btl::Package *a0, f32 a1);
    virtual s64 Render(btl::Package *a0);
    virtual void Initialize(btl::Package *pkg);
    AuthenticCommand(btl::Package *a0, gfw::SmartPointer<> *a1);
    s32 IsCommandAvailable(btl::Package *a0);
    btlAuthenticCommandStateEntry *GetFuncStackEntry();
    s64 ExecuteCommand(btl::AI::Command a0, u32 a1);
    bool IsPanelAvailable(btl::Package *a0);
    void SetTarget(btl::Package *pkg, u32 skillid);
    void CreateHeroChangeList(btl::Package *pkg, gfw::PointerList<gfw::SmartPointer<btl::Action> >*correspondList);
    void CreateSkillList();
    void CreatePersonaList(u16 a0);
    void CreateItemList(btl::Package *a0);
    void PushPrevFunc();
    void PopPrevFunc();
    s32 IsTopPanelAvailable(btl::Package *a0);
    char IsTargetTakeOver(gfw::SmartPointer<btl::Action> a0);
    s64 IsCtrlTopAvailable(btl::Package *a0);
    bool IsChange(btl::Package *a0);
    bool CanChangeOrder(btl::Package *a0);
    s32 UpdateOrderInput(btl::Package *a0);
    bool IsItem(btl::Package *a0);
    bool IsExcess(btl::Package *a0);
    s32 IsTargetEffective(btl::Package *a0, s64 a1, gfw::PointerList<> *a2, u32 a3, char a4);
    bool CheckItemTargetsUsable(void *work, u32 itemId, bool isItem);
    bool CheckItemTargetsExcess(void *work, u32 itemId, bool isItem);
    bool IsTargetListEmpty(btl::Package *a0, s32 a1);
    bool GunPanelON(btl::Package *a0);
    bool IsTargetSelectAvailable(btl::Package *a0);
    bool IsCommandMenuAvailable(btl::Package *a0);
    char IsNoTarget(btl::Package *pkg);
    bool IsSkillMenuAvailable(btl::Package *a0);
    void SetInfomation(btl::Package *pkg);
    s32 CheckWeakSkillFromAction(btlGuiAuthenticCommandActionTarget *a0, btlGuiAuthenticCommandActionSource *a1, u16 *a2, u16 *a3, bool *a4);
    char CheckSkillUsable(gfw::SmartPointer<btl::Action> a0, u16 skillid);
    s32 CheckSkillAffinity(btlGuiAuthenticCommandActionRef *a0, u16 a1);
    char CheckWeakSkill(gfw::SmartPointer<btl::Action> a0, u16 skillid);
    bool IsWeakSkillFromAction(btlGuiAuthenticCommandActionTarget *a0, u16 a1);
    void ReverseAnimation(btl::Package *pkg, f32 deltaTime);
    static void CallbackTopMesh(gfdMesh *pMesh, void *a1);
    static void CallbackGunMesh(gfdMesh *pMesh, void *userdata);
    void Reset();
    s64 RenderCtrlPanel(btl::Package *a0, btlGuiAuthenticCommandRenderParam *a1, s64 a2, s64 a3, s64 a4);
    void ClosePanel(btl::Package *package);
    void PanelOFF(btl::Package *pkg);
    void GetEulerFromMatrix(f32 const*a0, f32 *a1, btlGuiAuthenticCommandVector *a2);
    void PanelON(btl::Package *pkg);
    void GunPanelOFF(btl::Package *pkg);
    void TopPanelVisible(btl::Package *pkg);
    void SetScale(f32 *a0, f32 a1);
    void InitTargetList(btl::Package *pkg);
    s64 UpdateGunSelect(btl::Package *a0);
    btl::guiSystem *StartGunSelect(btl::Package *a0);
    u64 *RenderDefaultNode(btl::Package *a0);
    u64 *RenderSavedNode();
    void RenderStateNode(s64 a0);
    s64 RenderPartyList(btl::Package *a0, f32 a1);
    void RenderUnitWindow(btl::Package *a0, datUnit *a1, f32 *a2, char a3, char a4, char a5);
    u64 *RenderSkillHelp(btl::Package *a0);
    s64 RenderSkillList(btl::Package *a0, u64 a1);
    void DrawCommandItem(btl::Package *a0, u32 a1, u32 a2, char a3);
    void UpdateHeroPanel(u32 a0);
    void UpdateOtherPanel(u32 a0);
    void ResetCtrlTop();
    void HideIntroNodes(btl::Package *a0);
    void DrawSkillCursor(f32 x, long double a3, f32 y, long double a5, u8 r, u8 g, u8 b, char alpha, s16 index, s16 first, s16 last);
    btlGuiAuthenticCommand_5DCDB4_ret_t *RenderSkillFrame(btl::Package *a0, f32 *a1, bool a2);
    bool IsIntroDone();
    void UpdateCommandMaterials(btl::Package *a0);
    gfw::Actor *UpdateSynchroActor(btl::Package *a0);
    void DrawCommandLine(s64 a0, s32 a1);
    void DrawCurrentCommandLine(s64 a0, s32 a1);
    void InitState_Attack(btl::Package *pkg);
    void MainState_Attack(btl::Package *a0, f32 a1);
    void InitState_Gun(btl::Package *pkg);
    void MainState_Gun(btl::Package *a0, f32 a1);
    btl::Gui *RenderState_Gun(btl::Package *a0);
    gfdTask *InitGun(btlGuiAuthenticCommandPanelParam *a0);
    void MainState_PersonaState(btl::Package *pkg, f32 deltaTime);
    s64 CheckSkillFlag();
    void MainState_Skill(btl::Package *a0, f32 a1);
    void RenderState_Skill(btl::Package *pkg);
    gfdTask *UpdateCommandState(btl::Package *a0);
    void MainState_Target(btl::Package *a0, f32 a1);
    s64 UpdateGunPanel(btl::Package *a0);
    gfdTask *CreatePanel(btl::Package *a0);
    s64 MainState_Order(btl::Package *a0, f32 a1);
    s64 MainState_Order(btl::Package *a0);
    gfdTask *RenderOrderList(btl::Package *a0);
    void MainState_Item(btl::Package *a0, f32 a1);
    void RenderSkillListHelp(btl::Package *a0);
    void MainState_Analyze(btl::Package *pkg, f32 deltaTime);
    void InitState_TakeOver(btl::Package *pkg);
    void MainState_TakeOver(btl::Package *pkg, f32 deltaTime);
    void RenderDamageUp(btl::Package *a0);
    s64 UpdateTargetInput(btl::Package *a0);
    void InitState_CtrlTop(btl::Package *pkg);
    void UpdateGunCommand(btl::Package *a0, f32 a1);
    void RenderGunPanel(btl::Package *a0);
    void RenderState_CtrlTop(btl::Package *pkg);
    s64 UpdatePersonaStatus(btl::Package *a0, f32 a1);
    s64 UpdateConfirm(btl::Package *a0, f32 a1);
    void *UpdateSkillSelect(btl::Package *a0, f32 a1);
    gfdTask *InitTopPanel(btl::Package *a0);
    s64 RenderTopPanel(btl::Package *a0);
    void InitState_Change(btl::Package *pkg);
    void MainState_Change(btl::Package *pkg, f32 deltaTime);
    void MainState_HeroChange(btl::Package *pkg, f32 deltaTime);
    s64 UpdateCommandInput(btl::Package *a0);
    void UpdateHoldInput(btlGuiAuthenticCommandUpdateArg *a0, f32 a1);
    void RenderState_ConfirmChange(btl::Package *pkg);
    void InitState_HeroChange(btl::Package *pkg);
    s64 RenderCommandList(btl::Package *package);
    void InitState_Load(btl::Package *pkg);
    static void MainState_Load(btl::Package *a0, f32 a1);
    s64 InitState_Navi(btl::Package *a0);
    s64 InitStatePersonaStatus(btl::Package *a0);
    void InitState_Tactics(btl::Package *pkg);
    void MainStatePersonaStatus(btl::Package *a0, f32 a1);
    void MainState_SelectRush(btl::Package *pkg, f32 deltaTime);
    void InitStateTargetSelect(btl::Package *a0);
    void MainStateTargetSelect(btl::Package *a0, f32 a1);
    void InitStateTakeOverSelect(btl::Package *a0);
    void MainState_Invisible(btl::Package *pkg, f32 deltaTime);
    void MainStateExecuteWait(f32 deltaTime);
    s64 CalcScreen(btlCommandRequest *a0, BtlList *a1, s32 a2);
    gfdTask *InitStateTargetCamera(btlCommandRequest *a0);
    s64 MainStateTakeOver(btl::Package *a0, long double a1);
    void *RenderStateTargetSelect(btl::Package *a0);
    void SelectPersona(s64 a0);
    s64 RenderStateYesNo(btl::Package *a0);
    bool CanUseItem(btl::Package *pPackage, u32 itemId);
    s64 LayoutPanelSingle(btlAuthenticCommandPanelPlacement *a0);
    s64 LayoutPanelMulti(f32 *a0);
    void UpdatePanelEffect(btl::Package *a0, btlPanelSlotTable *a1, s32 a2);
    s64 GetPanelLayer();
    u64 *RenderPanelEffect(btlPanelEffectParam *a0, btlPointF *a1, s64 a2);
    s64 RenderPanel(btlPanelEffectParam *a0);
    void RenderPanelRing();
};
}
SIZE_ASSERT(btl::AuthenticCommand, 9856);
OFFSET_ASSERT(btl::AuthenticCommand, m_spAction, 48);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetList, 80);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCtrlMesh, 112);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCtrlNode, 120);
OFFSET_ASSERT(btl::AuthenticCommand, m_Init, 128);
OFFSET_ASSERT(btl::AuthenticCommand, m_isEnemy, 129);
OFFSET_ASSERT(btl::AuthenticCommand, unk82, 130);
OFFSET_ASSERT(btl::AuthenticCommand, m_InitFunc, 136);
OFFSET_ASSERT(btl::AuthenticCommand, m_MainFunc, 152);
OFFSET_ASSERT(btl::AuthenticCommand, m_RenderFunc, 168);
OFFSET_ASSERT(btl::AuthenticCommand, m_InitFuncReq, 184);
OFFSET_ASSERT(btl::AuthenticCommand, m_MainFuncReq, 200);
OFFSET_ASSERT(btl::AuthenticCommand, m_RenderFuncReq, 216);
OFFSET_ASSERT(btl::AuthenticCommand, m_FuncStackIndex, 232);
OFFSET_ASSERT(btl::AuthenticCommand, unkec, 236);
OFFSET_ASSERT(btl::AuthenticCommand, m_FuncStack, 240);
OFFSET_ASSERT(btl::AuthenticCommand, m_LayerPosition, 624);
OFFSET_ASSERT(btl::AuthenticCommand, unk274, 628);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTargetCursor, 632);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCharaGauge, 640);
OFFSET_ASSERT(btl::AuthenticCommand, m_AnalyzeState, 648);
OFFSET_ASSERT(btl::AuthenticCommand, m_AxisL, 656);
OFFSET_ASSERT(btl::AuthenticCommand, m_AxisLTrig, 660);
OFFSET_ASSERT(btl::AuthenticCommand, m_PlayerTarget, 664);
OFFSET_ASSERT(btl::AuthenticCommand, m_PlayerPos, 672);
OFFSET_ASSERT(btl::AuthenticCommand, m_PlayerDir, 688);
OFFSET_ASSERT(btl::AuthenticCommand, m_PlayerRadius, 704);
OFFSET_ASSERT(btl::AuthenticCommand, unk2c4, 708);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelOffset, 712);
OFFSET_ASSERT(btl::AuthenticCommand, m_CameraPos, 720);
OFFSET_ASSERT(btl::AuthenticCommand, m_CameraDir, 736);
OFFSET_ASSERT(btl::AuthenticCommand, m_SelectSkill, 752);
OFFSET_ASSERT(btl::AuthenticCommand, m_SelectPersona, 754);
OFFSET_ASSERT(btl::AuthenticCommand, m_SelectCommand, 756);
OFFSET_ASSERT(btl::AuthenticCommand, m_OriginalCommand, 760);
OFFSET_ASSERT(btl::AuthenticCommand, m_PersonaSkillList, 764);
OFFSET_ASSERT(btl::AuthenticCommand, m_PersonaSkillNum, 780);
OFFSET_ASSERT(btl::AuthenticCommand, m_ActionItemList, 784);
OFFSET_ASSERT(btl::AuthenticCommand, m_ActionItemNum, 1296);
OFFSET_ASSERT(btl::AuthenticCommand, m_ElapsedTime, 1300);
OFFSET_ASSERT(btl::AuthenticCommand, m_ElapsedTime2, 1304);
OFFSET_ASSERT(btl::AuthenticCommand, m_RingRate, 1308);
OFFSET_ASSERT(btl::AuthenticCommand, m_SkillRate, 1312);
OFFSET_ASSERT(btl::AuthenticCommand, m_Flag, 1316);
OFFSET_ASSERT(btl::AuthenticCommand, m_AeroRate, 1324);
OFFSET_ASSERT(btl::AuthenticCommand, m_CircleRate, 1328);
OFFSET_ASSERT(btl::AuthenticCommand, m_Scroll, 1332);
OFFSET_ASSERT(btl::AuthenticCommand, m_SkillList, 1344);
OFFSET_ASSERT(btl::AuthenticCommand, m_PersonaList, 1396);
OFFSET_ASSERT(btl::AuthenticCommand, m_ItemList, 1448);
OFFSET_ASSERT(btl::AuthenticCommand, m_OrderList, 1500);
OFFSET_ASSERT(btl::AuthenticCommand, m_ReserveList, 1552);
OFFSET_ASSERT(btl::AuthenticCommand, m_HeroChangeList, 1604);
OFFSET_ASSERT(btl::AuthenticCommand, m_SkillCursor, 1656);
OFFSET_ASSERT(btl::AuthenticCommand, m_PersonaCursor, 1660);
OFFSET_ASSERT(btl::AuthenticCommand, m_ItemCursor, 1664);
OFFSET_ASSERT(btl::AuthenticCommand, m_OrderCursor, 1668);
OFFSET_ASSERT(btl::AuthenticCommand, m_ReserveCursor, 1672);
OFFSET_ASSERT(btl::AuthenticCommand, m_HeroChangeCursor, 1676);
OFFSET_ASSERT(btl::AuthenticCommand, m_SensorX, 1680);
OFFSET_ASSERT(btl::AuthenticCommand, m_SensorZ, 1684);
OFFSET_ASSERT(btl::AuthenticCommand, m_NaviState, 1688);
OFFSET_ASSERT(btl::AuthenticCommand, m_StateTarget, 1692);
OFFSET_ASSERT(btl::AuthenticCommand, unk69e, 1694);
OFFSET_ASSERT(btl::AuthenticCommand, m_PersonaState, 1696);
OFFSET_ASSERT(btl::AuthenticCommand, m_OperationList, 1704);
OFFSET_ASSERT(btl::AuthenticCommand, m_OperationOpen, 1736);
OFFSET_ASSERT(btl::AuthenticCommand, unk6c9, 1737);
OFFSET_ASSERT(btl::AuthenticCommand, m_OperationKeyList, 1740);
OFFSET_ASSERT(btl::AuthenticCommand, m_CharaKeyList, 1792);
OFFSET_ASSERT(btl::AuthenticCommand, m_OperationCursor, 1844);
OFFSET_ASSERT(btl::AuthenticCommand, m_CharaCursor, 1848);
OFFSET_ASSERT(btl::AuthenticCommand, unk73c, 1852);
OFFSET_ASSERT(btl::AuthenticCommand, m_spSelAction, 1856);
OFFSET_ASSERT(btl::AuthenticCommand, m_OpponentList, 1888);
OFFSET_ASSERT(btl::AuthenticCommand, m_TopLayer, 1920);
OFFSET_ASSERT(btl::AuthenticCommand, unk784, 1924);
OFFSET_ASSERT(btl::AuthenticCommand, m_pNewPanelMesh, 1928);
OFFSET_ASSERT(btl::AuthenticCommand, m_pNewPanelNode, 1936);
OFFSET_ASSERT(btl::AuthenticCommand, m_NewPanelMeshInvisible, 1944);
OFFSET_ASSERT(btl::AuthenticCommand, m_GunBackAnim, 1945);
OFFSET_ASSERT(btl::AuthenticCommand, unk79a, 1946);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGunPanelMesh, 1952);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGunPanelNode, 1960);
OFFSET_ASSERT(btl::AuthenticCommand, m_Silhouette, 1968);
OFFSET_ASSERT(btl::AuthenticCommand, m_RedMeshVisible, 1969);
OFFSET_ASSERT(btl::AuthenticCommand, unk7b2, 1970);
OFFSET_ASSERT(btl::AuthenticCommand, m_FrameDelay, 1972);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelElapsedTime, 1976);
OFFSET_ASSERT(btl::AuthenticCommand, m_Scale, 1980);
OFFSET_ASSERT(btl::AuthenticCommand, m_Arrival, 1984);
OFFSET_ASSERT(btl::AuthenticCommand, m_ArrivalStr, 1991);
OFFSET_ASSERT(btl::AuthenticCommand, unk7ce, 1998);
OFFSET_ASSERT(btl::AuthenticCommand, m_Param, 2000);
OFFSET_ASSERT(btl::AuthenticCommand, unk864, 2148);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPanelRoot, 2152);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelTrans, 2160);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPanelNode, 4224);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelId, 4568);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelScale, 4740);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelScaleEnd, 4912);
OFFSET_ASSERT(btl::AuthenticCommand, m_RedScale, 5084);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGunPanelNodeAry, 5088);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1420, 5152);
OFFSET_ASSERT(btl::AuthenticCommand, m_ItemScroll, 5256);
OFFSET_ASSERT(btl::AuthenticCommand, m_bSkillSel, 5260);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk148d, 5261);
OFFSET_ASSERT(btl::AuthenticCommand, m_bSubMenu, 5262);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk148f, 5263);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelIndex, 5264);
OFFSET_ASSERT(btl::AuthenticCommand, m_FadeAlpha, 5268);
OFFSET_ASSERT(btl::AuthenticCommand, m_Phase, 5272);
OFFSET_ASSERT(btl::AuthenticCommand, m_Speed, 5276);
OFFSET_ASSERT(btl::AuthenticCommand, m_WaitTimer, 5280);
OFFSET_ASSERT(btl::AuthenticCommand, m_HoldTimer, 5284);
OFFSET_ASSERT(btl::AuthenticCommand, m_Velocity, 5288);
OFFSET_ASSERT(btl::AuthenticCommand, m_FlashTime, 5292);
OFFSET_ASSERT(btl::AuthenticCommand, m_Offset, 5296);
OFFSET_ASSERT(btl::AuthenticCommand, m_Alpha, 5300);
OFFSET_ASSERT(btl::AuthenticCommand, m_PulseScale, 5304);
OFFSET_ASSERT(btl::AuthenticCommand, m_Drift, 5308);
OFFSET_ASSERT(btl::AuthenticCommand, m_Shake, 5312);
OFFSET_ASSERT(btl::AuthenticCommand, m_State, 5316);
OFFSET_ASSERT(btl::AuthenticCommand, m_Frame, 5320);
OFFSET_ASSERT(btl::AuthenticCommand, m_RemainTime, 5324);
OFFSET_ASSERT(btl::AuthenticCommand, m_Progress, 5328);
OFFSET_ASSERT(btl::AuthenticCommand, m_bDone, 5332);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk14d5, 5333);
OFFSET_ASSERT(btl::AuthenticCommand, m_Rate, 5336);
OFFSET_ASSERT(btl::AuthenticCommand, m_Fade, 5340);
OFFSET_ASSERT(btl::AuthenticCommand, m_Intensity, 5344);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk14e4, 5348);
OFFSET_ASSERT(btl::AuthenticCommand, m_UiFlags, 5350);
OFFSET_ASSERT(btl::AuthenticCommand, m_bVisible, 5351);
OFFSET_ASSERT(btl::AuthenticCommand, m_bHold, 5352);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk14e9, 5353);
OFFSET_ASSERT(btl::AuthenticCommand, m_GunState, 5357);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk14ee, 5358);
OFFSET_ASSERT(btl::AuthenticCommand, m_ListState, 5359);
OFFSET_ASSERT(btl::AuthenticCommand, field_14f0, 5360);
OFFSET_ASSERT(btl::AuthenticCommand, field_152c, 5420);
OFFSET_ASSERT(btl::AuthenticCommand, field_1568, 5480);
OFFSET_ASSERT(btl::AuthenticCommand, m_TabList, 5540);
OFFSET_ASSERT(btl::AuthenticCommand, m_SubList, 5600);
OFFSET_ASSERT(btl::AuthenticCommand, m_CorrespondList, 5660);
OFFSET_ASSERT(btl::AuthenticCommand, m_SelectedIndex, 5720);
OFFSET_ASSERT(btl::AuthenticCommand, m_ListCursor, 5724);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevListCursor, 5728);
OFFSET_ASSERT(btl::AuthenticCommand, m_SavedListCursor, 5732);
OFFSET_ASSERT(btl::AuthenticCommand, m_bListValid, 5736);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1669, 5737);
OFFSET_ASSERT(btl::AuthenticCommand, m_ItemCursorIndex, 5740);
OFFSET_ASSERT(btl::AuthenticCommand, m_Tab, 5744);
OFFSET_ASSERT(btl::AuthenticCommand, m_SubListCursor, 5748);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetCursor, 5752);
OFFSET_ASSERT(btl::AuthenticCommand, m_Active, 5756);
OFFSET_ASSERT(btl::AuthenticCommand, m_Choice, 5760);
OFFSET_ASSERT(btl::AuthenticCommand, m_Started, 5764);
OFFSET_ASSERT(btl::AuthenticCommand, m_UnitId, 5768);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk168a, 5770);
OFFSET_ASSERT(btl::AuthenticCommand, m_pStatusTask, 5776);
OFFSET_ASSERT(btl::AuthenticCommand, m_bReady, 5784);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1699, 5785);
OFFSET_ASSERT(btl::AuthenticCommand, m_CursorBackup, 5788);
OFFSET_ASSERT(btl::AuthenticCommand, m_bBusy, 5792);
OFFSET_ASSERT(btl::AuthenticCommand, m_bOpenWait, 5793);
OFFSET_ASSERT(btl::AuthenticCommand, m_bShowPanel, 5794);
OFFSET_ASSERT(btl::AuthenticCommand, m_bHidePanel, 5795);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk16a4, 5796);
OFFSET_ASSERT(btl::AuthenticCommand, m_bRefresh, 5797);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk16a6, 5798);
OFFSET_ASSERT(btl::AuthenticCommand, m_pBuffer, 5800);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTable, 5808);
OFFSET_ASSERT(btl::AuthenticCommand, m_pHead, 5816);
OFFSET_ASSERT(btl::AuthenticCommand, m_ListNum, 5824);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk16c4, 5828);
OFFSET_ASSERT(btl::AuthenticCommand, m_bInit, 5832);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk16c9, 5833);
OFFSET_ASSERT(btl::AuthenticCommand, field_16cc, 5836);
OFFSET_ASSERT(btl::AuthenticCommand, m_MenuList, 5896);
OFFSET_ASSERT(btl::AuthenticCommand, m_OperationId, 5956);
OFFSET_ASSERT(btl::AuthenticCommand, m_MenuCursor, 5960);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk174c, 5964);
OFFSET_ASSERT(btl::AuthenticCommand, m_spNextAction, 5968);
OFFSET_ASSERT(btl::AuthenticCommand, m_pEntry, 5976);
OFFSET_ASSERT(btl::AuthenticCommand, m_pHandle, 5984);
OFFSET_ASSERT(btl::AuthenticCommand, m_pStatusRef, 5992);
OFFSET_ASSERT(btl::AuthenticCommand, m_spRunAction, 6000);
OFFSET_ASSERT(btl::AuthenticCommand, m_pRecord, 6008);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPointerNode, 6016);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPanelLink, 6024);
OFFSET_ASSERT(btl::AuthenticCommand, m_spSkill, 6032);
OFFSET_ASSERT(btl::AuthenticCommand, m_pActionLink, 6040);
OFFSET_ASSERT(btl::AuthenticCommand, m_pActionLinkB, 6048);
OFFSET_ASSERT(btl::AuthenticCommand, m_ActionLinkIndex, 6056);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk17ac, 6060);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTalkTarget, 6072);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTalkNode, 6080);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTopMesh, 6088);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTopNode, 6096);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk17d8, 6104);
OFFSET_ASSERT(btl::AuthenticCommand, m_ReverseFlags, 6105);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk17da, 6106);
OFFSET_ASSERT(btl::AuthenticCommand, m_bReverseAnim, 6107);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk17dc, 6108);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTargetMesh, 6112);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGunPrimaryNode, 6120);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGunPrimaryMesh, 6128);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGunSecondaryNode, 6136);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGunMesh, 6144);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGunNode, 6152);
OFFSET_ASSERT(btl::AuthenticCommand, m_pMenuMesh, 6160);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSubMesh, 6168);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSubNode, 6176);
OFFSET_ASSERT(btl::AuthenticCommand, m_pMenuNode, 6184);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCursorMesh, 6192);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCameraNode, 6200);
OFFSET_ASSERT(btl::AuthenticCommand, m_pWinMesh, 6208);
OFFSET_ASSERT(btl::AuthenticCommand, m_pAimNode, 6216);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTalkMesh, 6224);
OFFSET_ASSERT(btl::AuthenticCommand, m_pViewNode, 6232);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSideMesh, 6240);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSideNode, 6248);
OFFSET_ASSERT(btl::AuthenticCommand, m_pBackMesh, 6256);
OFFSET_ASSERT(btl::AuthenticCommand, m_pBackNode, 6264);
OFFSET_ASSERT(btl::AuthenticCommand, m_pFrontMesh, 6272);
OFFSET_ASSERT(btl::AuthenticCommand, m_pFrontNode, 6280);
OFFSET_ASSERT(btl::AuthenticCommand, m_pLineMesh, 6288);
OFFSET_ASSERT(btl::AuthenticCommand, m_pLineNode, 6296);
OFFSET_ASSERT(btl::AuthenticCommand, m_pShadowMesh, 6304);
OFFSET_ASSERT(btl::AuthenticCommand, m_pShadowNode, 6312);
OFFSET_ASSERT(btl::AuthenticCommand, m_pText, 6320);
OFFSET_ASSERT(btl::AuthenticCommand, m_pQueue, 6328);
OFFSET_ASSERT(btl::AuthenticCommand, m_pLink, 6336);
OFFSET_ASSERT(btl::AuthenticCommand, m_pEffect, 6344);
OFFSET_ASSERT(btl::AuthenticCommand, m_EffectCount, 6352);
OFFSET_ASSERT(btl::AuthenticCommand, m_Seq, 6356);
OFFSET_ASSERT(btl::AuthenticCommand, m_Repeat, 6360);
OFFSET_ASSERT(btl::AuthenticCommand, m_Hold, 6364);
OFFSET_ASSERT(btl::AuthenticCommand, m_Wait, 6368);
OFFSET_ASSERT(btl::AuthenticCommand, m_Pause, 6372);
OFFSET_ASSERT(btl::AuthenticCommand, m_Order, 6376);
OFFSET_ASSERT(btl::AuthenticCommand, m_Loop, 6380);
OFFSET_ASSERT(btl::AuthenticCommand, m_Step, 6384);
OFFSET_ASSERT(btl::AuthenticCommand, m_Count, 6388);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeX, 6392);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeY, 6396);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeZ, 6400);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeRotX, 6404);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeRotY, 6408);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeRotZ, 6412);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeScaleX, 6416);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeScaleY, 6420);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeScaleZ, 6424);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScrollPos, 6428);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPending, 6432);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1928, 6440);
OFFSET_ASSERT(btl::AuthenticCommand, m_RotTable, 6568);
OFFSET_ASSERT(btl::AuthenticCommand, m_Swing, 6676);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1a18, 6680);
OFFSET_ASSERT(btl::AuthenticCommand, m_Pick, 6684);
OFFSET_ASSERT(btl::AuthenticCommand, m_Route, 6688);
OFFSET_ASSERT(btl::AuthenticCommand, m_Stage, 6692);
OFFSET_ASSERT(btl::AuthenticCommand, m_Level, 6696);
OFFSET_ASSERT(btl::AuthenticCommand, m_JitterX, 6700);
OFFSET_ASSERT(btl::AuthenticCommand, m_JitterY, 6704);
OFFSET_ASSERT(btl::AuthenticCommand, m_JitterZ, 6708);
OFFSET_ASSERT(btl::AuthenticCommand, m_JitterW, 6712);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1a3c, 6716);
OFFSET_ASSERT(btl::AuthenticCommand, m_Row, 6724);
OFFSET_ASSERT(btl::AuthenticCommand, m_Col, 6728);
OFFSET_ASSERT(btl::AuthenticCommand, m_Depth, 6732);
OFFSET_ASSERT(btl::AuthenticCommand, m_Lane, 6736);
OFFSET_ASSERT(btl::AuthenticCommand, m_Gen, 6740);
OFFSET_ASSERT(btl::AuthenticCommand, m_SwayX, 6744);
OFFSET_ASSERT(btl::AuthenticCommand, m_SwayY, 6748);
OFFSET_ASSERT(btl::AuthenticCommand, m_SwayZ, 6752);
OFFSET_ASSERT(btl::AuthenticCommand, m_SwayRot, 6756);
OFFSET_ASSERT(btl::AuthenticCommand, m_SwayScale, 6760);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1a6c, 6764);
OFFSET_ASSERT(btl::AuthenticCommand, m_SynchroFlags, 6772);
OFFSET_ASSERT(btl::AuthenticCommand, m_bSynchroDone, 6773);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1a76, 6774);
OFFSET_ASSERT(btl::AuthenticCommand, m_Dirty, 6780);
OFFSET_ASSERT(btl::AuthenticCommand, m_SwayAmp, 6784);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1a84, 6788);
OFFSET_ASSERT(btl::AuthenticCommand, m_bPlaying, 6790);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1a87, 6791);
OFFSET_ASSERT(btl::AuthenticCommand, m_FlagTable, 6795);
OFFSET_ASSERT(btl::AuthenticCommand, m_pAnim, 6808);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPlgHandle, 6816);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPlgRect, 6824);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCache, 6832);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSpare, 6840);
OFFSET_ASSERT(btl::AuthenticCommand, m_pBackup, 6848);
OFFSET_ASSERT(btl::AuthenticCommand, m_pDefault, 6856);
OFFSET_ASSERT(btl::AuthenticCommand, m_pWindowPlg, 6864);
OFFSET_ASSERT(btl::AuthenticCommand, m_pRectPolygon, 6872);
OFFSET_ASSERT(btl::AuthenticCommand, m_pFrameBuf, 6880);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPolygon, 6888);
OFFSET_ASSERT(btl::AuthenticCommand, m_pOverlay, 6896);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPanelObj, 6904);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSource, 6912);
OFFSET_ASSERT(btl::AuthenticCommand, m_bItemDirty, 6920);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1b09, 6921);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScrollTime, 6924);
OFFSET_ASSERT(btl::AuthenticCommand, m_bItemListReady, 6928);
OFFSET_ASSERT(btl::AuthenticCommand, m_TextWidth, 6932);
OFFSET_ASSERT(btl::AuthenticCommand, m_TextHeight, 6936);
OFFSET_ASSERT(btl::AuthenticCommand, m_TextPad, 6940);
OFFSET_ASSERT(btl::AuthenticCommand, m_TextMargin, 6944);
OFFSET_ASSERT(btl::AuthenticCommand, m_DrawX, 6948);
OFFSET_ASSERT(btl::AuthenticCommand, m_DrawY, 6952);
OFFSET_ASSERT(btl::AuthenticCommand, m_DrawW, 6956);
OFFSET_ASSERT(btl::AuthenticCommand, m_DrawH, 6960);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandWidth, 6964);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandHeight, 6968);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandSpeedX, 6972);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandSpeedY, 6976);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandRotX, 6980);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandRotY, 6984);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandRotZ, 6988);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandRotW, 6992);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelFlags, 6996);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelPosX, 7348);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelPosY, 7352);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelPosZ, 7356);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelRot, 7360);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelOffX, 7364);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelOffY, 7368);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelOffZ, 7372);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelOffRot, 7376);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1cd4, 7380);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPanelPosX, 7412);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPanelPosY, 7416);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPanelPosZ, 7420);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPanelRot, 7424);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPanelOffX, 7428);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPanelOffY, 7432);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPanelOffZ, 7436);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPanelOffRot, 7440);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1d14, 7444);
OFFSET_ASSERT(btl::AuthenticCommand, m_PointAX, 7476);
OFFSET_ASSERT(btl::AuthenticCommand, m_PointAY, 7480);
OFFSET_ASSERT(btl::AuthenticCommand, m_PointBX, 7484);
OFFSET_ASSERT(btl::AuthenticCommand, m_PointBY, 7488);
OFFSET_ASSERT(btl::AuthenticCommand, m_PointCX, 7492);
OFFSET_ASSERT(btl::AuthenticCommand, m_PointCY, 7496);
OFFSET_ASSERT(btl::AuthenticCommand, m_PointDX, 7500);
OFFSET_ASSERT(btl::AuthenticCommand, m_PointDY, 7504);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1d54, 7508);
OFFSET_ASSERT(btl::AuthenticCommand, m_bCtrlPanel, 7517);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1d5e, 7518);
OFFSET_ASSERT(btl::AuthenticCommand, m_CellPosX, 7520);
OFFSET_ASSERT(btl::AuthenticCommand, m_CellPosY, 7524);
OFFSET_ASSERT(btl::AuthenticCommand, m_CellPosZ, 7528);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeRot, 7532);
OFFSET_ASSERT(btl::AuthenticCommand, m_ShakeScale, 7536);
OFFSET_ASSERT(btl::AuthenticCommand, m_WaveSpeed, 7540);
OFFSET_ASSERT(btl::AuthenticCommand, m_WaveSpeedY, 7544);
OFFSET_ASSERT(btl::AuthenticCommand, m_WaveSpeedZ, 7548);
OFFSET_ASSERT(btl::AuthenticCommand, m_ColorR, 7552);
OFFSET_ASSERT(btl::AuthenticCommand, m_ColorG, 7556);
OFFSET_ASSERT(btl::AuthenticCommand, m_ColorB, 7560);
OFFSET_ASSERT(btl::AuthenticCommand, m_WavePhaseX, 7564);
OFFSET_ASSERT(btl::AuthenticCommand, m_WavePhaseY, 7568);
OFFSET_ASSERT(btl::AuthenticCommand, m_WavePhaseZ, 7572);
OFFSET_ASSERT(btl::AuthenticCommand, m_WaveTimeX, 7576);
OFFSET_ASSERT(btl::AuthenticCommand, m_WaveTimeY, 7580);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCampWork, 7584);
OFFSET_ASSERT(btl::AuthenticCommand, m_OffsetX, 7592);
OFFSET_ASSERT(btl::AuthenticCommand, m_OffsetY, 7596);
OFFSET_ASSERT(btl::AuthenticCommand, m_WaitTime, 7600);
OFFSET_ASSERT(btl::AuthenticCommand, m_WaitJitter, 7604);
OFFSET_ASSERT(btl::AuthenticCommand, m_Timer, 7608);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1dbc, 7612);
OFFSET_ASSERT(btl::AuthenticCommand, m_SmartPtr, 7616);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCameraActionRef, 7624);
OFFSET_ASSERT(btl::AuthenticCommand, m_pEnemyActionRef, 7632);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTalkActionRef, 7640);
OFFSET_ASSERT(btl::AuthenticCommand, m_StepCount, 7648);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk1de4, 7652);
OFFSET_ASSERT(btl::AuthenticCommand, m_ActionState, 7656);
OFFSET_ASSERT(btl::AuthenticCommand, m_ActionTimer, 7660);
OFFSET_ASSERT(btl::AuthenticCommand, m_ActionRate, 7664);
OFFSET_ASSERT(btl::AuthenticCommand, m_PosX, 7668);
OFFSET_ASSERT(btl::AuthenticCommand, m_PosY, 7672);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPosX, 7676);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPosY, 7680);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetX, 7684);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetY, 7688);
OFFSET_ASSERT(btl::AuthenticCommand, m_PosZ, 7692);
OFFSET_ASSERT(btl::AuthenticCommand, m_PosRot, 7696);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPosZ, 7700);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevPosRot, 7704);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetZ, 7708);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetRot, 7712);
OFFSET_ASSERT(btl::AuthenticCommand, m_SpeedZ, 7716);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevSpeedZ, 7720);
OFFSET_ASSERT(btl::AuthenticCommand, m_SpeedRot, 7724);
OFFSET_ASSERT(btl::AuthenticCommand, m_LerpTime, 7728);
OFFSET_ASSERT(btl::AuthenticCommand, m_HoldTime, 7732);
OFFSET_ASSERT(btl::AuthenticCommand, m_FadeTime, 7736);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScreenX, 7740);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScreenY, 7744);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevScreenX, 7748);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevScreenY, 7752);
OFFSET_ASSERT(btl::AuthenticCommand, m_BaseX, 7756);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetScreenY, 7760);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScaleX, 7764);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScaleY, 7768);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevScaleX, 7772);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevScaleY, 7776);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScaleZ, 7780);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetScaleZ, 7784);
OFFSET_ASSERT(btl::AuthenticCommand, m_BlendValue, 7788);
OFFSET_ASSERT(btl::AuthenticCommand, m_PrevAlpha, 7792);
OFFSET_ASSERT(btl::AuthenticCommand, m_AlphaTarget, 7796);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandIndex, 7800);
OFFSET_ASSERT(btl::AuthenticCommand, m_NextIndex, 7804);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandOffset, 7808);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandScale, 7812);
OFFSET_ASSERT(btl::AuthenticCommand, m_LastKey, 7816);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandGain, 7824);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandPower, 7828);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandJitter, 7832);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandDamp, 7836);
OFFSET_ASSERT(btl::AuthenticCommand, m_RandDecay, 7840);
OFFSET_ASSERT(btl::AuthenticCommand, m_bRandSet, 7844);
OFFSET_ASSERT(btl::AuthenticCommand, m_bRandDone, 7845);
OFFSET_ASSERT(btl::AuthenticCommand, m_bRandHold, 7846);
OFFSET_ASSERT(btl::AuthenticCommand, m_bRandStop, 7847);
OFFSET_ASSERT(btl::AuthenticCommand, m_LastValue, 7848);
OFFSET_ASSERT(btl::AuthenticCommand, m_Value, 7852);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetValue, 7856);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelSlot, 7860);
OFFSET_ASSERT(btl::AuthenticCommand, m_PanelSlotSub, 8120);
OFFSET_ASSERT(btl::AuthenticCommand, m_bSegOn, 8380);
OFFSET_ASSERT(btl::AuthenticCommand, m_bPhaseRun, 8381);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk20be, 8382);
OFFSET_ASSERT(btl::AuthenticCommand, m_PhaseState, 8384);
OFFSET_ASSERT(btl::AuthenticCommand, m_SegStart, 8388);
OFFSET_ASSERT(btl::AuthenticCommand, m_SegLength, 8392);
OFFSET_ASSERT(btl::AuthenticCommand, m_Duration, 8396);
OFFSET_ASSERT(btl::AuthenticCommand, m_Delay, 8400);
OFFSET_ASSERT(btl::AuthenticCommand, m_Interval, 8404);
OFFSET_ASSERT(btl::AuthenticCommand, m_ParamId, 8408);
OFFSET_ASSERT(btl::AuthenticCommand, m_Angle, 8412);
OFFSET_ASSERT(btl::AuthenticCommand, m_DriftX, 8416);
OFFSET_ASSERT(btl::AuthenticCommand, m_DriftY, 8420);
OFFSET_ASSERT(btl::AuthenticCommand, m_Spin, 8424);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk20ec, 8428);
OFFSET_ASSERT(btl::AuthenticCommand, m_Slot, 8432);
OFFSET_ASSERT(btl::AuthenticCommand, m_Tilt, 8436);
OFFSET_ASSERT(btl::AuthenticCommand, m_SubDriftX, 8440);
OFFSET_ASSERT(btl::AuthenticCommand, m_SubDriftY, 8444);
OFFSET_ASSERT(btl::AuthenticCommand, m_SubSpin, 8448);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2104, 8452);
OFFSET_ASSERT(btl::AuthenticCommand, m_SubSlot, 8456);
OFFSET_ASSERT(btl::AuthenticCommand, m_SubTilt, 8460);
OFFSET_ASSERT(btl::AuthenticCommand, m_SideDriftX, 8464);
OFFSET_ASSERT(btl::AuthenticCommand, m_SideDriftY, 8468);
OFFSET_ASSERT(btl::AuthenticCommand, m_SideSpin, 8472);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk211c, 8476);
OFFSET_ASSERT(btl::AuthenticCommand, m_SideSlot, 8480);
OFFSET_ASSERT(btl::AuthenticCommand, m_SideTilt, 8484);
OFFSET_ASSERT(btl::AuthenticCommand, m_BackDriftX, 8488);
OFFSET_ASSERT(btl::AuthenticCommand, m_BackDriftY, 8492);
OFFSET_ASSERT(btl::AuthenticCommand, m_BackSpin, 8496);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2134, 8500);
OFFSET_ASSERT(btl::AuthenticCommand, m_BackSlot, 8504);
OFFSET_ASSERT(btl::AuthenticCommand, m_BackTilt, 8508);
OFFSET_ASSERT(btl::AuthenticCommand, m_TailDriftX, 8512);
OFFSET_ASSERT(btl::AuthenticCommand, m_TailDriftY, 8516);
OFFSET_ASSERT(btl::AuthenticCommand, m_TailSpin, 8520);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk214c, 8524);
OFFSET_ASSERT(btl::AuthenticCommand, m_TailSlot, 8528);
OFFSET_ASSERT(btl::AuthenticCommand, m_TailTilt, 8532);
OFFSET_ASSERT(btl::AuthenticCommand, m_TopDriftX, 8536);
OFFSET_ASSERT(btl::AuthenticCommand, m_TopDriftY, 8540);
OFFSET_ASSERT(btl::AuthenticCommand, m_TopSpin, 8544);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2164, 8548);
OFFSET_ASSERT(btl::AuthenticCommand, m_TopSlot, 8552);
OFFSET_ASSERT(btl::AuthenticCommand, m_TopTilt, 8556);
OFFSET_ASSERT(btl::AuthenticCommand, m_LowDriftX, 8560);
OFFSET_ASSERT(btl::AuthenticCommand, m_LowDriftY, 8564);
OFFSET_ASSERT(btl::AuthenticCommand, m_LowSpin, 8568);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk217c, 8572);
OFFSET_ASSERT(btl::AuthenticCommand, m_LowSlot, 8576);
OFFSET_ASSERT(btl::AuthenticCommand, m_LowTilt, 8580);
OFFSET_ASSERT(btl::AuthenticCommand, m_RightDriftX, 8584);
OFFSET_ASSERT(btl::AuthenticCommand, m_RightDriftY, 8588);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScaleRatio, 8592);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2194, 8596);
OFFSET_ASSERT(btl::AuthenticCommand, m_BaseScale, 8600);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk219c, 8604);
OFFSET_ASSERT(btl::AuthenticCommand, m_pGuiObject, 8608);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSlot, 8616);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCursor, 8624);
OFFSET_ASSERT(btl::AuthenticCommand, m_pPendingEntry, 8632);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk21c0, 8640);
OFFSET_ASSERT(btl::AuthenticCommand, m_Matrix, 8652);
OFFSET_ASSERT(btl::AuthenticCommand, m_TextOffsetY, 8656);
OFFSET_ASSERT(btl::AuthenticCommand, m_Ratio, 8660);
OFFSET_ASSERT(btl::AuthenticCommand, m_Gain, 8664);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk21dc, 8668);
OFFSET_ASSERT(btl::AuthenticCommand, m_Zoom, 8676);
OFFSET_ASSERT(btl::AuthenticCommand, m_Coef, 8680);
OFFSET_ASSERT(btl::AuthenticCommand, m_Blend, 8684);
OFFSET_ASSERT(btl::AuthenticCommand, m_Link, 8688);
OFFSET_ASSERT(btl::AuthenticCommand, m_Tail, 8696);
OFFSET_ASSERT(btl::AuthenticCommand, m_Head, 8704);
OFFSET_ASSERT(btl::AuthenticCommand, m_Next, 8712);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2210, 8720);
OFFSET_ASSERT(btl::AuthenticCommand, m_LinkId, 8724);
OFFSET_ASSERT(btl::AuthenticCommand, m_Prev, 8728);
OFFSET_ASSERT(btl::AuthenticCommand, m_TailId, 8736);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2224, 8740);
OFFSET_ASSERT(btl::AuthenticCommand, m_HeadId, 8748);
OFFSET_ASSERT(btl::AuthenticCommand, m_Owner, 8752);
OFFSET_ASSERT(btl::AuthenticCommand, m_OwnerId, 8760);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk223c, 8764);
OFFSET_ASSERT(btl::AuthenticCommand, m_TargetId, 8772);
OFFSET_ASSERT(btl::AuthenticCommand, m_Target, 8776);
OFFSET_ASSERT(btl::AuthenticCommand, m_RefId, 8784);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2254, 8788);
OFFSET_ASSERT(btl::AuthenticCommand, m_SlotId, 8796);
OFFSET_ASSERT(btl::AuthenticCommand, m_Parent, 8800);
OFFSET_ASSERT(btl::AuthenticCommand, m_Weight, 8808);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk226c, 8812);
OFFSET_ASSERT(btl::AuthenticCommand, m_Left, 8820);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2278, 8824);
OFFSET_ASSERT(btl::AuthenticCommand, m_Top, 8832);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2284, 8836);
OFFSET_ASSERT(btl::AuthenticCommand, m_Right, 8844);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2290, 8848);
OFFSET_ASSERT(btl::AuthenticCommand, m_Bottom, 8856);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk229c, 8860);
OFFSET_ASSERT(btl::AuthenticCommand, m_Width, 8868);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk22a8, 8872);
OFFSET_ASSERT(btl::AuthenticCommand, m_Height, 8880);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk22b4, 8884);
OFFSET_ASSERT(btl::AuthenticCommand, m_ColumnNum, 8892);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk22c0, 8896);
OFFSET_ASSERT(btl::AuthenticCommand, m_Buf, 8952);
OFFSET_ASSERT(btl::AuthenticCommand, m_Time, 8960);
OFFSET_ASSERT(btl::AuthenticCommand, m_Mask, 8968);
OFFSET_ASSERT(btl::AuthenticCommand, m_Opacity, 8976);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2314, 8980);
OFFSET_ASSERT(btl::AuthenticCommand, m_CursorScreenX, 9068);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2370, 9072);
OFFSET_ASSERT(btl::AuthenticCommand, m_CursorScreenY, 9080);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk237c, 9084);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScreenZ, 9092);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2388, 9096);
OFFSET_ASSERT(btl::AuthenticCommand, m_ScreenW, 9104);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2394, 9108);
OFFSET_ASSERT(btl::AuthenticCommand, m_Id, 9128);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk23ac, 9132);
OFFSET_ASSERT(btl::AuthenticCommand, m_Kind, 9140);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk23b8, 9144);
OFFSET_ASSERT(btl::AuthenticCommand, m_Mode, 9152);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk23c4, 9156);
OFFSET_ASSERT(btl::AuthenticCommand, m_SrcValue, 9164);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk23d0, 9168);
OFFSET_ASSERT(btl::AuthenticCommand, field_23e4, 9188);
OFFSET_ASSERT(btl::AuthenticCommand, field_23e8, 9192);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk23ec, 9196);
OFFSET_ASSERT(btl::AuthenticCommand, m_PivotX, 9204);
OFFSET_ASSERT(btl::AuthenticCommand, m_PivotY, 9208);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk23fc, 9212);
OFFSET_ASSERT(btl::AuthenticCommand, m_OriginX, 9220);
OFFSET_ASSERT(btl::AuthenticCommand, m_OriginY, 9224);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk240c, 9228);
OFFSET_ASSERT(btl::AuthenticCommand, m_ClipX, 9236);
OFFSET_ASSERT(btl::AuthenticCommand, m_ClipY, 9240);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk241c, 9244);
OFFSET_ASSERT(btl::AuthenticCommand, m_NodeTable, 9248);
OFFSET_ASSERT(btl::AuthenticCommand, m_StepRate, 9592);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk257c, 9596);
OFFSET_ASSERT(btl::AuthenticCommand, m_pHierarchy, 9600);
OFFSET_ASSERT(btl::AuthenticCommand, m_pNode, 9608);
OFFSET_ASSERT(btl::AuthenticCommand, m_pMesh, 9616);
OFFSET_ASSERT(btl::AuthenticCommand, m_pWorkBuf, 9624);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTempBuf, 9632);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSound, 9640);
OFFSET_ASSERT(btl::AuthenticCommand, m_pTexture, 9648);
OFFSET_ASSERT(btl::AuthenticCommand, m_pMaterial, 9656);
OFFSET_ASSERT(btl::AuthenticCommand, m_pModel, 9664);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSkin, 9672);
OFFSET_ASSERT(btl::AuthenticCommand, m_pBone, 9680);
OFFSET_ASSERT(btl::AuthenticCommand, m_pJoint, 9688);
OFFSET_ASSERT(btl::AuthenticCommand, m_pLight, 9696);
OFFSET_ASSERT(btl::AuthenticCommand, m_pCamera, 9704);
OFFSET_ASSERT(btl::AuthenticCommand, m_pSpline, 9712);
OFFSET_ASSERT(btl::AuthenticCommand, m_pFound, 9720);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2600, 9728);
OFFSET_ASSERT(btl::AuthenticCommand, m_LabelX, 9736);
OFFSET_ASSERT(btl::AuthenticCommand, m_LabelY, 9740);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2610, 9744);
OFFSET_ASSERT(btl::AuthenticCommand, m_IconX, 9768);
OFFSET_ASSERT(btl::AuthenticCommand, m_IconY, 9772);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2630, 9776);
OFFSET_ASSERT(btl::AuthenticCommand, m_BtnX, 9800);
OFFSET_ASSERT(btl::AuthenticCommand, m_BtnY, 9804);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2650, 9808);
OFFSET_ASSERT(btl::AuthenticCommand, m_CurX, 9832);
OFFSET_ASSERT(btl::AuthenticCommand, m_CurY, 9836);
OFFSET_ASSERT(btl::AuthenticCommand, m_unk2670, 9840);
SIZE_ASSERT(btl::AuthenticCommand::PrevFunc, 48);
OFFSET_ASSERT(btl::AuthenticCommand::PrevFunc, InitFuncPrev, 0);
OFFSET_ASSERT(btl::AuthenticCommand::PrevFunc, MainFuncPrev, 16);
OFFSET_ASSERT(btl::AuthenticCommand::PrevFunc, RenderFuncPrev, 32);
SIZE_ASSERT(btl::AuthenticCommand::cmdAdjustParam, 148);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, all_x, 0);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, all_y, 4);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, all_z, 8);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, all_s, 12);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, front_x, 16);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, front_y, 20);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, front_z, 24);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, front_s, 28);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, panel_scale, 32);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, attack_rot, 36);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, persona_rot, 40);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, item_rot, 44);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, guard_rot, 48);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, baton_rot, 52);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, gun_rot, 56);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, command_rot, 60);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, attack_x, 64);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, attack_y, 68);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, attack_z, 72);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, persona_x, 76);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, persona_y, 80);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, persona_z, 84);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, item_x, 88);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, item_y, 92);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, item_z, 96);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, guard_x, 100);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, guard_y, 104);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, guard_z, 108);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, baton_x, 112);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, baton_y, 116);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, baton_z, 120);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, gun_x, 124);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, gun_y, 128);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, gun_z, 132);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, command_x, 136);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, command_y, 140);
OFFSET_ASSERT(btl::AuthenticCommand::cmdAdjustParam, command_z, 144);

namespace btl { 
/// Size 0x30.
class AuthenticCommandPanelNode
{
public:
    u8 m_Work[32]; ///< 0x8
    btl::AuthenticCommand_1788_t_28_t *m_pChild; ///< 0x28

    virtual ~AuthenticCommandPanelNode();
};
}
SIZE_ASSERT(btl::AuthenticCommandPanelNode, 48);
OFFSET_ASSERT(btl::AuthenticCommandPanelNode, m_Work, 8);
OFFSET_ASSERT(btl::AuthenticCommandPanelNode, m_pChild, 40);

namespace btl { 
/// Size 0x10.
struct AuthenticCommandPointerNode
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNode; ///< 0x8
};
}
SIZE_ASSERT(btl::AuthenticCommandPointerNode, 16);
OFFSET_ASSERT(btl::AuthenticCommandPointerNode, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommandPointerNode, m_pNode, 8);

namespace btl { 
/// Size 0xA0.
struct AuthenticCommandStatusRef
{
    btl::AuthenticCommand_1768_t_0_t *m_pCommand; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btl::AuthenticCommand_1768_t_28_t *m_pLink; ///< 0x28
    gfw::SmartPointer_18_t *m_spStatus; ///< 0x30
    u8 unk38[88]; ///< 0x38
    btl::AuthenticCommand_1768_t_90_t *unk90; ///< 0x90
    btl::AuthenticCommand_1768_t_98_t *unk98; ///< 0x98
};
}
SIZE_ASSERT(btl::AuthenticCommandStatusRef, 160);
OFFSET_ASSERT(btl::AuthenticCommandStatusRef, m_pCommand, 0);
OFFSET_ASSERT(btl::AuthenticCommandStatusRef, unk8, 8);
OFFSET_ASSERT(btl::AuthenticCommandStatusRef, m_pLink, 40);
OFFSET_ASSERT(btl::AuthenticCommandStatusRef, m_spStatus, 48);
OFFSET_ASSERT(btl::AuthenticCommandStatusRef, unk38, 56);
OFFSET_ASSERT(btl::AuthenticCommandStatusRef, unk90, 144);
OFFSET_ASSERT(btl::AuthenticCommandStatusRef, unk98, 152);

namespace btl { 
/// Size 0x10.
struct AuthenticCommand_16B0_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::AuthenticCommand_16B0_t_20_t, 16);
OFFSET_ASSERT(btl::AuthenticCommand_16B0_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_16B0_t_20_t, unk8, 8);

namespace btl { 
/// Size 0x80.
struct AuthenticCommand_1768_t_0_t
{
    u8 unk0[120]; ///< 0x0
    s64 m_pfnGetStatus; ///< 0x78
};
}
SIZE_ASSERT(btl::AuthenticCommand_1768_t_0_t, 128);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_0_t, m_pfnGetStatus, 120);

namespace btl { 
/// Size 0x10.
struct AuthenticCommand_1768_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::AuthenticCommand_1768_t_28_t, 16);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_28_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_28_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct AuthenticCommand_1768_t_90_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::AuthenticCommand_1768_t_90_t, 16);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_90_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_90_t, unk8, 8);

namespace btl { 
/// Size 0x8.
struct AuthenticCommand_1768_t_98_t
{
    btl::AuthenticCommand_1768_t_98_t_0_t *unk0; ///< 0x0
};
}
SIZE_ASSERT(btl::AuthenticCommand_1768_t_98_t, 8);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_98_t, unk0, 0);

namespace btl { 
/// Size 0x1E8.
struct AuthenticCommand_1768_t_98_t_0_t
{
    u8 unk0[480]; ///< 0x0
    s64 unk1e0; ///< 0x1E0
};
}
SIZE_ASSERT(btl::AuthenticCommand_1768_t_98_t_0_t, 488);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_98_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_1768_t_98_t_0_t, unk1e0, 480);

namespace btl { 
/// Size 0x10.
struct AuthenticCommand_1788_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::AuthenticCommand_1788_t_28_t, 16);
OFFSET_ASSERT(btl::AuthenticCommand_1788_t_28_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_1788_t_28_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct AuthenticCommand_1798_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::AuthenticCommand_1798_t_20_t, 16);
OFFSET_ASSERT(btl::AuthenticCommand_1798_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_1798_t_20_t, unk8, 8);

namespace btl { 
/// Size 0x8.
struct AuthenticCommand_1798_t_28_t
{
    btl::AuthenticCommand_1798_t_28_t_0_t *unk0; ///< 0x0
};
}
SIZE_ASSERT(btl::AuthenticCommand_1798_t_28_t, 8);
OFFSET_ASSERT(btl::AuthenticCommand_1798_t_28_t, unk0, 0);

namespace btl { 
/// Size 0x10.
struct AuthenticCommand_1798_t_28_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(btl::AuthenticCommand_1798_t_28_t_0_t, 16);
OFFSET_ASSERT(btl::AuthenticCommand_1798_t_28_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_1798_t_28_t_0_t, unk8, 8);

namespace btl { 
/// Size 0x10.
struct AuthenticCommand_17A0_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNode; ///< 0x8
};
}
SIZE_ASSERT(btl::AuthenticCommand_17A0_t_20_t, 16);
OFFSET_ASSERT(btl::AuthenticCommand_17A0_t_20_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_17A0_t_20_t, m_pNode, 8);

namespace btl { 
/// Size 0x18.
struct AuthenticCommand_1DD8_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pfnGetEffect; ///< 0x10
};
}
SIZE_ASSERT(btl::AuthenticCommand_1DD8_t_0_t, 24);
OFFSET_ASSERT(btl::AuthenticCommand_1DD8_t_0_t, unk0, 0);
OFFSET_ASSERT(btl::AuthenticCommand_1DD8_t_0_t, m_pfnGetEffect, 16);

/// Size 0x138.
typedef struct btlAuthenticCommandActionList_tag
{
    u8 body[304]; ///< 0x0
    btlGuiAuthenticCommandActionHeadExt *pListHead; ///< 0x130
} btlAuthenticCommandActionList;
SIZE_ASSERT(btlAuthenticCommandActionList, 312);
OFFSET_ASSERT(btlAuthenticCommandActionList, body, 0);
OFFSET_ASSERT(btlAuthenticCommandActionList, pListHead, 304);

/// Size 0x7F8.
typedef struct btlAuthenticCommandAction_tag
{
    u8 panel[2008]; ///< 0x0
    btlGuiAuthenticCommandActionFactory *pActionFactory; ///< 0x7D8
    s64 pActionTail; ///< 0x7E0
    u8 pActionHead[8]; ///< 0x7E8
    s32 count; ///< 0x7F0
    u8 pad_7f4[4]; ///< 0x7F4
} btlAuthenticCommandAction;
SIZE_ASSERT(btlAuthenticCommandAction, 2040);
OFFSET_ASSERT(btlAuthenticCommandAction, panel, 0);
OFFSET_ASSERT(btlAuthenticCommandAction, pActionFactory, 2008);
OFFSET_ASSERT(btlAuthenticCommandAction, pActionTail, 2016);
OFFSET_ASSERT(btlAuthenticCommandAction, pActionHead, 2024);
OFFSET_ASSERT(btlAuthenticCommandAction, count, 2032);

/// Size 0x28.
typedef struct btlAuthenticCommandBlendList_tag
{
    u8 listLinks[24]; ///< 0x0
    btlGuiAuthenticCommandBlendNodeFirst *pNodeFirst; ///< 0x18
    btlGuiAuthenticCommandBlendHeadSecond *pNodeSecond; ///< 0x20
} btlAuthenticCommandBlendList;
SIZE_ASSERT(btlAuthenticCommandBlendList, 40);
OFFSET_ASSERT(btlAuthenticCommandBlendList, listLinks, 0);
OFFSET_ASSERT(btlAuthenticCommandBlendList, pNodeFirst, 24);
OFFSET_ASSERT(btlAuthenticCommandBlendList, pNodeSecond, 32);

/// Size 0x18.
typedef struct btlAuthenticCommandBuffer_tag
{
    void *pCallback; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pFunc; ///< 0x10
} btlAuthenticCommandBuffer;
SIZE_ASSERT(btlAuthenticCommandBuffer, 24);
OFFSET_ASSERT(btlAuthenticCommandBuffer, pCallback, 0);
OFFSET_ASSERT(btlAuthenticCommandBuffer, unk8, 8);
OFFSET_ASSERT(btlAuthenticCommandBuffer, pFunc, 16);

/// Size 0x18.
typedef struct btlAuthenticCommandCameraActionRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAction; ///< 0x10
} btlAuthenticCommandCameraActionRef;
SIZE_ASSERT(btlAuthenticCommandCameraActionRef, 24);
OFFSET_ASSERT(btlAuthenticCommandCameraActionRef, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandCameraActionRef, pAction, 16);

/// Size 0x10.
typedef struct btlAuthenticCommandCursor_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} btlAuthenticCommandCursor;
SIZE_ASSERT(btlAuthenticCommandCursor, 16);
OFFSET_ASSERT(btlAuthenticCommandCursor, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandCursor, pNode, 8);

/// Size 0x10.
typedef struct btlAuthenticCommandEnemyActionRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} btlAuthenticCommandEnemyActionRef;
SIZE_ASSERT(btlAuthenticCommandEnemyActionRef, 16);
OFFSET_ASSERT(btlAuthenticCommandEnemyActionRef, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandEnemyActionRef, pNode, 8);

/// Size 0x18.
typedef struct btlAuthenticCommandEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlAuthenticCommandEntry;
SIZE_ASSERT(btlAuthenticCommandEntry, 24);
OFFSET_ASSERT(btlAuthenticCommandEntry, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandEntry, pNext, 16);

/// Size 0x10.
typedef struct btlAuthenticCommandHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAuthenticCommandHandle;
SIZE_ASSERT(btlAuthenticCommandHandle, 16);
OFFSET_ASSERT(btlAuthenticCommandHandle, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandHandle, pNext, 8);

/// Size 0x7F8.
typedef struct btlAuthenticCommandHelp_tag
{
    u8 panel[2000]; ///< 0x0
    btlGuiAuthenticCommandHelpHead *pListHead; ///< 0x7D0
    u8 spJyokyoHelpGUI[24]; ///< 0x7D8
    s32 count; ///< 0x7F0
    u8 pad_7f4[4]; ///< 0x7F4
} btlAuthenticCommandHelp;
SIZE_ASSERT(btlAuthenticCommandHelp, 2040);
OFFSET_ASSERT(btlAuthenticCommandHelp, panel, 0);
OFFSET_ASSERT(btlAuthenticCommandHelp, pListHead, 2000);
OFFSET_ASSERT(btlAuthenticCommandHelp, spJyokyoHelpGUI, 2008);
OFFSET_ASSERT(btlAuthenticCommandHelp, count, 2032);

/// Size 0x10.
typedef struct btlAuthenticCommandLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAuthenticCommandLink;
SIZE_ASSERT(btlAuthenticCommandLink, 16);
OFFSET_ASSERT(btlAuthenticCommandLink, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandLink, pNext, 8);

/// Size 0x18.
typedef struct btlAuthenticCommandQueue_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCommand; ///< 0x10
} btlAuthenticCommandQueue;
SIZE_ASSERT(btlAuthenticCommandQueue, 24);
OFFSET_ASSERT(btlAuthenticCommandQueue, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandQueue, pCommand, 16);

/// Size 0x18.
typedef struct btlAuthenticCommandRecord_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAction; ///< 0x10
} btlAuthenticCommandRecord;
SIZE_ASSERT(btlAuthenticCommandRecord, 24);
OFFSET_ASSERT(btlAuthenticCommandRecord, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandRecord, pAction, 16);

/// Size 0x18.
typedef struct btlAuthenticCommandSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlAuthenticCommandSlot;
SIZE_ASSERT(btlAuthenticCommandSlot, 24);
OFFSET_ASSERT(btlAuthenticCommandSlot, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSlot, pNext, 16);

/// Size 0x148.
class btlAuthenticCommandSource
{
public:
    u8 unk8[312]; ///< 0x8
    s64 m_pObject; ///< 0x140

    virtual ~btlAuthenticCommandSource();
};
SIZE_ASSERT(btlAuthenticCommandSource, 328);
OFFSET_ASSERT(btlAuthenticCommandSource, unk8, 8);
OFFSET_ASSERT(btlAuthenticCommandSource, m_pObject, 320);

/// Size 0x10.
typedef struct btlAuthenticCommandSpChain_tag
{
    u8 unk0[8]; ///< 0x0
    btlAuthenticCommandSpValue *unk8; ///< 0x8
} btlAuthenticCommandSpChain;
SIZE_ASSERT(btlAuthenticCommandSpChain, 16);
OFFSET_ASSERT(btlAuthenticCommandSpChain, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpChain, unk8, 8);

/// Size 0x8.
typedef struct btlAuthenticCommandSpFlags_tag
{
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x0
    _98941AE0DA0456EEDF8DECB24F052F31 mode; ///< 0x4
    u8 unk6[2]; ///< 0x6
} btlAuthenticCommandSpFlags;
SIZE_ASSERT(btlAuthenticCommandSpFlags, 8);
OFFSET_ASSERT(btlAuthenticCommandSpFlags, flags, 0);
OFFSET_ASSERT(btlAuthenticCommandSpFlags, mode, 4);
OFFSET_ASSERT(btlAuthenticCommandSpFlags, unk6, 6);

/// Size 0x20.
typedef struct btlAuthenticCommandSpHolder_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    void *pNext; ///< 0x10
    s64 pAction; ///< 0x18
} btlAuthenticCommandSpHolder;
SIZE_ASSERT(btlAuthenticCommandSpHolder, 32);
OFFSET_ASSERT(btlAuthenticCommandSpHolder, pVtbl, 0);
OFFSET_ASSERT(btlAuthenticCommandSpHolder, pNode, 8);
OFFSET_ASSERT(btlAuthenticCommandSpHolder, pNext, 16);
OFFSET_ASSERT(btlAuthenticCommandSpHolder, pAction, 24);

/// Size 0x10.
typedef struct btlAuthenticCommandSpLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHolder; ///< 0x8
} btlAuthenticCommandSpLink;
SIZE_ASSERT(btlAuthenticCommandSpLink, 16);
OFFSET_ASSERT(btlAuthenticCommandSpLink, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpLink, pHolder, 8);

/// Size 0x20.
typedef struct btlAuthenticCommandSpList_tag
{
    s64 pVtbl; ///< 0x0
    s64 pEntry; ///< 0x8
    btlAuthenticCommandSpLink *pLink; ///< 0x10
    btlAuthenticCommandSpNode *pNode; ///< 0x18
} btlAuthenticCommandSpList;
SIZE_ASSERT(btlAuthenticCommandSpList, 32);
OFFSET_ASSERT(btlAuthenticCommandSpList, pVtbl, 0);
OFFSET_ASSERT(btlAuthenticCommandSpList, pEntry, 8);
OFFSET_ASSERT(btlAuthenticCommandSpList, pLink, 16);
OFFSET_ASSERT(btlAuthenticCommandSpList, pNode, 24);

/// Size 0x38.
class btlAuthenticCommandSpNode_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlGuiAuthenticCommandActionRefNode *pRefNode; ///< 0x28
    btlAuthenticCommandSpChain *pChain; ///< 0x30

    virtual ~btlAuthenticCommandSpNode_tag();
};
SIZE_ASSERT(btlAuthenticCommandSpNode, 56);
OFFSET_ASSERT(btlAuthenticCommandSpNode, unk8, 8);
OFFSET_ASSERT(btlAuthenticCommandSpNode, pRefNode, 40);
OFFSET_ASSERT(btlAuthenticCommandSpNode, pChain, 48);

/// Size 0xC.
typedef struct btlAuthenticCommandSpValue_tag
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
} btlAuthenticCommandSpValue;
SIZE_ASSERT(btlAuthenticCommandSpValue, 12);
OFFSET_ASSERT(btlAuthenticCommandSpValue, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandSpValue, unk8, 8);

/// Size 0x17B0.
class btlAuthenticCommandState
{
public:
    u8 unk8[1984]; ///< 0x8
    s64 m_pList; ///< 0x7C8
    s64 m_pNode; ///< 0x7D0
    s64 m_pHandler; ///< 0x7D8
    s64 m_pStack; ///< 0x7E0
    s64 m_pNext; ///< 0x7E8
    s32 m_Count; ///< 0x7F0
    u8 unk7f4[924]; ///< 0x7F4
    btlVoiceWork *m_pVoice; ///< 0xB90
    u8 unkb98[2300]; ///< 0xB98
    s32 m_Mode; ///< 0x1494
    u8 unk1498[148]; ///< 0x1498
    utlListCtrlWork_s m_ListCtrl; ///< 0x152C
    u8 unk1568[244]; ///< 0x1568
    s32 m_CursorIndex; ///< 0x165C
    u8 unk1660[36]; ///< 0x1660
    s32 m_Phase; ///< 0x1684
    u8 unk1688[20]; ///< 0x1688
    s32 m_Result; ///< 0x169C
    btlAuthenticCommandSpFlags m_SpFlags; ///< 0x16A0
    u8 unk16a8[232]; ///< 0x16A8
    s64 m_pAnim; ///< 0x1790
    s64 m_pTail; ///< 0x1798
    s64 m_pEntry; ///< 0x17A0
    s32 m_Seq; ///< 0x17A8
    u8 unk17ac[4]; ///< 0x17AC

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
OFFSET_ASSERT(btlAuthenticCommandState, m_ListCtrl, 5420);
OFFSET_ASSERT(btlAuthenticCommandState, unk1568, 5480);
OFFSET_ASSERT(btlAuthenticCommandState, m_CursorIndex, 5724);
OFFSET_ASSERT(btlAuthenticCommandState, unk1660, 5728);
OFFSET_ASSERT(btlAuthenticCommandState, m_Phase, 5764);
OFFSET_ASSERT(btlAuthenticCommandState, unk1688, 5768);
OFFSET_ASSERT(btlAuthenticCommandState, m_Result, 5788);
OFFSET_ASSERT(btlAuthenticCommandState, m_SpFlags, 5792);
OFFSET_ASSERT(btlAuthenticCommandState, unk16a8, 5800);
OFFSET_ASSERT(btlAuthenticCommandState, m_pAnim, 6032);
OFFSET_ASSERT(btlAuthenticCommandState, m_pTail, 6040);
OFFSET_ASSERT(btlAuthenticCommandState, m_pEntry, 6048);
OFFSET_ASSERT(btlAuthenticCommandState, m_Seq, 6056);
OFFSET_ASSERT(btlAuthenticCommandState, unk17ac, 6060);

/// Size 0x20.
typedef struct btlAuthenticCommandStateEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 mask; ///< 0x10
    s64 flags; ///< 0x18
} btlAuthenticCommandStateEntry;
SIZE_ASSERT(btlAuthenticCommandStateEntry, 32);
OFFSET_ASSERT(btlAuthenticCommandStateEntry, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandStateEntry, mask, 16);
OFFSET_ASSERT(btlAuthenticCommandStateEntry, flags, 24);

/// Size 0x30.
typedef struct btlAuthenticCommandState_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pRoot; ///< 0x28
} btlAuthenticCommandState_t;
SIZE_ASSERT(btlAuthenticCommandState_t, 48);
OFFSET_ASSERT(btlAuthenticCommandState_t, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandState_t, pRoot, 40);

/// Size 0x28.
typedef struct btlAuthenticCommandTable_tag
{
    btlAuthenticCommandTable *pNext; ///< 0x0
    s64 node; ///< 0x8
    u8 unk10[16]; ///< 0x10
    btl::AuthenticCommand_16B0_t_20_t *unk20; ///< 0x20
} btlAuthenticCommandTable;
SIZE_ASSERT(btlAuthenticCommandTable, 40);
OFFSET_ASSERT(btlAuthenticCommandTable, pNext, 0);
OFFSET_ASSERT(btlAuthenticCommandTable, node, 8);
OFFSET_ASSERT(btlAuthenticCommandTable, unk10, 16);
OFFSET_ASSERT(btlAuthenticCommandTable, unk20, 32);

/// Size 0x1AE0.
typedef struct btlAuthenticCommandTacticsWork_tag
{
    u8 unk0[5268]; ///< 0x0
    f32 fade; ///< 0x1494
    f32 phase; ///< 0x1498
    u8 unk149c[532]; ///< 0x149C
    btlBossRefListNode *pRefNode; ///< 0x16B0
    u8 unk16b8[140]; ///< 0x16B8
    s32 rowIndex; ///< 0x1744
    s32 colIndex; ///< 0x1748
    u8 unk174c[20]; ///< 0x174C
    btlTacticsListHead *pListHead; ///< 0x1760
    btlTacticsCursorTable *pCursorTable; ///< 0x1768
    u8 unk1770[272]; ///< 0x1770
    s64 pText; ///< 0x1880
    u8 unk1888[592]; ///< 0x1888
    s64 pPlg; ///< 0x1AD8
} btlAuthenticCommandTacticsWork;
SIZE_ASSERT(btlAuthenticCommandTacticsWork, 6880);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, fade, 5268);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, phase, 5272);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, unk149c, 5276);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, pRefNode, 5808);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, unk16b8, 5816);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, rowIndex, 5956);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, colIndex, 5960);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, unk174c, 5964);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, pListHead, 5984);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, pCursorTable, 5992);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, unk1770, 6000);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, pText, 6272);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, unk1888, 6280);
OFFSET_ASSERT(btlAuthenticCommandTacticsWork, pPlg, 6872);

/// Size 0x7F4.
typedef struct btlAuthenticCommandTakeOver_tag
{
    u8 panel[2032]; ///< 0x0
    s32 count; ///< 0x7F0
} btlAuthenticCommandTakeOver_t;
SIZE_ASSERT(btlAuthenticCommandTakeOver_t, 2036);
OFFSET_ASSERT(btlAuthenticCommandTakeOver_t, panel, 0);
OFFSET_ASSERT(btlAuthenticCommandTakeOver_t, count, 2032);

/// Size 0x8.
typedef struct btlAuthenticCommandTalkActionRef_tag
{
    btl::AuthenticCommand_1DD8_t_0_t *pCommand; ///< 0x0
} btlAuthenticCommandTalkActionRef;
SIZE_ASSERT(btlAuthenticCommandTalkActionRef, 8);
OFFSET_ASSERT(btlAuthenticCommandTalkActionRef, pCommand, 0);

/// Size 0xB98.
typedef struct btlAuthenticCommandTargetWork_tag
{
    u8 unk0[2016]; ///< 0x0
    s64 unk7e0; ///< 0x7E0
    u8 unk7e8[8]; ///< 0x7E8
    s32 unk7f0; ///< 0x7F0
    u8 unk7f4[924]; ///< 0x7F4
    s64 pCursor; ///< 0xB90
} btlAuthenticCommandTargetWork;
SIZE_ASSERT(btlAuthenticCommandTargetWork, 2968);
OFFSET_ASSERT(btlAuthenticCommandTargetWork, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandTargetWork, unk7e0, 2016);
OFFSET_ASSERT(btlAuthenticCommandTargetWork, unk7e8, 2024);
OFFSET_ASSERT(btlAuthenticCommandTargetWork, unk7f0, 2032);
OFFSET_ASSERT(btlAuthenticCommandTargetWork, unk7f4, 2036);
OFFSET_ASSERT(btlAuthenticCommandTargetWork, pCursor, 2960);

/// Size 0x8.
typedef struct btlAuthenticCommandTimingParam_tag
{
    f32 delay; ///< 0x0
    f32 duration; ///< 0x4
} btlAuthenticCommandTimingParam;
SIZE_ASSERT(btlAuthenticCommandTimingParam, 8);
OFFSET_ASSERT(btlAuthenticCommandTimingParam, delay, 0);
OFFSET_ASSERT(btlAuthenticCommandTimingParam, duration, 4);

/// Size 0xB98.
typedef struct btlAuthenticCommandVoiceWork_tag
{
    u8 unk0[2960]; ///< 0x0
    s64 pVoice; ///< 0xB90
} btlAuthenticCommandVoiceWork;
SIZE_ASSERT(btlAuthenticCommandVoiceWork, 2968);
OFFSET_ASSERT(btlAuthenticCommandVoiceWork, unk0, 0);
OFFSET_ASSERT(btlAuthenticCommandVoiceWork, pVoice, 2960);

/// Size 0xB98.
typedef struct btlAuthenticCommandVoice_tag
{
    u8 panel[2960]; ///< 0x0
    s64 pVoice; ///< 0xB90
} btlAuthenticCommandVoice;
SIZE_ASSERT(btlAuthenticCommandVoice, 2968);
OFFSET_ASSERT(btlAuthenticCommandVoice, panel, 0);
OFFSET_ASSERT(btlAuthenticCommandVoice, pVoice, 2960);

/// Size 0x1868.
typedef struct btlAuthenticCommand_tag
{
    u8 panel[2000]; ///< 0x0
    btlGuiAuthenticCommandMeshHead *pListHead; ///< 0x7D0
    u8 flags[4232]; ///< 0x7D8
    s64 pMesh; ///< 0x1860
} btlAuthenticCommand;
SIZE_ASSERT(btlAuthenticCommand, 6248);
OFFSET_ASSERT(btlAuthenticCommand, panel, 0);
OFFSET_ASSERT(btlAuthenticCommand, pListHead, 2000);
OFFSET_ASSERT(btlAuthenticCommand, flags, 2008);
OFFSET_ASSERT(btlAuthenticCommand, pMesh, 6240);

/// Size 0x1AE0.
typedef struct btlCmd610188_tag
{
    u8 unk0[6272]; ///< 0x0
    s64 pMesh; ///< 0x1880
    u8 unk1888[592]; ///< 0x1888
    s64 pRectOffset; ///< 0x1AD8
} btlCmd610188;
SIZE_ASSERT(btlCmd610188, 6880);
OFFSET_ASSERT(btlCmd610188, unk0, 0);
OFFSET_ASSERT(btlCmd610188, pMesh, 6272);
OFFSET_ASSERT(btlCmd610188, unk1888, 6280);
OFFSET_ASSERT(btlCmd610188, pRectOffset, 6872);

/// Size 0x1848.
typedef struct btlCmd610440_tag
{
    u8 unk0[6208]; ///< 0x0
    s64 pMesh; ///< 0x1840
} btlCmd610440;
SIZE_ASSERT(btlCmd610440, 6216);
OFFSET_ASSERT(btlCmd610440, unk0, 0);
OFFSET_ASSERT(btlCmd610440, pMesh, 6208);

/// Size 0x18.
typedef struct btlGuiAuthenticCommandActionFactory_tag
{
    u8 body[16]; ///< 0x0
    s64 pCreateNode; ///< 0x10
} btlGuiAuthenticCommandActionFactory;
SIZE_ASSERT(btlGuiAuthenticCommandActionFactory, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandActionFactory, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionFactory, pCreateNode, 16);

/// Size 0x28.
typedef struct btlGuiAuthenticCommandActionHeadExt_tag
{
    u8 body[32]; ///< 0x0
    btlGuiAuthenticCommandActionNodeExt *pNode; ///< 0x20
} btlGuiAuthenticCommandActionHeadExt;
SIZE_ASSERT(btlGuiAuthenticCommandActionHeadExt, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHeadExt, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHeadExt, pNode, 32);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandActionHolderRef_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandActionHolderRef;
SIZE_ASSERT(btlGuiAuthenticCommandActionHolderRef, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolderRef, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolderRef, pPrev, 8);

/// Size 0x38.
class btlGuiAuthenticCommandActionHolder_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlGuiAuthenticCommandActionHolderRef *pRefTail; ///< 0x28
    btlGuiAuthenticCommandHolderSlot *pTarget; ///< 0x30

    virtual ~btlGuiAuthenticCommandActionHolder_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandActionHolder, 56);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolder, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolder, pRefTail, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandActionHolder, pTarget, 48);

/// Size 0x28.
typedef struct btlGuiAuthenticCommandActionLinkB_tag
{
    btlGuiAuthenticCommandSkillList *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btl::AuthenticCommand_17A0_t_20_t *pCommand; ///< 0x20
} btlGuiAuthenticCommandActionLinkB;
SIZE_ASSERT(btlGuiAuthenticCommandActionLinkB, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLinkB, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLinkB, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLinkB, pCommand, 32);

/// Size 0x30.
typedef struct btlGuiAuthenticCommandActionLink_tag
{
    btlGuiAuthenticCommandActionLink *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btl::AuthenticCommand_1798_t_20_t *pCommand; ///< 0x20
    btl::AuthenticCommand_1798_t_28_t *pSmartPtr; ///< 0x28
} btlGuiAuthenticCommandActionLink;
SIZE_ASSERT(btlGuiAuthenticCommandActionLink, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLink, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLink, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLink, pCommand, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandActionLink, pSmartPtr, 40);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandActionNodeExt_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandActionNodeExt;
SIZE_ASSERT(btlGuiAuthenticCommandActionNodeExt, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionNodeExt, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionNodeExt, pPrev, 8);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandActionRefNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandActionRefNode;
SIZE_ASSERT(btlGuiAuthenticCommandActionRefNode, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRefNode, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRefNode, pPrev, 8);

/// Size 0x20.
typedef struct btlGuiAuthenticCommandActionRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    void *pCommand; ///< 0x10
    btlGuiAuthenticCommandActionHolder *pHolder; ///< 0x18
} btlGuiAuthenticCommandActionRef;
SIZE_ASSERT(btlGuiAuthenticCommandActionRef, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRef, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRef, pNode, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRef, pCommand, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionRef, pHolder, 24);

/// Size 0x20.
typedef struct btlGuiAuthenticCommandActionTarget_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    void *pNext; ///< 0x10
    btlGuiAuthenticCommandTargetHolder *pHolder; ///< 0x18
} btlGuiAuthenticCommandActionTarget;
SIZE_ASSERT(btlGuiAuthenticCommandActionTarget, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandActionTarget, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandActionTarget, pNode, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandActionTarget, pNext, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandActionTarget, pHolder, 24);

/// Size 0x16A8.
typedef struct btlGuiAuthenticCommandAffinityView_tag
{
    u8 unk0[5795]; ///< 0x0
    u8 bWeakFound; ///< 0x16A3
    u8 unk16a4[4]; ///< 0x16A4
} btlGuiAuthenticCommandAffinityView;
SIZE_ASSERT(btlGuiAuthenticCommandAffinityView, 5800);
OFFSET_ASSERT(btlGuiAuthenticCommandAffinityView, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandAffinityView, bWeakFound, 5795);
OFFSET_ASSERT(btlGuiAuthenticCommandAffinityView, unk16a4, 5796);

/// Size 0x48.
typedef struct btlGuiAuthenticCommandBlendHeadSecond_tag
{
    u8 body[64]; ///< 0x0
    btlGuiAuthenticCommandBlendNodeSecond *pNode; ///< 0x40
} btlGuiAuthenticCommandBlendHeadSecond;
SIZE_ASSERT(btlGuiAuthenticCommandBlendHeadSecond, 72);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendHeadSecond, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendHeadSecond, pNode, 64);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandBlendNodeFirst_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandBlendNodeFirst;
SIZE_ASSERT(btlGuiAuthenticCommandBlendNodeFirst, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendNodeFirst, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendNodeFirst, pPrev, 8);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandBlendNodeSecond_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandBlendNodeSecond;
SIZE_ASSERT(btlGuiAuthenticCommandBlendNodeSecond, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendNodeSecond, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandBlendNodeSecond, pPrev, 8);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandCheckListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGuiAuthenticCommandCheckListNode;
SIZE_ASSERT(btlGuiAuthenticCommandCheckListNode, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckListNode, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckListNode, unk8, 8);

/// Size 0x30.
class btlGuiAuthenticCommandCheckList_tag
{
public:
    const char *pName; ///< 0x8
    s32 num; ///< 0x10
    u8 unk14[20]; ///< 0x14
    btlGuiAuthenticCommandCheckListNode *pNode; ///< 0x28

    virtual ~btlGuiAuthenticCommandCheckList_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandCheckList, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckList, pName, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckList, num, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckList, unk14, 20);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckList, pNode, 40);

/// Size 0x20.
typedef struct btlGuiAuthenticCommandCheckRequest_tag
{
    s64 pVtbl; ///< 0x0
    s64 pTimer; ///< 0x8
    btlGuiAuthenticCommandLink *pLink; ///< 0x10
    btlGuiAuthenticCommandCheckList *pCheckList; ///< 0x18
} btlGuiAuthenticCommandCheckRequest;
SIZE_ASSERT(btlGuiAuthenticCommandCheckRequest, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckRequest, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckRequest, pTimer, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckRequest, pLink, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandCheckRequest, pCheckList, 24);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandDrawHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiAuthenticCommandDrawHandle;
SIZE_ASSERT(btlGuiAuthenticCommandDrawHandle, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawHandle, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawHandle, pNext, 8);

/// Size 0x340.
typedef struct btlGuiAuthenticCommandDrawList_tag
{
    u8 unk0[816]; ///< 0x0
    btlGuiAuthenticCommandDrawHandle *pDrawHandle; ///< 0x330
    s64 pGui; ///< 0x338
} btlGuiAuthenticCommandDrawList;
SIZE_ASSERT(btlGuiAuthenticCommandDrawList, 832);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawList, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawList, pDrawHandle, 816);
OFFSET_ASSERT(btlGuiAuthenticCommandDrawList, pGui, 824);

/// Size 0x8.
typedef struct btlGuiAuthenticCommandFloatPair_tag
{
    f32 unk0; ///< 0x0
    u8 unk4[4]; ///< 0x4
} btlGuiAuthenticCommandFloatPair;
SIZE_ASSERT(btlGuiAuthenticCommandFloatPair, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandFloatPair, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandFloatPair, unk4, 4);

/// Size 0x18.
typedef struct btlGuiAuthenticCommandGunAnchor_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} btlGuiAuthenticCommandGunAnchor;
SIZE_ASSERT(btlGuiAuthenticCommandGunAnchor, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandGunAnchor, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandGunAnchor, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandGunAnchor, unk10, 16);

/// Size 0x30.
typedef struct btlGuiAuthenticCommandHelpHead_tag
{
    u8 body[40]; ///< 0x0
    btlGuiAuthenticCommandHelpNode *pNode; ///< 0x28
} btlGuiAuthenticCommandHelpHead;
SIZE_ASSERT(btlGuiAuthenticCommandHelpHead, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandHelpHead, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandHelpHead, pNode, 40);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandHelpNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandHelpNode;
SIZE_ASSERT(btlGuiAuthenticCommandHelpNode, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandHelpNode, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandHelpNode, pPrev, 8);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandHolderSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGuiAuthenticCommandHolderSlot;
SIZE_ASSERT(btlGuiAuthenticCommandHolderSlot, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandHolderSlot, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandHolderSlot, unk8, 8);

/// Size 0x30.
typedef struct btlGuiAuthenticCommandIconLayout_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pRootNode; ///< 0x28
} btlGuiAuthenticCommandIconLayout;
SIZE_ASSERT(btlGuiAuthenticCommandIconLayout, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandIconLayout, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandIconLayout, pRootNode, 40);

/// Size 0x22F8.
typedef struct btlGuiAuthenticCommandIconOffset_tag
{
    u8 unk0[2184]; ///< 0x0
    s64 pSrc; ///< 0x888
    s64 flags; ///< 0x890
    u8 unk898[6468]; ///< 0x898
    f32 frontOffsetX; ///< 0x21DC
    f32 frontOffsetY; ///< 0x21E0
    u8 unk21e4[4]; ///< 0x21E4
    s32 rotateMode; ///< 0x21E8
    u8 unk21ec[4]; ///< 0x21EC
    f32 halfW; ///< 0x21F0
    f32 halfH; ///< 0x21F4
    f32 halfSpan; ///< 0x21F8
    f32 halfReach; ///< 0x21FC
    f32 halfRadius; ///< 0x2200
    f32 halfGap; ///< 0x2204
    f32 halfThick; ///< 0x2208
    f32 tileX; ///< 0x220C
    f32 tileY; ///< 0x2210
    u8 unk2214[4]; ///< 0x2214
    f32 chipX; ///< 0x2218
    f32 chipY; ///< 0x221C
    u8 unk2220[4]; ///< 0x2220
    f32 rankX; ///< 0x2224
    f32 rankY; ///< 0x2228
    u8 unk222c[4]; ///< 0x222C
    f32 gradeX; ///< 0x2230
    f32 gradeY; ///< 0x2234
    u8 unk2238[4]; ///< 0x2238
    f32 badgeX; ///< 0x223C
    f32 badgeY; ///< 0x2240
    u8 unk2244[4]; ///< 0x2244
    f32 frameX; ///< 0x2248
    f32 frameY; ///< 0x224C
    u8 unk2250[4]; ///< 0x2250
    f32 glowX; ///< 0x2254
    f32 glowY; ///< 0x2258
    u8 unk225c[4]; ///< 0x225C
    f32 shapeOffsetX; ///< 0x2260
    f32 shapeOffsetY; ///< 0x2264
    f32 shapeScale; ///< 0x2268
    f32 plateX; ///< 0x226C
    f32 plateY; ///< 0x2270
    u8 unk2274[4]; ///< 0x2274
    f32 ribbonX; ///< 0x2278
    f32 ribbonY; ///< 0x227C
    u8 unk2280[4]; ///< 0x2280
    f32 tagX; ///< 0x2284
    f32 tagY; ///< 0x2288
    u8 unk228c[4]; ///< 0x228C
    f32 cursorX; ///< 0x2290
    f32 cursorY; ///< 0x2294
    u8 unk2298[4]; ///< 0x2298
    f32 hiliteX; ///< 0x229C
    f32 hiliteY; ///< 0x22A0
    u8 unk22a4[4]; ///< 0x22A4
    f32 boxX; ///< 0x22A8
    f32 boxY; ///< 0x22AC
    u8 unk22b0[4]; ///< 0x22B0
    f32 lineX; ///< 0x22B4
    f32 lineY; ///< 0x22B8
    u8 unk22bc[4]; ///< 0x22BC
    f32 dotX; ///< 0x22C0
    f32 dotY; ///< 0x22C4
    f32 markX; ///< 0x22C8
    f32 markY; ///< 0x22CC
    f32 beamX; ///< 0x22D0
    f32 beamY; ///< 0x22D4
    f32 haloX; ///< 0x22D8
    f32 haloY; ///< 0x22DC
    f32 needleX; ///< 0x22E0
    f32 needleY; ///< 0x22E4
    f32 knobX; ///< 0x22E8
    f32 knobY; ///< 0x22EC
    f32 capX; ///< 0x22F0
    f32 capY; ///< 0x22F4
} btlGuiAuthenticCommandIconOffset;
SIZE_ASSERT(btlGuiAuthenticCommandIconOffset, 8952);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, pSrc, 2184);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, flags, 2192);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk898, 2200);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, frontOffsetX, 8668);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, frontOffsetY, 8672);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk21e4, 8676);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, rotateMode, 8680);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk21ec, 8684);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, halfW, 8688);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, halfH, 8692);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, halfSpan, 8696);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, halfReach, 8700);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, halfRadius, 8704);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, halfGap, 8708);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, halfThick, 8712);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, tileX, 8716);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, tileY, 8720);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk2214, 8724);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, chipX, 8728);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, chipY, 8732);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk2220, 8736);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, rankX, 8740);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, rankY, 8744);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk222c, 8748);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, gradeX, 8752);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, gradeY, 8756);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk2238, 8760);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, badgeX, 8764);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, badgeY, 8768);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk2244, 8772);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, frameX, 8776);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, frameY, 8780);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk2250, 8784);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, glowX, 8788);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, glowY, 8792);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk225c, 8796);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, shapeOffsetX, 8800);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, shapeOffsetY, 8804);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, shapeScale, 8808);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, plateX, 8812);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, plateY, 8816);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk2274, 8820);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, ribbonX, 8824);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, ribbonY, 8828);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk2280, 8832);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, tagX, 8836);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, tagY, 8840);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk228c, 8844);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, cursorX, 8848);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, cursorY, 8852);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk2298, 8856);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, hiliteX, 8860);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, hiliteY, 8864);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk22a4, 8868);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, boxX, 8872);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, boxY, 8876);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk22b0, 8880);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, lineX, 8884);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, lineY, 8888);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, unk22bc, 8892);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, dotX, 8896);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, dotY, 8900);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, markX, 8904);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, markY, 8908);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, beamX, 8912);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, beamY, 8916);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, haloX, 8920);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, haloY, 8924);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, needleX, 8928);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, needleY, 8932);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, knobX, 8936);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, knobY, 8940);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, capX, 8944);
OFFSET_ASSERT(btlGuiAuthenticCommandIconOffset, capY, 8948);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandLink;
SIZE_ASSERT(btlGuiAuthenticCommandLink, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandLink, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandLink, pPrev, 8);

/// Size 0x340.
typedef struct btlGuiAuthenticCommandLoadArg_tag
{
    u8 unk0[816]; ///< 0x0
    s64 pOwner; ///< 0x330
    s64 pOwnerLink; ///< 0x338
} btlGuiAuthenticCommandLoadArg;
SIZE_ASSERT(btlGuiAuthenticCommandLoadArg, 832);
OFFSET_ASSERT(btlGuiAuthenticCommandLoadArg, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandLoadArg, pOwner, 816);
OFFSET_ASSERT(btlGuiAuthenticCommandLoadArg, pOwnerLink, 824);

/// Size 0x30.
typedef struct btlGuiAuthenticCommandMenuLayout_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pRootNode; ///< 0x28
} btlGuiAuthenticCommandMenuLayout;
SIZE_ASSERT(btlGuiAuthenticCommandMenuLayout, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuLayout, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuLayout, pRootNode, 40);

/// Size 0x23D8.
typedef struct btlGuiAuthenticCommandMenuOffset_tag
{
    u8 unk0[6224]; ///< 0x0
    s64 pTransform; ///< 0x1850
    s64 pParent; ///< 0x1858
    u8 unk1860[2740]; ///< 0x1860
    f32 anchorX; ///< 0x2314
    f32 anchorY; ///< 0x2318
    u8 unk231c[4]; ///< 0x231C
    f32 halfWidth; ///< 0x2320
    f32 titleX; ///< 0x2324
    f32 titleY; ///< 0x2328
    u8 unk232c[4]; ///< 0x232C
    f32 halfHeight; ///< 0x2330
    f32 cmdX; ///< 0x2334
    f32 cmdY; ///< 0x2338
    u8 unk233c[4]; ///< 0x233C
    f32 halfDepth; ///< 0x2340
    f32 subX; ///< 0x2344
    f32 subY; ///< 0x2348
    u8 unk234c[4]; ///< 0x234C
    f32 halfSpan; ///< 0x2350
    f32 noteX; ///< 0x2354
    f32 noteY; ///< 0x2358
    u8 unk235c[4]; ///< 0x235C
    f32 halfExtent; ///< 0x2360
    f32 barX; ///< 0x2364
    f32 barY; ///< 0x2368
    u8 unk236c[4]; ///< 0x236C
    f32 iconX; ///< 0x2370
    f32 iconY; ///< 0x2374
    u8 unk2378[4]; ///< 0x2378
    f32 gaugeX; ///< 0x237C
    f32 gaugeY; ///< 0x2380
    u8 unk2384[4]; ///< 0x2384
    f32 frameX; ///< 0x2388
    f32 frameY; ///< 0x238C
    u8 unk2390[4]; ///< 0x2390
    f32 labelX; ///< 0x2394
    f32 labelY; ///< 0x2398
    u8 unk239c[4]; ///< 0x239C
    f32 valueX; ///< 0x23A0
    f32 valueY; ///< 0x23A4
    u8 unk23a8[4]; ///< 0x23A8
    f32 tipX; ///< 0x23AC
    f32 tipY; ///< 0x23B0
    u8 unk23b4[4]; ///< 0x23B4
    f32 footX; ///< 0x23B8
    f32 footY; ///< 0x23BC
    u8 unk23c0[4]; ///< 0x23C0
    f32 tacticsOffsetX; ///< 0x23C4
    f32 tacticsOffsetY; ///< 0x23C8
    u8 unk23cc[4]; ///< 0x23CC
    f32 orderAdjustOffsetX; ///< 0x23D0
    f32 orderAdjustOffsetY; ///< 0x23D4
} btlGuiAuthenticCommandMenuOffset;
SIZE_ASSERT(btlGuiAuthenticCommandMenuOffset, 9176);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, pTransform, 6224);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, pParent, 6232);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk1860, 6240);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, anchorX, 8980);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, anchorY, 8984);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk231c, 8988);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, halfWidth, 8992);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, titleX, 8996);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, titleY, 9000);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk232c, 9004);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, halfHeight, 9008);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, cmdX, 9012);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, cmdY, 9016);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk233c, 9020);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, halfDepth, 9024);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, subX, 9028);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, subY, 9032);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk234c, 9036);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, halfSpan, 9040);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, noteX, 9044);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, noteY, 9048);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk235c, 9052);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, halfExtent, 9056);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, barX, 9060);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, barY, 9064);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk236c, 9068);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, iconX, 9072);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, iconY, 9076);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk2378, 9080);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, gaugeX, 9084);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, gaugeY, 9088);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk2384, 9092);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, frameX, 9096);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, frameY, 9100);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk2390, 9104);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, labelX, 9108);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, labelY, 9112);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk239c, 9116);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, valueX, 9120);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, valueY, 9124);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk23a8, 9128);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, tipX, 9132);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, tipY, 9136);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk23b4, 9140);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, footX, 9144);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, footY, 9148);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk23c0, 9152);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, tacticsOffsetX, 9156);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, tacticsOffsetY, 9160);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, unk23cc, 9164);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, orderAdjustOffsetX, 9168);
OFFSET_ASSERT(btlGuiAuthenticCommandMenuOffset, orderAdjustOffsetY, 9172);

/// Size 0x30.
typedef struct btlGuiAuthenticCommandMeshHead_tag
{
    u8 body[40]; ///< 0x0
    btlGuiAuthenticCommandMeshNode *pNode; ///< 0x28
} btlGuiAuthenticCommandMeshHead;
SIZE_ASSERT(btlGuiAuthenticCommandMeshHead, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandMeshHead, body, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandMeshHead, pNode, 40);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandMeshNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandMeshNode;
SIZE_ASSERT(btlGuiAuthenticCommandMeshNode, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandMeshNode, pNext, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandMeshNode, pPrev, 8);

/// Size 0x18.
typedef struct btlGuiAuthenticCommandNodeLayout_tag
{
    f32 spacing; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 halfW; ///< 0xC
    f32 scale; ///< 0x10
    f32 halfH; ///< 0x14
} btlGuiAuthenticCommandNodeLayout;
SIZE_ASSERT(btlGuiAuthenticCommandNodeLayout, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout, spacing, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout, posX, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout, posY, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout, halfW, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout, scale, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandNodeLayout, halfH, 20);

/// Size 0x1AF0.
typedef struct btlGuiAuthenticCommandOrderWork_tag
{
    u8 unk0[6888]; ///< 0x0
    s64 pRestoreRect; ///< 0x1AE8
} btlGuiAuthenticCommandOrderWork;
SIZE_ASSERT(btlGuiAuthenticCommandOrderWork, 6896);
OFFSET_ASSERT(btlGuiAuthenticCommandOrderWork, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandOrderWork, pRestoreRect, 6888);

/// Size 0x40.
typedef struct btlGuiAuthenticCommandPanelEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s32 unk38; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} btlGuiAuthenticCommandPanelEntry;
SIZE_ASSERT(btlGuiAuthenticCommandPanelEntry, 64);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk10, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk18, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk20, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk28, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk30, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk38, 56);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelEntry, unk3c, 60);

/// Size 0x14D8.
typedef struct btlGuiAuthenticCommandPanelState_tag
{
    u8 unk0[1992]; ///< 0x0
    s64 pListEntry; ///< 0x7C8
    s64 pPanelRef; ///< 0x7D0
    u8 unk7d8[3308]; ///< 0x7D8
    f32 elapsedTime; ///< 0x14C4
    u8 unk14c8[12]; ///< 0x14C8
    u8 isElapsed; ///< 0x14D4
    u8 unk14d5[3]; ///< 0x14D5
} btlGuiAuthenticCommandPanelState;
SIZE_ASSERT(btlGuiAuthenticCommandPanelState, 5336);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState, pListEntry, 1992);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState, pPanelRef, 2000);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState, unk7d8, 2008);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState, elapsedTime, 5316);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState, unk14c8, 5320);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState, isElapsed, 5332);
OFFSET_ASSERT(btlGuiAuthenticCommandPanelState, unk14d5, 5333);

/// Size 0x30.
class btlGuiAuthenticCommandPersonaOwner_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlGuiAuthenticCommandPersonaRefNode *pRefTail; ///< 0x28

    virtual ~btlGuiAuthenticCommandPersonaOwner_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandPersonaOwner, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaOwner, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaOwner, pRefTail, 40);

/// Size 0x10.
class btlGuiAuthenticCommandPersonaRefNode_tag
{
public:
    s64 pPrev; ///< 0x8

    virtual ~btlGuiAuthenticCommandPersonaRefNode_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandPersonaRefNode, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaRefNode, pPrev, 8);

/// Size 0x20.
typedef struct btlGuiAuthenticCommandPersonaView_tag
{
    u8 unk0[24]; ///< 0x0
    btlGuiAuthenticCommandPersonaOwner *pUnitOwner; ///< 0x18
} btlGuiAuthenticCommandPersonaView;
SIZE_ASSERT(btlGuiAuthenticCommandPersonaView, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaView, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandPersonaView, pUnitOwner, 24);

/// Size 0x20.
typedef struct btlGuiAuthenticCommandQuadPoints_tag
{
    f32 posX0; ///< 0x0
    f32 posY0; ///< 0x4
    f32 posX1; ///< 0x8
    f32 posY1; ///< 0xC
    f32 posX2; ///< 0x10
    f32 posY2; ///< 0x14
    f32 posX3; ///< 0x18
    f32 posY3; ///< 0x1C
} btlGuiAuthenticCommandQuadPoints;
SIZE_ASSERT(btlGuiAuthenticCommandQuadPoints, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints, posX0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints, posY0, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints, posX1, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints, posY1, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints, posX2, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints, posY2, 20);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints, posX3, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandQuadPoints, posY3, 28);

/// Size 0x8.
typedef struct btlGuiAuthenticCommandRenderParam_tag
{
    s32 scaleX; ///< 0x0
    s32 scaleY; ///< 0x4
} btlGuiAuthenticCommandRenderParam;
SIZE_ASSERT(btlGuiAuthenticCommandRenderParam, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandRenderParam, scaleX, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandRenderParam, scaleY, 4);

/// Size 0x1848.
typedef struct btlGuiAuthenticCommandResetWork_tag
{
    u8 unk0[5268]; ///< 0x0
    s32 state; ///< 0x1494
    u8 unk1498[78]; ///< 0x1498
    s8 isActive; ///< 0x14E6
    u8 unk14e7[857]; ///< 0x14E7
    s64 pMesh; ///< 0x1840
} btlGuiAuthenticCommandResetWork;
SIZE_ASSERT(btlGuiAuthenticCommandResetWork, 6216);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork, state, 5268);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork, unk1498, 5272);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork, isActive, 5350);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork, unk14e7, 5351);
OFFSET_ASSERT(btlGuiAuthenticCommandResetWork, pMesh, 6208);

/// Size 0x8A0.
class btlGuiAuthenticCommandSkillList_tag
{
public:
    u8 unk8[2196]; ///< 0x8
    u8 isActive; ///< 0x89C
    u8 unk89d[3]; ///< 0x89D

    virtual ~btlGuiAuthenticCommandSkillList_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandSkillList, 2208);
OFFSET_ASSERT(btlGuiAuthenticCommandSkillList, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandSkillList, isActive, 2204);
OFFSET_ASSERT(btlGuiAuthenticCommandSkillList, unk89d, 2205);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandSpriteFloats_tag
{
    f32 offsetZ; ///< 0x0
    f32 offsetX; ///< 0x4
    f32 offsetY; ///< 0x8
    u8 unkc[4]; ///< 0xC
} btlGuiAuthenticCommandSpriteFloats;
SIZE_ASSERT(btlGuiAuthenticCommandSpriteFloats, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandSpriteFloats, offsetZ, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandSpriteFloats, offsetX, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandSpriteFloats, offsetY, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandSpriteFloats, unkc, 12);

/// Size 0xC28.
typedef struct btlGuiAuthenticCommandStateView_tag
{
    u8 unk0[3108]; ///< 0x0
    s32 viewState; ///< 0xC24
} btlGuiAuthenticCommandStateView;
SIZE_ASSERT(btlGuiAuthenticCommandStateView, 3112);
OFFSET_ASSERT(btlGuiAuthenticCommandStateView, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandStateView, viewState, 3108);

/// Size 0x48.
typedef struct btlGuiAuthenticCommandTacticsItem_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pMaterialList; ///< 0x40
} btlGuiAuthenticCommandTacticsItem;
SIZE_ASSERT(btlGuiAuthenticCommandTacticsItem, 72);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsItem, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsItem, pMaterialList, 64);

/// Size 0x1848.
typedef struct btlGuiAuthenticCommandTacticsWork_tag
{
    u8 unk0[6072]; ///< 0x0
    btlGuiAuthenticCommandTacticsItem *pItem; ///< 0x17B8
    u8 unk17c0[128]; ///< 0x17C0
    s64 pMesh; ///< 0x1840
} btlGuiAuthenticCommandTacticsWork;
SIZE_ASSERT(btlGuiAuthenticCommandTacticsWork, 6216);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsWork, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsWork, pItem, 6072);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsWork, unk17c0, 6080);
OFFSET_ASSERT(btlGuiAuthenticCommandTacticsWork, pMesh, 6208);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandTargetEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlGuiAuthenticCommandTargetEntry;
SIZE_ASSERT(btlGuiAuthenticCommandTargetEntry, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetEntry, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetEntry, unk8, 8);

/// Size 0x10.
typedef struct btlGuiAuthenticCommandTargetHolderRef_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlGuiAuthenticCommandTargetHolderRef;
SIZE_ASSERT(btlGuiAuthenticCommandTargetHolderRef, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolderRef, pVtbl, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolderRef, pPrev, 8);

/// Size 0x38.
class btlGuiAuthenticCommandTargetHolder_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlGuiAuthenticCommandTargetHolderRef *pRefTail; ///< 0x28
    btlGuiAuthenticCommandTargetEntry *pTarget; ///< 0x30

    virtual ~btlGuiAuthenticCommandTargetHolder_tag();
};
SIZE_ASSERT(btlGuiAuthenticCommandTargetHolder, 56);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolder, unk8, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolder, pRefTail, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandTargetHolder, pTarget, 48);

/// Size 0x30.
typedef struct btlGuiAuthenticCommandText_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
} btlGuiAuthenticCommandText;
SIZE_ASSERT(btlGuiAuthenticCommandText, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandText, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandText, pNode, 40);

/// Size 0x2C.
typedef struct btlGuiAuthenticCommandVecPair2_tag
{
    f32 yaw; ///< 0x0
    f32 pitch; ///< 0x4
    f32 roll; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 unk10; ///< 0x10
    f32 unk14; ///< 0x14
    f32 posY; ///< 0x18
    s32 top; ///< 0x1C
    s32 right; ///< 0x20
    s32 left; ///< 0x24
    f32 posZ; ///< 0x28
} btlGuiAuthenticCommandVecPair2;
SIZE_ASSERT(btlGuiAuthenticCommandVecPair2, 44);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, yaw, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, pitch, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, roll, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, unkc, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, unk10, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, unk14, 20);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, posY, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, top, 28);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, right, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, left, 36);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair2, posZ, 40);

/// Size 0x30.
typedef struct btlGuiAuthenticCommandVecPair_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 dirX; ///< 0x10
    f32 dirY; ///< 0x14
    f32 dirZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 offsetXY; ///< 0x20
    f32 scale; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} btlGuiAuthenticCommandVecPair;
SIZE_ASSERT(btlGuiAuthenticCommandVecPair, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, posX, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, posY, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, posZ, 8);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, unkc, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, dirX, 16);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, dirY, 20);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, dirZ, 24);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, unk1c, 28);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, offsetXY, 32);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, scale, 40);
OFFSET_ASSERT(btlGuiAuthenticCommandVecPair, unk2c, 44);

/// Size 0xC.
typedef struct btlGuiAuthenticCommandVector_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} btlGuiAuthenticCommandVector;
SIZE_ASSERT(btlGuiAuthenticCommandVector, 12);
OFFSET_ASSERT(btlGuiAuthenticCommandVector, x, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandVector, y, 4);
OFFSET_ASSERT(btlGuiAuthenticCommandVector, z, 8);

/// Size 0x30.
typedef struct btlGuiAuthenticCommandViewItem_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
} btlGuiAuthenticCommandViewItem;
SIZE_ASSERT(btlGuiAuthenticCommandViewItem, 48);
OFFSET_ASSERT(btlGuiAuthenticCommandViewItem, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandViewItem, pNode, 40);

/// Size 0x1848.
typedef struct btlGuiAuthenticCommandView_tag
{
    u8 unk0[6208]; ///< 0x0
    btlGuiAuthenticCommandViewItem *pNodeHold; ///< 0x1840
} btlGuiAuthenticCommandView;
SIZE_ASSERT(btlGuiAuthenticCommandView, 6216);
OFFSET_ASSERT(btlGuiAuthenticCommandView, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandView, pNodeHold, 6208);

/// Size 0x1B08.
typedef struct btlGuiAuthenticCommandWork_tag
{
    u8 unk0[688]; ///< 0x0
    s64 snapshotA; ///< 0x2B0
    s64 snapshotB; ///< 0x2B8
    s64 snapshotC; ///< 0x2C0
    s64 snapshotD; ///< 0x2C8
    s64 snapshotE; ///< 0x2D0
    s64 snapshotF; ///< 0x2D8
    s64 snapshotG; ///< 0x2E0
    s64 snapshotH; ///< 0x2E8
    u8 unk2f0[1248]; ///< 0x2F0
    s64 pCommandList; ///< 0x7D0
    u8 unk7d8[112]; ///< 0x7D8
    s32 cmdState; ///< 0x848
    u8 unk84c[40]; ///< 0x84C
    u8 isDirty; ///< 0x874
    u8 unk875[19]; ///< 0x875
    s64 inputA; ///< 0x888
    s64 inputB; ///< 0x890
    u8 unk898[32]; ///< 0x898
    s64 prevSnapshotA; ///< 0x8B8
    s64 prevSnapshotB; ///< 0x8C0
    s64 prevSnapshotC; ///< 0x8C8
    s64 prevSnapshotD; ///< 0x8D0
    s64 prevSnapshotE; ///< 0x8D8
    s64 prevSnapshotF; ///< 0x8E0
    s64 prevSnapshotG; ///< 0x8E8
    s64 prevSnapshotH; ///< 0x8F0
    s64 prevInputA; ///< 0x8F8
    s64 prevInputB; ///< 0x900
    s32 slotIndex; ///< 0x908
    u8 unk90c[3756]; ///< 0x90C
    s64 pMeshA; ///< 0x17B8
    s64 pNodeA; ///< 0x17C0
    s64 pMeshB; ///< 0x17C8
    s64 pNodeB; ///< 0x17D0
    u8 unk17d8[8]; ///< 0x17D8
    s64 pMeshC; ///< 0x17E0
    s64 pNodeC; ///< 0x17E8
    s64 pMeshD; ///< 0x17F0
    s64 pNodeD; ///< 0x17F8
    s64 pMeshE; ///< 0x1800
    s64 pNodeE; ///< 0x1808
    s64 pMeshF; ///< 0x1810
    s64 pMeshG; ///< 0x1818
    s64 pNodeF; ///< 0x1820
    s64 pNodeG; ///< 0x1828
    s64 pMeshH; ///< 0x1830
    s64 pNodeH; ///< 0x1838
    s64 pMeshI; ///< 0x1840
    s64 pNodeI; ///< 0x1848
    s64 pMeshJ; ///< 0x1850
    s64 pNodeJ; ///< 0x1858
    s64 pMeshK; ///< 0x1860
    s64 pNodeK; ///< 0x1868
    s64 pMeshL; ///< 0x1870
    s64 pNodeL; ///< 0x1878
    s64 pMeshM; ///< 0x1880
    s64 pNodeM; ///< 0x1888
    s64 pMeshN; ///< 0x1890
    s64 pNodeN; ///< 0x1898
    s64 pMeshO; ///< 0x18A0
    s64 pNodeO; ///< 0x18A8
    u8 unk18b0[24]; ///< 0x18B0
    s64 pEffect; ///< 0x18C8
    u8 unk18d0[420]; ///< 0x18D0
    u8 isDone; ///< 0x1A74
    u8 unk1a75[35]; ///< 0x1A75
    s64 cacheA; ///< 0x1A98
    s64 cacheB; ///< 0x1AA0
    s64 cacheC; ///< 0x1AA8
    s64 cacheD; ///< 0x1AB0
    s64 cacheE; ///< 0x1AB8
    s64 cacheF; ///< 0x1AC0
    s64 cacheG; ///< 0x1AC8
    s64 cacheH; ///< 0x1AD0
    s64 cacheI; ///< 0x1AD8
    s64 cacheJ; ///< 0x1AE0
    s64 cacheK; ///< 0x1AE8
    s64 cacheL; ///< 0x1AF0
    s64 cacheM; ///< 0x1AF8
    s64 cacheN; ///< 0x1B00
} btlGuiAuthenticCommandWork;
SIZE_ASSERT(btlGuiAuthenticCommandWork, 6920);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, snapshotA, 688);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, snapshotB, 696);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, snapshotC, 704);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, snapshotD, 712);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, snapshotE, 720);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, snapshotF, 728);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, snapshotG, 736);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, snapshotH, 744);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk2f0, 752);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pCommandList, 2000);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk7d8, 2008);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cmdState, 2120);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk84c, 2124);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, isDirty, 2164);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk875, 2165);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, inputA, 2184);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, inputB, 2192);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk898, 2200);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevSnapshotA, 2232);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevSnapshotB, 2240);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevSnapshotC, 2248);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevSnapshotD, 2256);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevSnapshotE, 2264);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevSnapshotF, 2272);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevSnapshotG, 2280);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevSnapshotH, 2288);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevInputA, 2296);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, prevInputB, 2304);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, slotIndex, 2312);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk90c, 2316);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshA, 6072);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeA, 6080);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshB, 6088);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeB, 6096);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk17d8, 6104);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshC, 6112);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeC, 6120);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshD, 6128);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeD, 6136);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshE, 6144);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeE, 6152);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshF, 6160);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshG, 6168);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeF, 6176);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeG, 6184);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshH, 6192);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeH, 6200);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshI, 6208);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeI, 6216);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshJ, 6224);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeJ, 6232);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshK, 6240);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeK, 6248);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshL, 6256);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeL, 6264);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshM, 6272);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeM, 6280);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshN, 6288);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeN, 6296);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pMeshO, 6304);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pNodeO, 6312);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk18b0, 6320);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, pEffect, 6344);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk18d0, 6352);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, isDone, 6772);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, unk1a75, 6773);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheA, 6808);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheB, 6816);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheC, 6824);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheD, 6832);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheE, 6840);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheF, 6848);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheG, 6856);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheH, 6864);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheI, 6872);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheJ, 6880);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheK, 6888);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheL, 6896);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheM, 6904);
OFFSET_ASSERT(btlGuiAuthenticCommandWork, cacheN, 6912);

/// Size 0x8.
struct btlGuiAuthenticCommand_5DCDB4_ret_t
{
    btlGuiAuthenticCommand_5DCDB4_ret_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t, 8);
OFFSET_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t, unk0, 0);

/// Size 0x10.
struct btlGuiAuthenticCommand_5DCDB4_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t_0_t, 16);
OFFSET_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(btlGuiAuthenticCommand_5DCDB4_ret_t_0_t, unk8, 8);

/// Size 0x30.
class btlGuiCommandPanel
{
public:
    void *m_pParent; ///< 0x8
    s32 m_State; ///< 0x10
    s32 m_Request; ///< 0x14
    u8 m_RequestFlag; ///< 0x18
    u8 m_Active; ///< 0x19
    u8 m_unk1a[2]; ///< 0x1A
    s32 m_RenderPrio; ///< 0x1C
    btl::CommandPanel *m_pCommandPanel; ///< 0x20
    s32 m_Type; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C

    virtual ~btlGuiCommandPanel();
    virtual s64 Update(long double a0) = 0;
    virtual s64 Render() = 0;
};
SIZE_ASSERT(btlGuiCommandPanel, 48);
OFFSET_ASSERT(btlGuiCommandPanel, m_pParent, 8);
OFFSET_ASSERT(btlGuiCommandPanel, m_State, 16);
OFFSET_ASSERT(btlGuiCommandPanel, m_Request, 20);
OFFSET_ASSERT(btlGuiCommandPanel, m_RequestFlag, 24);
OFFSET_ASSERT(btlGuiCommandPanel, m_Active, 25);
OFFSET_ASSERT(btlGuiCommandPanel, m_unk1a, 26);
OFFSET_ASSERT(btlGuiCommandPanel, m_RenderPrio, 28);
OFFSET_ASSERT(btlGuiCommandPanel, m_pCommandPanel, 32);
OFFSET_ASSERT(btlGuiCommandPanel, m_Type, 40);
OFFSET_ASSERT(btlGuiCommandPanel, m_unk2c, 44);

/// Size 0x48.
typedef struct btlGuiTalkCommandTarget_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pNode; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s64 pMaterialList; ///< 0x40
} btlGuiTalkCommandTarget;
SIZE_ASSERT(btlGuiTalkCommandTarget, 72);
OFFSET_ASSERT(btlGuiTalkCommandTarget, pVtbl, 0);
OFFSET_ASSERT(btlGuiTalkCommandTarget, unk8, 8);
OFFSET_ASSERT(btlGuiTalkCommandTarget, pNode, 40);
OFFSET_ASSERT(btlGuiTalkCommandTarget, unk30, 48);
OFFSET_ASSERT(btlGuiTalkCommandTarget, pMaterialList, 64);

/// Size 0xA28.
typedef struct btlGunPanelInit_tag
{
    u8 unk0[628]; ///< 0x0
    s32 flags; ///< 0x274
    u8 unk278[1960]; ///< 0x278
    s64 pState; ///< 0xA20
} btlGunPanelInit;
SIZE_ASSERT(btlGunPanelInit, 2600);
OFFSET_ASSERT(btlGunPanelInit, unk0, 0);
OFFSET_ASSERT(btlGunPanelInit, flags, 628);
OFFSET_ASSERT(btlGunPanelInit, unk278, 632);
OFFSET_ASSERT(btlGunPanelInit, pState, 2592);

/// Size 0xA28.
typedef struct btlMeshVisibleWork_tag
{
    u8 body[2592]; ///< 0x0
    s64 pEffect; ///< 0xA20
} btlMeshVisibleWork;
SIZE_ASSERT(btlMeshVisibleWork, 2600);
OFFSET_ASSERT(btlMeshVisibleWork, body, 0);
OFFSET_ASSERT(btlMeshVisibleWork, pEffect, 2592);

/// Size 0x10.
typedef struct btlOrderSelection_tag
{
    u8 isFadeStart; ///< 0x0
    u8 isFadeMid; ///< 0x1
    u8 isFadeLate; ///< 0x2
    u8 isFadeEnd; ///< 0x3
    u8 unk4[1]; ///< 0x4
    s8 isActive; ///< 0x5
    s8 isFading; ///< 0x6
    u8 isSelected; ///< 0x7
    u8 isBlink; ///< 0x8
    u8 unk9[7]; ///< 0x9
} btlOrderSelection;
SIZE_ASSERT(btlOrderSelection, 16);
OFFSET_ASSERT(btlOrderSelection, isFadeStart, 0);
OFFSET_ASSERT(btlOrderSelection, isFadeMid, 1);
OFFSET_ASSERT(btlOrderSelection, isFadeLate, 2);
OFFSET_ASSERT(btlOrderSelection, isFadeEnd, 3);
OFFSET_ASSERT(btlOrderSelection, unk4, 4);
OFFSET_ASSERT(btlOrderSelection, isActive, 5);
OFFSET_ASSERT(btlOrderSelection, isFading, 6);
OFFSET_ASSERT(btlOrderSelection, isSelected, 7);
OFFSET_ASSERT(btlOrderSelection, isBlink, 8);
OFFSET_ASSERT(btlOrderSelection, unk9, 9);

/// Size 0x1D58.
typedef struct btlOrderState_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pTimelineHead; ///< 0x130
    s64 pTimelineTail; ///< 0x138
    s64 pKeyFirst; ///< 0x140
    s64 pKeyLast; ///< 0x148
    s64 pTrackFirst; ///< 0x150
    s64 pTrackLast; ///< 0x158
    s64 pNode; ///< 0x160
    s64 pBaseNode; ///< 0x168
    u8 unk170[448]; ///< 0x170
    s64 pAltTimelineHead; ///< 0x330
    s64 pAltTimelineTail; ///< 0x338
    s64 pAltKeyFirst; ///< 0x340
    s64 pAltKeyLast; ///< 0x348
    s64 pAltTrackFirst; ///< 0x350
    s64 pAltTrackLast; ///< 0x358
    s64 pAltNode; ///< 0x360
    s64 pAltBaseNode; ///< 0x368
    u8 unk370[320]; ///< 0x370
    s64 pExtTimelineHead; ///< 0x4B0
    s64 pExtTimelineTail; ///< 0x4B8
    s64 pExtKeyFirst; ///< 0x4C0
    s64 pExtKeyLast; ///< 0x4C8
    s64 pExtTrackFirst; ///< 0x4D0
    s64 pExtTrackLast; ///< 0x4D8
    s64 pExtNode; ///< 0x4E0
    s64 pExtBaseNode; ///< 0x4E8
    u8 unk4f0[128]; ///< 0x4F0
    s64 pSubTimelineHead; ///< 0x570
    s64 pSubTimelineTail; ///< 0x578
    s64 pSubKeyFirst; ///< 0x580
    s64 pSubKeyLast; ///< 0x588
    s64 pSubTrackFirst; ///< 0x590
    s64 pSubTrackLast; ///< 0x598
    s64 pSubNode; ///< 0x5A0
    s64 pSubBaseNode; ///< 0x5A8
    u8 unk5b0[544]; ///< 0x5B0
    s64 pPanelRef; ///< 0x7D0
    u8 unk7d8[112]; ///< 0x7D8
    s32 cmdState; ///< 0x848
    u8 unk84c[40]; ///< 0x84C
    u8 isStarted; ///< 0x874
    u8 isEnabled; ///< 0x875
    u8 unk876[18]; ///< 0x876
    s64 pPrevNode; ///< 0x888
    s64 pPrevBaseNode; ///< 0x890
    u8 unk898[32]; ///< 0x898
    s64 pCurTimelineHead; ///< 0x8B8
    s64 pCurTimelineTail; ///< 0x8C0
    s64 pCurKeyFirst; ///< 0x8C8
    s64 pCurKeyLast; ///< 0x8D0
    s64 pCurTrackFirst; ///< 0x8D8
    s64 pCurTrackLast; ///< 0x8E0
    s64 pCurNode; ///< 0x8E8
    s64 pCurBaseNode; ///< 0x8F0
    s64 pSavedNode; ///< 0x8F8
    s64 pSavedBaseNode; ///< 0x900
    s32 entryIndex; ///< 0x908
    u8 unk90c[788]; ///< 0x90C
    s16 retryCount; ///< 0xC20
    u8 unkc22[2162]; ///< 0xC22
    f32 fadeProgress; ///< 0x1494
    f32 elapsedTime; ///< 0x1498
    s32 animTime; ///< 0x149C
    u8 unk14a0[8]; ///< 0x14A0
    s32 animTimeFast; ///< 0x14A8
    u8 unk14ac[4]; ///< 0x14AC
    f32 scrollPos; ///< 0x14B0
    u8 unk14b4[44]; ///< 0x14B4
    f32 fadeScale; ///< 0x14E0
    u8 unk14e4[2]; ///< 0x14E4
    btlOrderSelection selection; ///< 0x14E6
    u8 unk14f6[174]; ///< 0x14F6
    utlListCtrlWork_s listCtrl; ///< 0x15A4
    u8 unk15e0[144]; ///< 0x15E0
    s32 selectedIndex; ///< 0x1670
    u8 unk1674[476]; ///< 0x1674
    s64 pMesh; ///< 0x1850
    u8 unk1858[656]; ///< 0x1858
    s64 pRectList; ///< 0x1AE8
    u8 unk1af0[580]; ///< 0x1AF0
    f32 rectOffsetLeft; ///< 0x1D34
    f32 rectOffsetTop; ///< 0x1D38
    f32 rectOffsetRight; ///< 0x1D3C
    f32 rectOffsetBottom; ///< 0x1D40
    f32 rectOffsetX; ///< 0x1D44
    f32 rectOffsetY; ///< 0x1D48
    f32 rectSizeX; ///< 0x1D4C
    f32 rectSizeY; ///< 0x1D50
    u8 unk1d54[4]; ///< 0x1D54
} btlOrderState;
SIZE_ASSERT(btlOrderState, 7512);
OFFSET_ASSERT(btlOrderState, unk0, 0);
OFFSET_ASSERT(btlOrderState, pTimelineHead, 304);
OFFSET_ASSERT(btlOrderState, pTimelineTail, 312);
OFFSET_ASSERT(btlOrderState, pKeyFirst, 320);
OFFSET_ASSERT(btlOrderState, pKeyLast, 328);
OFFSET_ASSERT(btlOrderState, pTrackFirst, 336);
OFFSET_ASSERT(btlOrderState, pTrackLast, 344);
OFFSET_ASSERT(btlOrderState, pNode, 352);
OFFSET_ASSERT(btlOrderState, pBaseNode, 360);
OFFSET_ASSERT(btlOrderState, unk170, 368);
OFFSET_ASSERT(btlOrderState, pAltTimelineHead, 816);
OFFSET_ASSERT(btlOrderState, pAltTimelineTail, 824);
OFFSET_ASSERT(btlOrderState, pAltKeyFirst, 832);
OFFSET_ASSERT(btlOrderState, pAltKeyLast, 840);
OFFSET_ASSERT(btlOrderState, pAltTrackFirst, 848);
OFFSET_ASSERT(btlOrderState, pAltTrackLast, 856);
OFFSET_ASSERT(btlOrderState, pAltNode, 864);
OFFSET_ASSERT(btlOrderState, pAltBaseNode, 872);
OFFSET_ASSERT(btlOrderState, unk370, 880);
OFFSET_ASSERT(btlOrderState, pExtTimelineHead, 1200);
OFFSET_ASSERT(btlOrderState, pExtTimelineTail, 1208);
OFFSET_ASSERT(btlOrderState, pExtKeyFirst, 1216);
OFFSET_ASSERT(btlOrderState, pExtKeyLast, 1224);
OFFSET_ASSERT(btlOrderState, pExtTrackFirst, 1232);
OFFSET_ASSERT(btlOrderState, pExtTrackLast, 1240);
OFFSET_ASSERT(btlOrderState, pExtNode, 1248);
OFFSET_ASSERT(btlOrderState, pExtBaseNode, 1256);
OFFSET_ASSERT(btlOrderState, unk4f0, 1264);
OFFSET_ASSERT(btlOrderState, pSubTimelineHead, 1392);
OFFSET_ASSERT(btlOrderState, pSubTimelineTail, 1400);
OFFSET_ASSERT(btlOrderState, pSubKeyFirst, 1408);
OFFSET_ASSERT(btlOrderState, pSubKeyLast, 1416);
OFFSET_ASSERT(btlOrderState, pSubTrackFirst, 1424);
OFFSET_ASSERT(btlOrderState, pSubTrackLast, 1432);
OFFSET_ASSERT(btlOrderState, pSubNode, 1440);
OFFSET_ASSERT(btlOrderState, pSubBaseNode, 1448);
OFFSET_ASSERT(btlOrderState, unk5b0, 1456);
OFFSET_ASSERT(btlOrderState, pPanelRef, 2000);
OFFSET_ASSERT(btlOrderState, unk7d8, 2008);
OFFSET_ASSERT(btlOrderState, cmdState, 2120);
OFFSET_ASSERT(btlOrderState, unk84c, 2124);
OFFSET_ASSERT(btlOrderState, isStarted, 2164);
OFFSET_ASSERT(btlOrderState, isEnabled, 2165);
OFFSET_ASSERT(btlOrderState, unk876, 2166);
OFFSET_ASSERT(btlOrderState, pPrevNode, 2184);
OFFSET_ASSERT(btlOrderState, pPrevBaseNode, 2192);
OFFSET_ASSERT(btlOrderState, unk898, 2200);
OFFSET_ASSERT(btlOrderState, pCurTimelineHead, 2232);
OFFSET_ASSERT(btlOrderState, pCurTimelineTail, 2240);
OFFSET_ASSERT(btlOrderState, pCurKeyFirst, 2248);
OFFSET_ASSERT(btlOrderState, pCurKeyLast, 2256);
OFFSET_ASSERT(btlOrderState, pCurTrackFirst, 2264);
OFFSET_ASSERT(btlOrderState, pCurTrackLast, 2272);
OFFSET_ASSERT(btlOrderState, pCurNode, 2280);
OFFSET_ASSERT(btlOrderState, pCurBaseNode, 2288);
OFFSET_ASSERT(btlOrderState, pSavedNode, 2296);
OFFSET_ASSERT(btlOrderState, pSavedBaseNode, 2304);
OFFSET_ASSERT(btlOrderState, entryIndex, 2312);
OFFSET_ASSERT(btlOrderState, unk90c, 2316);
OFFSET_ASSERT(btlOrderState, retryCount, 3104);
OFFSET_ASSERT(btlOrderState, unkc22, 3106);
OFFSET_ASSERT(btlOrderState, fadeProgress, 5268);
OFFSET_ASSERT(btlOrderState, elapsedTime, 5272);
OFFSET_ASSERT(btlOrderState, animTime, 5276);
OFFSET_ASSERT(btlOrderState, unk14a0, 5280);
OFFSET_ASSERT(btlOrderState, animTimeFast, 5288);
OFFSET_ASSERT(btlOrderState, unk14ac, 5292);
OFFSET_ASSERT(btlOrderState, scrollPos, 5296);
OFFSET_ASSERT(btlOrderState, unk14b4, 5300);
OFFSET_ASSERT(btlOrderState, fadeScale, 5344);
OFFSET_ASSERT(btlOrderState, unk14e4, 5348);
OFFSET_ASSERT(btlOrderState, selection, 5350);
OFFSET_ASSERT(btlOrderState, unk14f6, 5366);
OFFSET_ASSERT(btlOrderState, listCtrl, 5540);
OFFSET_ASSERT(btlOrderState, unk15e0, 5600);
OFFSET_ASSERT(btlOrderState, selectedIndex, 5744);
OFFSET_ASSERT(btlOrderState, unk1674, 5748);
OFFSET_ASSERT(btlOrderState, pMesh, 6224);
OFFSET_ASSERT(btlOrderState, unk1858, 6232);
OFFSET_ASSERT(btlOrderState, pRectList, 6888);
OFFSET_ASSERT(btlOrderState, unk1af0, 6896);
OFFSET_ASSERT(btlOrderState, rectOffsetLeft, 7476);
OFFSET_ASSERT(btlOrderState, rectOffsetTop, 7480);
OFFSET_ASSERT(btlOrderState, rectOffsetRight, 7484);
OFFSET_ASSERT(btlOrderState, rectOffsetBottom, 7488);
OFFSET_ASSERT(btlOrderState, rectOffsetX, 7492);
OFFSET_ASSERT(btlOrderState, rectOffsetY, 7496);
OFFSET_ASSERT(btlOrderState, rectSizeX, 7500);
OFFSET_ASSERT(btlOrderState, rectSizeY, 7504);
OFFSET_ASSERT(btlOrderState, unk1d54, 7508);

/// Size 0x18.
typedef struct btlRushPromptLang_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} btlRushPromptLang;
SIZE_ASSERT(btlRushPromptLang, 24);
OFFSET_ASSERT(btlRushPromptLang, unk0, 0);
OFFSET_ASSERT(btlRushPromptLang, unk8, 8);
OFFSET_ASSERT(btlRushPromptLang, unk10, 16);

/// Size 0x10.
typedef struct btlTacticsCursorNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pText; ///< 0x8
} btlTacticsCursorNode;
SIZE_ASSERT(btlTacticsCursorNode, 16);
OFFSET_ASSERT(btlTacticsCursorNode, unk0, 0);
OFFSET_ASSERT(btlTacticsCursorNode, pText, 8);

/// Size 0x30.
typedef struct btlTacticsCursorTable_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlTacticsCursorNode *pHead; ///< 0x28
} btlTacticsCursorTable;
SIZE_ASSERT(btlTacticsCursorTable, 48);
OFFSET_ASSERT(btlTacticsCursorTable, pNode, 0);
OFFSET_ASSERT(btlTacticsCursorTable, unk8, 8);
OFFSET_ASSERT(btlTacticsCursorTable, pHead, 40);

/// Size 0x10.
typedef struct btlTacticsListHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
} btlTacticsListHead;
SIZE_ASSERT(btlTacticsListHead, 16);
OFFSET_ASSERT(btlTacticsListHead, unk0, 0);
OFFSET_ASSERT(btlTacticsListHead, pHead, 8);

/// Size 0x10.
typedef struct btlTacticsText_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} btlTacticsText;
SIZE_ASSERT(btlTacticsText, 16);
OFFSET_ASSERT(btlTacticsText, unk0, 0);
OFFSET_ASSERT(btlTacticsText, unk8, 8);

/// Size 0x2270.
typedef struct btlTopMeshCallback_tag
{
    u8 unk0[8688]; ///< 0x0
    f32 sizeX; ///< 0x21F0
    f32 sizeY; ///< 0x21F4
    u8 unk21f8[4]; ///< 0x21F8
    f32 extentX; ///< 0x21FC
    f32 extentY; ///< 0x2200
    f32 extentZ; ///< 0x2204
    u8 unk2208[4]; ///< 0x2208
    f32 ptAX; ///< 0x220C
    f32 ptAY; ///< 0x2210
    u8 unk2214[4]; ///< 0x2214
    f32 ptBX; ///< 0x2218
    f32 ptBY; ///< 0x221C
    u8 unk2220[16]; ///< 0x2220
    f32 ptCX; ///< 0x2230
    f32 ptCY; ///< 0x2234
    u8 unk2238[16]; ///< 0x2238
    f32 ptDX; ///< 0x2248
    f32 ptDY; ///< 0x224C
    u8 unk2250[4]; ///< 0x2250
    f32 ptEX; ///< 0x2254
    f32 ptEY; ///< 0x2258
    u8 unk225c[4]; ///< 0x225C
    f32 offsetX; ///< 0x2260
    f32 offsetY; ///< 0x2264
    s32 rotateFlags; ///< 0x2268
    u8 unk226c[4]; ///< 0x226C
} btlTopMeshCallback;
SIZE_ASSERT(btlTopMeshCallback, 8816);
OFFSET_ASSERT(btlTopMeshCallback, unk0, 0);
OFFSET_ASSERT(btlTopMeshCallback, sizeX, 8688);
OFFSET_ASSERT(btlTopMeshCallback, sizeY, 8692);
OFFSET_ASSERT(btlTopMeshCallback, unk21f8, 8696);
OFFSET_ASSERT(btlTopMeshCallback, extentX, 8700);
OFFSET_ASSERT(btlTopMeshCallback, extentY, 8704);
OFFSET_ASSERT(btlTopMeshCallback, extentZ, 8708);
OFFSET_ASSERT(btlTopMeshCallback, unk2208, 8712);
OFFSET_ASSERT(btlTopMeshCallback, ptAX, 8716);
OFFSET_ASSERT(btlTopMeshCallback, ptAY, 8720);
OFFSET_ASSERT(btlTopMeshCallback, unk2214, 8724);
OFFSET_ASSERT(btlTopMeshCallback, ptBX, 8728);
OFFSET_ASSERT(btlTopMeshCallback, ptBY, 8732);
OFFSET_ASSERT(btlTopMeshCallback, unk2220, 8736);
OFFSET_ASSERT(btlTopMeshCallback, ptCX, 8752);
OFFSET_ASSERT(btlTopMeshCallback, ptCY, 8756);
OFFSET_ASSERT(btlTopMeshCallback, unk2238, 8760);
OFFSET_ASSERT(btlTopMeshCallback, ptDX, 8776);
OFFSET_ASSERT(btlTopMeshCallback, ptDY, 8780);
OFFSET_ASSERT(btlTopMeshCallback, unk2250, 8784);
OFFSET_ASSERT(btlTopMeshCallback, ptEX, 8788);
OFFSET_ASSERT(btlTopMeshCallback, ptEY, 8792);
OFFSET_ASSERT(btlTopMeshCallback, unk225c, 8796);
OFFSET_ASSERT(btlTopMeshCallback, offsetX, 8800);
OFFSET_ASSERT(btlTopMeshCallback, offsetY, 8804);
OFFSET_ASSERT(btlTopMeshCallback, rotateFlags, 8808);
OFFSET_ASSERT(btlTopMeshCallback, unk226c, 8812);

extern "C" {
char btlGuiAuthenticCommandCheckPlayerStatus(btl::Package *a0, btlGuiAuthenticCommandCheckRequest *a1);
char btlGuiAuthenticCommandIsEnabled(btl::Package *a0, u32 command);
u32 btlGuiAuthenticCommandCountPersonaStock(btlGuiAuthenticCommandPersonaView *a0);
s64 btlGuiAuthenticCommandApplyIconLayout(btlGuiAuthenticCommandIconLayout *a0, btlGuiAuthenticCommandIconOffset *a1);
s64 btlGuiAuthenticCommandApplyMenuLayout(btlGuiAuthenticCommandMenuLayout *a0, btlGuiAuthenticCommandMenuOffset *a1);
u64 *btlGuiAuthenticCommandUpdateCameraNodes(gfdNode **a0, btl::Package *a1);
void btlGuiAuthenticCommandPlaceNodeOnCamera(s64 a0, s64 a1, gfdNode *a2, btlGuiAuthenticCommandNodeLayout *a3);
s64 btlGuiAuthenticCommandUpdateSparks(s64 a1);
void btlGuiAuthenticCommandInitSparkLines(s64 a0);
s64 btlGuiAuthenticCommandRestartMeshAnim(u64 a0, u64 a1, gfdMesh *a2, u32 a3);
void btlGuiAuthenticCommandUpdateIdleVoice(btlGuiAuthenticCommandPanelState *a0, f32 a1);
void btlGuiAuthenticCommandAddRectOffset(s64 a0, s64 a1, u32 a2, s32 a3, s32 a4, btlAuthenticCommandTimingParam *a5);
void btlGuiAuthenticCommandSaveRectOffset(s64 a0, s64 a1, u32 a2, s32 a3, s32 a4);
void btlGuiAuthenticCommandRestoreRectOffset(s64 a0, s64 a1, u32 a2, s32 a3, s32 a4);
s64 btlGuiAuthenticCommandCallPackageFunc(s64 a0, btl::Package *a1);
void btlGuiAuthenticCommandDrawRotatedRect(s64 result, u8 a1, u8 a3, u8 a4, char a5, char a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
s64 btlGuiAuthenticCommandSetSpriteAtNode(long double a1, s64 a2, btl::Package *a3, u32 a4, btlGuiAuthenticCommandText *a5, s64 a6);
void btlGuiAuthenticCommandDrawOutlinedQuad(s64 a0, btlGuiAuthenticCommandQuadPoints *a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
u16 *btlGuiAuthenticCommandSortItemsBuffered(u16 *result, u16 *a1, s64 a3, u64 a4, u16 *a5, s64 a6);
u16 *btlGuiAuthenticCommandMergeSortItems(u16 *result, u16 *a1, s64 a3, u64 a4, u16 *a5);
u16 *btlGuiAuthenticCommandMergeItemsInPlace(u16 *result, u16 *a1, u16 *a3, s64 a4, s64 a5, s64 a6, u16 *a7, s64 a8);
void btlGuiAuthenticCommandNop(s64 a0);
void btlAuthenticCommandOnCreate(btlAuthenticCommand *pCommand);
void btlAuthenticCommandOnDestroy(btlAuthenticCommand *pCommand);
void btlAuthenticCommandOnEnter(btlAuthenticCommand *pCommand);
void btlAuthenticCommandOnLeave(btlAuthenticCommand *pCommand);
void btlAuthenticCommandOnReset(btlAuthenticCommand *pCommand);
f32 btlAuthenticCommandInvertMatrix(f32 *a1, _VmathMatrix4 *a2);
f32 btlAuthenticCommandMultiplyMatrix(f32 *a1, f32 *a2, _VmathMatrix4 *a3);
gfdTask *btlAuthenticCommandInitBlend(btlAuthenticCommand *pCommand, btlAuthenticCommandBlendList *a1);
gfdTask *btlAuthenticCommandUpdateMeshVisible(btlAuthenticCommand *a0, btlMeshVisibleWork *a1);
void criAtomPlayer_AttachDsp(CriAtomPlayerTag *player, void *config, CriAtomDspInterfaceTag *dsp_if, void *work, s32 work_size);
gfdTask *btlGuiAuthenticCommandRestoreOrderRects(btlGuiAuthenticCommandOrderWork *a0);
gfdTask *btlAuthenticCommandHideMeshIfFlag(gfw::Actor *a1);
void btlAuthenticCommandHelpClosePanel(btlAuthenticCommandHelp *a0, btl::Package *a1);
void btlAuthenticCommandTakeOverOnDestroy(btlAuthenticCommandTakeOver_t *pTakeOver);
void btlAuthenticCommandTakeOverSetPackageFlag(btlAuthenticCommandTakeOver_t *pTakeOver, btl::Package *pPackage);
gfdTask *btlAuthenticCommandTakeOverInitState(btlAuthenticCommandTakeOver_t *a0, btl::Package *a1);
gfdTask *btlAuthenticCommandVoiceDetachDsp(btlAuthenticCommandVoice *a0);
void btlAuthenticCommandActionPush(btlAuthenticCommandAction *a0, btlAuthenticCommandActionList *a1);
void btlAuthenticCommandActionOnEnter(btlAuthenticCommandAction *pAction);
void btlAuthenticCommandActionOnLeave(btlAuthenticCommandAction *pAction);
void btlGuiAuthenticCommandUpdateCutscene(btl::event::CutscenePlayer *a0, btl::Package *a1);
gfdTask *btlGuiAuthenticCommandInitTacticsMesh(btlGuiAuthenticCommandTacticsWork *a0, s64 a1);
gfdTask *btlAuthenticCommandReleaseMesManager(btlAuthenticCommand *pCommand);
gfdTask *btlAuthenticCommandDestroyMesManager(btlAuthenticCommand *pCommand);
gfdTask *btlGuiAuthenticCommandInitResetMesh(btlGuiAuthenticCommandResetWork *a0, btlGuiAuthenticCommandDrawList *a1);
gfdTask *btlGuiAuthenticCommandShowNodes(btlGuiAuthenticCommandView *a0, btlGuiAuthenticCommandDrawList *a1);
gfdTask *btlGuiAuthenticCommandCheckMesTask(s64 a1);
void btlNoopFuncA(s64 a0);
void btlNoopFuncB(s64 a0);
s64 btlAuthenticCommandSelectTarget(btlAuthenticCommandTargetWork *a0, btl::Package *a1);
s64 btlAuthenticCommandResetVoice(btlAuthenticCommandVoiceWork *a0);
void btlNoopFuncC(s64 a0);
void btlSetPackageFlagOn(void *pOwner, btl::Package *pPackage);
s64 btlAuthenticCommandRenderTactics(btlAuthenticCommandTacticsWork *a0, btl::Package *a1);
char *btlGuiSetCommandDrawEnable(btlCmd610188 *a0, btlGuiScopeOwner *a1);
s64 btlGuiUpdateCommandMesh(btlCmd610440 *a0, s64 a1);
s64 btlGuiRushPromptRender(s64 a1, s64 a2);
void btlGuiUpdateCommandPanel(btl::AuthenticCommand *a0);
extern btlTacticsText btlTacticsTextFirst HIDDEN;
extern char btlAuthenticCommandSwitchSPRevealEffName[36] HIDDEN;
extern btlRushPromptLang btlRushPromptLang0Alt HIDDEN;
extern u32 btlGuiAuthenticCommandColorTableA[4] HIDDEN;
extern u32 btlGuiAuthenticCommandColorTableB[4] HIDDEN;
extern u32 btlGuiAuthenticCommandSkillSpinFrames;
extern f32 btlGuiAuthenticCommandOffsetTbl;
extern s32 btlGuiAuthenticCommandHoldCount;
extern s32 btlGuiAuthenticCommandGunSlotTbl[6] HIDDEN;
extern s32 btlGuiAuthenticCommandGunOffsetTbl[3] HIDDEN;
extern btlGuiAuthenticCommandGunAnchor btlGuiAuthenticCommandGunAnchorTbl HIDDEN;
extern f32 btlGuiAuthenticCommandGunPos[2] HIDDEN;
extern f32 btlGuiAuthenticCommandGunScale HIDDEN;
extern s32 btlGuiAuthenticCommandGunRotTbl[6] HIDDEN;
extern btlGuiAuthenticCommandPanelEntry btlGuiAuthenticCommandPanelTbl HIDDEN;
extern u32 BTL_GUI_AUTHENTIC_COMMAND_GUN_PANEL_IDS[12] HIDDEN;
extern u32 btlGuiAuthenticCommandGunPanelParams[5] HIDDEN;
extern u32 BTL_AUTHENTIC_COMMAND_CTRL_SLOT_TABLE[7] HIDDEN;
extern u32 BTL_AUTHENTIC_COMMAND_CTRL_PANEL_ID_TABLE[7] HIDDEN;
extern u32 BTL_AUTHENTIC_COMMAND_CTRL_SPRITE_ID_TABLE[7] HIDDEN;
extern u32 BTL_AUTHENTIC_COMMAND_CTRL_SPRITE_ALT_ID_TABLE[7] HIDDEN;
extern u32 BTL_AUTHENTIC_COMMAND_CTRL_PANEL_ALT_ID_TABLE[7] HIDDEN;
extern const char *btlGuiAuthenticCommandMenuNameSkill HIDDEN;
extern const char *btlGuiAuthenticCommandMenuNameItem HIDDEN;
extern const char *btlGuiAuthenticCommandMenuNameSword HIDDEN;
extern const char *btlGuiAuthenticCommandMenuNameGuard HIDDEN;
extern const char *btlGuiAuthenticCommandMenuNameOrder HIDDEN;
extern const char *btlGuiAuthenticCommandMenuNameBatontouch HIDDEN;
extern const char *btlGuiAuthenticCommandGunNameBack HIDDEN;
extern const char *btlGuiAuthenticCommandGunNameSpecial HIDDEN;
extern const char *btlGuiAuthenticCommandGunNameCircle HIDDEN;
extern const char *btlGuiAuthenticCommandGunNameBatu HIDDEN;
extern const char *btlGuiAuthenticCommandGunNameTriangle HIDDEN;
extern const char *btlGuiAuthenticCommandGunNameBackJp HIDDEN;
extern const char *btlGuiAuthenticCommandGunNameSpecialJp HIDDEN;
extern const char *btlGuiAuthenticCommandShapeNameD HIDDEN;
extern const char *btlGuiAuthenticCommandShapeNameG HIDDEN;
extern const char *btlGuiAuthenticCommandShapeNameH HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesA1 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesA2 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesA3 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesB1 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesB2 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesB3 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesC1 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesC2 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesC3 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesD1 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesD2 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesD3 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesE1 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesE2 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesE3 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesF1 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesF2 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesF3 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesG1 HIDDEN;
extern const char *btlGuiAuthenticCommandNodeNamesG2 HIDDEN;
extern const char *btlGuiAuthenticCommandPkgData;
extern const char *btlActionActorPtrVtable HIDDEN;
extern const char *btlActionEffectVtblRef HIDDEN;
extern u16 *btlGuiAuthenticCommandConfirmKeyTable HIDDEN;
extern u16 *btlInputCancelMask HIDDEN;
extern gfdTask *s_btlGuiAuthenticCommandListHead HIDDEN;
extern const char *btlAuthenticCommandVtblBase HIDDEN;
extern void(*btlAuthenticCommandDestroyCallback)(void) HIDDEN;
extern void(*btlAuthenticCommandNopCallback)(void) HIDDEN;
extern void(*btlAuthenticCommandEnterCallback)(void) HIDDEN;
extern void(*btlAuthenticCommandInitAttackCallback)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandLeaveCallback)(void) HIDDEN;
extern void(*btlAuthenticCommandInitGunCallback)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandResetCallback)(void) HIDDEN;
extern void(*btlAuthenticCommandMainGunCallback)(s64, btl::Package *, f32) HIDDEN;
extern gfdTask *(*btlAuthenticCommandInitBlendCallback)(s64, void *) HIDDEN;
extern btl::Gui *(*btlAuthenticCommandRenderGunCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandSetupGunCallback)(void *, void *) HIDDEN;
extern void(*btlGuiAuthenticCommandRenderStateSkill)(s64, btl::Package *, long double) HIDDEN;
extern s64(*btlAuthenticCommandRenderSkillCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandUpdateMeshCallback)(void *, void *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandUpdateStateCallback)(s64, btl::Package *) HIDDEN;
extern s64(*btlAuthenticCommandUpdateGunPanelCallback)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandAttachDspCallback)(CriAtomPlayerTag *, void *, CriAtomDspInterfaceTag *, void *, s32) HIDDEN;
extern gfdTask *(*btlAuthenticCommandCreatePanelCallback)(s64, btl::Package *) HIDDEN;
extern s64(*btlGuiAuthenticCommandSynchroDrawFunc)(s64, btl::Package *, long double) HIDDEN;
extern s64(*btlAuthenticCommandMainOrderCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandRestoreRectsCallback)(void *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandRenderOrderCallback)(s64, btl::Package *) HIDDEN;
extern void(*btlGuiAuthenticCommandRenderStateItem)(s64, btl::Package *, long double) HIDDEN;
extern void(*btlAuthenticCommandSkillHelpCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandHideMeshCallback)(void *) HIDDEN;
extern s64(*btlAuthenticCommandHelpCloseCallback)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandTakeOverDestroyCallback)(void) HIDDEN;
extern s64(*btlAuthenticCommandTakeOverFlagCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandTakeOverInitCallback)(void *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandPersonaStatusFunc)(btl::AuthenticCommand *, btl::Package *, long double) HIDDEN;
extern void(*btlAuthenticCommandRenderDamageUpCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandVoiceDetachCallback)(void *) HIDDEN;
extern s64(*btlAuthenticCommandActionPushCallback)(void *, void *) HIDDEN;
extern void(*btlAuthenticCommandActionEnterCallback)(void) HIDDEN;
extern void(*btlAuthenticCommandActionLeaveCallback)(void) HIDDEN;
extern void(*btlAuthenticCommandInitCtrlTopCallback)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandTargetFunc)(s64, btl::Package *, long double) HIDDEN;
extern void(*btlAuthenticCommandRenderCtrlTopCallback)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandInitTopPanelCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandInitTacticsMeshCallback)(void *, s64) HIDDEN;
extern s64(*btlGuiAuthenticCommandRenderStateConfirmChange)(s64, btl::Package *, f32) HIDDEN;
extern s64(*btlAuthenticCommandRenderTopPanelCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandReleaseMesCallback)(s64) HIDDEN;
extern void(*btlAuthenticCommandInitChangeCallback)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern s64(*btlAuthenticCommandUpdateCommandInputCallback)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandDestroyMesManagerFunc)(s64) HIDDEN;
extern gfdTask *(*btlAuthenticCommandInitResetMeshFunc)(void *, void *) HIDDEN;
extern void(*btlGuiAuthenticCommandRenderStateOrder)(void *, void *, f32) HIDDEN;
extern void(*btlAuthenticCommandRenderStateConfirmChangeFunc)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandShowNodesFunc)(void *, void *) HIDDEN;
extern void(*btlAuthenticCommandInitStateHeroChangeFunc)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandHeroChangeStateFunc)(btl::AuthenticCommand *, btl::Package *, f32) HIDDEN;
extern s64(*btlAuthenticCommandRenderCommandListFunc)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandCheckMesTaskFunc)(s64) HIDDEN;
extern void(*btlAuthenticCommandInitStateLoadFunc)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandNoopAFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandNoopBFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandInitStateNaviFunc)(void) HIDDEN;
extern void *(*btlAuthenticCommandPanelFunc)(s64, btl::Package *, f32) HIDDEN;
extern s64(*btlAuthenticCommandSelectTargetFunc)(void *, btl::Package *) HIDDEN;
extern s64(*btlAuthenticCommandResetVoiceFunc)(void *) HIDDEN;
extern s64(*btlAuthenticCommandInitStatePersonaStatusFunc)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandNoopCFunc)(void) HIDDEN;
extern s64(*btlAuthenticCommandSetPackageFlagOnFunc)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandInitStateTacticsFunc)(btl::AuthenticCommand *, btl::Package *) HIDDEN;
extern s64(*btlAuthenticCommandRenderTacticsFunc)(s64, btl::Package *) HIDDEN;
extern char *(*btlAuthenticCommandSetCommandDrawEnableFunc)(void *, void *) HIDDEN;
extern s64(*btlAuthenticCommandUpdateCommandMeshFunc)(void *, s64) HIDDEN;
extern s64(*btlAuthenticCommandRushPromptRenderFunc)(s64, s64) HIDDEN;
extern void(*btlAuthenticCommandUpdateCommandPanelFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandInitStateTargetSelectFunc)(void *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandGetCommandPanelFlagFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandGetCommandPanelStateFunc)(void) HIDDEN;
extern s64(*btlAuthenticCommandGetCommandPanelTypeFunc)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandGetCommandListFlagFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandGetCommandListStateFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandInitStateTakeOverSelectFunc)(void *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandNullHandlerInitFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandNullHandlerUpdateFunc)(void) HIDDEN;
extern s64(*btlAuthenticCommandUpdateCommandCursorFunc)(void *) HIDDEN;
extern void(*btlAuthenticCommandGetCommandCursorFlagFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandGetCommandCursorStateFunc)(void) HIDDEN;
extern gfdTask *(*btlAuthenticCommandInitStateTargetCameraFunc)(void *, void *) HIDDEN;
extern s64(*btlGuiAuthenticCommandRenderStateCtrlTop)(s64, btl::Package *, long double) HIDDEN;
extern void *(*btlAuthenticCommandRenderStateTargetSelectFunc)(s64, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandUpdateCommandWindowFunc)(s64, void *) HIDDEN;
extern s64(*btlAuthenticCommandRenderCommandWindowFunc)(void *, s64) HIDDEN;
extern void(*btlAuthenticCommandSelectPersonaFunc)(void *, s64) HIDDEN;
extern s64(*btlAuthenticCommandDrawSwitchPromptFunc)(void *, s64) HIDDEN;
extern void(*btlAuthenticCommandNullEnterFunc)(void) HIDDEN;
extern s64(*btlAuthenticCommandResetFadeFunc)(void *) HIDDEN;
extern s64(*btlAuthenticCommandDrawTargetFunc)(void *, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandNullFinishFunc)(void) HIDDEN;
extern s64(*btlAuthenticCommandInitHighlightFunc)(void *, btl::Package *) HIDDEN;
extern s64(*btlGuiAuthenticCommandRenderStateTarget)(s64, btl::Package *, f32) HIDDEN;
extern s64(*btlAuthenticCommandRenderYesNoFunc)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandNullBeginFunc)(void) HIDDEN;
extern s64(*btlAuthenticCommandStartCameraFunc)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandNullHandlerBeginFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandNullHandlerEndFunc)(void) HIDDEN;
extern void(*btlAuthenticCommandShowtimeFunc)(void *, btl::Package *) HIDDEN;
extern gfdTask *(*btlAuthenticCommandCtrlTopFunc)(s64, btl::Package *) HIDDEN;
extern void(*btlAuthenticCommandNullHandlerExitFunc)(void) HIDDEN;
extern const char *btlAuthenticCommandHeadA HIDDEN;
extern const char *btlAuthenticCommandMidB HIDDEN;
extern const char *btlAuthenticCommandMidF HIDDEN;
extern const char *btlAuthenticCommandBodyA HIDDEN;
extern const char *btlAuthenticCommandBodyB HIDDEN;
extern const char *btlAuthenticCommandBodyC HIDDEN;
extern const char *btlAuthenticCommandBodyD HIDDEN;
extern const char *btlAuthenticCommandBodyE HIDDEN;
extern const char *btlAuthenticCommandBodyF HIDDEN;
extern const char *btlAuthenticCommandBodyG HIDDEN;
extern const char *btlAuthenticCommandBodyH HIDDEN;
extern const char *btlAuthenticCommandBodyI HIDDEN;
extern const char *btlAuthenticCommandBodyJ HIDDEN;
extern const char *btlAuthenticCommandBodyK HIDDEN;
extern const char *btlAuthenticCommandBodyL HIDDEN;
extern const char *btlAuthenticCommandBodyM HIDDEN;
extern const char *btlAuthenticCommandBodyN HIDDEN;
extern const char *btlAuthenticCommandBodyO HIDDEN;
extern const char *btlAuthenticCommandBodyP HIDDEN;
extern const char *btlAuthenticCommandBodyQ HIDDEN;
extern const char *btlAuthenticCommandBodyR HIDDEN;
extern const char *btlAuthenticCommandTailC HIDDEN;
extern const char *btlAuthenticCommandTailD HIDDEN;
extern const char *btlGuiAuthenticCommandTextA HIDDEN;
extern const char *btlGuiAuthenticCommandTextE HIDDEN;
extern const char *btlGuiAuthenticCommandTextF HIDDEN;
extern const char *btlGuiAuthenticCommandTextH HIDDEN;
extern s64(*btlGuiAuthenticCommandSyncIconLayout)(void *, void *) HIDDEN;
extern void(*btlGuiAuthenticCommandSyncTopMesh)(gfdMesh *, void *) HIDDEN;
extern void(*btlGuiAuthenticCommandSyncGunMesh)(gfdMesh *, void *) HIDDEN;
extern s64(*btlGuiAuthenticCommandSyncMenuLayout)(void *, void *) HIDDEN;
extern void(*btlGuiAuthenticCommandSyncReset)(void) HIDDEN;
extern btlGuiAuthenticCommandFloatPair gameScreenScale HIDDEN;
extern const char *btlGuiAuthenticCommandSparkPoints HIDDEN;
extern const char *btlGuiAuthenticCommandSynchroParamB HIDDEN;
extern const char *btlGuiAuthenticCommandSynchroParamL HIDDEN;
extern const char *btlGuiAuthenticCommandSynchroParamV HIDDEN;
extern const char *btlGuiAuthenticCommandSynchroParamY HIDDEN;
extern const char *btlGuiAuthenticCommandSynchroParamAA HIDDEN;
extern void *btlGuiAuthenticCommandTacticsData HIDDEN;
extern sprWork_s *btlGuiAuthenticCommandSprWork;
}
