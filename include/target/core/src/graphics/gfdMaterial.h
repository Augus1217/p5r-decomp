#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/core/src/utility/gfdName.h"

struct gfdMaterialAlphaState_tag
{
    u8 unk0[85];
    u8 alphaTest;
    u8 unk56[2];
};
SIZE_ASSERT(gfdMaterialAlphaState_tag, 88);
OFFSET_ASSERT(gfdMaterialAlphaState_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialAlphaState_tag, alphaTest, 85);
OFFSET_ASSERT(gfdMaterialAlphaState_tag, unk56, 86);

struct gfdMaterialAlphaTest_tag
{
    s16 ref;
    s16 func;
};
SIZE_ASSERT(gfdMaterialAlphaTest_tag, 4);
OFFSET_ASSERT(gfdMaterialAlphaTest_tag, ref, 0);
OFFSET_ASSERT(gfdMaterialAlphaTest_tag, func, 2);

struct gfdMaterialBlend_tag
{
    u8 type;
    u8 srcColor;
    u8 dstColor;
    u8 srcAlpha;
    u8 dstAlpha;
    u8 multiple;
    u8 control;
};
SIZE_ASSERT(gfdMaterialBlend_tag, 7);
OFFSET_ASSERT(gfdMaterialBlend_tag, type, 0);
OFFSET_ASSERT(gfdMaterialBlend_tag, srcColor, 1);
OFFSET_ASSERT(gfdMaterialBlend_tag, dstColor, 2);
OFFSET_ASSERT(gfdMaterialBlend_tag, srcAlpha, 3);
OFFSET_ASSERT(gfdMaterialBlend_tag, dstAlpha, 4);
OFFSET_ASSERT(gfdMaterialBlend_tag, multiple, 5);
OFFSET_ASSERT(gfdMaterialBlend_tag, control, 6);

struct gfdMaterialCore_tag
{
    u8 unk0[180];
    s16 matType;
};
SIZE_ASSERT(gfdMaterialCore_tag, 182);
OFFSET_ASSERT(gfdMaterialCore_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialCore_tag, matType, 180);

struct gfdMaterialJobData_tag
{
    u8 unk0[28];
    f32 speed;
    u8 unk20[12];
    f32 speedMax;
    u8 unk30[132];
    s16 flags;
    u8 unkb6[2];
    u8 mask;
    u8 unkb9[7];
};
SIZE_ASSERT(gfdMaterialJobData_tag, 192);
OFFSET_ASSERT(gfdMaterialJobData_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialJobData_tag, speed, 28);
OFFSET_ASSERT(gfdMaterialJobData_tag, unk20, 32);
OFFSET_ASSERT(gfdMaterialJobData_tag, speedMax, 44);
OFFSET_ASSERT(gfdMaterialJobData_tag, unk30, 48);
OFFSET_ASSERT(gfdMaterialJobData_tag, flags, 180);
OFFSET_ASSERT(gfdMaterialJobData_tag, unkb6, 182);
OFFSET_ASSERT(gfdMaterialJobData_tag, mask, 184);
OFFSET_ASSERT(gfdMaterialJobData_tag, unkb9, 185);

struct gfdMaterialObject_tag
{
    u8 unk0[180];
    s16 flags;
};
SIZE_ASSERT(gfdMaterialObject_tag, 182);
OFFSET_ASSERT(gfdMaterialObject_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialObject_tag, flags, 180);

struct gfdMaterialParams_tag
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    u8 unk10[68];
    s32 flags;
};
SIZE_ASSERT(gfdMaterialParams_tag, 88);
OFFSET_ASSERT(gfdMaterialParams_tag, x, 0);
OFFSET_ASSERT(gfdMaterialParams_tag, y, 4);
OFFSET_ASSERT(gfdMaterialParams_tag, z, 8);
OFFSET_ASSERT(gfdMaterialParams_tag, w, 12);
OFFSET_ASSERT(gfdMaterialParams_tag, unk10, 16);
OFFSET_ASSERT(gfdMaterialParams_tag, flags, 84);

