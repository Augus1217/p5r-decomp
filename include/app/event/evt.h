#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x468.
typedef struct evtCAberrationBandMesh_tag
{
    u8 unk0[208]; ///< 0x0
    f32 bandA; ///< 0xD0
    f32 bandB; ///< 0xD4
    u8 unkd8[16]; ///< 0xD8
    f32 bandC; ///< 0xE8
    f32 bandD; ///< 0xEC
    u8 unkf0[16]; ///< 0xF0
    f32 bandE; ///< 0x100
    f32 bandF; ///< 0x104
    u8 unk108[16]; ///< 0x108
    f32 bandG; ///< 0x118
    f32 bandH; ///< 0x11C
    u8 unk120[16]; ///< 0x120
    f32 bandI; ///< 0x130
    u8 unk134[20]; ///< 0x134
    f32 bandJ; ///< 0x148
    f32 bandK; ///< 0x14C
    u8 unk150[16]; ///< 0x150
    f32 bandL; ///< 0x160
    f32 bandM; ///< 0x164
    u8 unk168[40]; ///< 0x168
    f32 bandN; ///< 0x190
    f32 bandO; ///< 0x194
    u8 unk198[16]; ///< 0x198
    f32 bandP; ///< 0x1A8
    f32 bandQ; ///< 0x1AC
    u8 unk1b0[16]; ///< 0x1B0
    f32 bandR; ///< 0x1C0
    f32 bandS; ///< 0x1C4
    u8 unk1c8[16]; ///< 0x1C8
    f32 bandT; ///< 0x1D8
    f32 bandU; ///< 0x1DC
    u8 unk1e0[16]; ///< 0x1E0
    f32 bandV; ///< 0x1F0
    u8 unk1f4[20]; ///< 0x1F4
    f32 bandW; ///< 0x208
    f32 bandX; ///< 0x20C
    u8 unk210[16]; ///< 0x210
    f32 bandY; ///< 0x220
    f32 bandZ; ///< 0x224
    u8 unk228[44]; ///< 0x228
    f32 bandAa; ///< 0x254
    u8 unk258[20]; ///< 0x258
    f32 bandAb; ///< 0x26C
    u8 unk270[20]; ///< 0x270
    f32 bandAc; ///< 0x284
    u8 unk288[20]; ///< 0x288
    f32 bandAd; ///< 0x29C
    u8 unk2a0[44]; ///< 0x2A0
    f32 bandAe; ///< 0x2CC
    u8 unk2d0[20]; ///< 0x2D0
    f32 bandAf; ///< 0x2E4
    u8 unk2e8[40]; ///< 0x2E8
    f32 bandAg; ///< 0x310
    f32 bandAh; ///< 0x314
    u8 unk318[16]; ///< 0x318
    f32 bandAi; ///< 0x328
    f32 bandAj; ///< 0x32C
    u8 unk330[16]; ///< 0x330
    f32 bandAk; ///< 0x340
    f32 bandAl; ///< 0x344
    u8 unk348[16]; ///< 0x348
    f32 bandAm; ///< 0x358
    f32 bandAn; ///< 0x35C
    u8 unk360[16]; ///< 0x360
    f32 bandAo; ///< 0x370
    u8 unk374[20]; ///< 0x374
    f32 bandAp; ///< 0x388
    f32 bandAq; ///< 0x38C
    u8 unk390[16]; ///< 0x390
    f32 bandAr; ///< 0x3A0
    f32 bandAs; ///< 0x3A4
    u8 unk3a8[40]; ///< 0x3A8
    f32 bandAt; ///< 0x3D0
    f32 bandAu; ///< 0x3D4
    u8 unk3d8[16]; ///< 0x3D8
    f32 bandAv; ///< 0x3E8
    f32 bandAw; ///< 0x3EC
    u8 unk3f0[16]; ///< 0x3F0
    f32 bandAx; ///< 0x400
    f32 bandAy; ///< 0x404
    u8 unk408[16]; ///< 0x408
    f32 bandAz; ///< 0x418
    f32 bandBa; ///< 0x41C
    u8 unk420[16]; ///< 0x420
    f32 bandBb; ///< 0x430
    u8 unk434[20]; ///< 0x434
    f32 bandBc; ///< 0x448
    f32 bandBd; ///< 0x44C
    u8 unk450[16]; ///< 0x450
    f32 bandBe; ///< 0x460
    f32 bandBf; ///< 0x464
} evtCAberrationBandMesh;
SIZE_ASSERT(evtCAberrationBandMesh, 1128);
OFFSET_ASSERT(evtCAberrationBandMesh, unk0, 0);
OFFSET_ASSERT(evtCAberrationBandMesh, bandA, 208);
OFFSET_ASSERT(evtCAberrationBandMesh, bandB, 212);
OFFSET_ASSERT(evtCAberrationBandMesh, unkd8, 216);
OFFSET_ASSERT(evtCAberrationBandMesh, bandC, 232);
OFFSET_ASSERT(evtCAberrationBandMesh, bandD, 236);
OFFSET_ASSERT(evtCAberrationBandMesh, unkf0, 240);
OFFSET_ASSERT(evtCAberrationBandMesh, bandE, 256);
OFFSET_ASSERT(evtCAberrationBandMesh, bandF, 260);
OFFSET_ASSERT(evtCAberrationBandMesh, unk108, 264);
OFFSET_ASSERT(evtCAberrationBandMesh, bandG, 280);
OFFSET_ASSERT(evtCAberrationBandMesh, bandH, 284);
OFFSET_ASSERT(evtCAberrationBandMesh, unk120, 288);
OFFSET_ASSERT(evtCAberrationBandMesh, bandI, 304);
OFFSET_ASSERT(evtCAberrationBandMesh, unk134, 308);
OFFSET_ASSERT(evtCAberrationBandMesh, bandJ, 328);
OFFSET_ASSERT(evtCAberrationBandMesh, bandK, 332);
OFFSET_ASSERT(evtCAberrationBandMesh, unk150, 336);
OFFSET_ASSERT(evtCAberrationBandMesh, bandL, 352);
OFFSET_ASSERT(evtCAberrationBandMesh, bandM, 356);
OFFSET_ASSERT(evtCAberrationBandMesh, unk168, 360);
OFFSET_ASSERT(evtCAberrationBandMesh, bandN, 400);
OFFSET_ASSERT(evtCAberrationBandMesh, bandO, 404);
OFFSET_ASSERT(evtCAberrationBandMesh, unk198, 408);
OFFSET_ASSERT(evtCAberrationBandMesh, bandP, 424);
OFFSET_ASSERT(evtCAberrationBandMesh, bandQ, 428);
OFFSET_ASSERT(evtCAberrationBandMesh, unk1b0, 432);
OFFSET_ASSERT(evtCAberrationBandMesh, bandR, 448);
OFFSET_ASSERT(evtCAberrationBandMesh, bandS, 452);
OFFSET_ASSERT(evtCAberrationBandMesh, unk1c8, 456);
OFFSET_ASSERT(evtCAberrationBandMesh, bandT, 472);
OFFSET_ASSERT(evtCAberrationBandMesh, bandU, 476);
OFFSET_ASSERT(evtCAberrationBandMesh, unk1e0, 480);
OFFSET_ASSERT(evtCAberrationBandMesh, bandV, 496);
OFFSET_ASSERT(evtCAberrationBandMesh, unk1f4, 500);
OFFSET_ASSERT(evtCAberrationBandMesh, bandW, 520);
OFFSET_ASSERT(evtCAberrationBandMesh, bandX, 524);
OFFSET_ASSERT(evtCAberrationBandMesh, unk210, 528);
OFFSET_ASSERT(evtCAberrationBandMesh, bandY, 544);
OFFSET_ASSERT(evtCAberrationBandMesh, bandZ, 548);
OFFSET_ASSERT(evtCAberrationBandMesh, unk228, 552);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAa, 596);
OFFSET_ASSERT(evtCAberrationBandMesh, unk258, 600);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAb, 620);
OFFSET_ASSERT(evtCAberrationBandMesh, unk270, 624);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAc, 644);
OFFSET_ASSERT(evtCAberrationBandMesh, unk288, 648);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAd, 668);
OFFSET_ASSERT(evtCAberrationBandMesh, unk2a0, 672);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAe, 716);
OFFSET_ASSERT(evtCAberrationBandMesh, unk2d0, 720);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAf, 740);
OFFSET_ASSERT(evtCAberrationBandMesh, unk2e8, 744);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAg, 784);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAh, 788);
OFFSET_ASSERT(evtCAberrationBandMesh, unk318, 792);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAi, 808);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAj, 812);
OFFSET_ASSERT(evtCAberrationBandMesh, unk330, 816);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAk, 832);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAl, 836);
OFFSET_ASSERT(evtCAberrationBandMesh, unk348, 840);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAm, 856);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAn, 860);
OFFSET_ASSERT(evtCAberrationBandMesh, unk360, 864);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAo, 880);
OFFSET_ASSERT(evtCAberrationBandMesh, unk374, 884);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAp, 904);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAq, 908);
OFFSET_ASSERT(evtCAberrationBandMesh, unk390, 912);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAr, 928);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAs, 932);
OFFSET_ASSERT(evtCAberrationBandMesh, unk3a8, 936);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAt, 976);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAu, 980);
OFFSET_ASSERT(evtCAberrationBandMesh, unk3d8, 984);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAv, 1000);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAw, 1004);
OFFSET_ASSERT(evtCAberrationBandMesh, unk3f0, 1008);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAx, 1024);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAy, 1028);
OFFSET_ASSERT(evtCAberrationBandMesh, unk408, 1032);
OFFSET_ASSERT(evtCAberrationBandMesh, bandAz, 1048);
OFFSET_ASSERT(evtCAberrationBandMesh, bandBa, 1052);
OFFSET_ASSERT(evtCAberrationBandMesh, unk420, 1056);
OFFSET_ASSERT(evtCAberrationBandMesh, bandBb, 1072);
OFFSET_ASSERT(evtCAberrationBandMesh, unk434, 1076);
OFFSET_ASSERT(evtCAberrationBandMesh, bandBc, 1096);
OFFSET_ASSERT(evtCAberrationBandMesh, bandBd, 1100);
OFFSET_ASSERT(evtCAberrationBandMesh, unk450, 1104);
OFFSET_ASSERT(evtCAberrationBandMesh, bandBe, 1120);
OFFSET_ASSERT(evtCAberrationBandMesh, bandBf, 1124);

