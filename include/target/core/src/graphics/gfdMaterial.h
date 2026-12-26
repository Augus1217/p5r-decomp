#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x58.
typedef struct gfdMaterialAlphaState_tag
{
    u8 unk0[78]; ///< 0x0
    s8 alphaMode; ///< 0x4E
    u8 unk4f[6]; ///< 0x4F
    u8 alphaTest; ///< 0x55
    u8 unk56[2]; ///< 0x56
} gfdMaterialAlphaState;
SIZE_ASSERT(gfdMaterialAlphaState, 88);
OFFSET_ASSERT(gfdMaterialAlphaState, unk0, 0);
OFFSET_ASSERT(gfdMaterialAlphaState, alphaMode, 78);
OFFSET_ASSERT(gfdMaterialAlphaState, unk4f, 79);
OFFSET_ASSERT(gfdMaterialAlphaState, alphaTest, 85);
OFFSET_ASSERT(gfdMaterialAlphaState, unk56, 86);

/// Size 0x4.
typedef struct gfdMaterialAlphaTest_tag
{
    s16 ref; ///< 0x0
    s16 func; ///< 0x2
} gfdMaterialAlphaTest;
SIZE_ASSERT(gfdMaterialAlphaTest, 4);
OFFSET_ASSERT(gfdMaterialAlphaTest, ref, 0);
OFFSET_ASSERT(gfdMaterialAlphaTest, func, 2);

/// Size 0x7.
typedef struct gfdMaterialBlend_tag
{
    u8 type; ///< 0x0
    u8 srcColor; ///< 0x1
    u8 dstColor; ///< 0x2
    u8 srcAlpha; ///< 0x3
    u8 dstAlpha; ///< 0x4
    u8 multiple; ///< 0x5
    u8 control; ///< 0x6
} gfdMaterialBlend;
SIZE_ASSERT(gfdMaterialBlend, 7);
OFFSET_ASSERT(gfdMaterialBlend, type, 0);
OFFSET_ASSERT(gfdMaterialBlend, srcColor, 1);
OFFSET_ASSERT(gfdMaterialBlend, dstColor, 2);
OFFSET_ASSERT(gfdMaterialBlend, srcAlpha, 3);
OFFSET_ASSERT(gfdMaterialBlend, dstAlpha, 4);
OFFSET_ASSERT(gfdMaterialBlend, multiple, 5);
OFFSET_ASSERT(gfdMaterialBlend, control, 6);

/// Size 0xB6.
typedef struct gfdMaterialCore_tag
{
    u8 unk0[180]; ///< 0x0
    s16 matType; ///< 0xB4
} gfdMaterialCore;
SIZE_ASSERT(gfdMaterialCore, 182);
OFFSET_ASSERT(gfdMaterialCore, unk0, 0);
OFFSET_ASSERT(gfdMaterialCore, matType, 180);

/// Size 0xC0.
typedef struct gfdMaterialJobData_tag
{
    u8 unk0[28]; ///< 0x0
    f32 speed; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    f32 speedMax; ///< 0x2C
    u8 unk30[132]; ///< 0x30
    s16 flags; ///< 0xB4
    u8 unkb6[2]; ///< 0xB6
    u8 mask; ///< 0xB8
    u8 unkb9[7]; ///< 0xB9
} gfdMaterialJobData;
SIZE_ASSERT(gfdMaterialJobData, 192);
OFFSET_ASSERT(gfdMaterialJobData, unk0, 0);
OFFSET_ASSERT(gfdMaterialJobData, speed, 28);
OFFSET_ASSERT(gfdMaterialJobData, unk20, 32);
OFFSET_ASSERT(gfdMaterialJobData, speedMax, 44);
OFFSET_ASSERT(gfdMaterialJobData, unk30, 48);
OFFSET_ASSERT(gfdMaterialJobData, flags, 180);
OFFSET_ASSERT(gfdMaterialJobData, unkb6, 182);
OFFSET_ASSERT(gfdMaterialJobData, mask, 184);
OFFSET_ASSERT(gfdMaterialJobData, unkb9, 185);

