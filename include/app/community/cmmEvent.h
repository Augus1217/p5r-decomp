#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x930.
typedef struct cmmEventBrokenWork_tag
{
    u8 unk0[172]; ///< 0x0
    s32 bgmRequestId; ///< 0xAC
    s64 bgmPlayTime; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s32 state; ///< 0xC0
    u8 flags; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    s32 renderFlags; ///< 0xC8
    u8 mode; ///< 0xCC
    u8 unkcd[3]; ///< 0xCD
    s32 timer; ///< 0xD0
    u8 unkd4[244]; ///< 0xD4
    s64 pMesh; ///< 0x1C8
    s64 pNode; ///< 0x1D0
    s64 keyRange; ///< 0x1D8
    s32 curIndex; ///< 0x1E0
    u8 unk1e4[12]; ///< 0x1E4
    s64 pCamMesh; ///< 0x1F0
    s64 pCamNode; ///< 0x1F8
    s64 pendingRange; ///< 0x200
    u8 unk208[88]; ///< 0x208
    s64 pEpl; ///< 0x260
    s64 pEplNode; ///< 0x268
    u8 unk270[20]; ///< 0x270
    s32 messageSetId; ///< 0x284
    u8 unk288[104]; ///< 0x288
    s64 pSprite; ///< 0x2F0
    s64 pTex; ///< 0x2F8
    u8 unk300[192]; ///< 0x300
    void *pFadeStart; ///< 0x3C0
    s64 pFadeEnd; ///< 0x3C8
    u8 unk3d0[16]; ///< 0x3D0
    f32 fadeFrom; ///< 0x3E0
    f32 fadeTime; ///< 0x3E4
    s32 fadeCurve; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    void *pPosStart; ///< 0x3F0
    s64 pPosEnd; ///< 0x3F8
    u8 unk400[16]; ///< 0x400
    f32 posFrom; ///< 0x410
    f32 posTime; ///< 0x414
    s32 posCurve; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    void *pScaleStart; ///< 0x420
    s64 pScaleEnd; ///< 0x428
    u8 unk430[16]; ///< 0x430
    f32 scaleFrom; ///< 0x440
    f32 scaleTime; ///< 0x444
    s32 scaleCurve; ///< 0x448
    u8 unk44c[52]; ///< 0x44C
    void *pAlphaStart; ///< 0x480
    s64 pAlphaEnd; ///< 0x488
    u8 unk490[16]; ///< 0x490
    f32 alphaFrom; ///< 0x4A0
    f32 alphaTime; ///< 0x4A4
    s32 alphaCurve; ///< 0x4A8
    u8 unk4ac[1152]; ///< 0x4AC
    s32 finished; ///< 0x92C
} cmmEventBrokenWork;
SIZE_ASSERT(cmmEventBrokenWork, 2352);
OFFSET_ASSERT(cmmEventBrokenWork, unk0, 0);
OFFSET_ASSERT(cmmEventBrokenWork, bgmRequestId, 172);
OFFSET_ASSERT(cmmEventBrokenWork, bgmPlayTime, 176);
OFFSET_ASSERT(cmmEventBrokenWork, unkb8, 184);
OFFSET_ASSERT(cmmEventBrokenWork, state, 192);
OFFSET_ASSERT(cmmEventBrokenWork, flags, 196);
OFFSET_ASSERT(cmmEventBrokenWork, unkc5, 197);
OFFSET_ASSERT(cmmEventBrokenWork, renderFlags, 200);
OFFSET_ASSERT(cmmEventBrokenWork, mode, 204);
OFFSET_ASSERT(cmmEventBrokenWork, unkcd, 205);
OFFSET_ASSERT(cmmEventBrokenWork, timer, 208);
OFFSET_ASSERT(cmmEventBrokenWork, unkd4, 212);
OFFSET_ASSERT(cmmEventBrokenWork, pMesh, 456);
OFFSET_ASSERT(cmmEventBrokenWork, pNode, 464);
OFFSET_ASSERT(cmmEventBrokenWork, keyRange, 472);
OFFSET_ASSERT(cmmEventBrokenWork, curIndex, 480);
OFFSET_ASSERT(cmmEventBrokenWork, unk1e4, 484);
OFFSET_ASSERT(cmmEventBrokenWork, pCamMesh, 496);
OFFSET_ASSERT(cmmEventBrokenWork, pCamNode, 504);
OFFSET_ASSERT(cmmEventBrokenWork, pendingRange, 512);
OFFSET_ASSERT(cmmEventBrokenWork, unk208, 520);
OFFSET_ASSERT(cmmEventBrokenWork, pEpl, 608);
OFFSET_ASSERT(cmmEventBrokenWork, pEplNode, 616);
OFFSET_ASSERT(cmmEventBrokenWork, unk270, 624);
OFFSET_ASSERT(cmmEventBrokenWork, messageSetId, 644);
OFFSET_ASSERT(cmmEventBrokenWork, unk288, 648);
OFFSET_ASSERT(cmmEventBrokenWork, pSprite, 752);
OFFSET_ASSERT(cmmEventBrokenWork, pTex, 760);
OFFSET_ASSERT(cmmEventBrokenWork, unk300, 768);
OFFSET_ASSERT(cmmEventBrokenWork, pFadeStart, 960);
OFFSET_ASSERT(cmmEventBrokenWork, pFadeEnd, 968);
OFFSET_ASSERT(cmmEventBrokenWork, unk3d0, 976);
OFFSET_ASSERT(cmmEventBrokenWork, fadeFrom, 992);
OFFSET_ASSERT(cmmEventBrokenWork, fadeTime, 996);
OFFSET_ASSERT(cmmEventBrokenWork, fadeCurve, 1000);
OFFSET_ASSERT(cmmEventBrokenWork, unk3ec, 1004);
OFFSET_ASSERT(cmmEventBrokenWork, pPosStart, 1008);
OFFSET_ASSERT(cmmEventBrokenWork, pPosEnd, 1016);
OFFSET_ASSERT(cmmEventBrokenWork, unk400, 1024);
OFFSET_ASSERT(cmmEventBrokenWork, posFrom, 1040);
OFFSET_ASSERT(cmmEventBrokenWork, posTime, 1044);
OFFSET_ASSERT(cmmEventBrokenWork, posCurve, 1048);
OFFSET_ASSERT(cmmEventBrokenWork, unk41c, 1052);
OFFSET_ASSERT(cmmEventBrokenWork, pScaleStart, 1056);
OFFSET_ASSERT(cmmEventBrokenWork, pScaleEnd, 1064);
OFFSET_ASSERT(cmmEventBrokenWork, unk430, 1072);
OFFSET_ASSERT(cmmEventBrokenWork, scaleFrom, 1088);
OFFSET_ASSERT(cmmEventBrokenWork, scaleTime, 1092);
OFFSET_ASSERT(cmmEventBrokenWork, scaleCurve, 1096);
OFFSET_ASSERT(cmmEventBrokenWork, unk44c, 1100);
OFFSET_ASSERT(cmmEventBrokenWork, pAlphaStart, 1152);
OFFSET_ASSERT(cmmEventBrokenWork, pAlphaEnd, 1160);
OFFSET_ASSERT(cmmEventBrokenWork, unk490, 1168);
OFFSET_ASSERT(cmmEventBrokenWork, alphaFrom, 1184);
OFFSET_ASSERT(cmmEventBrokenWork, alphaTime, 1188);
OFFSET_ASSERT(cmmEventBrokenWork, alphaCurve, 1192);
OFFSET_ASSERT(cmmEventBrokenWork, unk4ac, 1196);
OFFSET_ASSERT(cmmEventBrokenWork, finished, 2348);

/// Size 0x10.
typedef struct cmmEventKeyEnd_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 w; ///< 0xC
} cmmEventKeyEnd;
SIZE_ASSERT(cmmEventKeyEnd, 16);
OFFSET_ASSERT(cmmEventKeyEnd, x, 0);
OFFSET_ASSERT(cmmEventKeyEnd, y, 4);
OFFSET_ASSERT(cmmEventKeyEnd, z, 8);
OFFSET_ASSERT(cmmEventKeyEnd, w, 12);

/// Size 0x30.
typedef struct cmmEventKeyframe_tag
{
    s64 pStart; ///< 0x0
    cmmEventKeyEnd *pEnd; ///< 0x8
    f32 x; ///< 0x10
    f32 y; ///< 0x14
    f32 z; ///< 0x18
    f32 w; ///< 0x1C
    f32 duration; ///< 0x20
    f32 startTime; ///< 0x24
    s32 curveType; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
} cmmEventKeyframe;
SIZE_ASSERT(cmmEventKeyframe, 48);
OFFSET_ASSERT(cmmEventKeyframe, pStart, 0);
OFFSET_ASSERT(cmmEventKeyframe, pEnd, 8);
OFFSET_ASSERT(cmmEventKeyframe, x, 16);
OFFSET_ASSERT(cmmEventKeyframe, y, 20);
OFFSET_ASSERT(cmmEventKeyframe, z, 24);
OFFSET_ASSERT(cmmEventKeyframe, w, 28);
OFFSET_ASSERT(cmmEventKeyframe, duration, 32);
OFFSET_ASSERT(cmmEventKeyframe, startTime, 36);
OFFSET_ASSERT(cmmEventKeyframe, curveType, 40);

