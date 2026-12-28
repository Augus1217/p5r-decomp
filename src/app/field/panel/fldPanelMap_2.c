#include "include_asm.h"
#include "app/field/panel/fldPanelMap_2.h"
#include "app/field/fldScnChange.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/field/fldLocal.h"

#ifdef NON_MATCHING
// 25/1980 words differ
s32 fldPanelMmtMapUpdate(gfdTask *pTask)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    u32 phase = (u32)pWork->initParam;
    s32 flags = pWork->flags.i32[0];
    if ((flags & 0x200) == 0)
    {
        return phase >= 2;
    }
    if (phase < 2)
    {
        return 0;
    }
    if ((flags & 0x400) == 0)
    {
        pWork->flags.i32[0] = flags | 0x400;
        fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
    }
    return (pWork->mapFlags.b[1] & 4) == 0;
}

#else
#ifdef NON_MATCHING
// 25/1980 words differ
s32 fldPanelMmtMapUpdate(gfdTask *pTask)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    u32 phase = (u32)pWork->initParam;
    s32 flags = pWork->flags.i32[0];
    if ((flags & 0x200) != 0)
    {
        if (phase < 2)
        {
            return 0;
        }
        if ((flags & 0x400) == 0)
        {
            pWork->flags.i32[0] = flags | 0x400;
            fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
        }
        if ((pWork->mapFlags.b[1] & 4) != 0)
        {
            return 0;
        }
    }
    else if (phase < 2)
    {
        return 0;
    }
    return 1;
}

#else
INCLUDE_ASM(fldPanelMmtMapUpdate);
#endif

#endif

INCLUDE_ASM(fldPanelMmtMapInit);
INCLUDE_ASM(fldPanelMmtMapUpdateInit);
#ifdef NON_MATCHING
// 17/20 words differ
s32 fldLocalCheckMapReady(gfdTask *pTask)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    if ((pWork->flags.i32[0] & 0x100) != 0)
    {
        if ((~pWork->mapFlags.i32[0] & 0x202) == 0)
        {
            return 1;
        }
    }
    else if (((pWork->flags.i32[0] & 4) != 0 || (pWork->mapFlags.i32[0] & 0x400) == 0) && (pWork->mapFlags.i32[0] & 2) != 0)
    {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 17/20 words differ
s32 fldLocalCheckMapReady(gfdTask *pTask)
{
    fldATDngPanelLayout *pWork = (fldATDngPanelLayout *)pTask->workData;
    s32 flags = pWork->flags;
    if ((flags & 0x100) != 0)
    {
        if ((~pWork->stateFlags & 0x202) == 0)
        {
            return 1;
        }
    }
    else if (((flags & 4) != 0 || (pWork->stateFlags & 0x400) == 0) && (pWork->stateFlags & 2) != 0)
    {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckMapReady);
#endif

#endif

INCLUDE_ASM(fldLocalEndMapEffect);
INCLUDE_ASM(fldMmtMapInitEndEffect);
s32 fldMmtMapCheckEndReady(gfdTask *pTask)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    u32 status;
    if ((pWork->flags.b[1] & 1) != 0)
    {
        if (!(pWork->prevVal <= 0.0f))
        {
            return 0;
        }
        status = pWork->mapFlags.i32[0];
    }
    else
    {
        status = pWork->mapFlags.i32[0];
        if ((status & 0x400) != 0)
        {
            return 0;
        }
    }
    return (status >> 2) & 1;
}

INCLUDE_ASM(fldMmtMapEnd);
INCLUDE_ASM(fldPanelMementosMapGetTask);
INCLUDE_ASM(fldPanelMementosExists);
INCLUDE_ASM(fldPanelMmapWhole);
s32 fldPanelMmapWholeIsDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_mementos_map");
    if (!pTask)
    {
        return 1;
    }
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    u32 status;
    if ((pWork->flags.b[1] & 1) != 0)
    {
        if (!(pWork->prevVal <= 0.0f))
        {
            return 0;
        }
        status = pWork->mapFlags.i32[0];
    }
    else
    {
        status = pWork->mapFlags.i32[0];
        if ((status & 0x400) != 0)
        {
            return 0;
        }
    }
    return (status >> 2) & 1;
}

