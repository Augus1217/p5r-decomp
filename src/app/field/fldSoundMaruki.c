#include "include_asm.h"
#include "app/field/fldSoundMaruki.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/camp/cmpPress.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/camp/cmpUi.h"
#include "app/device/pakFile.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/shared/shdOt.h"

#ifdef NON_MATCHING
// 11/20 words differ
s64 fldSoundPoll(fldSoundHolder *pHolder)
{
    fldSoundPlayer *player = pHolder->player;
    s64 result = -1;
    if (player->pPlayer)
    {
        if (soundAppPlayerCheckPlay(player->pPlayer) & 1)
        {
            result = 0;
        }
        else if (player->pPlayer)
        {
            soundAppPlayerUserDestroy(player->pPlayer);
            player->pPlayer = 0;
        }
    }
    return result;
}

#else
INCLUDE_ASM(fldSoundPoll);
#endif

void fldSoundHolderFree(fldSoundHolderOwner *pOwner)
{
    fldSoundPlayerRef *player = pOwner->player;
    if (player->pPlayer)
    {
        soundAppPlayerUserDestroy(player->pPlayer);
        player->pPlayer = 0;
    }
    gfdMemFree(player);
}

#ifdef NON_MATCHING
// 47/58 words differ
void fldDrawScreenRect(s64 a0, fldFadeScreen *pScreen)
{
    gfdRect rect;
    u32 color;
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    color = (u32)pScreen->state << 24;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0);
}

#else
INCLUDE_ASM(fldDrawScreenRect);
#endif

s64 fldGetTaskSize(void)
{
    return 216;
}

#ifdef NON_MATCHING
// 4/41 words differ
void fldCaptureScreenTexture(fldScreenCapture *pCapture, long double a1)
{
    if (!pCapture->pTexture)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pCapture->pTexture = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        if (!pCapture->pTextureAux)
        {
            width = j_gfdDeviceGetWidthA();
            height = j_gfdDeviceGetHeight();
            pCapture->pTextureAux = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        }
    }
    if (!(pCapture->flags & 0x10))
    {
        gfdRenderCaptureEx(53, pCapture->pTexture, 0);
        pCapture->flags |= 0x10;
    }
}

#else
#ifdef NON_MATCHING
// 2/44 words differ
void fldCaptureScreenTexture(fldScreenCapture *pCapture, long double a1)
{
    if (pCapture->pTexture == NULL) {
        pCapture->pTexture = gfdTextureCreateBlank(j_gfdDeviceGetWidthA(), j_gfdDeviceGetHeight(), 4, 16);
        if (pCapture->pTextureAux == NULL) {
            pCapture->pTextureAux = gfdTextureCreateBlank(j_gfdDeviceGetWidthA(), j_gfdDeviceGetHeight(), 4, 16);
        }
    }
    if (!(pCapture->flags & 0x10)) {
        gfdRenderCaptureEx(53, pCapture->pTexture, 0);
        pCapture->flags |= 0x10;
    }
}
#else
INCLUDE_ASM(fldCaptureScreenTexture);
#endif

#endif

INCLUDE_ASM(fldAddDrawPacket);
INCLUDE_ASM(fldDrawCapturedScreen);
#ifdef NON_MATCHING
// 8/73 words differ
u32 *fldMarukiWipeLoad(fldMarukiWipe *pWipe, long double a1)
{
    if (!pWipe->pBlankRes)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pWipe->pBlankRes = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        if (!pWipe->pBlankTex)
        {
            width = j_gfdDeviceGetWidthA();
            height = j_gfdDeviceGetHeight();
            pWipe->pBlankTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        }
    }
    pWipe->pWipeFile = readReqPakFile((s64)"field/panel/wipe/parrallel_twist/maruki_wipe.GMD", 0);
    pWipe->pColorFile = readReqPakFile((s64)"field/panel/wipe/parrallel_twist/maruki_color.dds", 0);
    pWipe->step = 0;
    pWipe->pListGroupMain = cmpListGroupCreate();
    pWipe->pListGroupSub = cmpListGroupCreate();
    pWipe->pListGroupFront = cmpListGroupCreate();
    pWipe->pListGroupBack = cmpListGroupCreate();
    pWipe->pListGroupFade = cmpListGroupCreate();
    pWipe->pListGroupTop = cmpListGroupCreate();
    pWipe->pListGroupBottom = cmpListGroupCreate();
    pWipe->pListGroupLeft = cmpListGroupCreate();
    pWipe->pListGroupRight = cmpListGroupCreate();
    pWipe->pListGroupMask = cmpListGroupCreate();
    pWipe->pListGroupOverlay = cmpListGroupCreate();
    pWipe->pListGroupEffect = cmpListGroupCreate();
    pWipe->bloomOn = gfdDevicePostEffectIsBloomEnabled() & 1;
    gfdDeviceDOFGetParams((gfdDeviceDofGetParams *)&pWipe->dofParams);
    pWipe->wipeFlags &= 0xFFAC;
}