/// Size 0x988.
typedef struct cmmEventOpenLongWork_tag
{
    s32 poemIndex; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s32 slotIndex; ///< 0x14
    u8 unk18[148]; ///< 0x18
    s32 bgmRequestId; ///< 0xAC
    s64 bgmPlayTime; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s32 state; ///< 0xC0
    u8 flags; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    s32 renderFlags; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 timer; ///< 0xD0
    u8 unkd4[244]; ///< 0xD4
    s64 pMesh; ///< 0x1C8
    s64 pNode; ///< 0x1D0
    s64 keyRange; ///< 0x1D8
    s32 curIndex; ///< 0x1E0
    u8 unk1e4[12]; ///< 0x1E4
    s64 pCamMesh; ///< 0x1F0
    s64 pCamNode; ///< 0x1F8
    s64 pendingRange; ///< 0x200
    u8 unk208[124]; ///< 0x208
    s32 messageSetId; ///< 0x284
    u8 unk288[20]; ///< 0x288
    f32 itemOffsets[73]; ///< 0x29C
    void *pFadeStart; ///< 0x3C0
    s64 pFadeEnd; ///< 0x3C8
    u8 unk3d0[16]; ///< 0x3D0
    f32 fadeFrom; ///< 0x3E0
    f32 fadeTimer; ///< 0x3E4
    s32 fadeCurve; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    void *pPosStart; ///< 0x3F0
    s64 pPosEnd; ///< 0x3F8
    u8 unk400[16]; ///< 0x400
    f32 posFrom; ///< 0x410
    f32 posTimer; ///< 0x414
    s32 posCurve; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    void *pScaleStart; ///< 0x420
    s64 pScaleEnd; ///< 0x428
    u8 unk430[16]; ///< 0x430
    f32 scaleFrom; ///< 0x440
    f32 scaleTimer; ///< 0x444
    s32 scaleCurve; ///< 0x448
    u8 unk44c[340]; ///< 0x44C
    void *pAlphaStart; ///< 0x5A0
    s64 pAlphaEnd; ///< 0x5A8
    u8 unk5b0[16]; ///< 0x5B0
    s32 alphaValue; ///< 0x5C0
    u8 pad_5c4[4]; ///< 0x5C4
    s64 unk5c4; ///< 0x5C8
    u8 unk5cc[4]; ///< 0x5D0
    u8 pad_5d4[4]; ///< 0x5D4
    void *pTarget; ///< 0x5D8
    s64 unk5d8; ///< 0x5E0
    u8 unk5e0[8]; ///< 0x5E8
    f32 colorFrom; ///< 0x5F0
    f32 colorTimer; ///< 0x5F4
    s32 colorCurve; ///< 0x5F8
    u8 unk5fc_[4]; ///< 0x5FC
    s32 pColorStart; ///< 0x600
    u8 unk5fc[4]; ///< 0x604
    void *pColorEnd; ///< 0x608
    s64 unk608; ///< 0x610
    u8 unk610[8]; ///< 0x618
    f32 tintFrom; ///< 0x620
    f32 tintTimer; ///< 0x624
    s32 tintCurve; ///< 0x628
    u8 unk62c_[4]; ///< 0x62C
    s32 pTintStart; ///< 0x630
    u8 unk62c[4]; ///< 0x634
    void *pTintEnd; ///< 0x638
    s64 unk638; ///< 0x640
    u8 unk640[8]; ///< 0x648
    f32 shadeFrom; ///< 0x650
    f32 shadeTimer; ///< 0x654
    s32 shadeCurve; ///< 0x658
    u8 unk65c_[4]; ///< 0x65C
    s32 pShadeStart; ///< 0x660
    u8 unk65c[4]; ///< 0x664
    void *pShadeEnd; ///< 0x668
    s64 unk668; ///< 0x670
    u8 unk670[8]; ///< 0x678
    f32 spinFrom; ///< 0x680
    f32 spinTimer; ///< 0x684
    s32 spinCurve; ///< 0x688
    u8 unk68c_[4]; ///< 0x68C
    s32 step; ///< 0x690
    s16 tickCount; ///< 0x694
    s16 tickIndex; ///< 0x696
    s16 itemIndex; ///< 0x698
    s16 itemCount; ///< 0x69A
    s16 loopIndex; ///< 0x69C
    s16 loopCount; ///< 0x69E
    s16 frameIndex; ///< 0x6A0
    s16 frameCount; ///< 0x6A2
    s16 unk69c; ///< 0x6A4
    s16 unk69e; ///< 0x6A6
    s16 pSpinStart; ///< 0x6A8
    s16 unk6a2; ///< 0x6AA
    u8 unk6a4[4]; ///< 0x6AC
    void *pSpinEnd; ///< 0x6B0
    s64 unk6b0; ///< 0x6B8
    u8 unk6b8[8]; ///< 0x6C0
    s32 rollValue; ///< 0x6C8
    f32 rollTimer; ///< 0x6CC
    s32 rollCurve; ///< 0x6D0
    u8 unk6d4_[4]; ///< 0x6D4
    s32 pRollStart; ///< 0x6D8
    u8 unk6d4[4]; ///< 0x6DC
    void *pRollEnd; ///< 0x6E0
    s64 unk6e0; ///< 0x6E8
    u8 unk6e8[8]; ///< 0x6F0
    s32 pitchValue; ///< 0x6F8
    f32 pitchTimer; ///< 0x6FC
    s32 pitchCurve; ///< 0x700
    u8 unk704_[4]; ///< 0x704
    s32 pPitchStart; ///< 0x708
    u8 unk704[4]; ///< 0x70C
    void *pPitchEnd; ///< 0x710
    s64 unk710; ///< 0x718
    u8 unk718[8]; ///< 0x720
    s32 yawValue; ///< 0x728
    f32 yawTimer; ///< 0x72C
    s32 yawCurve; ///< 0x730
    u8 unk734_[4]; ///< 0x734
    s32 pYawStart; ///< 0x738
    u8 unk734[4]; ///< 0x73C
    void *pYawEnd; ///< 0x740
    s64 unk740; ///< 0x748
    u8 unk748[8]; ///< 0x750
    s32 zoomValue; ///< 0x758
    f32 zoomTimer; ///< 0x75C
    s32 zoomCurve; ///< 0x760
    u8 unk764_[4]; ///< 0x764
    s32 pZoomStart; ///< 0x768
    u8 unk764[4]; ///< 0x76C
    void *pZoomEnd; ///< 0x770
    s64 unk770; ///< 0x778
    u8 unk778[8]; ///< 0x780
    s32 blurValue; ///< 0x788
    f32 blurTimer; ///< 0x78C
    s32 blurCurve; ///< 0x790
    u8 unk794_[4]; ///< 0x794
    s32 pBlurStart; ///< 0x798
    u8 unk794[4]; ///< 0x79C
    void *pBlurEnd; ///< 0x7A0
    s64 unk7a0; ///< 0x7A8
    u8 unk7a8[8]; ///< 0x7B0
    s32 fadeInValue; ///< 0x7B8
    f32 fadeInTimer; ///< 0x7BC
    s32 fadeInCurve; ///< 0x7C0
    u8 unk7c4_[4]; ///< 0x7C4
    s32 pFadeInStart; ///< 0x7C8
    u8 unk7c4[4]; ///< 0x7CC
    void *pFadeInEnd; ///< 0x7D0
    s64 unk7d0; ///< 0x7D8
    u8 unk7d8[8]; ///< 0x7E0
    s32 fadeOutValue; ///< 0x7E8
    f32 fadeOutTimer; ///< 0x7EC
    s32 fadeOutCurve; ///< 0x7F0
    u8 unk7f4_[4]; ///< 0x7F4
    s32 pFadeOutStart; ///< 0x7F8
    u8 unk7f4[4]; ///< 0x7FC
    void *pFadeOutEnd; ///< 0x800
    s64 unk800; ///< 0x808
    u8 unk808[8]; ///< 0x810
    s32 wipeValue; ///< 0x818
    f32 wipeTimer; ///< 0x81C
    s32 wipeCurve; ///< 0x820
    u8 unk824_[4]; ///< 0x824
    s32 pWipeStart; ///< 0x828
    u8 unk824[4]; ///< 0x82C
    void *pWipeEnd; ///< 0x830
    s64 unk830; ///< 0x838
    u8 unk838[8]; ///< 0x840
    s32 glowValue; ///< 0x848
    f32 glowTimer; ///< 0x84C
    s32 glowCurve; ///< 0x850
    u8 unk854_[4]; ///< 0x854
    s32 pGlowStart; ///< 0x858
    u8 unk854[4]; ///< 0x85C
    void *pGlowEnd; ///< 0x860
    s64 unk860; ///< 0x868
    u8 unk868[8]; ///< 0x870
    s32 hazeValue; ///< 0x878
    f32 hazeTimer; ///< 0x87C
    s32 hazeCurve; ///< 0x880
    u8 unk884_[4]; ///< 0x884
    s32 pHazeStart; ///< 0x888
    u8 unk884[4]; ///< 0x88C
    void *pHazeEnd; ///< 0x890
    s64 unk890; ///< 0x898
    u8 unk898[8]; ///< 0x8A0
    s32 vignetteValue; ///< 0x8A8
    u8 unk8ac[4]; ///< 0x8AC
    s32 unk8a8; ///< 0x8B0
    u8 pad_8b4[4]; ///< 0x8B4
    s64 pVignetteStart; ///< 0x8B8
    u8 unk8b4[4]; ///< 0x8C0
    u8 pad_8c4[4]; ///< 0x8C4
    void *unk8b8; ///< 0x8C8
    s64 unk8c0; ///< 0x8D0
    s32 edgeValue; ///< 0x8D8
    u8 unk8dc[12]; ///< 0x8DC
    s32 pEdgeStart; ///< 0x8E8
    u8 pad_8ec[4]; ///< 0x8EC
    s64 pEdgeEnd; ///< 0x8F0
    u8 unk8e4[4]; ///< 0x8F8
    u8 pad_8fc[4]; ///< 0x8FC
    void *unk8e8; ///< 0x900
    s64 pivot; ///< 0x908
    s32 pivotType; ///< 0x910
    u8 unk914_[12]; ///< 0x914
    s32 unk908; ///< 0x920
    f32 scale; ///< 0x924
    s32 unk910; ///< 0x928
    s32 isActive; ///< 0x92C
    u8 unk930_[12]; ///< 0x930
    s32 unk924; ///< 0x93C
    u8 unk928[4]; ///< 0x940
    s32 unk92c; ///< 0x944
    u8 unk930[8]; ///< 0x948
    s64 pSource; ///< 0x950
    u8 unk958_[4]; ///< 0x958
    s32 poemId; ///< 0x95C
    s32 slotId; ///< 0x960
    u8 unk964_[4]; ///< 0x964
    s64 pSaved; ///< 0x968
    u8 unk958[4]; ///< 0x970
    s32 unk95c; ///< 0x974
    s32 unk960; ///< 0x978
    u8 unk964[4]; ///< 0x97C
    s64 unk968; ///< 0x980
} cmmEventOpenLongWork;
SIZE_ASSERT(cmmEventOpenLongWork, 2440);
OFFSET_ASSERT(cmmEventOpenLongWork, poemIndex, 0);
OFFSET_ASSERT(cmmEventOpenLongWork, unk4, 4);
OFFSET_ASSERT(cmmEventOpenLongWork, slotIndex, 20);
OFFSET_ASSERT(cmmEventOpenLongWork, unk18, 24);
OFFSET_ASSERT(cmmEventOpenLongWork, bgmRequestId, 172);
OFFSET_ASSERT(cmmEventOpenLongWork, bgmPlayTime, 176);
OFFSET_ASSERT(cmmEventOpenLongWork, unkb8, 184);
OFFSET_ASSERT(cmmEventOpenLongWork, state, 192);
OFFSET_ASSERT(cmmEventOpenLongWork, flags, 196);
OFFSET_ASSERT(cmmEventOpenLongWork, unkc5, 197);
OFFSET_ASSERT(cmmEventOpenLongWork, renderFlags, 200);
OFFSET_ASSERT(cmmEventOpenLongWork, unkcc, 204);
OFFSET_ASSERT(cmmEventOpenLongWork, timer, 208);
OFFSET_ASSERT(cmmEventOpenLongWork, unkd4, 212);
OFFSET_ASSERT(cmmEventOpenLongWork, pMesh, 456);
OFFSET_ASSERT(cmmEventOpenLongWork, pNode, 464);
OFFSET_ASSERT(cmmEventOpenLongWork, keyRange, 472);
OFFSET_ASSERT(cmmEventOpenLongWork, curIndex, 480);
OFFSET_ASSERT(cmmEventOpenLongWork, unk1e4, 484);
OFFSET_ASSERT(cmmEventOpenLongWork, pCamMesh, 496);
OFFSET_ASSERT(cmmEventOpenLongWork, pCamNode, 504);
OFFSET_ASSERT(cmmEventOpenLongWork, pendingRange, 512);
OFFSET_ASSERT(cmmEventOpenLongWork, unk208, 520);
OFFSET_ASSERT(cmmEventOpenLongWork, messageSetId, 644);
OFFSET_ASSERT(cmmEventOpenLongWork, unk288, 648);
OFFSET_ASSERT(cmmEventOpenLongWork, itemOffsets, 668);
OFFSET_ASSERT(cmmEventOpenLongWork, pFadeStart, 960);
OFFSET_ASSERT(cmmEventOpenLongWork, pFadeEnd, 968);
OFFSET_ASSERT(cmmEventOpenLongWork, unk3d0, 976);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeFrom, 992);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeTimer, 996);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeCurve, 1000);
OFFSET_ASSERT(cmmEventOpenLongWork, unk3ec, 1004);
OFFSET_ASSERT(cmmEventOpenLongWork, pPosStart, 1008);
OFFSET_ASSERT(cmmEventOpenLongWork, pPosEnd, 1016);
OFFSET_ASSERT(cmmEventOpenLongWork, unk400, 1024);
OFFSET_ASSERT(cmmEventOpenLongWork, posFrom, 1040);
OFFSET_ASSERT(cmmEventOpenLongWork, posTimer, 1044);
OFFSET_ASSERT(cmmEventOpenLongWork, posCurve, 1048);
OFFSET_ASSERT(cmmEventOpenLongWork, unk41c, 1052);
OFFSET_ASSERT(cmmEventOpenLongWork, pScaleStart, 1056);
OFFSET_ASSERT(cmmEventOpenLongWork, pScaleEnd, 1064);
OFFSET_ASSERT(cmmEventOpenLongWork, unk430, 1072);
OFFSET_ASSERT(cmmEventOpenLongWork, scaleFrom, 1088);
OFFSET_ASSERT(cmmEventOpenLongWork, scaleTimer, 1092);
OFFSET_ASSERT(cmmEventOpenLongWork, scaleCurve, 1096);
OFFSET_ASSERT(cmmEventOpenLongWork, unk44c, 1100);
OFFSET_ASSERT(cmmEventOpenLongWork, pAlphaStart, 1440);
OFFSET_ASSERT(cmmEventOpenLongWork, pAlphaEnd, 1448);
OFFSET_ASSERT(cmmEventOpenLongWork, unk5b0, 1456);
OFFSET_ASSERT(cmmEventOpenLongWork, alphaValue, 1472);
OFFSET_ASSERT(cmmEventOpenLongWork, unk5c4, 1480);
OFFSET_ASSERT(cmmEventOpenLongWork, unk5cc, 1488);
OFFSET_ASSERT(cmmEventOpenLongWork, pTarget, 1496);
OFFSET_ASSERT(cmmEventOpenLongWork, unk5d8, 1504);
OFFSET_ASSERT(cmmEventOpenLongWork, unk5e0, 1512);
OFFSET_ASSERT(cmmEventOpenLongWork, colorFrom, 1520);
OFFSET_ASSERT(cmmEventOpenLongWork, colorTimer, 1524);
OFFSET_ASSERT(cmmEventOpenLongWork, colorCurve, 1528);
OFFSET_ASSERT(cmmEventOpenLongWork, unk5fc_, 1532);
OFFSET_ASSERT(cmmEventOpenLongWork, pColorStart, 1536);
OFFSET_ASSERT(cmmEventOpenLongWork, unk5fc, 1540);
OFFSET_ASSERT(cmmEventOpenLongWork, pColorEnd, 1544);
OFFSET_ASSERT(cmmEventOpenLongWork, unk608, 1552);
OFFSET_ASSERT(cmmEventOpenLongWork, unk610, 1560);
OFFSET_ASSERT(cmmEventOpenLongWork, tintFrom, 1568);
OFFSET_ASSERT(cmmEventOpenLongWork, tintTimer, 1572);
OFFSET_ASSERT(cmmEventOpenLongWork, tintCurve, 1576);
OFFSET_ASSERT(cmmEventOpenLongWork, unk62c_, 1580);
OFFSET_ASSERT(cmmEventOpenLongWork, pTintStart, 1584);
OFFSET_ASSERT(cmmEventOpenLongWork, unk62c, 1588);
OFFSET_ASSERT(cmmEventOpenLongWork, pTintEnd, 1592);
OFFSET_ASSERT(cmmEventOpenLongWork, unk638, 1600);
OFFSET_ASSERT(cmmEventOpenLongWork, unk640, 1608);
OFFSET_ASSERT(cmmEventOpenLongWork, shadeFrom, 1616);
OFFSET_ASSERT(cmmEventOpenLongWork, shadeTimer, 1620);
OFFSET_ASSERT(cmmEventOpenLongWork, shadeCurve, 1624);
OFFSET_ASSERT(cmmEventOpenLongWork, unk65c_, 1628);
OFFSET_ASSERT(cmmEventOpenLongWork, pShadeStart, 1632);
OFFSET_ASSERT(cmmEventOpenLongWork, unk65c, 1636);
OFFSET_ASSERT(cmmEventOpenLongWork, pShadeEnd, 1640);
OFFSET_ASSERT(cmmEventOpenLongWork, unk668, 1648);
OFFSET_ASSERT(cmmEventOpenLongWork, unk670, 1656);
OFFSET_ASSERT(cmmEventOpenLongWork, spinFrom, 1664);
OFFSET_ASSERT(cmmEventOpenLongWork, spinTimer, 1668);
OFFSET_ASSERT(cmmEventOpenLongWork, spinCurve, 1672);
OFFSET_ASSERT(cmmEventOpenLongWork, unk68c_, 1676);
OFFSET_ASSERT(cmmEventOpenLongWork, step, 1680);
OFFSET_ASSERT(cmmEventOpenLongWork, tickCount, 1684);
OFFSET_ASSERT(cmmEventOpenLongWork, tickIndex, 1686);
OFFSET_ASSERT(cmmEventOpenLongWork, itemIndex, 1688);
OFFSET_ASSERT(cmmEventOpenLongWork, itemCount, 1690);
OFFSET_ASSERT(cmmEventOpenLongWork, loopIndex, 1692);
OFFSET_ASSERT(cmmEventOpenLongWork, loopCount, 1694);
OFFSET_ASSERT(cmmEventOpenLongWork, frameIndex, 1696);
OFFSET_ASSERT(cmmEventOpenLongWork, frameCount, 1698);
OFFSET_ASSERT(cmmEventOpenLongWork, unk69c, 1700);
OFFSET_ASSERT(cmmEventOpenLongWork, unk69e, 1702);
OFFSET_ASSERT(cmmEventOpenLongWork, pSpinStart, 1704);
OFFSET_ASSERT(cmmEventOpenLongWork, unk6a2, 1706);
OFFSET_ASSERT(cmmEventOpenLongWork, unk6a4, 1708);
OFFSET_ASSERT(cmmEventOpenLongWork, pSpinEnd, 1712);
OFFSET_ASSERT(cmmEventOpenLongWork, unk6b0, 1720);
OFFSET_ASSERT(cmmEventOpenLongWork, unk6b8, 1728);
OFFSET_ASSERT(cmmEventOpenLongWork, rollValue, 1736);
OFFSET_ASSERT(cmmEventOpenLongWork, rollTimer, 1740);
OFFSET_ASSERT(cmmEventOpenLongWork, rollCurve, 1744);
OFFSET_ASSERT(cmmEventOpenLongWork, unk6d4_, 1748);
OFFSET_ASSERT(cmmEventOpenLongWork, pRollStart, 1752);
OFFSET_ASSERT(cmmEventOpenLongWork, unk6d4, 1756);
OFFSET_ASSERT(cmmEventOpenLongWork, pRollEnd, 1760);
OFFSET_ASSERT(cmmEventOpenLongWork, unk6e0, 1768);
OFFSET_ASSERT(cmmEventOpenLongWork, unk6e8, 1776);
OFFSET_ASSERT(cmmEventOpenLongWork, pitchValue, 1784);
OFFSET_ASSERT(cmmEventOpenLongWork, pitchTimer, 1788);
OFFSET_ASSERT(cmmEventOpenLongWork, pitchCurve, 1792);
OFFSET_ASSERT(cmmEventOpenLongWork, unk704_, 1796);
OFFSET_ASSERT(cmmEventOpenLongWork, pPitchStart, 1800);
OFFSET_ASSERT(cmmEventOpenLongWork, unk704, 1804);
OFFSET_ASSERT(cmmEventOpenLongWork, pPitchEnd, 1808);
OFFSET_ASSERT(cmmEventOpenLongWork, unk710, 1816);
OFFSET_ASSERT(cmmEventOpenLongWork, unk718, 1824);
OFFSET_ASSERT(cmmEventOpenLongWork, yawValue, 1832);
OFFSET_ASSERT(cmmEventOpenLongWork, yawTimer, 1836);
OFFSET_ASSERT(cmmEventOpenLongWork, yawCurve, 1840);
OFFSET_ASSERT(cmmEventOpenLongWork, unk734_, 1844);
OFFSET_ASSERT(cmmEventOpenLongWork, pYawStart, 1848);
OFFSET_ASSERT(cmmEventOpenLongWork, unk734, 1852);
OFFSET_ASSERT(cmmEventOpenLongWork, pYawEnd, 1856);
OFFSET_ASSERT(cmmEventOpenLongWork, unk740, 1864);
OFFSET_ASSERT(cmmEventOpenLongWork, unk748, 1872);
OFFSET_ASSERT(cmmEventOpenLongWork, zoomValue, 1880);
OFFSET_ASSERT(cmmEventOpenLongWork, zoomTimer, 1884);
OFFSET_ASSERT(cmmEventOpenLongWork, zoomCurve, 1888);
OFFSET_ASSERT(cmmEventOpenLongWork, unk764_, 1892);
OFFSET_ASSERT(cmmEventOpenLongWork, pZoomStart, 1896);
OFFSET_ASSERT(cmmEventOpenLongWork, unk764, 1900);
OFFSET_ASSERT(cmmEventOpenLongWork, pZoomEnd, 1904);
OFFSET_ASSERT(cmmEventOpenLongWork, unk770, 1912);
OFFSET_ASSERT(cmmEventOpenLongWork, unk778, 1920);
OFFSET_ASSERT(cmmEventOpenLongWork, blurValue, 1928);
OFFSET_ASSERT(cmmEventOpenLongWork, blurTimer, 1932);
OFFSET_ASSERT(cmmEventOpenLongWork, blurCurve, 1936);
OFFSET_ASSERT(cmmEventOpenLongWork, unk794_, 1940);
OFFSET_ASSERT(cmmEventOpenLongWork, pBlurStart, 1944);
OFFSET_ASSERT(cmmEventOpenLongWork, unk794, 1948);
OFFSET_ASSERT(cmmEventOpenLongWork, pBlurEnd, 1952);
OFFSET_ASSERT(cmmEventOpenLongWork, unk7a0, 1960);
OFFSET_ASSERT(cmmEventOpenLongWork, unk7a8, 1968);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeInValue, 1976);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeInTimer, 1980);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeInCurve, 1984);
OFFSET_ASSERT(cmmEventOpenLongWork, unk7c4_, 1988);
OFFSET_ASSERT(cmmEventOpenLongWork, pFadeInStart, 1992);
OFFSET_ASSERT(cmmEventOpenLongWork, unk7c4, 1996);
OFFSET_ASSERT(cmmEventOpenLongWork, pFadeInEnd, 2000);
OFFSET_ASSERT(cmmEventOpenLongWork, unk7d0, 2008);
OFFSET_ASSERT(cmmEventOpenLongWork, unk7d8, 2016);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeOutValue, 2024);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeOutTimer, 2028);
OFFSET_ASSERT(cmmEventOpenLongWork, fadeOutCurve, 2032);
OFFSET_ASSERT(cmmEventOpenLongWork, unk7f4_, 2036);
OFFSET_ASSERT(cmmEventOpenLongWork, pFadeOutStart, 2040);
OFFSET_ASSERT(cmmEventOpenLongWork, unk7f4, 2044);
OFFSET_ASSERT(cmmEventOpenLongWork, pFadeOutEnd, 2048);
OFFSET_ASSERT(cmmEventOpenLongWork, unk800, 2056);
OFFSET_ASSERT(cmmEventOpenLongWork, unk808, 2064);
OFFSET_ASSERT(cmmEventOpenLongWork, wipeValue, 2072);
OFFSET_ASSERT(cmmEventOpenLongWork, wipeTimer, 2076);
OFFSET_ASSERT(cmmEventOpenLongWork, wipeCurve, 2080);
OFFSET_ASSERT(cmmEventOpenLongWork, unk824_, 2084);
OFFSET_ASSERT(cmmEventOpenLongWork, pWipeStart, 2088);
OFFSET_ASSERT(cmmEventOpenLongWork, unk824, 2092);
OFFSET_ASSERT(cmmEventOpenLongWork, pWipeEnd, 2096);
OFFSET_ASSERT(cmmEventOpenLongWork, unk830, 2104);
OFFSET_ASSERT(cmmEventOpenLongWork, unk838, 2112);
OFFSET_ASSERT(cmmEventOpenLongWork, glowValue, 2120);
OFFSET_ASSERT(cmmEventOpenLongWork, glowTimer, 2124);
OFFSET_ASSERT(cmmEventOpenLongWork, glowCurve, 2128);
OFFSET_ASSERT(cmmEventOpenLongWork, unk854_, 2132);
OFFSET_ASSERT(cmmEventOpenLongWork, pGlowStart, 2136);
OFFSET_ASSERT(cmmEventOpenLongWork, unk854, 2140);
OFFSET_ASSERT(cmmEventOpenLongWork, pGlowEnd, 2144);
OFFSET_ASSERT(cmmEventOpenLongWork, unk860, 2152);
OFFSET_ASSERT(cmmEventOpenLongWork, unk868, 2160);
OFFSET_ASSERT(cmmEventOpenLongWork, hazeValue, 2168);
OFFSET_ASSERT(cmmEventOpenLongWork, hazeTimer, 2172);
OFFSET_ASSERT(cmmEventOpenLongWork, hazeCurve, 2176);
OFFSET_ASSERT(cmmEventOpenLongWork, unk884_, 2180);
OFFSET_ASSERT(cmmEventOpenLongWork, pHazeStart, 2184);
OFFSET_ASSERT(cmmEventOpenLongWork, unk884, 2188);
OFFSET_ASSERT(cmmEventOpenLongWork, pHazeEnd, 2192);
OFFSET_ASSERT(cmmEventOpenLongWork, unk890, 2200);
OFFSET_ASSERT(cmmEventOpenLongWork, unk898, 2208);
OFFSET_ASSERT(cmmEventOpenLongWork, vignetteValue, 2216);
OFFSET_ASSERT(cmmEventOpenLongWork, unk8ac, 2220);
OFFSET_ASSERT(cmmEventOpenLongWork, unk8a8, 2224);
OFFSET_ASSERT(cmmEventOpenLongWork, pVignetteStart, 2232);
OFFSET_ASSERT(cmmEventOpenLongWork, unk8b4, 2240);
OFFSET_ASSERT(cmmEventOpenLongWork, unk8b8, 2248);
OFFSET_ASSERT(cmmEventOpenLongWork, unk8c0, 2256);
OFFSET_ASSERT(cmmEventOpenLongWork, edgeValue, 2264);
OFFSET_ASSERT(cmmEventOpenLongWork, unk8dc, 2268);
OFFSET_ASSERT(cmmEventOpenLongWork, pEdgeStart, 2280);
OFFSET_ASSERT(cmmEventOpenLongWork, pEdgeEnd, 2288);
OFFSET_ASSERT(cmmEventOpenLongWork, unk8e4, 2296);
OFFSET_ASSERT(cmmEventOpenLongWork, unk8e8, 2304);
OFFSET_ASSERT(cmmEventOpenLongWork, pivot, 2312);
OFFSET_ASSERT(cmmEventOpenLongWork, pivotType, 2320);
OFFSET_ASSERT(cmmEventOpenLongWork, unk914_, 2324);
OFFSET_ASSERT(cmmEventOpenLongWork, unk908, 2336);
OFFSET_ASSERT(cmmEventOpenLongWork, scale, 2340);
OFFSET_ASSERT(cmmEventOpenLongWork, unk910, 2344);
OFFSET_ASSERT(cmmEventOpenLongWork, isActive, 2348);
OFFSET_ASSERT(cmmEventOpenLongWork, unk930_, 2352);
OFFSET_ASSERT(cmmEventOpenLongWork, unk924, 2364);
OFFSET_ASSERT(cmmEventOpenLongWork, unk928, 2368);
OFFSET_ASSERT(cmmEventOpenLongWork, unk92c, 2372);
OFFSET_ASSERT(cmmEventOpenLongWork, unk930, 2376);
OFFSET_ASSERT(cmmEventOpenLongWork, pSource, 2384);
OFFSET_ASSERT(cmmEventOpenLongWork, unk958_, 2392);
OFFSET_ASSERT(cmmEventOpenLongWork, poemId, 2396);
OFFSET_ASSERT(cmmEventOpenLongWork, slotId, 2400);
OFFSET_ASSERT(cmmEventOpenLongWork, unk964_, 2404);
OFFSET_ASSERT(cmmEventOpenLongWork, pSaved, 2408);
OFFSET_ASSERT(cmmEventOpenLongWork, unk958, 2416);
OFFSET_ASSERT(cmmEventOpenLongWork, unk95c, 2420);
OFFSET_ASSERT(cmmEventOpenLongWork, unk960, 2424);
OFFSET_ASSERT(cmmEventOpenLongWork, unk964, 2428);
OFFSET_ASSERT(cmmEventOpenLongWork, unk968, 2432);