/// Size 0xB6.
typedef struct gfdMaterialObject_tag
{
    u8 unk0[180]; ///< 0x0
    s16 flags; ///< 0xB4
} gfdMaterialObject;
SIZE_ASSERT(gfdMaterialObject, 182);
OFFSET_ASSERT(gfdMaterialObject, unk0, 0);
OFFSET_ASSERT(gfdMaterialObject, flags, 180);

/// Size 0x58.
typedef struct gfdMaterialParams_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 w; ///< 0xC
    u8 unk10[48]; ///< 0x10
    s8 name; ///< 0x40
    u8 unk41[19]; ///< 0x41
    s32 flags; ///< 0x54
} gfdMaterialParams;
SIZE_ASSERT(gfdMaterialParams, 88);
OFFSET_ASSERT(gfdMaterialParams, x, 0);
OFFSET_ASSERT(gfdMaterialParams, y, 4);
OFFSET_ASSERT(gfdMaterialParams, z, 8);
OFFSET_ASSERT(gfdMaterialParams, w, 12);
OFFSET_ASSERT(gfdMaterialParams, unk10, 16);
OFFSET_ASSERT(gfdMaterialParams, name, 64);
OFFSET_ASSERT(gfdMaterialParams, unk41, 65);
OFFSET_ASSERT(gfdMaterialParams, flags, 84);

/// Size 0xC0.
typedef struct gfdMaterialRender_tag
{
    u8 unk0[28]; ///< 0x0
    f32 speed; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    f32 speedMax; ///< 0x2C
    u8 unk30[24]; ///< 0x30
    u8 disabled; ///< 0x48
    u8 unk49[13]; ///< 0x49
    u8 renderFlags; ///< 0x56
    u8 unk57[93]; ///< 0x57
    s16 flags; ///< 0xB4
    u8 unkb6[2]; ///< 0xB6
    u8 mask; ///< 0xB8
    u8 unkb9[7]; ///< 0xB9
} gfdMaterialRender;
SIZE_ASSERT(gfdMaterialRender, 192);
OFFSET_ASSERT(gfdMaterialRender, unk0, 0);
OFFSET_ASSERT(gfdMaterialRender, speed, 28);
OFFSET_ASSERT(gfdMaterialRender, unk20, 32);
OFFSET_ASSERT(gfdMaterialRender, speedMax, 44);
OFFSET_ASSERT(gfdMaterialRender, unk30, 48);
OFFSET_ASSERT(gfdMaterialRender, disabled, 72);
OFFSET_ASSERT(gfdMaterialRender, unk49, 73);
OFFSET_ASSERT(gfdMaterialRender, renderFlags, 86);
OFFSET_ASSERT(gfdMaterialRender, unk57, 87);
OFFSET_ASSERT(gfdMaterialRender, flags, 180);
OFFSET_ASSERT(gfdMaterialRender, unkb6, 182);
OFFSET_ASSERT(gfdMaterialRender, mask, 184);
OFFSET_ASSERT(gfdMaterialRender, unkb9, 185);

/// Size 0x58.
typedef struct gfdMaterialSetup_tag
{
    u8 unk0[32]; ///< 0x0
    s32 vecX; ///< 0x20
    s32 vecY; ///< 0x24
    s32 vecZ; ///< 0x28
    s32 vecW; ///< 0x2C
    u8 unk30[34]; ///< 0x30
    s16 flags; ///< 0x52
    s32 stateFlags; ///< 0x54
} gfdMaterialSetup;
SIZE_ASSERT(gfdMaterialSetup, 88);
OFFSET_ASSERT(gfdMaterialSetup, unk0, 0);
OFFSET_ASSERT(gfdMaterialSetup, vecX, 32);
OFFSET_ASSERT(gfdMaterialSetup, vecY, 36);
OFFSET_ASSERT(gfdMaterialSetup, vecZ, 40);
OFFSET_ASSERT(gfdMaterialSetup, vecW, 44);
OFFSET_ASSERT(gfdMaterialSetup, unk30, 48);
OFFSET_ASSERT(gfdMaterialSetup, flags, 82);
OFFSET_ASSERT(gfdMaterialSetup, stateFlags, 84);