struct gfdMaterialRender_tag
{
    u8 unk0[28];
    f32 speed;
    u8 unk20[12];
    f32 speedMax;
    u8 unk30[24];
    u8 disabled;
    u8 unk49[13];
    u8 renderFlags;
    u8 unk57[93];
    s16 flags;
    u8 unkb6[2];
    u8 mask;
    u8 unkb9[7];
};
SIZE_ASSERT(gfdMaterialRender_tag, 192);
OFFSET_ASSERT(gfdMaterialRender_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialRender_tag, speed, 28);
OFFSET_ASSERT(gfdMaterialRender_tag, unk20, 32);
OFFSET_ASSERT(gfdMaterialRender_tag, speedMax, 44);
OFFSET_ASSERT(gfdMaterialRender_tag, unk30, 48);
OFFSET_ASSERT(gfdMaterialRender_tag, disabled, 72);
OFFSET_ASSERT(gfdMaterialRender_tag, unk49, 73);
OFFSET_ASSERT(gfdMaterialRender_tag, renderFlags, 86);
OFFSET_ASSERT(gfdMaterialRender_tag, unk57, 87);
OFFSET_ASSERT(gfdMaterialRender_tag, flags, 180);
OFFSET_ASSERT(gfdMaterialRender_tag, unkb6, 182);
OFFSET_ASSERT(gfdMaterialRender_tag, mask, 184);
OFFSET_ASSERT(gfdMaterialRender_tag, unkb9, 185);

struct gfdMaterialSetup_tag
{
    u8 unk0[32];
    s32 vecX;
    s32 vecY;
    s32 vecZ;
    s32 vecW;
    u8 unk30[34];
    s16 flags;
    s32 stateFlags;
};
SIZE_ASSERT(gfdMaterialSetup_tag, 88);
OFFSET_ASSERT(gfdMaterialSetup_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialSetup_tag, vecX, 32);
OFFSET_ASSERT(gfdMaterialSetup_tag, vecY, 36);
OFFSET_ASSERT(gfdMaterialSetup_tag, vecZ, 40);
OFFSET_ASSERT(gfdMaterialSetup_tag, vecW, 44);
OFFSET_ASSERT(gfdMaterialSetup_tag, unk30, 48);
OFFSET_ASSERT(gfdMaterialSetup_tag, flags, 82);
OFFSET_ASSERT(gfdMaterialSetup_tag, stateFlags, 84);

struct gfdMaterialShaderInstance_tag
{
    u8 unk0[28];
    f32 speed;
    u8 unk20[12];
    f32 speedMax;
    u8 unk30[24];
    u8 enabled;
    u8 unk49[5];
    u8 active;
    u8 unk4f[3];
    s16 state;
    u8 unk54[2];
    u8 renderFlags;
    u8 unk57[9];
    s16 type;
    u8 unk62[2];
    s32 flagA;
    s32 flagB;
    s32 flagC;
    s32 texcoordIn;
    s32 texcoordOut;
    s32 texcoordIndex;
    u8 unk7c[4];
    s64 pRes;
    u8 unk88[44];
    s16 flags;
    u8 unkb6[2];
    u8 mask;
    u8 unkb9[7];
    s64 pPkt;
    s64 pResetPkt;
    u8 unkd0[8];
    s64 pParams;
};
SIZE_ASSERT(gfdMaterialShaderInstance_tag, 224);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, speed, 28);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk20, 32);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, speedMax, 44);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk30, 48);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, enabled, 72);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk49, 73);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, active, 78);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk4f, 79);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, state, 82);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk54, 84);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, renderFlags, 86);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk57, 87);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, type, 96);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk62, 98);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, flagA, 100);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, flagB, 104);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, flagC, 108);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, texcoordIn, 112);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, texcoordOut, 116);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, texcoordIndex, 120);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk7c, 124);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, pRes, 128);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unk88, 136);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, flags, 180);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unkb6, 182);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, mask, 184);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unkb9, 185);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, pPkt, 192);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, pResetPkt, 200);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, unkd0, 208);
OFFSET_ASSERT(gfdMaterialShaderInstance_tag, pParams, 216);