/// Size 0x950.
typedef struct cmmEventOpenWork_tag
{
    s32 poemIndex; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s32 slotIndex; ///< 0x14
    u8 unk18[140]; ///< 0x18
    s32 slotCount; ///< 0xA4
    s32 curSlot; ///< 0xA8
    s32 bgmRequestId; ///< 0xAC
    s64 bgmPlayTime; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s32 state; ///< 0xC0
    u8 flags; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    s32 workFlags; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 timer; ///< 0xD0
    u8 unkd4[244]; ///< 0xD4
    s64 pMesh; ///< 0x1C8
    s64 pNode; ///< 0x1D0
    s64 keyRange; ///< 0x1D8
    s32 curIndex; ///< 0x1E0
    u8 unk1e4[12]; ///< 0x1E4
    s64 pCamMesh; ///< 0x1F0
    s64 pCamNode; ///< 0x1F8
    s64 pendingRange; ///< 0x200
    u8 unk208[124]; ///< 0x208
    s32 messageSetId; ///< 0x284
    u8 unk288[20]; ///< 0x288
    f32 keyframeTable[23]; ///< 0x29C
    s64 pTex; ///< 0x2F8
    u8 unk300[192]; ///< 0x300
    void *pFadeStart; ///< 0x3C0
    s64 pFadeEnd; ///< 0x3C8
    u8 unk3d0[16]; ///< 0x3D0
    f32 fadeCur; ///< 0x3E0
    f32 fadeTimer; ///< 0x3E4
    s32 fadeCurve; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    void *pPosStart; ///< 0x3F0
    s64 pPosEnd; ///< 0x3F8
    u8 unk400[16]; ///< 0x400
    f32 posCur; ///< 0x410
    f32 posTimer; ///< 0x414
    s32 posCurve; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    void *pScaleStart; ///< 0x420
    s64 pScaleEnd; ///< 0x428
    u8 unk430[16]; ///< 0x430
    f32 scaleCur; ///< 0x440
    f32 scaleTimer; ///< 0x444
    s32 scaleCurve; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    void *pAlphaStart; ///< 0x450
    s64 pAlphaEnd; ///< 0x458
    u8 unk460[16]; ///< 0x460
    s32 alphaValue; ///< 0x470
    f32 alphaTimer; ///< 0x474
    s32 alphaCurve; ///< 0x478
    u8 unk47c[1180]; ///< 0x47C
    s64 pTexture; ///< 0x918
    u8 unk920[4]; ///< 0x920
    s32 isReady; ///< 0x924
    u8 unk928[4]; ///< 0x928
    s32 isLast; ///< 0x92C
    u8 unk930[12]; ///< 0x930
    f32 elapsed; ///< 0x93C
    s32 frameCount; ///< 0x940
    s32 progress; ///< 0x944
    s32 alpha; ///< 0x948
    u8 pad_94c[4]; ///< 0x94C
} cmmEventOpenWork;
SIZE_ASSERT(cmmEventOpenWork, 2384);
OFFSET_ASSERT(cmmEventOpenWork, poemIndex, 0);
OFFSET_ASSERT(cmmEventOpenWork, unk4, 4);
OFFSET_ASSERT(cmmEventOpenWork, slotIndex, 20);
OFFSET_ASSERT(cmmEventOpenWork, unk18, 24);
OFFSET_ASSERT(cmmEventOpenWork, slotCount, 164);
OFFSET_ASSERT(cmmEventOpenWork, curSlot, 168);
OFFSET_ASSERT(cmmEventOpenWork, bgmRequestId, 172);
OFFSET_ASSERT(cmmEventOpenWork, bgmPlayTime, 176);
OFFSET_ASSERT(cmmEventOpenWork, unkb8, 184);
OFFSET_ASSERT(cmmEventOpenWork, state, 192);
OFFSET_ASSERT(cmmEventOpenWork, flags, 196);
OFFSET_ASSERT(cmmEventOpenWork, unkc5, 197);
OFFSET_ASSERT(cmmEventOpenWork, workFlags, 200);
OFFSET_ASSERT(cmmEventOpenWork, unkcc, 204);
OFFSET_ASSERT(cmmEventOpenWork, timer, 208);
OFFSET_ASSERT(cmmEventOpenWork, unkd4, 212);
OFFSET_ASSERT(cmmEventOpenWork, pMesh, 456);
OFFSET_ASSERT(cmmEventOpenWork, pNode, 464);
OFFSET_ASSERT(cmmEventOpenWork, keyRange, 472);
OFFSET_ASSERT(cmmEventOpenWork, curIndex, 480);
OFFSET_ASSERT(cmmEventOpenWork, unk1e4, 484);
OFFSET_ASSERT(cmmEventOpenWork, pCamMesh, 496);
OFFSET_ASSERT(cmmEventOpenWork, pCamNode, 504);
OFFSET_ASSERT(cmmEventOpenWork, pendingRange, 512);
OFFSET_ASSERT(cmmEventOpenWork, unk208, 520);
OFFSET_ASSERT(cmmEventOpenWork, messageSetId, 644);
OFFSET_ASSERT(cmmEventOpenWork, unk288, 648);
OFFSET_ASSERT(cmmEventOpenWork, keyframeTable, 668);
OFFSET_ASSERT(cmmEventOpenWork, pTex, 760);
OFFSET_ASSERT(cmmEventOpenWork, unk300, 768);
OFFSET_ASSERT(cmmEventOpenWork, pFadeStart, 960);
OFFSET_ASSERT(cmmEventOpenWork, pFadeEnd, 968);
OFFSET_ASSERT(cmmEventOpenWork, unk3d0, 976);
OFFSET_ASSERT(cmmEventOpenWork, fadeCur, 992);
OFFSET_ASSERT(cmmEventOpenWork, fadeTimer, 996);
OFFSET_ASSERT(cmmEventOpenWork, fadeCurve, 1000);
OFFSET_ASSERT(cmmEventOpenWork, unk3ec, 1004);
OFFSET_ASSERT(cmmEventOpenWork, pPosStart, 1008);
OFFSET_ASSERT(cmmEventOpenWork, pPosEnd, 1016);
OFFSET_ASSERT(cmmEventOpenWork, unk400, 1024);
OFFSET_ASSERT(cmmEventOpenWork, posCur, 1040);
OFFSET_ASSERT(cmmEventOpenWork, posTimer, 1044);
OFFSET_ASSERT(cmmEventOpenWork, posCurve, 1048);
OFFSET_ASSERT(cmmEventOpenWork, unk41c, 1052);
OFFSET_ASSERT(cmmEventOpenWork, pScaleStart, 1056);
OFFSET_ASSERT(cmmEventOpenWork, pScaleEnd, 1064);
OFFSET_ASSERT(cmmEventOpenWork, unk430, 1072);
OFFSET_ASSERT(cmmEventOpenWork, scaleCur, 1088);
OFFSET_ASSERT(cmmEventOpenWork, scaleTimer, 1092);
OFFSET_ASSERT(cmmEventOpenWork, scaleCurve, 1096);
OFFSET_ASSERT(cmmEventOpenWork, unk44c, 1100);
OFFSET_ASSERT(cmmEventOpenWork, pAlphaStart, 1104);
OFFSET_ASSERT(cmmEventOpenWork, pAlphaEnd, 1112);
OFFSET_ASSERT(cmmEventOpenWork, unk460, 1120);
OFFSET_ASSERT(cmmEventOpenWork, alphaValue, 1136);
OFFSET_ASSERT(cmmEventOpenWork, alphaTimer, 1140);
OFFSET_ASSERT(cmmEventOpenWork, alphaCurve, 1144);
OFFSET_ASSERT(cmmEventOpenWork, unk47c, 1148);
OFFSET_ASSERT(cmmEventOpenWork, pTexture, 2328);
OFFSET_ASSERT(cmmEventOpenWork, unk920, 2336);
OFFSET_ASSERT(cmmEventOpenWork, isReady, 2340);
OFFSET_ASSERT(cmmEventOpenWork, unk928, 2344);
OFFSET_ASSERT(cmmEventOpenWork, isLast, 2348);
OFFSET_ASSERT(cmmEventOpenWork, unk930, 2352);
OFFSET_ASSERT(cmmEventOpenWork, elapsed, 2364);
OFFSET_ASSERT(cmmEventOpenWork, frameCount, 2368);
OFFSET_ASSERT(cmmEventOpenWork, progress, 2372);
OFFSET_ASSERT(cmmEventOpenWork, alpha, 2376);