/// Size 0xE0.
typedef struct gfdMaterialShaderInstance_tag
{
    u8 unk0[28]; ///< 0x0
    f32 speed; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    f32 speedMax; ///< 0x2C
    u8 unk30[24]; ///< 0x30
    u8 enabled; ///< 0x48
    u8 unk49[5]; ///< 0x49
    u8 active; ///< 0x4E
    u8 unk4f[3]; ///< 0x4F
    s16 state; ///< 0x52
    u8 unk54[2]; ///< 0x54
    u8 renderFlags; ///< 0x56
    u8 unk57[9]; ///< 0x57
    s16 type; ///< 0x60
    u8 unk62[2]; ///< 0x62
    s32 flagA; ///< 0x64
    s32 flagB; ///< 0x68
    s32 flagC; ///< 0x6C
    s32 texcoordIn; ///< 0x70
    s32 texcoordOut; ///< 0x74
    s32 texcoordIndex; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s64 pRes; ///< 0x80
    u8 unk88[44]; ///< 0x88
    s16 flags; ///< 0xB4
    u8 unkb6[2]; ///< 0xB6
    u8 mask; ///< 0xB8
    u8 unkb9[7]; ///< 0xB9
    s64 pPkt; ///< 0xC0
    s64 pResetPkt; ///< 0xC8
    u8 unkd0[8]; ///< 0xD0
    s64 pParams; ///< 0xD8
} gfdMaterialShaderInstance;
SIZE_ASSERT(gfdMaterialShaderInstance, 224);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk0, 0);
OFFSET_ASSERT(gfdMaterialShaderInstance, speed, 28);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk20, 32);
OFFSET_ASSERT(gfdMaterialShaderInstance, speedMax, 44);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk30, 48);
OFFSET_ASSERT(gfdMaterialShaderInstance, enabled, 72);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk49, 73);
OFFSET_ASSERT(gfdMaterialShaderInstance, active, 78);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk4f, 79);
OFFSET_ASSERT(gfdMaterialShaderInstance, state, 82);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk54, 84);
OFFSET_ASSERT(gfdMaterialShaderInstance, renderFlags, 86);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk57, 87);
OFFSET_ASSERT(gfdMaterialShaderInstance, type, 96);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk62, 98);
OFFSET_ASSERT(gfdMaterialShaderInstance, flagA, 100);
OFFSET_ASSERT(gfdMaterialShaderInstance, flagB, 104);
OFFSET_ASSERT(gfdMaterialShaderInstance, flagC, 108);
OFFSET_ASSERT(gfdMaterialShaderInstance, texcoordIn, 112);
OFFSET_ASSERT(gfdMaterialShaderInstance, texcoordOut, 116);
OFFSET_ASSERT(gfdMaterialShaderInstance, texcoordIndex, 120);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk7c, 124);
OFFSET_ASSERT(gfdMaterialShaderInstance, pRes, 128);
OFFSET_ASSERT(gfdMaterialShaderInstance, unk88, 136);
OFFSET_ASSERT(gfdMaterialShaderInstance, flags, 180);
OFFSET_ASSERT(gfdMaterialShaderInstance, unkb6, 182);
OFFSET_ASSERT(gfdMaterialShaderInstance, mask, 184);
OFFSET_ASSERT(gfdMaterialShaderInstance, unkb9, 185);
OFFSET_ASSERT(gfdMaterialShaderInstance, pPkt, 192);
OFFSET_ASSERT(gfdMaterialShaderInstance, pResetPkt, 200);
OFFSET_ASSERT(gfdMaterialShaderInstance, unkd0, 208);
OFFSET_ASSERT(gfdMaterialShaderInstance, pParams, 216);

/// Size 0xB8.
typedef struct gfdMaterialShaderState_tag
{
    u8 unk0[84]; ///< 0x0
    s32 flags; ///< 0x54
    u8 unk58[56]; ///< 0x58
    s32 num; ///< 0x90
    u8 unk94[32]; ///< 0x94
    s16 stateFlags; ///< 0xB4
    u8 unkb6[2]; ///< 0xB6
} gfdMaterialShaderState;
SIZE_ASSERT(gfdMaterialShaderState, 184);
OFFSET_ASSERT(gfdMaterialShaderState, unk0, 0);
OFFSET_ASSERT(gfdMaterialShaderState, flags, 84);
OFFSET_ASSERT(gfdMaterialShaderState, unk58, 88);
OFFSET_ASSERT(gfdMaterialShaderState, num, 144);
OFFSET_ASSERT(gfdMaterialShaderState, unk94, 148);
OFFSET_ASSERT(gfdMaterialShaderState, stateFlags, 180);
OFFSET_ASSERT(gfdMaterialShaderState, unkb6, 182);

