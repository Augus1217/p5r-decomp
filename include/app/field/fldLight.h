#pragma once

#include "types.h"
#include "forward.h"

struct fldInputSlots_tag
{
    u8 unk0[56];
    s64 pPartList;
    s64 pSubPartList;
    s64 pExtraPartList;
    s64 pLastPartList;
    s64 pPrevPartList;
    s64 pNextPartList;
    u8 hasParts;
    u8 unk69[7];
};
SIZE_ASSERT(fldInputSlots_tag, 112);
OFFSET_ASSERT(fldInputSlots_tag, unk0, 0);
OFFSET_ASSERT(fldInputSlots_tag, pPartList, 56);
OFFSET_ASSERT(fldInputSlots_tag, pSubPartList, 64);
OFFSET_ASSERT(fldInputSlots_tag, pExtraPartList, 72);
OFFSET_ASSERT(fldInputSlots_tag, pLastPartList, 80);
OFFSET_ASSERT(fldInputSlots_tag, pPrevPartList, 88);
OFFSET_ASSERT(fldInputSlots_tag, pNextPartList, 96);
OFFSET_ASSERT(fldInputSlots_tag, hasParts, 104);
OFFSET_ASSERT(fldInputSlots_tag, unk69, 105);

struct fldLightAllocator_tag
{
    fldLightSlot_tag *pSlot;
};
SIZE_ASSERT(fldLightAllocator_tag, 8);
OFFSET_ASSERT(fldLightAllocator_tag, pSlot, 0);

struct fldLightCtrl_fields
{
    fldLightAllocator_tag *m_pAllocator;
    s64 m_pLight;
    s64 m_pCamera;
    s64 m_pShadow;
    s64 m_pFog;
    s64 m_pBloom;
    void *m_pItemRefs;
    s64 m_pSpot;
    s64 m_pPoint;
    s64 m_pDir;
    s64 m_pAmbient;
    s64 m_pRim;
};
SIZE_ASSERT(fldLightCtrl_fields, 96);
OFFSET_ASSERT(fldLightCtrl_fields, m_pAllocator, 0);
OFFSET_ASSERT(fldLightCtrl_fields, m_pLight, 8);
OFFSET_ASSERT(fldLightCtrl_fields, m_pCamera, 16);
OFFSET_ASSERT(fldLightCtrl_fields, m_pShadow, 24);
OFFSET_ASSERT(fldLightCtrl_fields, m_pFog, 32);
OFFSET_ASSERT(fldLightCtrl_fields, m_pBloom, 40);
OFFSET_ASSERT(fldLightCtrl_fields, m_pItemRefs, 48);
OFFSET_ASSERT(fldLightCtrl_fields, m_pSpot, 56);
OFFSET_ASSERT(fldLightCtrl_fields, m_pPoint, 64);
OFFSET_ASSERT(fldLightCtrl_fields, m_pDir, 72);
OFFSET_ASSERT(fldLightCtrl_fields, m_pAmbient, 80);
OFFSET_ASSERT(fldLightCtrl_fields, m_pRim, 88);

#ifdef __cplusplus
struct fldLightCtrl
{
    fldLightCtrl_fields fields;
    virtual ~fldLightCtrl();
};
#else
struct fldLightCtrl
{
    fldLightCtrl_vtbl *__vftable;
    fldLightCtrl_fields fields;
};
#endif
SIZE_ASSERT(fldLightCtrl, 104);
OFFSET_ASSERT(fldLightCtrl, fields, 8);

struct fldLightCtrlAllocExtra_tag
{
    u8 unk0[16];
    s64 pAllocFunc;
};
SIZE_ASSERT(fldLightCtrlAllocExtra_tag, 24);
OFFSET_ASSERT(fldLightCtrlAllocExtra_tag, unk0, 0);
OFFSET_ASSERT(fldLightCtrlAllocExtra_tag, pAllocFunc, 16);

struct fldLightCtrlAllocator_tag
{
    fldLightCtrlAllocExtra_tag *pExtra;
};
SIZE_ASSERT(fldLightCtrlAllocator_tag, 8);
OFFSET_ASSERT(fldLightCtrlAllocator_tag, pExtra, 0);

struct fldLightCtrlHandleExtra_tag
{
    u8 unk0[88];
    s32 flags;
};
SIZE_ASSERT(fldLightCtrlHandleExtra_tag, 92);
OFFSET_ASSERT(fldLightCtrlHandleExtra_tag, unk0, 0);
OFFSET_ASSERT(fldLightCtrlHandleExtra_tag, flags, 88);