INCLUDE_ASM(fldPanelMementosClose);
INCLUDE_ASM(fldPanelMmapNewStage);
#ifdef NON_MATCHING
// 48/60 words differ
s32 fldPanelMmtMapCheckReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_mementos_map");
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    if (pWork->phase > 0)
    {
        s32 flags = pWork->flags.i32[0];
        if ((flags & 0x100) == 0)
        {
            s32 mapFlags = pWork->mapFlags.i32[0];
            return ((flags & 4) != 0 || (mapFlags & 0x400) == 0) && (mapFlags & 2) != 0;
        }
        if ((~pWork->mapFlags.i32[0] & 0x202) == 0)
        {
            return 1;
        }
    }
    else
    {
        u32 phase = (u32)pWork->initParam;
        s32 flags = pWork->flags.i32[0];
        if ((flags & 0x200) != 0)
        {
            if (phase < 2)
            {
                return 0;
            }
            if ((flags & 0x400) == 0)
            {
                pWork->flags.i32[0] = flags | 0x400;
                fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
            }
            if ((pWork->mapFlags.b[1] & 4) != 0)
            {
                return 0;
            }
            pWork = (fldMmtMapWorkHead *)pTask->workData;
            if ((pWork->flags.i32[0] & 0x200) != 0)
            {
                return 0;
            }
        }
        else if (phase < 2 || (flags & 0x200) != 0)
        {
            return 0;
        }
        fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 46/60 words differ
s32 fldPanelMmtMapCheckReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_mementos_map");
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    if (pWork->phase > 0)
    {
        s32 flags = pWork->flags.i32[0];
        if ((flags & 0x100) != 0)
        {
            if ((~pWork->mapFlags.i32[0] & 0x202) == 0)
            {
                return 1;
            }
        }
        else
        {
            s32 mapFlags = pWork->mapFlags.i32[0];
            if ((flags & 4) != 0 || (mapFlags & 0x400) == 0)
            {
                if ((mapFlags & 2) != 0)
                {
                    return 1;
                }
            }
        }
        return 0;
    }
    u32 initParam = (u32)pWork->initParam;
    s32 flags = pWork->flags.i32[0];
    if ((flags & 0x200) != 0)
    {
        if (initParam < 2)
        {
            return 0;
        }
        if ((flags & 0x400) == 0)
        {
            pWork->flags.i32[0] = flags | 0x400;
            fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
        }
        if ((pWork->mapFlags.b[1] & 4) != 0)
        {
            return 0;
        }
        pWork = (fldMmtMapWorkHead *)pTask->workData;
        if ((pWork->flags.i32[0] & 0x200) != 0)
        {
            return 0;
        }
    }
    else if (initParam < 2 || (flags & 0x200) != 0)
    {
        return 0;
    }
    fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
    return 0;
}

#else
INCLUDE_ASM(fldPanelMmtMapCheckReady);
#endif

#endif

INCLUDE_ASM(fldMmtMapEndByName);
s32 fldPanelMmapStageExitIsDone(void)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)gfdTaskFindByName("fld_panel_mementos_map")->workData;
    u32 status;
    if ((pWork->flags.b[1] & 1) != 0)
    {
        if (!(pWork->prevVal <= 0.0f))
        {
            return 0;
        }
        status = pWork->mapFlags.i32[0];
    }
    else
    {
        status = pWork->mapFlags.i32[0];
        if ((status & 0x400) != 0)
        {
            return 0;
        }
    }
    return (status >> 2) & 1;
}

#ifdef NON_MATCHING
// 4/10 words differ
s32 fldMainUpdateAllowed(void)
{
    s32 type = fldLocalGetScnChangeFadeType();
    if (type == 14)
    {
        return 0;
    }
    return type != 18;
}

#else
#ifdef NON_MATCHING
// 4/10 words differ
s32 fldMainUpdateAllowed(void)
{
    s32 fadeType = fldLocalGetScnChangeFadeType();
    s32 allowed = fadeType != 18;
    if (fadeType == 14)
    {
        allowed = 0;
    }
    return allowed;
}

