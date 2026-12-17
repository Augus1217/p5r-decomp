#pragma once

#include "types.h"
#include "forward.h"

struct cmpMainResourceWork_tag
{
    u8 unk0[8];
    s64 pPakFile;
    s64 pPakSub;
    s64 pPakWidget;
    s64 pPakCard;
    s64 pPakAux;
    s64 pMesh;
    s64 pSprWork;
    s64 pSprAlt;
    s64 pTexture;
    s64 pTexPending;
};
SIZE_ASSERT(cmpMainResourceWork_tag, 88);
OFFSET_ASSERT(cmpMainResourceWork_tag, unk0, 0);
OFFSET_ASSERT(cmpMainResourceWork_tag, pPakFile, 8);
OFFSET_ASSERT(cmpMainResourceWork_tag, pPakSub, 16);
OFFSET_ASSERT(cmpMainResourceWork_tag, pPakWidget, 24);
OFFSET_ASSERT(cmpMainResourceWork_tag, pPakCard, 32);
OFFSET_ASSERT(cmpMainResourceWork_tag, pPakAux, 40);
OFFSET_ASSERT(cmpMainResourceWork_tag, pMesh, 48);
OFFSET_ASSERT(cmpMainResourceWork_tag, pSprWork, 56);
OFFSET_ASSERT(cmpMainResourceWork_tag, pSprAlt, 64);
OFFSET_ASSERT(cmpMainResourceWork_tag, pTexture, 72);
OFFSET_ASSERT(cmpMainResourceWork_tag, pTexPending, 80);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpMain(gfdTask_tag *id, f32 deltaTime);
void cmpMainDell(gfdTask_tag *id);
s64 cmpMainGetData(void);
gfdTask_tag *cmpGetPsPanelProc(void);
void cmpMainReturnToTop(void);
s64 cmpMainCheckTexFree(void);
void cmpMainSetFlag(void);
s32 cmpMainGetStateBit0(void);
s32 cmpMainIsStateLow2Set(void);
void cmpMainClearState(void);
s32 cmpMainCheckFieldSave(s64 saveArg);
sprWork_s *cmpCmnGetSpr(u32 sprID);
s64 cmpMainReturnZero(void);
gfdTask_tag *cmpCommonInitRead(gfdTask_tag *id);
s64 cmpCommonInitReadProc(gfdTask_tag *id, long double deltaTime);
s64 cmpMainFreeWorkData(gfdTask_tag *a0);
char cmpCheckDrawDisable(void);
s64 cmpMainIsActive(void);
s64 cmpMainGetMlrEntry(s64 index);
s64 cmpMainGetMlrEntryAlt(s64 index);
s64 cmpMainGetMlrValue(s64 a1);
s64 cmpMiscCrossFadeStart(void);
s64 cmpMainResourceDelete(void);
s64 cmpMainResourceCheck(cmpMainResourceWork_tag *a0);
s64 cmpMainResourceFree(cmpMainResourceWork_tag *a0);
s64 cmpMainLoadResourceProc(gfdTask_tag *a1);
s64 cmpMainFreeResourceData(gfdTask_tag *a0);
s64 j_cmpBGGetModelMesh(void);
char cmpSetHeroModelDrawGeometry(gfdMesh_tag *pMesh, s32 type);
s64 cmpSetHeroModelVisibleMegane(gfdMesh_tag *a0, char a1);
s64 cmpSetHeroModelVisibleKamen(gfdMesh_tag *a0, char a1);
#ifdef __cplusplus
}
#endif