/// Size 0x38.
typedef struct gfdMaterialShader_tag
{
    gfdShaderID id; ///< 0x0
    u8 pad_1c[4]; ///< 0x1C
    void *vertex; ///< 0x20
    void *fragment[2]; ///< 0x28
} gfdMaterialShader;
SIZE_ASSERT(gfdMaterialShader, 56);
OFFSET_ASSERT(gfdMaterialShader, id, 0);
OFFSET_ASSERT(gfdMaterialShader, vertex, 32);
OFFSET_ASSERT(gfdMaterialShader, fragment, 40);

/// Size 0x58.
typedef struct gfdMaterialState_tag
{
    u8 unk0[82]; ///< 0x0
    s16 flags; ///< 0x52
    s32 stateValue; ///< 0x54
} gfdMaterialState;
SIZE_ASSERT(gfdMaterialState, 88);
OFFSET_ASSERT(gfdMaterialState, unk0, 0);
OFFSET_ASSERT(gfdMaterialState, flags, 82);
OFFSET_ASSERT(gfdMaterialState, stateValue, 84);

/// Size 0xC.
typedef struct gfdRGBFloat_tag
{
    f32 r; ///< 0x0
    f32 g; ///< 0x4
    f32 b; ///< 0x8
} gfdRGBFloat;
SIZE_ASSERT(gfdRGBFloat, 12);
OFFSET_ASSERT(gfdRGBFloat, r, 0);
OFFSET_ASSERT(gfdRGBFloat, g, 4);
OFFSET_ASSERT(gfdRGBFloat, b, 8);

/// Size 0x10.
typedef struct gfdSpecular_tag
{
    gfdRGBFloat rgb; ///< 0x0
    f32 power; ///< 0xC
} gfdSpecular;
SIZE_ASSERT(gfdSpecular, 16);
OFFSET_ASSERT(gfdSpecular, rgb, 0);
OFFSET_ASSERT(gfdSpecular, power, 12);

/// Size 0xE8.
typedef struct gfdMaterial_tag
{
    gfdRGBAFloat ambient; ///< 0x0
    gfdRGBAFloat diffuse; ///< 0x10
    gfdRGBAFloat emissive; ///< 0x20
    gfdSpecular specular; ///< 0x30
    f32 reflectivity; ///< 0x40
    f32 diffusivity; ///< 0x44
    gfdMaterialBlend blend; ///< 0x48
    u8 unk4f[1]; ///< 0x4F
    s16 culling; ///< 0x50
    s16 dirty; ///< 0x52
    s32 flags; ///< 0x54
    gfdMaterial_tag_58_t *textures; ///< 0x58
    gfdMaterialShader shader; ///< 0x60
    gfdName name; ///< 0x98
    gfdMaterialAlphaTest alpha_test; ///< 0xB0
    s16 flags2; ///< 0xB4
    s16 sort_priority; ///< 0xB6
    s32 constant; ///< 0xB8
    u8 unkb4[4]; ///< 0xBC
    gfdMaterial_tag_C0_t *command_bind; ///< 0xC0
    gfdMaterial_tag_C8_t *command_unbind; ///< 0xC8
    void *jobData; ///< 0xD0
    void *extension; ///< 0xD8
    gfdReference ref; ///< 0xE0
    u8 unkdc[4]; ///< 0xE4
} gfdMaterial;
SIZE_ASSERT(gfdMaterial, 232);
OFFSET_ASSERT(gfdMaterial, ambient, 0);
OFFSET_ASSERT(gfdMaterial, diffuse, 16);
OFFSET_ASSERT(gfdMaterial, emissive, 32);
OFFSET_ASSERT(gfdMaterial, specular, 48);
OFFSET_ASSERT(gfdMaterial, reflectivity, 64);
OFFSET_ASSERT(gfdMaterial, diffusivity, 68);
OFFSET_ASSERT(gfdMaterial, blend, 72);
OFFSET_ASSERT(gfdMaterial, unk4f, 79);
OFFSET_ASSERT(gfdMaterial, culling, 80);
OFFSET_ASSERT(gfdMaterial, dirty, 82);
OFFSET_ASSERT(gfdMaterial, flags, 84);
OFFSET_ASSERT(gfdMaterial, textures, 88);
OFFSET_ASSERT(gfdMaterial, shader, 96);
OFFSET_ASSERT(gfdMaterial, name, 152);
OFFSET_ASSERT(gfdMaterial, alpha_test, 176);
OFFSET_ASSERT(gfdMaterial, flags2, 180);
OFFSET_ASSERT(gfdMaterial, sort_priority, 182);
OFFSET_ASSERT(gfdMaterial, constant, 184);
OFFSET_ASSERT(gfdMaterial, unkb4, 188);
OFFSET_ASSERT(gfdMaterial, command_bind, 192);
OFFSET_ASSERT(gfdMaterial, command_unbind, 200);
OFFSET_ASSERT(gfdMaterial, jobData, 208);
OFFSET_ASSERT(gfdMaterial, extension, 216);
OFFSET_ASSERT(gfdMaterial, ref, 224);
OFFSET_ASSERT(gfdMaterial, unkdc, 228);

