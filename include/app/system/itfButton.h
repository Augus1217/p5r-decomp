#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x10.
class appDataProxy
{
public:
    s64 m_pTarget; ///< 0x8

    virtual s64 MiscNop();
    virtual s64 Delete();
};
SIZE_ASSERT(appDataProxy, 16);
OFFSET_ASSERT(appDataProxy, m_pTarget, 8);
#endif

/// Size 0x40.
typedef struct gfdButtonGuide_tag
{
    s32 buttonIds[8]; ///< 0x0
    s32 buttonType; ///< 0x20
    s32 state; ///< 0x24
    s64 pContext; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s32 iconId; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} gfdButtonGuide;
SIZE_ASSERT(gfdButtonGuide, 64);
OFFSET_ASSERT(gfdButtonGuide, buttonIds, 0);
OFFSET_ASSERT(gfdButtonGuide, buttonType, 32);
OFFSET_ASSERT(gfdButtonGuide, state, 36);
OFFSET_ASSERT(gfdButtonGuide, pContext, 40);
OFFSET_ASSERT(gfdButtonGuide, unk30, 48);
OFFSET_ASSERT(gfdButtonGuide, iconId, 56);
OFFSET_ASSERT(gfdButtonGuide, unk3c, 60);

/// Size 0x188.
typedef struct itfButtonGuideState_tag
{
    s32 iconIdList[6]; ///< 0x0
    u8 isActive; ///< 0x18
    u8 unk19[7]; ///< 0x19
    s32 mode; ///< 0x20
    u8 unk24[4]; ///< 0x24
    void *pIconTable; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s32 iconIds[83]; ///< 0x38
    u8 unk184[4]; ///< 0x184
} itfButtonGuideState;
SIZE_ASSERT(itfButtonGuideState, 392);
OFFSET_ASSERT(itfButtonGuideState, iconIdList, 0);
OFFSET_ASSERT(itfButtonGuideState, isActive, 24);
OFFSET_ASSERT(itfButtonGuideState, unk19, 25);
OFFSET_ASSERT(itfButtonGuideState, mode, 32);
OFFSET_ASSERT(itfButtonGuideState, unk24, 36);
OFFSET_ASSERT(itfButtonGuideState, pIconTable, 40);
OFFSET_ASSERT(itfButtonGuideState, unk30, 48);
OFFSET_ASSERT(itfButtonGuideState, iconIds, 56);
OFFSET_ASSERT(itfButtonGuideState, unk184, 388);

#ifdef __cplusplus
extern "C" {
#endif
s32 itfButtonGuideGetPadType(void);
void itfButtonGuideUpdate(itfButtonGuideState *pState);
void itfButtonGuideUpdatePadType(itfButtonGuideState *pState);
void gameUpdateButtonGuide(gfdButtonGuide *a0);
u32 appGetLanguage(void);
void appUserArgSet(u32 language);
extern u32 *appLanguage HIDDEN;
#ifdef __cplusplus
}
#endif