struct fldLightCtrlHandle_tag
{
    u8 unk0[72];
    fldLightCtrlHandleExtra_tag *pExtra;
};
SIZE_ASSERT(fldLightCtrlHandle_tag, 80);
OFFSET_ASSERT(fldLightCtrlHandle_tag, unk0, 0);
OFFSET_ASSERT(fldLightCtrlHandle_tag, pExtra, 72);

struct fldLightCtrlInputFirst_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldLightCtrlInputFirst_tag, 17);
OFFSET_ASSERT(fldLightCtrlInputFirst_tag, unk0, 0);
OFFSET_ASSERT(fldLightCtrlInputFirst_tag, enabled, 16);

struct fldLightCtrlInputFourth_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldLightCtrlInputFourth_tag, 17);
OFFSET_ASSERT(fldLightCtrlInputFourth_tag, unk0, 0);
OFFSET_ASSERT(fldLightCtrlInputFourth_tag, enabled, 16);

struct fldLightCtrlInputSecond_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldLightCtrlInputSecond_tag, 17);
OFFSET_ASSERT(fldLightCtrlInputSecond_tag, unk0, 0);
OFFSET_ASSERT(fldLightCtrlInputSecond_tag, enabled, 16);

struct fldLightCtrlInputThird_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(fldLightCtrlInputThird_tag, 17);
OFFSET_ASSERT(fldLightCtrlInputThird_tag, unk0, 0);
OFFSET_ASSERT(fldLightCtrlInputThird_tag, enabled, 16);

struct fldLightCtrl_tag
{
    u8 unk0[8];
    fldLightCtrlAllocator_tag *pAllocator;
    s64 pRef;
    fldLightCtrlInputFirst_tag *pInputFirst;
    fldLightCtrlInputSecond_tag *pInputSecond;
    fldLightCtrlInputThird_tag *pInputThird;
    fldLightCtrlInputFourth_tag *pInputFourth;
    u8 unk38[48];
    u8 enabled;
    u8 pad_69[7];
};
SIZE_ASSERT(fldLightCtrl_tag, 112);
OFFSET_ASSERT(fldLightCtrl_tag, unk0, 0);
OFFSET_ASSERT(fldLightCtrl_tag, pAllocator, 8);
OFFSET_ASSERT(fldLightCtrl_tag, pRef, 16);
OFFSET_ASSERT(fldLightCtrl_tag, pInputFirst, 24);
OFFSET_ASSERT(fldLightCtrl_tag, pInputSecond, 32);
OFFSET_ASSERT(fldLightCtrl_tag, pInputThird, 40);
OFFSET_ASSERT(fldLightCtrl_tag, pInputFourth, 48);
OFFSET_ASSERT(fldLightCtrl_tag, unk38, 56);
OFFSET_ASSERT(fldLightCtrl_tag, enabled, 104);

struct fldLightCtrl_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*LightDelete)(void);
    s64(*LightGetTaskHead)(void);
};
SIZE_ASSERT(fldLightCtrl_vtbl, 24);
OFFSET_ASSERT(fldLightCtrl_vtbl, dtor, 0);
OFFSET_ASSERT(fldLightCtrl_vtbl, LightDelete, 8);
OFFSET_ASSERT(fldLightCtrl_vtbl, LightGetTaskHead, 16);

struct fldLightFields_tag
{
    s64 unk0;
    fldLightAllocator_tag *unk8;
    s64 pLight;
    s64 pCamera;
    s64 pShadow;
    s64 pFog;
    s64 pBloom;
    void *pItemRefs;
    s64 unk40;
    s64 unk48;
    s64 unk50;
    s64 unk58;
    s64 unk60;
};
SIZE_ASSERT(fldLightFields_tag, 104);
OFFSET_ASSERT(fldLightFields_tag, unk0, 0);
OFFSET_ASSERT(fldLightFields_tag, unk8, 8);
OFFSET_ASSERT(fldLightFields_tag, pLight, 16);
OFFSET_ASSERT(fldLightFields_tag, pCamera, 24);
OFFSET_ASSERT(fldLightFields_tag, pShadow, 32);
OFFSET_ASSERT(fldLightFields_tag, pFog, 40);
OFFSET_ASSERT(fldLightFields_tag, pBloom, 48);
OFFSET_ASSERT(fldLightFields_tag, pItemRefs, 56);
OFFSET_ASSERT(fldLightFields_tag, unk40, 64);
OFFSET_ASSERT(fldLightFields_tag, unk48, 72);
OFFSET_ASSERT(fldLightFields_tag, unk50, 80);
OFFSET_ASSERT(fldLightFields_tag, unk58, 88);
OFFSET_ASSERT(fldLightFields_tag, unk60, 96);

