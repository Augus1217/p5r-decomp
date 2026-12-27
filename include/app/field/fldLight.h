#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x70.
typedef struct fldInputSlots_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pPartList; ///< 0x38
    s64 pSubPartList; ///< 0x40
    s64 pExtraPartList; ///< 0x48
    s64 pLastPartList; ///< 0x50
    s64 pPrevPartList; ///< 0x58
    s64 pNextPartList; ///< 0x60
    u8 hasParts; ///< 0x68
    u8 unk69[7]; ///< 0x69
} fldInputSlots;
SIZE_ASSERT(fldInputSlots, 112);
OFFSET_ASSERT(fldInputSlots, unk0, 0);
OFFSET_ASSERT(fldInputSlots, pPartList, 56);
OFFSET_ASSERT(fldInputSlots, pSubPartList, 64);
OFFSET_ASSERT(fldInputSlots, pExtraPartList, 72);
OFFSET_ASSERT(fldInputSlots, pLastPartList, 80);
OFFSET_ASSERT(fldInputSlots, pPrevPartList, 88);
OFFSET_ASSERT(fldInputSlots, pNextPartList, 96);
OFFSET_ASSERT(fldInputSlots, hasParts, 104);
OFFSET_ASSERT(fldInputSlots, unk69, 105);

/// Size 0x8.
typedef struct fldLightAllocator_tag
{
    fldLightSlot *pSlot; ///< 0x0
} fldLightAllocator;
SIZE_ASSERT(fldLightAllocator, 8);
OFFSET_ASSERT(fldLightAllocator, pSlot, 0);

#ifdef __cplusplus
/// Size 0x68.
class fldLightCtrl
{
public:
    fldLightAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pLight; ///< 0x10
    utlRefCounted2 *m_pCamera; ///< 0x18
    utlRefCounted2 *m_pShadow; ///< 0x20
    utlRefCounted2 *m_pFog; ///< 0x28
    utlRefCounted2 *m_pBloom; ///< 0x30
    void *m_pItemRefs; ///< 0x38
    utlRefCounted2 *m_pSpot; ///< 0x40
    utlRefCounted2 *m_pPoint; ///< 0x48
    utlRefCounted2 *m_pDir; ///< 0x50
    utlRefCounted2 *m_pAmbient; ///< 0x58
    utlRefCounted2 *m_pRim; ///< 0x60

    virtual u32 *dtor();
    virtual u32 *LightDelete();
    virtual s64 LightGetTaskHead();
    ~fldLightCtrl();
};
SIZE_ASSERT(fldLightCtrl, 104);
OFFSET_ASSERT(fldLightCtrl, m_pAllocator, 8);
OFFSET_ASSERT(fldLightCtrl, m_pLight, 16);
OFFSET_ASSERT(fldLightCtrl, m_pCamera, 24);
OFFSET_ASSERT(fldLightCtrl, m_pShadow, 32);
OFFSET_ASSERT(fldLightCtrl, m_pFog, 40);
OFFSET_ASSERT(fldLightCtrl, m_pBloom, 48);
OFFSET_ASSERT(fldLightCtrl, m_pItemRefs, 56);
OFFSET_ASSERT(fldLightCtrl, m_pSpot, 64);
OFFSET_ASSERT(fldLightCtrl, m_pPoint, 72);
OFFSET_ASSERT(fldLightCtrl, m_pDir, 80);
OFFSET_ASSERT(fldLightCtrl, m_pAmbient, 88);
OFFSET_ASSERT(fldLightCtrl, m_pRim, 96);
#endif

/// Size 0x18.
typedef struct fldLightCtrlAllocExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFunc; ///< 0x10
} fldLightCtrlAllocExtra;
SIZE_ASSERT(fldLightCtrlAllocExtra, 24);
OFFSET_ASSERT(fldLightCtrlAllocExtra, unk0, 0);
OFFSET_ASSERT(fldLightCtrlAllocExtra, pAllocFunc, 16);

/// Size 0x8.
typedef struct fldLightCtrlAllocator_tag
{
    fldLightCtrlAllocExtra *pExtra; ///< 0x0
} fldLightCtrlAllocator;
SIZE_ASSERT(fldLightCtrlAllocator, 8);
OFFSET_ASSERT(fldLightCtrlAllocator, pExtra, 0);

/// Size 0x5C.
typedef struct fldLightCtrlHandleExtra_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
} fldLightCtrlHandleExtra;
SIZE_ASSERT(fldLightCtrlHandleExtra, 92);
OFFSET_ASSERT(fldLightCtrlHandleExtra, unk0, 0);
OFFSET_ASSERT(fldLightCtrlHandleExtra, flags, 88);

/// Size 0x50.
typedef struct fldLightCtrlHandle_tag
{
    u8 unk0[72]; ///< 0x0
    fldLightCtrlHandleExtra *pExtra; ///< 0x48
} fldLightCtrlHandle;
SIZE_ASSERT(fldLightCtrlHandle, 80);
OFFSET_ASSERT(fldLightCtrlHandle, unk0, 0);
OFFSET_ASSERT(fldLightCtrlHandle, pExtra, 72);