struct gfdMaterialShaderState_tag
{
    u8 unk0[84];
    s32 flags;
    u8 unk58[56];
    s32 num;
    u8 unk94[32];
    s16 stateFlags;
    u8 unkb6[2];
};
SIZE_ASSERT(gfdMaterialShaderState_tag, 184);
OFFSET_ASSERT(gfdMaterialShaderState_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialShaderState_tag, flags, 84);
OFFSET_ASSERT(gfdMaterialShaderState_tag, unk58, 88);
OFFSET_ASSERT(gfdMaterialShaderState_tag, num, 144);
OFFSET_ASSERT(gfdMaterialShaderState_tag, unk94, 148);
OFFSET_ASSERT(gfdMaterialShaderState_tag, stateFlags, 180);
OFFSET_ASSERT(gfdMaterialShaderState_tag, unkb6, 182);

struct gfdMaterialShader_tag
{
    gfdShaderID_tag id;
    u8 pad_1c[4];
    void *vertex;
    void *fragment[2];
};
SIZE_ASSERT(gfdMaterialShader_tag, 56);
OFFSET_ASSERT(gfdMaterialShader_tag, id, 0);
OFFSET_ASSERT(gfdMaterialShader_tag, vertex, 32);
OFFSET_ASSERT(gfdMaterialShader_tag, fragment, 40);

struct gfdMaterialState_tag
{
    u8 unk0[82];
    s16 flags;
    s32 stateValue;
};
SIZE_ASSERT(gfdMaterialState_tag, 88);
OFFSET_ASSERT(gfdMaterialState_tag, unk0, 0);
OFFSET_ASSERT(gfdMaterialState_tag, flags, 82);
OFFSET_ASSERT(gfdMaterialState_tag, stateValue, 84);

struct gfdRGBFloat_tag
{
    f32 r;
    f32 g;
    f32 b;
};
SIZE_ASSERT(gfdRGBFloat_tag, 12);
OFFSET_ASSERT(gfdRGBFloat_tag, r, 0);
OFFSET_ASSERT(gfdRGBFloat_tag, g, 4);
OFFSET_ASSERT(gfdRGBFloat_tag, b, 8);

struct gfdSpecular_tag
{
    gfdRGBFloat_tag rgb;
    f32 power;
};
SIZE_ASSERT(gfdSpecular_tag, 16);
OFFSET_ASSERT(gfdSpecular_tag, rgb, 0);
OFFSET_ASSERT(gfdSpecular_tag, power, 12);

