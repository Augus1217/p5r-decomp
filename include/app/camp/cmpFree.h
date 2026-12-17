#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
struct campNetSequence
{
    virtual ~campNetSequence();
};
#else
struct campNetSequence
{
    campNetSequence_vtbl *__vftable;
};
#endif
SIZE_ASSERT(campNetSequence, 8);

struct campNetSequence_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(campNetSequence_vtbl, 16);
OFFSET_ASSERT(campNetSequence_vtbl, dtor, 0);
OFFSET_ASSERT(campNetSequence_vtbl, dtor_del, 8);

struct cmpTitleDraw_tag
{
    u8 unk0[4];
    s16 mode;
    u8 pad_6[2];
    f64 unk6;
    u8 unk8[24];
    u8 option;
    u8 unk21[3];
    f32 unk24;
    u8 unk28;
    u8 unk29[19];
    u8 scale;
    u8 unk3d;
    u8 unk3e[6];
    f32 unk44;
    u8 unk48[192];
    s64 unk108;
};
SIZE_ASSERT(cmpTitleDraw_tag, 280);
OFFSET_ASSERT(cmpTitleDraw_tag, unk0, 0);
OFFSET_ASSERT(cmpTitleDraw_tag, mode, 4);
OFFSET_ASSERT(cmpTitleDraw_tag, unk6, 8);
OFFSET_ASSERT(cmpTitleDraw_tag, unk8, 16);
OFFSET_ASSERT(cmpTitleDraw_tag, option, 40);
OFFSET_ASSERT(cmpTitleDraw_tag, unk21, 41);
OFFSET_ASSERT(cmpTitleDraw_tag, unk24, 44);
OFFSET_ASSERT(cmpTitleDraw_tag, unk28, 48);
OFFSET_ASSERT(cmpTitleDraw_tag, unk29, 49);
OFFSET_ASSERT(cmpTitleDraw_tag, scale, 68);
OFFSET_ASSERT(cmpTitleDraw_tag, unk3d, 69);
OFFSET_ASSERT(cmpTitleDraw_tag, unk3e, 70);
OFFSET_ASSERT(cmpTitleDraw_tag, unk44, 76);
OFFSET_ASSERT(cmpTitleDraw_tag, unk48, 80);
OFFSET_ASSERT(cmpTitleDraw_tag, unk108, 272);

#ifdef __cplusplus
struct gameNetSequence
{
    // layout unknown: no IDB struct
    ~gameNetSequence();
};
#else
#endif

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *cmpGameSequenceTaskKill(void);
void cmpSetFlag(bool enable);
s64 cmpConfigInitFlagSet(void);
gfdTask_tag *cmpGameSequenceStart(void);
s64 cmpResrcSetup(void);
bool cmpCheckMemoryCardReady(gfdTask_tag *task);
s64 cmpNop(void);
s64 campSequenceExit(void);
s64 cmpDrawFadeQuad(void);
s64 cmpTitleUpdate(gfdTask_tag *a1);
s64 cmpFreeWorkDataA(gfdTask_tag *a0);
s64 cmpLoadTitleSound(long double a1);
s64 cmpCheckTitleSound(void);
s64 cmpFreeTitleSound(void);
s64 cmpLoadResidentResrc(void);
void cmpDrawTitleSprites(s64 a0, cmpTitleDraw_tag *a1);
void scrTrophyRequest(s64 a1);
s64 scrCommand_TROPHY_REQUEST(void);
void cmpStartLogo(void);
#ifdef __cplusplus
}
#endif