struct fldLightInputMask_tag
{
    u8 unk0[112];
    u8 flags;
};
SIZE_ASSERT(fldLightInputMask_tag, 113);
OFFSET_ASSERT(fldLightInputMask_tag, unk0, 0);
OFFSET_ASSERT(fldLightInputMask_tag, flags, 112);

struct fldLightSlot_tag
{
    u8 unk0[24];
    s64 pAlloc;
};
SIZE_ASSERT(fldLightSlot_tag, 32);
OFFSET_ASSERT(fldLightSlot_tag, unk0, 0);
OFFSET_ASSERT(fldLightSlot_tag, pAlloc, 24);

struct fldMenuIcon_tag
{
    s64 pResrc;
    u8 unk8[56];
    s64 node;
    u8 unk48[46];
    s16 index;
};
SIZE_ASSERT(fldMenuIcon_tag, 120);
OFFSET_ASSERT(fldMenuIcon_tag, pResrc, 0);
OFFSET_ASSERT(fldMenuIcon_tag, unk8, 8);
OFFSET_ASSERT(fldMenuIcon_tag, node, 64);
OFFSET_ASSERT(fldMenuIcon_tag, unk48, 72);
OFFSET_ASSERT(fldMenuIcon_tag, index, 118);

struct fldMenuInputPrimary_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldMenuInputPrimary_tag, 17);
OFFSET_ASSERT(fldMenuInputPrimary_tag, unk0, 0);
OFFSET_ASSERT(fldMenuInputPrimary_tag, unk10, 16);

struct fldMenuInputSecondary_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldMenuInputSecondary_tag, 17);
OFFSET_ASSERT(fldMenuInputSecondary_tag, unk0, 0);
OFFSET_ASSERT(fldMenuInputSecondary_tag, unk10, 16);

struct fldMenuInputSet_tag
{
    u8 unk0[24];
    fldMenuInputPrimary_tag *pPrimary;
    fldMenuInputSecondary_tag *pSecondary;
    fldMenuInputTertiary_tag *pTertiary;
    s64 pPartList;
};
SIZE_ASSERT(fldMenuInputSet_tag, 56);
OFFSET_ASSERT(fldMenuInputSet_tag, unk0, 0);
OFFSET_ASSERT(fldMenuInputSet_tag, pPrimary, 24);
OFFSET_ASSERT(fldMenuInputSet_tag, pSecondary, 32);
OFFSET_ASSERT(fldMenuInputSet_tag, pTertiary, 40);
OFFSET_ASSERT(fldMenuInputSet_tag, pPartList, 48);

struct fldMenuInputTertiary_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fldMenuInputTertiary_tag, 17);
OFFSET_ASSERT(fldMenuInputTertiary_tag, unk0, 0);
OFFSET_ASSERT(fldMenuInputTertiary_tag, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLightSetAnim(appResrcUnit_tag *pUnit, u32 frame, f32 dt);
u32 *fldLightCtrlInit(fldLightCtrl_tag *a0);
s64 fldLightFieldsRelease(fldLightFields_tag *pFields);
u32 *fldLightDelete(fldLightCtrl *a0);
s64 fldInputUpdateSlots(fldInputSlots_tag *pInput);
void fldLightCtrlSetEnable(u32 *a0, char a1);
void fldLightInputsSetEnable(fldMenuInputSet_tag *a0, char a1);
gfdTask_tag *fldLightCtrlSetInputs(fldLightInputMask_tag *a0);
gfdTask_tag *fldLightCtrlStart(u8 a0, u8 a1, s32 a2);
s64 fldMenuTaskMain(gfdTask_tag *a1);
bool fldScrLightCtrlIsOver(gfdTask_tag *a1);
s64 fldScrLightCtrlGetValue(gfdTask_tag *a1);
void fldLightCtrlSetReady(fldLightCtrlHandle_tag *a0);
gfdAnimController_tag *fldLightAddAnim(u16 a1, u8 a1_, u8 a3, s32 a4);
s64 fldLightFindAnimUid(s64 a1, s64 a1_);
void fldLightGroupSetAnim(u8 group, s32 frame);
fldMainWork_tag *fldLightAddSource(u16 a1, f32 a1_, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
fldMainWork_tag *fldLightSetParams(s32 a1, s32 a1_, s32 a3);
s64 fldLightGetTaskHead(void);
void fldLightCameraInterp(fldMenuIcon_tag *a0, char a1, char a2);
#ifdef __cplusplus
}
#endif