#else
INCLUDE_ASM(fldMainUpdateAllowed);
#endif

#endif

INCLUDE_ASM(fldGetDataTable);
INCLUDE_ASM(fldMmtMapUpdateMain);
INCLUDE_ASM(fldColorFadeUpdate);
INCLUDE_ASM(fldPanelMmtMapUpdateCameraBlend);
INCLUDE_ASM(fldPanelMmtMapRandomizeDirections);
INCLUDE_ASM(fldATDngStencilMaskDraw);
void fldPanelMmtMapNop()
{
}

INCLUDE_ASM(fldPanelMmtMapSwapShortPair);
INCLUDE_ASM(fldPanelMmtMapUpdateOpen);
INCLUDE_ASM(fldPanelMmtMapUpdateEaseTimers);
INCLUDE_ASM(fldPanelMmtMapUpdateEnvFade);
INCLUDE_ASM(fldPanelIconGetSpriteNo);
INCLUDE_ASM(fldPanelMmtMapSelectCameraPreset);
s32 fldPanelMmtMapCheckRangeQuestDone(void)
{
    if ((fldLocalCheckATDngRangeUsed(1) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(1) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(2) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(2) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(3) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(3) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(4) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(4) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(5) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(5) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(6) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(6) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(7) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(7) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(8) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(8) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(9) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(8) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(9) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(8) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(10) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(9) != 0)
    {
        return 1;
    }
    return 0;
}

INCLUDE_ASM(fldPanelMmtMapStartCameraDrift);
INCLUDE_ASM(fldATDngCheckAreaOpen);
INCLUDE_ASM(fldPanelMmtMapSpriteInitParticles);
INCLUDE_ASM(fldPanelMmtMapSetFloorCellsLow);
INCLUDE_ASM(fldPanelMmtMapSetFloorCellsHigh);
INCLUDE_ASM(fldPanelMmtMapGetListPos);
INCLUDE_ASM(fldPanelMmtMapUpdateWave);
INCLUDE_ASM(fldRenderStateSetDefault2D);
INCLUDE_ASM(fldATDngPanelDraw);
INCLUDE_ASM(cmpMenuMainDrawPanels);
INCLUDE_ASM(fldATDngMarkListDraw);
INCLUDE_ASM(cmpDungeonMenuDraw);
INCLUDE_ASM(fldATDngFloorPanelDraw);
INCLUDE_ASM(fldPanelRingDraw);
INCLUDE_ASM(cmpPanelSpriteDrawSet);
INCLUDE_ASM(cmpDungeonFloorMarkDraw);
INCLUDE_ASM(cmpPanelSpriteDraw);
INCLUDE_ASM(cmpPanelSpriteFadeDraw);
INCLUDE_ASM(cmpRingMeshDraw);
INCLUDE_ASM(cmpCircleMeshDraw);
INCLUDE_ASM(cmpPanelIconDraw);
INCLUDE_ASM(cmpMapPanelMarkerDraw);
INCLUDE_ASM(cmpMapPanelGetEntryPosition);
INCLUDE_ASM(cmpPanelRectDraw);
INCLUDE_ASM(campDrawWipeQuad);
INCLUDE_ASM(fldPanelFrameQuadDraw);
INCLUDE_ASM(campDrawEffectBuildQuad);
INCLUDE_ASM(fldPanelCornerSpriteDraw);
INCLUDE_ASM(fldPanelEdgeDraw);
INCLUDE_ASM(fldPanelArrowDraw);
INCLUDE_ASM(fldPanelCornerDraw);
INCLUDE_ASM(fldPanelBarDraw);
INCLUDE_ASM(fldPanelSpriteBarDraw);
INCLUDE_ASM(fldSpriteDrawDistortMesh);
INCLUDE_ASM(fldPanelMmtMapInitMarkers);
INCLUDE_ASM(campInitHelpTable);
INCLUDE_ASM(fldMenuDraw);
INCLUDE_ASM(fldMenuListEntryDraw);