/// Size 0x20.
typedef struct evtCAberrationCornerOffset_tag
{
    f32 topLeftX; ///< 0x0
    f32 topLeftY; ///< 0x4
    f32 topRightX; ///< 0x8
    f32 topRightY; ///< 0xC
    f32 bottomLeftX; ///< 0x10
    f32 bottomLeftY; ///< 0x14
    f32 bottomRightX; ///< 0x18
    f32 bottomRightY; ///< 0x1C
} evtCAberrationCornerOffset;
SIZE_ASSERT(evtCAberrationCornerOffset, 32);
OFFSET_ASSERT(evtCAberrationCornerOffset, topLeftX, 0);
OFFSET_ASSERT(evtCAberrationCornerOffset, topLeftY, 4);
OFFSET_ASSERT(evtCAberrationCornerOffset, topRightX, 8);
OFFSET_ASSERT(evtCAberrationCornerOffset, topRightY, 12);
OFFSET_ASSERT(evtCAberrationCornerOffset, bottomLeftX, 16);
OFFSET_ASSERT(evtCAberrationCornerOffset, bottomLeftY, 20);
OFFSET_ASSERT(evtCAberrationCornerOffset, bottomRightX, 24);
OFFSET_ASSERT(evtCAberrationCornerOffset, bottomRightY, 28);