struct gfdMaterial_tag
{
    gfdRGBAFloat_tag ambient;
    gfdRGBAFloat_tag diffuse;
    gfdRGBAFloat_tag emissive;
    gfdSpecular_tag specular;
    f32 reflectivity;
    f32 diffusivity;
    gfdMaterialBlend_tag blend;
    u8 unk4f[1];
    s16 culling;
    s16 dirty;
    s32 flags;
    gfdMaterial_tag_58_t *textures;
    gfdMaterialShader_tag shader;
    gfdName_tag name;
    gfdMaterialAlphaTest_tag alpha_test;
    s16 flags2;
    s16 sort_priority;
    s32 constant;
    u8 unkb4[4];
    gfdMaterial_tag_C0_t *command_bind;
    gfdMaterial_tag_C8_t *command_unbind;
    void *jobData;
    void *extension;
    gfdReference_tag ref;
    u8 unkdc[4];
};
SIZE_ASSERT(gfdMaterial_tag, 232);
OFFSET_ASSERT(gfdMaterial_tag, ambient, 0);
OFFSET_ASSERT(gfdMaterial_tag, diffuse, 16);
OFFSET_ASSERT(gfdMaterial_tag, emissive, 32);
OFFSET_ASSERT(gfdMaterial_tag, specular, 48);
OFFSET_ASSERT(gfdMaterial_tag, reflectivity, 64);
OFFSET_ASSERT(gfdMaterial_tag, diffusivity, 68);
OFFSET_ASSERT(gfdMaterial_tag, blend, 72);
OFFSET_ASSERT(gfdMaterial_tag, unk4f, 79);
OFFSET_ASSERT(gfdMaterial_tag, culling, 80);
OFFSET_ASSERT(gfdMaterial_tag, dirty, 82);
OFFSET_ASSERT(gfdMaterial_tag, flags, 84);
OFFSET_ASSERT(gfdMaterial_tag, textures, 88);
OFFSET_ASSERT(gfdMaterial_tag, shader, 96);
OFFSET_ASSERT(gfdMaterial_tag, name, 152);
OFFSET_ASSERT(gfdMaterial_tag, alpha_test, 176);
OFFSET_ASSERT(gfdMaterial_tag, flags2, 180);
OFFSET_ASSERT(gfdMaterial_tag, sort_priority, 182);
OFFSET_ASSERT(gfdMaterial_tag, constant, 184);
OFFSET_ASSERT(gfdMaterial_tag, unkb4, 188);
OFFSET_ASSERT(gfdMaterial_tag, command_bind, 192);
OFFSET_ASSERT(gfdMaterial_tag, command_unbind, 200);
OFFSET_ASSERT(gfdMaterial_tag, jobData, 208);
OFFSET_ASSERT(gfdMaterial_tag, extension, 216);
OFFSET_ASSERT(gfdMaterial_tag, ref, 224);
OFFSET_ASSERT(gfdMaterial_tag, unkdc, 228);

struct gfdMaterial_tag_58_t
{
    u8 unk0[64];
    s64 pTexRef0;
    u8 texFlag0;
    u8 unk49[71];
    s64 pTexRef1;
    u8 unk98;
    u8 pad_99[7];
};
SIZE_ASSERT(gfdMaterial_tag_58_t, 160);
OFFSET_ASSERT(gfdMaterial_tag_58_t, unk0, 0);
OFFSET_ASSERT(gfdMaterial_tag_58_t, pTexRef0, 64);
OFFSET_ASSERT(gfdMaterial_tag_58_t, texFlag0, 72);
OFFSET_ASSERT(gfdMaterial_tag_58_t, unk49, 73);
OFFSET_ASSERT(gfdMaterial_tag_58_t, pTexRef1, 144);
OFFSET_ASSERT(gfdMaterial_tag_58_t, unk98, 152);

struct gfdMaterial_tag_C0_t
{
    u8 unk0[8];
    s64 cmdArg;
};
SIZE_ASSERT(gfdMaterial_tag_C0_t, 16);
OFFSET_ASSERT(gfdMaterial_tag_C0_t, unk0, 0);
OFFSET_ASSERT(gfdMaterial_tag_C0_t, cmdArg, 8);

struct gfdMaterial_tag_C8_t
{
    u8 unk0[8];
    s64 cmdArg;
};
SIZE_ASSERT(gfdMaterial_tag_C8_t, 16);
OFFSET_ASSERT(gfdMaterial_tag_C8_t, unk0, 0);
OFFSET_ASSERT(gfdMaterial_tag_C8_t, cmdArg, 8);

struct resrcLODMaterial_tag
{
    u8 unk0[16];
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 colorA;
    u8 unk20[52];
    s32 flags;
};
SIZE_ASSERT(resrcLODMaterial_tag, 88);
OFFSET_ASSERT(resrcLODMaterial_tag, unk0, 0);
OFFSET_ASSERT(resrcLODMaterial_tag, colorR, 16);
OFFSET_ASSERT(resrcLODMaterial_tag, colorG, 20);
OFFSET_ASSERT(resrcLODMaterial_tag, colorB, 24);
OFFSET_ASSERT(resrcLODMaterial_tag, colorA, 28);
OFFSET_ASSERT(resrcLODMaterial_tag, unk20, 32);
OFFSET_ASSERT(resrcLODMaterial_tag, flags, 84);