/// Size 0x11.
typedef struct fldLightCtrlInputFirst_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldLightCtrlInputFirst;
SIZE_ASSERT(fldLightCtrlInputFirst, 17);
OFFSET_ASSERT(fldLightCtrlInputFirst, unk0, 0);
OFFSET_ASSERT(fldLightCtrlInputFirst, enabled, 16);

/// Size 0x11.
typedef struct fldLightCtrlInputFourth_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldLightCtrlInputFourth;
SIZE_ASSERT(fldLightCtrlInputFourth, 17);
OFFSET_ASSERT(fldLightCtrlInputFourth, unk0, 0);
OFFSET_ASSERT(fldLightCtrlInputFourth, enabled, 16);

/// Size 0x11.
typedef struct fldLightCtrlInputSecond_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldLightCtrlInputSecond;
SIZE_ASSERT(fldLightCtrlInputSecond, 17);
OFFSET_ASSERT(fldLightCtrlInputSecond, unk0, 0);
OFFSET_ASSERT(fldLightCtrlInputSecond, enabled, 16);

/// Size 0x11.
typedef struct fldLightCtrlInputThird_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} fldLightCtrlInputThird;
SIZE_ASSERT(fldLightCtrlInputThird, 17);
OFFSET_ASSERT(fldLightCtrlInputThird, unk0, 0);
OFFSET_ASSERT(fldLightCtrlInputThird, enabled, 16);

/// Size 0x70.
typedef struct fldLightCtrl_tag
{
    u8 unk0[8]; ///< 0x0
    fldLightCtrlAllocator *pAllocator; ///< 0x8
    s64 pRef; ///< 0x10
    fldLightCtrlInputFirst *pInputFirst; ///< 0x18
    fldLightCtrlInputSecond *pInputSecond; ///< 0x20
    fldLightCtrlInputThird *pInputThird; ///< 0x28
    fldLightCtrlInputFourth *pInputFourth; ///< 0x30
    fldInputHandle *pInputHandles[6]; ///< 0x38
    u8 enabled; ///< 0x68
    u8 pad_69[7]; ///< 0x69
} fldLightCtrl_t;
SIZE_ASSERT(fldLightCtrl_t, 112);
OFFSET_ASSERT(fldLightCtrl_t, unk0, 0);
OFFSET_ASSERT(fldLightCtrl_t, pAllocator, 8);
OFFSET_ASSERT(fldLightCtrl_t, pRef, 16);
OFFSET_ASSERT(fldLightCtrl_t, pInputFirst, 24);
OFFSET_ASSERT(fldLightCtrl_t, pInputSecond, 32);
OFFSET_ASSERT(fldLightCtrl_t, pInputThird, 40);
OFFSET_ASSERT(fldLightCtrl_t, pInputFourth, 48);
OFFSET_ASSERT(fldLightCtrl_t, pInputHandles, 56);
OFFSET_ASSERT(fldLightCtrl_t, enabled, 104);

/// Size 0x68.
typedef struct fldLightFields_tag
{
    s64 unk0; ///< 0x0
    fldLightAllocator *unk8; ///< 0x8
    s64 pLight; ///< 0x10
    s64 pCamera; ///< 0x18
    s64 pShadow; ///< 0x20
    s64 pFog; ///< 0x28
    s64 pBloom; ///< 0x30
    void *pItemRefs; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
} fldLightFields;
SIZE_ASSERT(fldLightFields, 104);
OFFSET_ASSERT(fldLightFields, unk0, 0);
OFFSET_ASSERT(fldLightFields, unk8, 8);
OFFSET_ASSERT(fldLightFields, pLight, 16);
OFFSET_ASSERT(fldLightFields, pCamera, 24);
OFFSET_ASSERT(fldLightFields, pShadow, 32);
OFFSET_ASSERT(fldLightFields, pFog, 40);
OFFSET_ASSERT(fldLightFields, pBloom, 48);
OFFSET_ASSERT(fldLightFields, pItemRefs, 56);
OFFSET_ASSERT(fldLightFields, unk40, 64);
OFFSET_ASSERT(fldLightFields, unk48, 72);
OFFSET_ASSERT(fldLightFields, unk50, 80);
OFFSET_ASSERT(fldLightFields, unk58, 88);
OFFSET_ASSERT(fldLightFields, unk60, 96);

/// Size 0x71.
typedef struct fldLightInputMask_tag
{
    u8 unk0[112]; ///< 0x0
    u8 flags; ///< 0x70
} fldLightInputMask;
SIZE_ASSERT(fldLightInputMask, 113);
OFFSET_ASSERT(fldLightInputMask, unk0, 0);
OFFSET_ASSERT(fldLightInputMask, flags, 112);

