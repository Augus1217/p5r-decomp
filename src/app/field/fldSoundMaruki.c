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

#ifdef NON_MATCHING
// 11/20 words differ
s64 fldSoundPoll(fldSoundHolder *a0)
{
    fldSoundPlayer_t *player = a0->player;
    s64 result = -1;
    if (player->pPlayer)
    {
        if (soundAppPlayerCheckPlay((sndAppPlayer *)player->pPlayer) & 1)
        {
            result = 0;
        }
        else if (player->pPlayer)
        {
            soundAppPlayerUserDestroy((sndAppPlayer *)player->pPlayer);
            player->pPlayer = 0;
        }
    }
    return result;
}
#else
INCLUDE_ASM(fldSoundPoll);
#endif

void fldSoundHolderFree(fldSoundHolderOwner *a0)
{
    fldSoundPlayerRef *player = a0->player;
    if (player->pPlayer)
    {
        soundAppPlayerUserDestroy((sndAppPlayer *)player->pPlayer);
        player->pPlayer = 0;
    }
    gfdMemFree(player);
}

#ifdef NON_MATCHING
// 47/58 words differ
s64 fldDrawScreenRect(s64 a0, fldFadeScreen *a1)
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
    color = (u32)a1->state << 24;
    return shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0);
}
#else
INCLUDE_ASM(fldDrawScreenRect);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 fldGetTaskSize(void)
{
    return 216;
}
#else
INCLUDE_ASM(fldGetTaskSize);
#endif

#ifdef NON_MATCHING
// 4/41 words differ
void fldCaptureScreenTexture(fldScreenCapture *a0, long double a1)
{
    if (!a0->pTexture)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        a0->pTexture = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        if (!a0->pTextureAux)
        {
            width = j_gfdDeviceGetWidthA();
            height = j_gfdDeviceGetHeight();
            a0->pTextureAux = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        }
    }
    if (!(a0->flags & 0x10))
    {
        gfdRenderCaptureEx(53, (gfdTexture *)a0->pTexture, 0);
        a0->flags |= 0x10;
    }
}
#else
INCLUDE_ASM(fldCaptureScreenTexture);
#endif

INCLUDE_ASM(fldAddDrawPacket);
INCLUDE_ASM(fldDrawCapturedScreen);
#ifdef NON_MATCHING
// 8/73 words differ
u32 *fldMarukiWipeLoad(fldMarukiWipe *a0, long double a1)
{
    if (!a0->pBlankRes)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        a0->pBlankRes = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        if (!a0->pBlankTex)
        {
            width = j_gfdDeviceGetWidthA();
            height = j_gfdDeviceGetHeight();
            a0->pBlankTex = (s64)gfdTextureCreateBlank(width, height, 4, 16);
        }
    }
    a0->pWipeFile = readReqPakFile((s64)"field/panel/wipe/parrallel_twist/maruki_wipe.GMD", 0);
    a0->pColorFile = readReqPakFile((s64)"field/panel/wipe/parrallel_twist/maruki_color.dds", 0);
    a0->step = 0;
    a0->pListGroupMain = cmpListGroupCreate();
    a0->pListGroupSub = cmpListGroupCreate();
    a0->pListGroupFront = cmpListGroupCreate();
    a0->pListGroupBack = cmpListGroupCreate();
    a0->pListGroupFade = cmpListGroupCreate();
    a0->pListGroupTop = cmpListGroupCreate();
    a0->pListGroupBottom = cmpListGroupCreate();
    a0->pListGroupLeft = cmpListGroupCreate();
    a0->pListGroupRight = cmpListGroupCreate();
    a0->pListGroupMask = cmpListGroupCreate();
    a0->pListGroupOverlay = cmpListGroupCreate();
    a0->pListGroupEffect = cmpListGroupCreate();
    a0->bloomOn = gfdDevicePostEffectIsBloomEnabled() & 1;
    gfdDeviceDOFGetParams((gfdDeviceDofGetParams *)&a0->dofParams);
    a0->wipeFlags &= 0xFFAC;
}
#else
INCLUDE_ASM(fldMarukiWipeLoad);
#endif

INCLUDE_ASM(fldMarukiWipeUpdate);
INCLUDE_ASM(fldNoop_3);
INCLUDE_ASM(fldIsTaskActive);
void fldMarukiWipeFree(fldMarukiWipeRes *a0)
{
    if (a0->pAnim)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnim);
        a0->pAnim = 0;
    }
    if (a0->pAnimNext)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimNext);
        a0->pAnimNext = 0;
    }
    if (a0->pAnimPrev)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimPrev);
        a0->pAnimPrev = 0;
    }
    if (a0->pAnimCur)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimCur);
        a0->pAnimCur = 0;
    }
    if (a0->pAnimTail)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimTail);
        a0->pAnimTail = 0;
    }
    if (a0->pAnimHead)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimHead);
        a0->pAnimHead = 0;
    }
    if (a0->pAnimMid)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimMid);
        a0->pAnimMid = 0;
    }
    if (a0->pAnimOld)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimOld);
        a0->pAnimOld = 0;
    }
    if (a0->pAnimNew)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimNew);
        a0->pAnimNew = 0;
    }
    if (a0->pAnimSub)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimSub);
        a0->pAnimSub = 0;
    }
    if (a0->pAnimEx)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimEx);
        a0->pAnimEx = 0;
    }
    if (a0->pAnimAlt)
    {
        cmpUiAnimFree((cmpPanelSearchObjAnimHandle *)a0->pAnimAlt);
        a0->pAnimAlt = 0;
    }
    gfdScene *scene = (gfdScene *)gfdRenderGetState(1);
    if (a0->flags & 2)
    {
        gfdSceneRemoveDelayed(scene, (gfdObject *)a0->pMesh);
        gfdNodeDetachChild((gfdNode *)a0->pNode);
        a0->flags &= ~2;
    }
    if (a0->pMesh)
    {
        gfdMeshSetNode((gfdMesh *)a0->pMesh, 0);
        gfdMeshReleaseDelayed((gfdMesh *)a0->pMesh);
        a0->pMesh = 0;
    }
    if (a0->pNode)
    {
        gfdNodeRelease((gfdNode *)a0->pNode);
        a0->pNode = 0;
    }
    a0->flags &= ~1;
    if (a0->pTex)
    {
        cmpDrawTextureDestroy((gfdTexture *)a0->pTex);
        a0->pTex = 0;
    }
    if (a0->pName)
    {
        gfdTextureReleaseInside((gfdName *)a0->pName);
        a0->pName = 0;
    }
    if (a0->pNameAux)
    {
        gfdTextureReleaseInside((gfdName *)a0->pNameAux);
        a0->pNameAux = 0;
    }
    if (a0->pPak)
    {
        freePakFile((PAK_FILE *)a0->pPak);
        a0->pPak = 0;
    }
    if (a0->pPakAux)
    {
        freePakFile((PAK_FILE *)a0->pPakAux);
        a0->pPakAux = 0;
    }
}

bool fldIsPhaseAdvanced(fldTaskPhase *a0)
{
    return a0->phase > 1;
}

INCLUDE_ASM(fldPanelTwinSceneInit);
INCLUDE_ASM(fldIntroUiInit);
INCLUDE_ASM(fldSoundPlayerUpdate);
INCLUDE_ASM(fldSoundPlayerDestroy);