/// Size 0x948.
typedef struct cmmEventRankUpWork_tag
{
    u8 unk0[20]; ///< 0x0
    s32 rankLevel; ///< 0x14
    u8 unk18[140]; ///< 0x18
    s32 stepNum; ///< 0xA4
    s32 stepIdx; ///< 0xA8
    s32 bgmRequestId; ///< 0xAC
    s64 bgmPlayTime; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s32 state; ///< 0xC0
    u8 ctrlFlags; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    s32 flags; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 timer; ///< 0xD0
    u8 unkd4[244]; ///< 0xD4
    s64 pMesh; ///< 0x1C8
    s64 pNode; ///< 0x1D0
    s64 lerpRange; ///< 0x1D8
    s32 targetId; ///< 0x1E0
    u8 unk1e4[12]; ///< 0x1E4
    s64 pCamMesh; ///< 0x1F0
    s64 pCamNode; ///< 0x1F8
    s64 camRange; ///< 0x200
    u8 unk208[124]; ///< 0x208
    s32 messageSetId; ///< 0x284
    u8 unk288[20]; ///< 0x288
    f32 keyframeTable[73]; ///< 0x29C
    void *pKeyPos; ///< 0x3C0
    s64 pKeyPosData; ///< 0x3C8
    u8 unk3d0[16]; ///< 0x3D0
    f32 posCur; ///< 0x3E0
    f32 posTime; ///< 0x3E4
    s32 posFrame; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    void *pKeyScale; ///< 0x3F0
    s64 pKeyScaleData; ///< 0x3F8
    u8 unk400[16]; ///< 0x400
    f32 scaleCur; ///< 0x410
    f32 scaleTime; ///< 0x414
    s32 scaleFrame; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    void *pKeyAlpha; ///< 0x420
    s64 pKeyAlphaData; ///< 0x428
    u8 unk430[16]; ///< 0x430
    f32 alphaCur; ///< 0x440
    f32 alphaTime; ///< 0x444
    s32 alphaFrame; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    void *pKeyRot; ///< 0x450
    s64 pKeyRotData; ///< 0x458
    u8 unk460[16]; ///< 0x460
    s32 rotSpd; ///< 0x470
    f32 rotTime; ///< 0x474
    s32 rotFrame; ///< 0x478
    u8 unk47c[1192]; ///< 0x47C
    s32 isDone; ///< 0x924
    u8 unk928[4]; ///< 0x928
    s32 isLastStep; ///< 0x92C
    u8 unk930[12]; ///< 0x930
    f32 stepTime; ///< 0x93C
    s32 stepFrame; ///< 0x940
    s32 elapsed; ///< 0x944
} cmmEventRankUpWork;
SIZE_ASSERT(cmmEventRankUpWork, 2376);
OFFSET_ASSERT(cmmEventRankUpWork, unk0, 0);
OFFSET_ASSERT(cmmEventRankUpWork, rankLevel, 20);
OFFSET_ASSERT(cmmEventRankUpWork, unk18, 24);
OFFSET_ASSERT(cmmEventRankUpWork, stepNum, 164);
OFFSET_ASSERT(cmmEventRankUpWork, stepIdx, 168);
OFFSET_ASSERT(cmmEventRankUpWork, bgmRequestId, 172);
OFFSET_ASSERT(cmmEventRankUpWork, bgmPlayTime, 176);
OFFSET_ASSERT(cmmEventRankUpWork, unkb8, 184);
OFFSET_ASSERT(cmmEventRankUpWork, state, 192);
OFFSET_ASSERT(cmmEventRankUpWork, ctrlFlags, 196);
OFFSET_ASSERT(cmmEventRankUpWork, unkc5, 197);
OFFSET_ASSERT(cmmEventRankUpWork, flags, 200);
OFFSET_ASSERT(cmmEventRankUpWork, unkcc, 204);
OFFSET_ASSERT(cmmEventRankUpWork, timer, 208);
OFFSET_ASSERT(cmmEventRankUpWork, unkd4, 212);
OFFSET_ASSERT(cmmEventRankUpWork, pMesh, 456);
OFFSET_ASSERT(cmmEventRankUpWork, pNode, 464);
OFFSET_ASSERT(cmmEventRankUpWork, lerpRange, 472);
OFFSET_ASSERT(cmmEventRankUpWork, targetId, 480);
OFFSET_ASSERT(cmmEventRankUpWork, unk1e4, 484);
OFFSET_ASSERT(cmmEventRankUpWork, pCamMesh, 496);
OFFSET_ASSERT(cmmEventRankUpWork, pCamNode, 504);
OFFSET_ASSERT(cmmEventRankUpWork, camRange, 512);
OFFSET_ASSERT(cmmEventRankUpWork, unk208, 520);
OFFSET_ASSERT(cmmEventRankUpWork, messageSetId, 644);
OFFSET_ASSERT(cmmEventRankUpWork, unk288, 648);
OFFSET_ASSERT(cmmEventRankUpWork, keyframeTable, 668);
OFFSET_ASSERT(cmmEventRankUpWork, pKeyPos, 960);
OFFSET_ASSERT(cmmEventRankUpWork, pKeyPosData, 968);
OFFSET_ASSERT(cmmEventRankUpWork, unk3d0, 976);
OFFSET_ASSERT(cmmEventRankUpWork, posCur, 992);
OFFSET_ASSERT(cmmEventRankUpWork, posTime, 996);
OFFSET_ASSERT(cmmEventRankUpWork, posFrame, 1000);
OFFSET_ASSERT(cmmEventRankUpWork, unk3ec, 1004);
OFFSET_ASSERT(cmmEventRankUpWork, pKeyScale, 1008);
OFFSET_ASSERT(cmmEventRankUpWork, pKeyScaleData, 1016);
OFFSET_ASSERT(cmmEventRankUpWork, unk400, 1024);
OFFSET_ASSERT(cmmEventRankUpWork, scaleCur, 1040);
OFFSET_ASSERT(cmmEventRankUpWork, scaleTime, 1044);
OFFSET_ASSERT(cmmEventRankUpWork, scaleFrame, 1048);
OFFSET_ASSERT(cmmEventRankUpWork, unk41c, 1052);
OFFSET_ASSERT(cmmEventRankUpWork, pKeyAlpha, 1056);
OFFSET_ASSERT(cmmEventRankUpWork, pKeyAlphaData, 1064);
OFFSET_ASSERT(cmmEventRankUpWork, unk430, 1072);
OFFSET_ASSERT(cmmEventRankUpWork, alphaCur, 1088);
OFFSET_ASSERT(cmmEventRankUpWork, alphaTime, 1092);
OFFSET_ASSERT(cmmEventRankUpWork, alphaFrame, 1096);
OFFSET_ASSERT(cmmEventRankUpWork, unk44c, 1100);
OFFSET_ASSERT(cmmEventRankUpWork, pKeyRot, 1104);
OFFSET_ASSERT(cmmEventRankUpWork, pKeyRotData, 1112);
OFFSET_ASSERT(cmmEventRankUpWork, unk460, 1120);
OFFSET_ASSERT(cmmEventRankUpWork, rotSpd, 1136);
OFFSET_ASSERT(cmmEventRankUpWork, rotTime, 1140);
OFFSET_ASSERT(cmmEventRankUpWork, rotFrame, 1144);
OFFSET_ASSERT(cmmEventRankUpWork, unk47c, 1148);
OFFSET_ASSERT(cmmEventRankUpWork, isDone, 2340);
OFFSET_ASSERT(cmmEventRankUpWork, unk928, 2344);
OFFSET_ASSERT(cmmEventRankUpWork, isLastStep, 2348);
OFFSET_ASSERT(cmmEventRankUpWork, unk930, 2352);
OFFSET_ASSERT(cmmEventRankUpWork, stepTime, 2364);
OFFSET_ASSERT(cmmEventRankUpWork, stepFrame, 2368);
OFFSET_ASSERT(cmmEventRankUpWork, elapsed, 2372);