#else
#ifdef NON_MATCHING
// 9/76 words differ
u32 *fldMarukiWipeLoad(fldMarukiWipe *pWipe, long double a1)
{
    if (!pWipe->pBlankRes) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pWipe->pBlankRes = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        if (!pWipe->pBlankTex) {
            width = j_gfdDeviceGetWidthA();
            height = j_gfdDeviceGetHeight();
            pWipe->pBlankTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        }
    }
    pWipe->pWipeFile = readReqPakFile((s64) "field/panel/wipe/parrallel_twist/maruki_wipe.GMD", 0);
    pWipe->pColorFile = readReqPakFile((s64) "field/panel/wipe/parrallel_twist/maruki_color.dds", 0);
    pWipe->step = 0;
    pWipe->pListGroupMain = cmpListGroupCreate();
    pWipe->pListGroupSub = cmpListGroupCreate();
    pWipe->pListGroupFront = cmpListGroupCreate();
    pWipe->pListGroupBack = cmpListGroupCreate();
    pWipe->pListGroupFade = cmpListGroupCreate();
    pWipe->pListGroupTop = cmpListGroupCreate();
    pWipe->pListGroupBottom = cmpListGroupCreate();
    pWipe->pListGroupLeft = cmpListGroupCreate();
    pWipe->pListGroupRight = cmpListGroupCreate();
    pWipe->pListGroupMask = cmpListGroupCreate();
    pWipe->pListGroupOverlay = cmpListGroupCreate();
    pWipe->pListGroupEffect = cmpListGroupCreate();
    pWipe->bloomOn = gfdDevicePostEffectIsBloomEnabled() & 1;
    gfdDeviceDOFGetParams((gfdDeviceDofGetParams *)&pWipe->dofParams);
    pWipe->wipeFlags &= 0xFFAC;
    return NULL;
}
#else
INCLUDE_ASM(fldMarukiWipeLoad);
#endif

#endif

INCLUDE_ASM(fldMarukiWipeUpdate);
void fldNoop_3(void)
{
}

bool fldIsTaskActive(fldTaskActiveState *pState)
{
    return (pState->activeFlags & 4) == 0;
}

void fldMarukiWipeFree(fldMarukiWipeRes *pRes)
{
    if (pRes->pAnim)
    {
        cmpUiAnimFree(pRes->pAnim);
        pRes->pAnim = 0;
    }
    if (pRes->pAnimNext)
    {
        cmpUiAnimFree(pRes->pAnimNext);
        pRes->pAnimNext = 0;
    }
    if (pRes->pAnimPrev)
    {
        cmpUiAnimFree(pRes->pAnimPrev);
        pRes->pAnimPrev = 0;
    }
    if (pRes->pAnimCur)
    {
        cmpUiAnimFree(pRes->pAnimCur);
        pRes->pAnimCur = 0;
    }
    if (pRes->pAnimTail)
    {
        cmpUiAnimFree(pRes->pAnimTail);
        pRes->pAnimTail = 0;
    }
    if (pRes->pAnimHead)
    {
        cmpUiAnimFree(pRes->pAnimHead);
        pRes->pAnimHead = 0;
    }
    if (pRes->pAnimMid)
    {
        cmpUiAnimFree(pRes->pAnimMid);
        pRes->pAnimMid = 0;
    }
    if (pRes->pAnimOld)
    {
        cmpUiAnimFree(pRes->pAnimOld);
        pRes->pAnimOld = 0;
    }
    if (pRes->pAnimNew)
    {
        cmpUiAnimFree(pRes->pAnimNew);
        pRes->pAnimNew = 0;
    }
    if (pRes->pAnimSub)
    {
        cmpUiAnimFree(pRes->pAnimSub);
        pRes->pAnimSub = 0;
    }
    if (pRes->pAnimEx)
    {
        cmpUiAnimFree(pRes->pAnimEx);
        pRes->pAnimEx = 0;
    }
    if (pRes->pAnimAlt)
    {
        cmpUiAnimFree(pRes->pAnimAlt);
        pRes->pAnimAlt = 0;
    }
    gfdScene *scene = (gfdScene *)gfdRenderGetState(1);
    if (pRes->flags & 2)
    {
        gfdSceneRemoveDelayed(scene, (gfdObject *)pRes->pMesh);
        gfdNodeDetachChild(pRes->pNode);
        pRes->flags &= ~2;
    }
    if (pRes->pMesh)
    {
        gfdMeshSetNode(pRes->pMesh, 0);
        gfdMeshReleaseDelayed(pRes->pMesh);
        pRes->pMesh = 0;
    }
    if (pRes->pNode)
    {
        gfdNodeRelease(pRes->pNode);
        pRes->pNode = 0;
    }
    pRes->flags &= ~1;
    if (pRes->pTex)
    {
        cmpDrawTextureDestroy(pRes->pTex);
        pRes->pTex = 0;
    }
    if (pRes->pName)
    {
        gfdTextureReleaseInside(pRes->pName);
        pRes->pName = 0;
    }
    if (pRes->pNameAux)
    {
        gfdTextureReleaseInside(pRes->pNameAux);
        pRes->pNameAux = 0;
    }
    if (pRes->pPak)
    {
        freePakFile(pRes->pPak);
        pRes->pPak = 0;
    }
    if (pRes->pPakAux)
    {
        freePakFile(pRes->pPakAux);
        pRes->pPakAux = 0;
    }
}

bool fldIsPhaseAdvanced(fldTaskPhase *pPhase)
{
    return pPhase->phase > 1;
}

INCLUDE_ASM(fldPanelTwinSceneInit);
INCLUDE_ASM(fldIntroUiInit);
INCLUDE_ASM(fldSoundPlayerUpdate);
INCLUDE_ASM(fldSoundPlayerDestroy);