#ifdef __cplusplus
extern "C" {
#endif
s64 evtCAberrationUpdate(gfdTask *a1, long double a2) HIDDEN;
s64 evtCAberrationDestroy(gfdTask *a0) HIDDEN;
void evtCAberrationRequestEnd(void);
gfdTask *fldCaFilterTaskRequestUpdate(void);
gfdTask *fldCaFilterTaskSetStrength(f32 strength);
gfdTask *fldCaFilterTaskSetEnable(s32 bEnable);
gfdTask *evtFileAbberrationTaskEnable(void);
gfdTask *evtFileAbberrationTaskDisable(void);
void evtCAberrationApplyColorCorrect(s64 a1, s64 a2) HIDDEN;
void evtCAberrationCalcMeshRgb(s32 a0, void *a1, f32 a2, f32 a3, f32 a4);
void evtCAberrationCalcMeshAlpha(s32 a0, u8 a1, u8 a2, u32 a3, void *a4, f32 a5, f32 a6, f32 a7);
void evtCAberrationSetQuadGridRgb(s32 a0, s64 a1);
void evtCAberrationSetQuadGridAlpha(s64 a0);
void evtCAberrationSetBandGridRgb(f32 *a0, s32 a1, evtCAberrationCornerOffset *a2, f32 a3, f32 a4);
void evtCAberrationSetBandGridAlpha(evtCAberrationBandMesh *pCAberrationBandMesh, f32 a1, f32 a2, f32 a3);
extern f32 evtCAberrationMaxOffsets[2] HIDDEN;
extern u32 evtCAberrationBandTypes[9] HIDDEN;
extern f32 evtCAberrationBandScales[5] HIDDEN;
#ifdef __cplusplus
}
#endif