/// Size 0xA0.
struct gfdMaterial_tag_58_t
{
    u8 unk0[64]; ///< 0x0
    s64 pTexRef0; ///< 0x40
    u8 texFlag0; ///< 0x48
    u8 unk49[71]; ///< 0x49
    s64 pTexRef1; ///< 0x90
    u8 unk98; ///< 0x98
    u8 pad_99[7]; ///< 0x99
};
SIZE_ASSERT(gfdMaterial_tag_58_t, 160);
OFFSET_ASSERT(gfdMaterial_tag_58_t, unk0, 0);
OFFSET_ASSERT(gfdMaterial_tag_58_t, pTexRef0, 64);
OFFSET_ASSERT(gfdMaterial_tag_58_t, texFlag0, 72);
OFFSET_ASSERT(gfdMaterial_tag_58_t, unk49, 73);
OFFSET_ASSERT(gfdMaterial_tag_58_t, pTexRef1, 144);
OFFSET_ASSERT(gfdMaterial_tag_58_t, unk98, 152);

/// Size 0x10.
struct gfdMaterial_tag_C0_t
{
    u8 unk0[8]; ///< 0x0
    s64 cmdArg; ///< 0x8
};
SIZE_ASSERT(gfdMaterial_tag_C0_t, 16);
OFFSET_ASSERT(gfdMaterial_tag_C0_t, unk0, 0);
OFFSET_ASSERT(gfdMaterial_tag_C0_t, cmdArg, 8);

/// Size 0x10.
struct gfdMaterial_tag_C8_t
{
    u8 unk0[8]; ///< 0x0
    s64 cmdArg; ///< 0x8
};
SIZE_ASSERT(gfdMaterial_tag_C8_t, 16);
OFFSET_ASSERT(gfdMaterial_tag_C8_t, unk0, 0);
OFFSET_ASSERT(gfdMaterial_tag_C8_t, cmdArg, 8);

/// Size 0x58.
typedef struct resrcLODMaterial_tag
{
    u8 unk0[16]; ///< 0x0
    f32 colorR; ///< 0x10
    f32 colorG; ///< 0x14
    f32 colorB; ///< 0x18
    f32 colorA; ///< 0x1C
    u8 unk20[52]; ///< 0x20
    s32 flags; ///< 0x54
} resrcLODMaterial;
SIZE_ASSERT(resrcLODMaterial, 88);
OFFSET_ASSERT(resrcLODMaterial, unk0, 0);
OFFSET_ASSERT(resrcLODMaterial, colorR, 16);
OFFSET_ASSERT(resrcLODMaterial, colorG, 20);
OFFSET_ASSERT(resrcLODMaterial, colorB, 24);
OFFSET_ASSERT(resrcLODMaterial, colorA, 28);
OFFSET_ASSERT(resrcLODMaterial, unk20, 32);
OFFSET_ASSERT(resrcLODMaterial, flags, 84);

