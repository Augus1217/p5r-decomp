#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class campNetSequence
{
public:
    virtual ~campNetSequence();
};
SIZE_ASSERT(campNetSequence, 8);
#endif

/// Size 0x118.
typedef struct cmpTitleDraw_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
    u8 pad_6[2]; ///< 0x6
    f64 unk6; ///< 0x8
    u8 unk8[16]; ///< 0x10
    s8 alpha; ///< 0x20
    u8 unk21_[3]; ///< 0x21
    f32 slide; ///< 0x24
    u8 option; ///< 0x28
    u8 unk21[3]; ///< 0x29
    f32 unk24; ///< 0x2C
    u8 unk28; ///< 0x30
    u8 unk29[11]; ///< 0x31
    s8 fadeAlpha; ///< 0x3C
    s8 selIdx; ///< 0x3D
    u8 unk3e_[6]; ///< 0x3E
    u8 scale; ///< 0x44
    u8 unk3d; ///< 0x45
    u8 unk3e[6]; ///< 0x46
    f32 unk44; ///< 0x4C
    u8 unk48[184]; ///< 0x50
    sprWork_s *pSprite; ///< 0x108
    s64 unk108; ///< 0x110
} cmpTitleDraw;
SIZE_ASSERT(cmpTitleDraw, 280);
OFFSET_ASSERT(cmpTitleDraw, unk0, 0);
OFFSET_ASSERT(cmpTitleDraw, mode, 4);
OFFSET_ASSERT(cmpTitleDraw, unk6, 8);
OFFSET_ASSERT(cmpTitleDraw, unk8, 16);
OFFSET_ASSERT(cmpTitleDraw, alpha, 32);
OFFSET_ASSERT(cmpTitleDraw, unk21_, 33);
OFFSET_ASSERT(cmpTitleDraw, slide, 36);
OFFSET_ASSERT(cmpTitleDraw, option, 40);
OFFSET_ASSERT(cmpTitleDraw, unk21, 41);
OFFSET_ASSERT(cmpTitleDraw, unk24, 44);
OFFSET_ASSERT(cmpTitleDraw, unk28, 48);
OFFSET_ASSERT(cmpTitleDraw, unk29, 49);
OFFSET_ASSERT(cmpTitleDraw, fadeAlpha, 60);
OFFSET_ASSERT(cmpTitleDraw, selIdx, 61);
OFFSET_ASSERT(cmpTitleDraw, unk3e_, 62);
OFFSET_ASSERT(cmpTitleDraw, scale, 68);
OFFSET_ASSERT(cmpTitleDraw, unk3d, 69);
OFFSET_ASSERT(cmpTitleDraw, unk3e, 70);
OFFSET_ASSERT(cmpTitleDraw, unk44, 76);
OFFSET_ASSERT(cmpTitleDraw, unk48, 80);
OFFSET_ASSERT(cmpTitleDraw, pSprite, 264);
OFFSET_ASSERT(cmpTitleDraw, unk108, 272);

#ifdef __cplusplus
class gameNetSequence
{
public:
    // layout unknown: no IDB struct
    ~gameNetSequence();
};
#endif

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *cmpGameSequenceTaskKill(void);
void cmpSetFlag(bool enable);
s64 cmpConfigInitFlagSet(void);
gfdTask *cmpGameSequenceStart(void);
gfdTaskHandle *cmpResrcSetup(void);
bool cmpCheckMemoryCardReady(gfdTask *task);
s64 cmpNop(void);
s64 campSequenceExit(void);
s64 cmpDrawFadeQuad(void);
s64 cmpTitleUpdate(gfdTask *a1);
s64 cmpFreeWorkDataA(gfdTask *a0);
s64 cmpLoadTitleSound(long double a1);
s64 cmpCheckTitleSound(void);
s64 cmpFreeTitleSound(void);
s64 cmpLoadResidentResrc(void);
void cmpDrawTitleSprites(s64 a0, cmpTitleDraw *a1);
void scrTrophyRequest(s64 a1);
s64 scrCommand_TROPHY_REQUEST(void);
void cmpStartLogo(void);
extern const u64 scrTrophyRequestBits[53] HIDDEN;
extern f32 CMP_QUAD_UV[8] HIDDEN;
#ifdef __cplusplus
}
#endif
