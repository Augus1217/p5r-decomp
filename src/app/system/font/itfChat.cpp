#include "include_asm.h"
#include "app/system/font/itfChat.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/shared/shdList.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/math/gfdMath.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(itfChatGetPadHandle);
INCLUDE_ASM(itfChatPadInit);
INCLUDE_ASM(itfChatPadBindButtons);
INCLUDE_ASM(itfChatCreate);
INCLUDE_ASM(itfChatProc);
INCLUDE_ASM(itfChatListItemCallback);
INCLUDE_ASM(itfChatBubbleUpdate);
INCLUDE_ASM(itfChatMessageCheckRepeat);
bool itfChatDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        itfChatDrawState *pState = (itfChatDrawState *)pTask->workData;
        return (pState->flags >> 3) & 1;
    }
    return false;
}

INCLUDE_ASM(itfChatEffectInit);
s16 *itfChatEffectSetParam(itfChatItemParam *pItem, s32 posX, s32 posY, s32 sizeX, s32 sizeY, s32 uvLeft, s32 uvTop, s32 uvRight, s32 uvBottom)
{
    f32 timer;

    pItem->posX = (f32)posX;
    pItem->posY = (f32)posY;
    pItem->sizeY = (f32)sizeY;
    pItem->uvLeft = (f32)uvLeft;
    pItem->uvTop = (f32)uvTop;
    timer = (f32)uvBottom;
    pItem->uvBottom = (f32)uvBottom;
    pItem->state = 0;
    *(u64 *)pItem->unk3c = 0;
    pItem->flags |= 1;
    pItem->uvRight = (f32)uvRight;
    if (!((f32)sizeX < (f32)uvBottom))
    {
        timer = (f32)sizeX;
    }
    pItem->sizeX = (f32)sizeX;
    pItem->timer = timer;
    return &pItem->flags;
}

INCLUDE_ASM(itfChatSetEntryId);
INCLUDE_ASM(itfChatLoadPhotoTexture);
void itfChatBubbleRandomShake(itfChatBubbleWork *a0)
{
    f32 radius;
    f32 angle;
    f32 sinVal;

    a0->flip ^= 1;

    radius = gfdUnitRand() * 8.0f;
    angle = (gfdUnitRand() * 90.0f + 180.0f) * 0.017453292f;
    sinVal = j_sinf_got(angle);
    a0->ringAX = radius * j_cosf_got(angle);
    a0->ringAY = radius * sinVal;

    radius = gfdUnitRand() * 8.0f;
    angle = (gfdUnitRand() * 90.0f + 270.0f) * 0.017453292f;
    sinVal = j_sinf_got(angle);
    a0->ringBX = radius * j_cosf_got(angle);
    a0->ringBY = radius * sinVal;

    radius = gfdUnitRand() * 8.0f;
    angle = (gfdUnitRand() * 90.0f + 0.0f) * 0.017453292f;
    sinVal = j_sinf_got(angle);
    a0->ringCX = radius * j_cosf_got(angle);
    a0->ringCY = radius * sinVal;

    radius = gfdUnitRand() * 8.0f;
    angle = (gfdUnitRand() * 90.0f + 90.0f) * 0.017453292f;
    sinVal = j_sinf_got(angle);
    a0->ringDX = radius * j_cosf_got(angle);
    a0->ringDY = radius * sinVal;
}

INCLUDE_ASM(itfChatBubbleUpdateRear);
INCLUDE_ASM(itfChatUpdateBubbles);
INCLUDE_ASM(itfChatMessageUpdate);
INCLUDE_ASM(itfChatMessageCreate);
struct itfChatDrawWork_tag
{
    u8 unk0[480];
    s64 pListHead;
    s64 pListTail;
};

void itfChatClear(itfChat_s *pChat)
{
    itfChatDrawWork *pLayout;

    list_deleteAll_0((ilist_s *)pChat->plist);
    list_deleteAll_0((ilist_s *)pChat->pResourceList);
    if (gfdTaskExist((gfdTask *)pChat->drawProcess)) {
        pLayout = static_cast<itfChatDrawWork *>(pChat->drawProcess->workData);
        pLayout->pListHead = 0;
        pLayout->pListTail = 0;
    }
}