#ifdef __cplusplus
extern "C" {
#endif
gfdMaterial *gfdMaterialCreate(void);
void gfdMaterialRelease(gfdMaterial *pMaterial);
gfdMaterial *gfdMaterialClone(gfdMaterial *pSrc);
void gfdMaterialSetAmbient(gfdMaterial *pMaterial, gfdRGBAFloat *pColor);
void gfdMaterialSetDiffuse(gfdMaterial *pMaterial, gfdRGBAFloat *pColor);
void gfdMaterialSetEmissive(gfdMaterialSetup *pMaterial, u32 *pColor);
void gfdMaterialUpdate(gfdMaterial *pMaterial);
void gfdMaterialBind(u32 prio, gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer);
char gfdMaterialCheckShadowCaster(gfdMaterial *pMaterial);
void gfdMaterialUnbind(u32 prio, gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer);
void gfdMaterialSetVector4(gfdMaterialParams *pParams, f32 x, f32 y, f32 z, f32 w);
void gfdMaterialSetLodAlpha(resrcLODMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a);
void gfdMaterialSetEmissiveFromElems(gfdMaterial *pMaterial, f32 r, f32 g, f32 b, f32 a);
void gfdMaterialSetConstantColor(gfdMaterial *pMaterial, u32 rgba);
void gfdMaterialSetTexture(gfdMaterial *pMaterial, s32 stage, gfdTexture *pTexture);
gfdTexture *gfdMaterialGetTexture(gfdMaterial *pMaterial, s32 stage);
void gfdMaterialSetAlphaTestEnable(gfdMaterialState *pMaterial, char bEnable);
void gfdMaterialSetColorOp(gfdMaterialObject *pMaterial, char colorOp);
void gfdMaterialSetFlag(gfdMaterial *pMaterial, u32 flags);
void gfdMaterialSetFlag2(gfdMaterial *pMaterial, u16 flags2);
u32 gfdMaterialGetFlag(gfdMaterial *pMaterial);
s32 gfdMaterialGetFlag2(gfdMaterialCore *a0);
s64 gfdMaterialGetShaderFlags(gfdMaterialShaderState *a0, s16 a1, s32 *a3, s64 a4);
char gfdMaterialCheckDeferred(gfdMaterial *pMaterial);
bool gfdMaterialCheckRenderable(gfdMaterialRender *pMaterial);
void gfdMaterialUpdateShader(gfdMaterialShaderInstance *a0, s64 a1);
void gfdMaterialCreateShader(gfdMaterial *pMaterial, gfdShaderID *pShaderID);
void gfdMaterialUpdateReflectionShader(gfdMaterial *pMaterial, gfdMeshLightContainer_t *pLightContainer);
s32 gfdMaterialCheckInvisible(gfdMaterialJobData *pData);
s32 gfdMaterialCheckAlphaTest(gfdMaterialAlphaState *a0);
gfdMaterial *gfdDeferredMaterialCreate(gfdMaterial *pSrc);
void gfdDeferredMaterialUpdate(gfdMaterial *pMaterial, gfdMaterial *pOriginal);
gfdMaterial *gfdMaterialStreamRead(gfdStream *pStream);
s32 gfdMaterialStreamWrite(gfdStream *pStream, gfdMaterial *pMaterial);
void gfdMaterialPushArray(gfdItemArray *pItemArray);
void gfdMaterialPopArray(void);
void *gfdMaterialGetArray(void);
gfdMaterial *gfdMaterialFindArray(char *pStr);
extern u32 gfdMaterialLightFlags[3] HIDDEN;
extern u32 gfdMaterialSceneLightFlags[3] HIDDEN;
extern void *gfdMaterialArray HIDDEN;
extern void *gfdMaterialStackSlotA HIDDEN;
extern void *gfdMaterialStackSlotB HIDDEN;
extern void *gfdMaterialStackSlotC HIDDEN;
extern void *gfdMaterialStackSlotD HIDDEN;
extern void *gfdMaterialStackSlotE HIDDEN;
extern void *gfdMaterialStackSlotF HIDDEN;
extern void *gfdMaterialStackSlotG HIDDEN;
#ifdef __cplusplus
}
#endif