#ifdef __cplusplus
extern "C" {
#endif
gfdMaterial_tag *gfdMaterialCreate(void);
void gfdMaterialRelease(gfdMaterial_tag *pMaterial);
gfdMaterial_tag *gfdMaterialClone(gfdMaterial_tag *pSrc);
void gfdMaterialSetAmbient(gfdMaterial_tag *pMaterial, gfdRGBAFloat_tag *pColor);
void gfdMaterialSetDiffuse(gfdMaterial_tag *pMaterial, gfdRGBAFloat_tag *pColor);
void gfdMaterialSetEmissive(gfdMaterialSetup_tag *a0, u32 *a1);
void gfdMaterialUpdate(gfdMaterial_tag *pMaterial);
void gfdMaterialBind(u32 prio, gfdMaterial_tag *pMaterial, gfdMeshLightContainer_t *pLightContainer);
char gfdMaterialCheckShadowCaster(gfdMaterial_tag *pMaterial);
void gfdMaterialUnbind(u32 prio, gfdMaterial_tag *pMaterial, gfdMeshLightContainer_t *pLightContainer);
void gfdMaterialSetVector4(gfdMaterialParams_tag *a0, f32 a1, f32 a2, f32 a3, f32 a4);
void gfdMaterialSetLodAlpha(resrcLODMaterial_tag *a0, f32 a1, f32 a2, f32 a3, f32 a4);
void gfdMaterialSetEmissiveFromElems(gfdMaterial_tag *pMaterial, f32 r, f32 g, f32 b, f32 a);
void gfdMaterialSetConstantColor(gfdMaterial_tag *pMaterial, u32 rgba);
void gfdMaterialSetTexture(gfdMaterial_tag *pMaterial, s32 stage, gfdTexture_tag *pTexture);
gfdTexture_tag *gfdMaterialGetTexture(gfdMaterial_tag *pMaterial, s32 stage);
void gfdMaterialSetAlphaTestEnable(gfdMaterialState_tag *a0, char a1);
void gfdMaterialSetColorOp(gfdMaterialObject_tag *a0, char a1);
void gfdMaterialSetFlag(gfdMaterial_tag *pMaterial, u32 flags);
void gfdMaterialSetFlag2(gfdMaterial_tag *pMaterial, u16 flags2);
u32 gfdMaterialGetFlag(gfdMaterial_tag *pMaterial);
s64 gfdMaterialGetFlag2(gfdMaterialCore_tag *a0);
s64 gfdMaterialGetShaderFlags(gfdMaterialShaderState_tag *a0, s16 a1, s32 *a3, s64 a4);
char gfdMaterialCheckDeferred(gfdMaterial_tag *pMaterial);
bool gfdMaterialCheckRenderable(gfdMaterialRender_tag *a0);
void gfdMaterialUpdateShader(gfdMaterialShaderInstance_tag *a0, s64 a1);
void gfdMaterialCreateShader(gfdMaterial_tag *pMaterial, gfdShaderID_tag *pShaderID);
void gfdMaterialUpdateReflectionShader(gfdMaterial_tag *pMaterial, gfdMeshLightContainer_t *pLightContainer);
s64 gfdMaterialCheckInvisible(gfdMaterialJobData_tag *a0);
s64 gfdMaterialCheckAlphaTest(gfdMaterialAlphaState_tag *a0);
gfdMaterial_tag *gfdDeferredMaterialCreate(gfdMaterial_tag *pSrc);
void gfdDeferredMaterialUpdate(gfdMaterial_tag *pMaterial, gfdMaterial_tag *pOriginal);
gfdMaterial_tag *gfdMaterialStreamRead(gfdStream_tag *pStream);
s32 gfdMaterialStreamWrite(gfdStream_tag *pStream, gfdMaterial_tag *pMaterial);
void gfdMaterialPushArray(gfdItemArray_tag *pItemArray);
void gfdMaterialPopArray(void);
s64 gfdMaterialGetArray(void);
gfdMaterial_tag *gfdMaterialFindArray(char *pStr);
#ifdef __cplusplus
}
#endif