/// Size 0x20.
typedef struct fldLightSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pAlloc; ///< 0x18
} fldLightSlot;
SIZE_ASSERT(fldLightSlot, 32);
OFFSET_ASSERT(fldLightSlot, unk0, 0);
OFFSET_ASSERT(fldLightSlot, pAlloc, 24);

/// Size 0x78.
typedef struct fldMenuIcon_tag
{
    s64 pResrc; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 node; ///< 0x40
    u8 unk48[46]; ///< 0x48
    s16 index; ///< 0x76
} fldMenuIcon;
SIZE_ASSERT(fldMenuIcon, 120);
OFFSET_ASSERT(fldMenuIcon, pResrc, 0);
OFFSET_ASSERT(fldMenuIcon, unk8, 8);
OFFSET_ASSERT(fldMenuIcon, node, 64);
OFFSET_ASSERT(fldMenuIcon, unk48, 72);
OFFSET_ASSERT(fldMenuIcon, index, 118);

/// Size 0x11.
typedef struct fldMenuInputPrimary_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldMenuInputPrimary;
SIZE_ASSERT(fldMenuInputPrimary, 17);
OFFSET_ASSERT(fldMenuInputPrimary, unk0, 0);
OFFSET_ASSERT(fldMenuInputPrimary, unk10, 16);

/// Size 0x11.
typedef struct fldMenuInputSecondary_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldMenuInputSecondary;
SIZE_ASSERT(fldMenuInputSecondary, 17);
OFFSET_ASSERT(fldMenuInputSecondary, unk0, 0);
OFFSET_ASSERT(fldMenuInputSecondary, unk10, 16);

/// Size 0x38.
typedef struct fldMenuInputSet_tag
{
    u8 unk0[24]; ///< 0x0
    fldMenuInputPrimary *pPrimary; ///< 0x18
    fldMenuInputSecondary *pSecondary; ///< 0x20
    fldMenuInputTertiary *pTertiary; ///< 0x28
    s64 pPartList; ///< 0x30
} fldMenuInputSet;
SIZE_ASSERT(fldMenuInputSet, 56);
OFFSET_ASSERT(fldMenuInputSet, unk0, 0);
OFFSET_ASSERT(fldMenuInputSet, pPrimary, 24);
OFFSET_ASSERT(fldMenuInputSet, pSecondary, 32);
OFFSET_ASSERT(fldMenuInputSet, pTertiary, 40);
OFFSET_ASSERT(fldMenuInputSet, pPartList, 48);

/// Size 0x11.
typedef struct fldMenuInputTertiary_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldMenuInputTertiary;
SIZE_ASSERT(fldMenuInputTertiary, 17);
OFFSET_ASSERT(fldMenuInputTertiary, unk0, 0);
OFFSET_ASSERT(fldMenuInputTertiary, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLightSetAnim(appResrcUnit *pUnit, u32 frame, f32 dt);
u32 *fldLightCtrlInit(fldLightCtrl_t *a0);
s64 fldLightFieldsRelease(fldLightFields *pFields);
#ifdef __cplusplus
u32 *fldLightDelete(fldLightCtrl *a0);
#else
u32 *fldLightDelete(void *a0);
#endif
s64 fldInputUpdateSlots(fldInputSlots *pInput);
void fldLightCtrlSetEnable(u32 *a0, bool a1);
void fldLightInputsSetEnable(fldMenuInputSet *a0, char a1);
gfdTask *fldLightCtrlSetInputs(fldLightInputMask *a0);
gfdTask *fldLightCtrlStart(u8 a0, u8 a1, s32 a2);
s64 fldMenuTaskMain(gfdTask *a1) HIDDEN;
bool fldScrLightCtrlIsOver(gfdTask *a1);
s64 fldScrLightCtrlGetValue(gfdTask *a1);
void fldLightCtrlSetReady(fldLightCtrlHandle *pHandle);
gfdAnimController *fldLightAddAnim(u16 a1, u8 a2, u8 a3, s32 a4);
s64 fldLightFindAnimUid(s64 a1, s64 a2);
void fldLightGroupSetAnim(u8 group, s32 frame);
fldMainWork_t *fldLightAddSource(u16 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
fldMainWork_t *fldLightSetParams(s32 a1, s32 a2, s32 a3);
s64 fldLightGetTaskHead(void);
void fldLightCameraInterp(fldMenuIcon *a0, char a1, char a2);
extern u32 fldMenuIdTable[4] HIDDEN;
extern const char *fldMenuScriptName;
extern const char *fldLightInputNames[6] HIDDEN;
extern s64 fldMenuListEnd HIDDEN;
extern void *fldLightBindFirst HIDDEN;
extern void *fldLightBindSecond HIDDEN;
extern void *fldLightBindThird HIDDEN;
extern void *fldLightBindFourth HIDDEN;
#ifdef __cplusplus
}
#endif