/// Size 0x930.
typedef struct cmmEventReverseWork_tag
{
    u8 unk0[172]; ///< 0x0
    s32 bgmRequestId; ///< 0xAC
    s64 bgmPlayTime; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s32 state; ///< 0xC0
    u8 ctrlFlags; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    s32 flags; ///< 0xC8
    u8 mode; ///< 0xCC
    u8 unkcd[3]; ///< 0xCD
    s32 timer; ///< 0xD0
    u8 unkd4[244]; ///< 0xD4
    s64 pMesh; ///< 0x1C8
    s64 pNode; ///< 0x1D0
    s64 lerpRange; ///< 0x1D8
    s32 targetId; ///< 0x1E0
    u8 unk1e4[12]; ///< 0x1E4
    s64 pCamMesh; ///< 0x1F0
    s64 pCamNode; ///< 0x1F8
    s64 camRange; ///< 0x200
    u8 unk208[88]; ///< 0x208
    s64 pEpl; ///< 0x260
    s64 pEplNode; ///< 0x268
    u8 unk270[20]; ///< 0x270
    s32 messageSetId; ///< 0x284
    u8 unk288[104]; ///< 0x288
    s64 pSprite; ///< 0x2F0
    u8 unk2f8[200]; ///< 0x2F8
    void *pKeyPos; ///< 0x3C0
    s64 pKeyPosData; ///< 0x3C8
    u8 unk3d0[16]; ///< 0x3D0
    s32 posSpd; ///< 0x3E0
    f32 posTime; ///< 0x3E4
    s32 posFrame; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    void *pKeyScale; ///< 0x3F0
    s64 pKeyScaleData; ///< 0x3F8
    u8 unk400[16]; ///< 0x400
    s32 scaleSpd; ///< 0x410
    f32 scaleTime; ///< 0x414
    s32 scaleFrame; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    void *pKeyAlpha; ///< 0x420
    s64 pKeyAlphaData; ///< 0x428
    u8 unk430[16]; ///< 0x430
    s32 alphaSpd; ///< 0x440
    f32 alphaTime; ///< 0x444
    s32 alphaFrame; ///< 0x448
    u8 unk44c[52]; ///< 0x44C
    void *pKeyRot; ///< 0x480
    s64 pKeyRotData; ///< 0x488
    u8 unk490[16]; ///< 0x490
    s32 rotSpd; ///< 0x4A0
    f32 rotTime; ///< 0x4A4
    s32 rotFrame; ///< 0x4A8
    u8 unk4ac[1152]; ///< 0x4AC
    s32 isDone; ///< 0x92C
} cmmEventReverseWork;
SIZE_ASSERT(cmmEventReverseWork, 2352);
OFFSET_ASSERT(cmmEventReverseWork, unk0, 0);
OFFSET_ASSERT(cmmEventReverseWork, bgmRequestId, 172);
OFFSET_ASSERT(cmmEventReverseWork, bgmPlayTime, 176);
OFFSET_ASSERT(cmmEventReverseWork, unkb8, 184);
OFFSET_ASSERT(cmmEventReverseWork, state, 192);
OFFSET_ASSERT(cmmEventReverseWork, ctrlFlags, 196);
OFFSET_ASSERT(cmmEventReverseWork, unkc5, 197);
OFFSET_ASSERT(cmmEventReverseWork, flags, 200);
OFFSET_ASSERT(cmmEventReverseWork, mode, 204);
OFFSET_ASSERT(cmmEventReverseWork, unkcd, 205);
OFFSET_ASSERT(cmmEventReverseWork, timer, 208);
OFFSET_ASSERT(cmmEventReverseWork, unkd4, 212);
OFFSET_ASSERT(cmmEventReverseWork, pMesh, 456);
OFFSET_ASSERT(cmmEventReverseWork, pNode, 464);
OFFSET_ASSERT(cmmEventReverseWork, lerpRange, 472);
OFFSET_ASSERT(cmmEventReverseWork, targetId, 480);
OFFSET_ASSERT(cmmEventReverseWork, unk1e4, 484);
OFFSET_ASSERT(cmmEventReverseWork, pCamMesh, 496);
OFFSET_ASSERT(cmmEventReverseWork, pCamNode, 504);
OFFSET_ASSERT(cmmEventReverseWork, camRange, 512);
OFFSET_ASSERT(cmmEventReverseWork, unk208, 520);
OFFSET_ASSERT(cmmEventReverseWork, pEpl, 608);
OFFSET_ASSERT(cmmEventReverseWork, pEplNode, 616);
OFFSET_ASSERT(cmmEventReverseWork, unk270, 624);
OFFSET_ASSERT(cmmEventReverseWork, messageSetId, 644);
OFFSET_ASSERT(cmmEventReverseWork, unk288, 648);
OFFSET_ASSERT(cmmEventReverseWork, pSprite, 752);
OFFSET_ASSERT(cmmEventReverseWork, unk2f8, 760);
OFFSET_ASSERT(cmmEventReverseWork, pKeyPos, 960);
OFFSET_ASSERT(cmmEventReverseWork, pKeyPosData, 968);
OFFSET_ASSERT(cmmEventReverseWork, unk3d0, 976);
OFFSET_ASSERT(cmmEventReverseWork, posSpd, 992);
OFFSET_ASSERT(cmmEventReverseWork, posTime, 996);
OFFSET_ASSERT(cmmEventReverseWork, posFrame, 1000);
OFFSET_ASSERT(cmmEventReverseWork, unk3ec, 1004);
OFFSET_ASSERT(cmmEventReverseWork, pKeyScale, 1008);
OFFSET_ASSERT(cmmEventReverseWork, pKeyScaleData, 1016);
OFFSET_ASSERT(cmmEventReverseWork, unk400, 1024);
OFFSET_ASSERT(cmmEventReverseWork, scaleSpd, 1040);
OFFSET_ASSERT(cmmEventReverseWork, scaleTime, 1044);
OFFSET_ASSERT(cmmEventReverseWork, scaleFrame, 1048);
OFFSET_ASSERT(cmmEventReverseWork, unk41c, 1052);
OFFSET_ASSERT(cmmEventReverseWork, pKeyAlpha, 1056);
OFFSET_ASSERT(cmmEventReverseWork, pKeyAlphaData, 1064);
OFFSET_ASSERT(cmmEventReverseWork, unk430, 1072);
OFFSET_ASSERT(cmmEventReverseWork, alphaSpd, 1088);
OFFSET_ASSERT(cmmEventReverseWork, alphaTime, 1092);
OFFSET_ASSERT(cmmEventReverseWork, alphaFrame, 1096);
OFFSET_ASSERT(cmmEventReverseWork, unk44c, 1100);
OFFSET_ASSERT(cmmEventReverseWork, pKeyRot, 1152);
OFFSET_ASSERT(cmmEventReverseWork, pKeyRotData, 1160);
OFFSET_ASSERT(cmmEventReverseWork, unk490, 1168);
OFFSET_ASSERT(cmmEventReverseWork, rotSpd, 1184);
OFFSET_ASSERT(cmmEventReverseWork, rotTime, 1188);
OFFSET_ASSERT(cmmEventReverseWork, rotFrame, 1192);
OFFSET_ASSERT(cmmEventReverseWork, unk4ac, 1196);
OFFSET_ASSERT(cmmEventReverseWork, isDone, 2348);

