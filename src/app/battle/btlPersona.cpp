#include "include_asm.h"
#include "app/battle/btlPersona.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/system/shared/shdPrimitive.h"
#include "lib/nn/gfx/detail.h"
#include "app/utility/utlListCtrl.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/data/datPersona.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/battle/test/btlEnemyAnalyze.h"
#include "app/camp/cmpSet.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(btlPersonaDeleteCreate);
INCLUDE_ASM(btlResultPsOverflowStart2);
INCLUDE_ASM(stCombineTogetherMain);
void btlPersonaDeleteDestroy(gfdTask *pTask)
{
    btlPersonaDeleteUpdateWork *pWork = (btlPersonaDeleteUpdateWork *)pTask->workData;

    cmpDrawWorkReset();
    if (pWork->pListData != nullptr)
    {
        j_gfdMemFree_1((s64)pWork->pListData);
        pWork->pListData = nullptr;
    }
    if (pWork->pStatusPanel != nullptr)
    {
        gfdTaskKill(pWork->pStatusPanel);
        pWork->pStatusPanel = nullptr;
    }
    if (pWork->pEffectTask != nullptr)
    {
        j_gfdTaskKill_0(pWork->pEffectTask);
        pWork->pEffectTask = nullptr;
    }
    *(u16 *)((gfdTask *)pWork->pWork)->workData = 1;
    gfdMemFree(pWork);
    gfdTask_tag_50_t *pOwner = pTask->pWork;
    if (pOwner != nullptr)
    {
        void **pNode = pOwner->pVtbl->pGet(pOwner);
        while (pNode != nullptr)
        {
            if (pNode == (void **)&cmpTaskNameTable)
            {
                pOwner->pVtbl->pRun(pOwner);
                return;
            }
            pNode = (void **)*pNode;
        }
    }
}