INCLUDE_ASM(itfChatGetEnabledIdList);
INCLUDE_ASM(itfChatDrawCallEvent);
u32 itfChatDrawGetState(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        return (u32)(u64)pWorkData->pRes;
    }
    return 0;
}

#ifdef NON_MATCHING
// 1/20 words differ
bool itfChatDrawConsumeFlag(void)
{
    gfdTask *pDraw = gfdTaskFindByName("itfChatDraw");

    if (pDraw) {
        itfChatDrawState *pState = (itfChatDrawState *)pDraw->workData;
        if (pState->flags & 8) {
            pState->flags &= ~0x20;
            return true;
        }
        return false;
    }
    return false;
}
#else
INCLUDE_ASM(itfChatDrawConsumeFlag);
#endif

INCLUDE_ASM(itfChatDrawClearParticles);
INCLUDE_ASM(itfChatDrawAddParticle);
INCLUDE_ASM(itfChatDrawCheckFlag);
#ifdef NON_MATCHING
// 11/20 words differ
s32 itfChatIsIdle(gfdTask *pTask)
{
    gfdTask *pDraw = gfdTaskFindByName("itfChatDraw");

    if (pDraw) {
        itfChatDrawState *pState = (itfChatDrawState *)pDraw->workData;
        bool bNoBubble = (pState->flags & 0x200) == 0;
        bool bNoPoly = (pState->flags & 0x180) == 0;

        return bNoBubble | bNoPoly;
    }
    return 1;
}
#else
INCLUDE_ASM(itfChatIsIdle);
#endif

#ifdef NON_MATCHING
// 28/32 words differ
void itfChatDrawPolyRender(u32 alpha, f32 depth)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        itfChatDrawState *pState = (itfChatDrawState *)pTask->workData;
        if ((pState->flags & 0x200) != 0) {
            cmpDrawPolyRenderVecOffsetEx(pState->posX, pState->posY, depth, (gfdCommonVec2 *)itfChatPolyOffset, 0, 0, 0, (u8)alpha, 1.0f, pState->rotDeg);
        }
    }
}
#else
INCLUDE_ASM(itfChatDrawPolyRender);
#endif

#ifdef NON_MATCHING
// 1/28 words differ
gfdTask *itfChatDrawGetPolyParam(itfChatPos *a0, u32 *a1)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        itfChatDrawState *pState = (itfChatDrawState *)pTask->workData;
        if ((pState->flags & 0x200) != 0) {
            if (a0 != NULL) {
                *(f32 *)&a0->x = pState->posX;
                *(f32 *)&a0->y = pState->posY;
            }
            if (a1 != NULL) {
                *(f32 *)a1 = pState->rotDeg;
            }
            return (gfdTask *)1;
        }
        return NULL;
    }
    return pTask;
}
#else
INCLUDE_ASM(itfChatDrawGetPolyParam);
#endif

void itfChatEffectSetState(itfChatEffectStateView *pState, char mode)
{
    pState->mode = mode;
}

void itfChatSetEffectType(itfChatItemState *a_pItem, s8 a_Type)
{
    f32 alpha = 0.0f;

    if ((u32)(a_Type - 1) < 2) {
        alpha = 1.0f;
    }
    a_pItem->mode = a_Type;
    a_pItem->alpha = alpha;
    a_pItem->alphaTo = alpha;
}

INCLUDE_ASM(itfChatUpdateEffect);
INCLUDE_ASM(itfChatDrawGlyph);
INCLUDE_ASM(_ZN14itfChatSessionD1Ev);
INCLUDE_ASM(_ZN11itfChatDrawD0Ev);
INCLUDE_ASM(_ZN11itfChatDraw11GetTypeInfoEv);
INCLUDE_ASM(itfChatDrawCalc);
INCLUDE_ASM(itfChatDrawRelease);
INCLUDE_ASM(itfChatParticleListInit);
INCLUDE_ASM(itfChatParticleSet);