/// Size 0x930.
typedef struct cmmEventUprightWork_tag
{
    u8 unk0[172]; ///< 0x0
    s32 bgmRequestId; ///< 0xAC
    s64 bgmPlayTime; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s32 state; ///< 0xC0
    u8 ctrlFlags; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5
    s32 flags; ///< 0xC8
    u8 mode; ///< 0xCC
    u8 unkcd[3]; ///< 0xCD
    s32 timer; ///< 0xD0
    u8 unkd4[244]; ///< 0xD4
    s64 pMesh; ///< 0x1C8
    s64 pNode; ///< 0x1D0
    s64 lerpRange; ///< 0x1D8
    s32 targetId; ///< 0x1E0
    u8 unk1e4[12]; ///< 0x1E4
    s64 pCamMesh; ///< 0x1F0
    s64 pCamNode; ///< 0x1F8
    s64 camRange; ///< 0x200
    u8 unk208[88]; ///< 0x208
    s64 pEpl; ///< 0x260
    s64 pEplNode; ///< 0x268
    u8 unk270[20]; ///< 0x270
    s32 messageSetId; ///< 0x284
    u8 unk288[104]; ///< 0x288
    s64 pSprite; ///< 0x2F0
    u8 unk2f8[200]; ///< 0x2F8
    void *pKeyPos; ///< 0x3C0
    s64 pKeyPosData; ///< 0x3C8
    u8 unk3d0[16]; ///< 0x3D0
    s32 posSpd; ///< 0x3E0
    f32 posTime; ///< 0x3E4
    s32 posFrame; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    void *pKeyScale; ///< 0x3F0
    s64 pKeyScaleData; ///< 0x3F8
    u8 unk400[16]; ///< 0x400
    s32 scaleSpd; ///< 0x410
    f32 scaleTime; ///< 0x414
    s32 scaleFrame; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    void *pKeyAlpha; ///< 0x420
    s64 pKeyAlphaData; ///< 0x428
    u8 unk430[16]; ///< 0x430
    s32 alphaSpd; ///< 0x440
    f32 alphaTime; ///< 0x444
    s32 alphaFrame; ///< 0x448
    u8 unk44c[52]; ///< 0x44C
    void *pKeyRot; ///< 0x480
    s64 pKeyRotData; ///< 0x488
    u8 unk490[16]; ///< 0x490
    s32 rotSpd; ///< 0x4A0
    f32 rotTime; ///< 0x4A4
    s32 rotFrame; ///< 0x4A8
    u8 unk4ac[4]; ///< 0x4AC
    void *pKeyHead; ///< 0x4B0
    s64 pKeyHeadData; ///< 0x4B8
    u8 unk4c0[16]; ///< 0x4C0
    f32 headCur; ///< 0x4D0
    f32 headTime; ///< 0x4D4
    s32 headFrame; ///< 0x4D8
    u8 unk4dc[4]; ///< 0x4DC
    void *pKeyTail; ///< 0x4E0
    s64 pKeyTailData; ///< 0x4E8
    u8 unk4f0[16]; ///< 0x4F0
    f32 tailCur; ///< 0x500
    f32 tailTime; ///< 0x504
    s32 tailFrame; ///< 0x508
    u8 unk50c[4]; ///< 0x50C
    void *pKeyNeck; ///< 0x510
    s64 pKeyNeckData; ///< 0x518
    u8 unk520[16]; ///< 0x520
    f32 neckCur; ///< 0x530
    f32 neckTime; ///< 0x534
    s32 neckFrame; ///< 0x538
    u8 unk53c[4]; ///< 0x53C
    void *pKeyHand; ///< 0x540
    s64 pKeyHandData; ///< 0x548
    u8 unk550[16]; ///< 0x550
    f32 handCur; ///< 0x560
    f32 handTime; ///< 0x564
    s32 handFrame; ///< 0x568
    u8 unk56c[4]; ///< 0x56C
    void *pKeyFoot; ///< 0x570
    s64 pKeyFootData; ///< 0x578
    u8 unk580[16]; ///< 0x580
    f32 footCur; ///< 0x590
    f32 footTime; ///< 0x594
    s32 footFrame; ///< 0x598
    u8 unk59c[912]; ///< 0x59C
    s32 isDone; ///< 0x92C
} cmmEventUprightWork;
SIZE_ASSERT(cmmEventUprightWork, 2352);
OFFSET_ASSERT(cmmEventUprightWork, unk0, 0);
OFFSET_ASSERT(cmmEventUprightWork, bgmRequestId, 172);
OFFSET_ASSERT(cmmEventUprightWork, bgmPlayTime, 176);
OFFSET_ASSERT(cmmEventUprightWork, unkb8, 184);
OFFSET_ASSERT(cmmEventUprightWork, state, 192);
OFFSET_ASSERT(cmmEventUprightWork, ctrlFlags, 196);
OFFSET_ASSERT(cmmEventUprightWork, unkc5, 197);
OFFSET_ASSERT(cmmEventUprightWork, flags, 200);
OFFSET_ASSERT(cmmEventUprightWork, mode, 204);
OFFSET_ASSERT(cmmEventUprightWork, unkcd, 205);
OFFSET_ASSERT(cmmEventUprightWork, timer, 208);
OFFSET_ASSERT(cmmEventUprightWork, unkd4, 212);
OFFSET_ASSERT(cmmEventUprightWork, pMesh, 456);
OFFSET_ASSERT(cmmEventUprightWork, pNode, 464);
OFFSET_ASSERT(cmmEventUprightWork, lerpRange, 472);
OFFSET_ASSERT(cmmEventUprightWork, targetId, 480);
OFFSET_ASSERT(cmmEventUprightWork, unk1e4, 484);
OFFSET_ASSERT(cmmEventUprightWork, pCamMesh, 496);
OFFSET_ASSERT(cmmEventUprightWork, pCamNode, 504);
OFFSET_ASSERT(cmmEventUprightWork, camRange, 512);
OFFSET_ASSERT(cmmEventUprightWork, unk208, 520);
OFFSET_ASSERT(cmmEventUprightWork, pEpl, 608);
OFFSET_ASSERT(cmmEventUprightWork, pEplNode, 616);
OFFSET_ASSERT(cmmEventUprightWork, unk270, 624);
OFFSET_ASSERT(cmmEventUprightWork, messageSetId, 644);
OFFSET_ASSERT(cmmEventUprightWork, unk288, 648);
OFFSET_ASSERT(cmmEventUprightWork, pSprite, 752);
OFFSET_ASSERT(cmmEventUprightWork, unk2f8, 760);
OFFSET_ASSERT(cmmEventUprightWork, pKeyPos, 960);
OFFSET_ASSERT(cmmEventUprightWork, pKeyPosData, 968);
OFFSET_ASSERT(cmmEventUprightWork, unk3d0, 976);
OFFSET_ASSERT(cmmEventUprightWork, posSpd, 992);
OFFSET_ASSERT(cmmEventUprightWork, posTime, 996);
OFFSET_ASSERT(cmmEventUprightWork, posFrame, 1000);
OFFSET_ASSERT(cmmEventUprightWork, unk3ec, 1004);
OFFSET_ASSERT(cmmEventUprightWork, pKeyScale, 1008);
OFFSET_ASSERT(cmmEventUprightWork, pKeyScaleData, 1016);
OFFSET_ASSERT(cmmEventUprightWork, unk400, 1024);
OFFSET_ASSERT(cmmEventUprightWork, scaleSpd, 1040);
OFFSET_ASSERT(cmmEventUprightWork, scaleTime, 1044);
OFFSET_ASSERT(cmmEventUprightWork, scaleFrame, 1048);
OFFSET_ASSERT(cmmEventUprightWork, unk41c, 1052);
OFFSET_ASSERT(cmmEventUprightWork, pKeyAlpha, 1056);
OFFSET_ASSERT(cmmEventUprightWork, pKeyAlphaData, 1064);
OFFSET_ASSERT(cmmEventUprightWork, unk430, 1072);
OFFSET_ASSERT(cmmEventUprightWork, alphaSpd, 1088);
OFFSET_ASSERT(cmmEventUprightWork, alphaTime, 1092);
OFFSET_ASSERT(cmmEventUprightWork, alphaFrame, 1096);
OFFSET_ASSERT(cmmEventUprightWork, unk44c, 1100);
OFFSET_ASSERT(cmmEventUprightWork, pKeyRot, 1152);
OFFSET_ASSERT(cmmEventUprightWork, pKeyRotData, 1160);
OFFSET_ASSERT(cmmEventUprightWork, unk490, 1168);
OFFSET_ASSERT(cmmEventUprightWork, rotSpd, 1184);
OFFSET_ASSERT(cmmEventUprightWork, rotTime, 1188);
OFFSET_ASSERT(cmmEventUprightWork, rotFrame, 1192);
OFFSET_ASSERT(cmmEventUprightWork, unk4ac, 1196);
OFFSET_ASSERT(cmmEventUprightWork, pKeyHead, 1200);
OFFSET_ASSERT(cmmEventUprightWork, pKeyHeadData, 1208);
OFFSET_ASSERT(cmmEventUprightWork, unk4c0, 1216);
OFFSET_ASSERT(cmmEventUprightWork, headCur, 1232);
OFFSET_ASSERT(cmmEventUprightWork, headTime, 1236);
OFFSET_ASSERT(cmmEventUprightWork, headFrame, 1240);
OFFSET_ASSERT(cmmEventUprightWork, unk4dc, 1244);
OFFSET_ASSERT(cmmEventUprightWork, pKeyTail, 1248);
OFFSET_ASSERT(cmmEventUprightWork, pKeyTailData, 1256);
OFFSET_ASSERT(cmmEventUprightWork, unk4f0, 1264);
OFFSET_ASSERT(cmmEventUprightWork, tailCur, 1280);
OFFSET_ASSERT(cmmEventUprightWork, tailTime, 1284);
OFFSET_ASSERT(cmmEventUprightWork, tailFrame, 1288);
OFFSET_ASSERT(cmmEventUprightWork, unk50c, 1292);
OFFSET_ASSERT(cmmEventUprightWork, pKeyNeck, 1296);
OFFSET_ASSERT(cmmEventUprightWork, pKeyNeckData, 1304);
OFFSET_ASSERT(cmmEventUprightWork, unk520, 1312);
OFFSET_ASSERT(cmmEventUprightWork, neckCur, 1328);
OFFSET_ASSERT(cmmEventUprightWork, neckTime, 1332);
OFFSET_ASSERT(cmmEventUprightWork, neckFrame, 1336);
OFFSET_ASSERT(cmmEventUprightWork, unk53c, 1340);
OFFSET_ASSERT(cmmEventUprightWork, pKeyHand, 1344);
OFFSET_ASSERT(cmmEventUprightWork, pKeyHandData, 1352);
OFFSET_ASSERT(cmmEventUprightWork, unk550, 1360);
OFFSET_ASSERT(cmmEventUprightWork, handCur, 1376);
OFFSET_ASSERT(cmmEventUprightWork, handTime, 1380);
OFFSET_ASSERT(cmmEventUprightWork, handFrame, 1384);
OFFSET_ASSERT(cmmEventUprightWork, unk56c, 1388);
OFFSET_ASSERT(cmmEventUprightWork, pKeyFoot, 1392);
OFFSET_ASSERT(cmmEventUprightWork, pKeyFootData, 1400);
OFFSET_ASSERT(cmmEventUprightWork, unk580, 1408);
OFFSET_ASSERT(cmmEventUprightWork, footCur, 1424);
OFFSET_ASSERT(cmmEventUprightWork, footTime, 1428);
OFFSET_ASSERT(cmmEventUprightWork, footFrame, 1432);
OFFSET_ASSERT(cmmEventUprightWork, unk59c, 1436);
OFFSET_ASSERT(cmmEventUprightWork, isDone, 2348);