#ifdef NON_MATCHING
// 2/9 words differ
bool btlPersonaDeleteIsDone(void)
{
    return gfdTaskFindByName("BTL_PERSONA_STOCK_FULL") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
bool btlPersonaDeleteIsDone(void)
{
    return gfdTaskFindByName("BTL_PERSONA_STOCK_FULL") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
bool btlPersonaDeleteIsDone(void)
{
    return gfdTaskFindByName("BTL_PERSONA_STOCK_FULL") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
bool btlPersonaDeleteIsDone(void)
{
    return gfdTaskFindByName("BTL_PERSONA_STOCK_FULL") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
bool btlPersonaDeleteIsDone(void)
{
    return gfdTaskFindByName("BTL_PERSONA_STOCK_FULL") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
bool btlPersonaDeleteIsDone(void)
{
    return gfdTaskFindByName("BTL_PERSONA_STOCK_FULL") == NULL;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
bool btlPersonaDeleteIsDone(void)
{
    return gfdTaskFindByName("BTL_PERSONA_STOCK_FULL") == nullptr;
}
#else
INCLUDE_ASM(btlPersonaDeleteIsDone);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/3 words differ
void *btlRefSet::GetTable()
{
    return &cmpTaskNameTable;
}

#else
#ifdef NON_MATCHING
// 1/3 words differ
void *btlRefSet::GetTable()
{
    return &cmpTaskNameTable;
}

#else
#ifdef NON_MATCHING
// 1/3 words differ
void *btlRefSet::GetTable()
{
    return &cmpTaskNameTable;
}

#else
#ifdef NON_MATCHING
// 2/3 words differ
void *btlRefSet::GetTable()
{
    void *pTable = &cmpTaskNameTable;
    return pTable;
}

#else
void *btlRefSet::GetTable()
{
    return &cmpTaskNameTable;
}

#endif

#endif

#endif

#endif

INCLUDE_ASM(btlPersonaDeleteLoad);
INCLUDE_ASM(btlSpriteTaskDestroy);
#ifdef NON_MATCHING
// 62/119 words differ
s32 btlPersonaDeleteUpdate(btlPersonaDeleteUpdateWork *pWork)
{
    utlListCtrlWork_s list;
    utlListCtrlSetData(&list, 0, pWork->itemCount, pWork->itemCount, pWork->cursorIndex, 0);
    utlListCtrlSetCursorLock(&list, 0);
    utlListCtrlSetKeyConfig(&list, 0, 2048, 1024, 0, 0);
    s32 input = utlListCtrlUpdate(&list);
    if (input < 1)
    {
        return 0;
    }
    s32 index = soundAppPlayComSE(&list);
    if (pWork->cursorIndex == index)
    {
        return 0;
    }
    pWork->cursorIndex = index;
    cmpCombineCursorSetIndex((cmpFrontPage *)pWork->pListData, index);
    s32 cursor = pWork->cursorIndex;
    pWork->alpha = 0x3F800000;
    if (cursor != 0)
    {
        pWork->subState = 0;
        pWork->flags = pWork->flags & 0xFFFD;
    }
    else
    {
        pWork->subState = 0;
        pWork->animSpeed = 0x3F8A3D713F99999ALL;
        f32 r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
        f32 range = r >= 1.0f ? 16.0f : r * 16.0f;
        pWork->animPhase = 0;
        f32 timer = (f32)((u32)range + 5);
        pWork->animTimer = timer;
        pWork->animTimerSub = timer * 0.6f;
        pWork->flags = pWork->flags | 2;
    }
    if (input != 2)
    {
        if (input == 1)
        {
            gfdTask *panel = pWork->pStatusPanel;
            s16 stock = ((s16 *)pWork->stockIds)[pWork->cursorIndex];
            datPersonaWork *work;
            if (stock < 0)
            {
                work = (datPersonaWork *)&pWork->localPersonaWork[16];
            }
            else
            {
                work = datPersonaStockGetWorkFromIndex(1, stock);
            }
            shdPersonaStatusInitDispRight(panel, 1, work, 0);
        }
        return 1;
    }
    gfdTask *panel = pWork->pStatusPanel;
    s16 stock = ((s16 *)pWork->stockIds)[pWork->cursorIndex];
    datPersonaWork *work;
    if (stock < 0)
    {
        work = (datPersonaWork *)&pWork->localPersonaWork[16];
    }
    else
    {
        work = datPersonaStockGetWorkFromIndex(1, stock);
    }
    shdPersonaStatusInitDisp(panel, 1, work, 0);
    return 1;
}

#else
INCLUDE_ASM(btlPersonaDeleteUpdate);
#endif

void cmpDrawFadeOverlay(s64 a0, cmpFadeOverlayWork *pWork)
{
    j_cmpDrawResetStateCurrentPrio();
    if ((pWork->flags & 1) != 0 && pWork->pTexture)
    {
        gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
        cmpDrawFillRect(255, 255, 255, 255, false, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
        cmpDrawTextureRotated(0xFFFFFFFFu, pWork->pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
    }
}


INCLUDE_ASM(cmpCampFrameDraw);
s64 subChatEnd(s64 a1)
{
    j_cmpDrawResetStateCurrentPrio();
    return cmpKeyHelpUpdate(0);
}

#ifdef NON_MATCHING
// 136/136 words differ
void lineDraw(f32 width, f32 angleDeg)
{
    gfdIm2DVertexG4 vertices[7];
    u16 indices[12] = { 0, 1, 2, 0, 2, 3, 0, 4, 5, 0, 5, 6 };
    f32 rad = angleDeg * 0.017453292f;
    f32 c = j_cosf_got(rad);
    f32 s = j_sinf_got(rad);
    cmpDrawSet2DVertexG4(&vertices[0], 367.0f, 375.0f, 0.0f, 0, 0, 0, 0);
    f32 cx = c * 1000.0f;
    f32 sy = s * 1000.0f;
    cmpDrawSet2DVertexG4(&vertices[1], cx + 367.0f, sy + 375.0f, 0.0f, 0, 0, 0, 0);
    f32 wy = (width * 1000.0f) * s;
    f32 wx = (width * 1000.0f) * c;
    cmpDrawSet2DVertexG4(&vertices[2], (cx + 367.0f) - wy, wx + (sy + 375.0f), 0.0f, 0, 0, 0, 0);
    cmpDrawSet2DVertexG4(&vertices[3], 367.0f - wy, wx + 375.0f, 0.0f, 0, 0, 0, 0);
    f32 nx = 367.0f - cx;
    cmpDrawSet2DVertexG4(&vertices[4], nx, 375.0f - sy, 0.0f, 0, 0, 0, 0);
    f32 ny = (width * -1000.0f) * s;
    f32 nz = (width * -1000.0f) * c;
    cmpDrawSet2DVertexG4(&vertices[5], nx - ny, nz + (375.0f - sy), 0.0f, 0, 0, 0, 0);
    cmpDrawSet2DVertexG4(&vertices[6], 367.0f - ny, nz + 375.0f, 0.0f, 0, 0, 0, 0);
    shdIm2DRenderIndexedPrimitiveG4_native(shdPrimCurrentRenderPrio(), 3, vertices, 7, indices, 12, 0);
}

#else
INCLUDE_ASM(lineDraw);
#endif