#ifdef __cplusplus
extern "C" {
#endif
void cmmEventPoemInputSetup(btlEventCmdData *a0);
s64 cmmEventTaskStart(gfdTask *a1, s32 a2, s32 a3, u32 a4);
s32 cmmEventCheckTaskExist(void);
s64 royalCampCardTexUpdate(gfdTask *a1, long double a2) HIDDEN;
s64 cmmEventTaskDrawNull(void) HIDDEN;
s64 cmmEventTaskEnd(gfdTask *a0) HIDDEN;
s32 cmmEventPoemTaskStart(gfdTask *a1, u32 a2, s32 a3);
s32 cmmEventPoemIsRunning(void);
s64 cmmEventPoemTaskUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 cmmEventPoemTaskDestroy(gfdTask *a0) HIDDEN;
gfdTask *cmmEventPoemRequestFadeOut(void);
gfdTask *cmmEventPoemRequestStart(void);
gfdTask *btlMainTaskSetFlag(void);
s64 cmmTimeWarpStart(gfdTask *a1, char a2, s32 a3, s32 a4, s32 a5, f32 a6);
s32 cmmTimeWarpCheckExist(void);
s64 cmmTimeWarpUpdate(gfdTask *a1) HIDDEN;
s64 cmmTimeWarpDrawNull(void) HIDDEN;
s64 cmmMiscEndModelTask(gfdTask *a0) HIDDEN;
s64 cmmMiscStartEventIntrgIn(gfdTask *a1);
s32 cmmMiscIsEventIntrgInActive(void);
s64 cmmTimeWarp2Update(gfdTask *a1) HIDDEN;
s64 cmmTimeWarp2DrawNull(void) HIDDEN;
s64 cmmMiscEndEventIntrgIn(gfdTask *a0) HIDDEN;
s64 cmmEventOpenUpdate(cmmEventOpenWork *a0, void *a1, f32 a2, char *a3, u32 a4);
s64 cmmEventRankUpUpdate(cmmEventRankUpWork *a0, void *a1, f32 a2, char *a3, u32 a4);
s64 cmmEventRankMaxUpdate(cmmEventOpenWork *a0, void *a1, f32 a2, char *a3, u32 a4);
s64 cmmEventReverseUpdate(cmmEventReverseWork *a0, f32 a1, u32 a2, char *a3, u32 a4);
s64 cmmEventUprightUpdate(cmmEventUprightWork *a0, f32 a1, u32 a2, char *a3, u32 a4);
s64 cmmEventBrokenUpdate(cmmEventBrokenWork *a0, f32 a1, u32 a2, char *a3, u32 a4);
s64 cmmEventOpenLongUpdate(cmmEventOpenLongWork *a0, f32 a1, u32 a2, char *a3, u32 a4);
s64 cmmEventUpdateEffectEnd(cmmEventOpenWork *a0, void *a1, f32 a2, char *a3, u32 a4);
s32 cmmEventUpdateEffectFlags(cmmEventOpenWork *pWork);
void cmmEventUpdateKeyframe(cmmEventKeyframe *pKeyframe, f32 time);
extern u32 cmmEventPoemEventIdRanges[6] HIDDEN;
extern s32 cmmEventSeIds[5] HIDDEN;
extern f32 cmmEventPoemParticleFadeSpeeds[3] HIDDEN;
extern const char *royalCampCardTexNames[8] HIDDEN;
extern const char *royalCampCardTexNamesAlt[8] HIDDEN;
extern void **cmmRefHolderVtblTable HIDDEN;
extern u64 cmmMiscModelTaskUid HIDDEN;
extern u64 cmmMiscEventIntrgInTaskUid HIDDEN;
extern sndAppPlayer *evtFileSoundPlayer HIDDEN;
extern s64 cmmEventTaskUid HIDDEN;
extern u64 cmmEventPoemTaskUid HIDDEN;
extern void *s_CmmEventPoemInputName HIDDEN;
#ifdef __cplusplus
}
#endif
