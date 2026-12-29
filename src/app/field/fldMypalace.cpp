#include "include_asm.h"
#include "app/field/fldMypalace.h"
#include "app/field/panel/map/fldPanelMapPartsMng.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldMain.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldProcOption.h"
#include "app/sound/soundApp.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDraw.h"

void fldMypalaceViewDetachRes(appResrcUnit **ppRes)
{
    if (ppRes[0] != nullptr)
    {
        appResrcDetachMesh(ppRes[0]);
        appResrcDetachNode(ppRes[0]);
        fldMainDetachPlayerScene(1);
    }
    if (ppRes[1] != nullptr)
    {
        appResrcDetachMesh(ppRes[1]);
        appResrcDetachNode(ppRes[1]);
        appResrcCameraReetSceneDeffault(0);
    }
}

#ifdef NON_MATCHING
// 1/31 words differ
void fldMypalaceViewAttachRes(appResrcUnit **ppRes)
{
    if (ppRes[0] != nullptr)
    {
        appResrcAttachMeshDefault(0, ppRes[0], 0);
        appResrcAttachNode(0, ppRes[0]);
        fldMainDetachPlayerScene(0);
    }
    if (ppRes[1] != nullptr)
    {
        appResrcAttachMeshDefault(0, ppRes[1], 0);
        appResrcAttachNode(0, ppRes[1]);
        appResrcCameraSetScene(ppRes[1], 0, 0);
    }
}

#else
INCLUDE_ASM(fldMypalaceViewAttachRes);
#endif

s64 subMypalaceViewRefGetHandle(fclMypalaceViewRef *pRef)
{
    return pRef->pVtbl;
}

s64 fldListNodeGetUnit(fldListNode *pNode)
{
    return pNode->pUnit;
}

#ifdef NON_MATCHING
// 1/52 words differ
royalMypalaceMenu::~royalMypalaceMenu()
{
    if (m_pTitle != 0)
    {
        utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(m_pTitle));
    }
    if (m_pCursor != 0)
    {
        utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(m_pCursor));
    }
    if (m_pFrame != 0)
    {
        utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(m_pFrame));
    }
    if (m_pSprite != 0)
    {
        utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(m_pSprite));
    }
    if (m_pItem != 0)
    {
        utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(m_pItem));
    }
    s64 count = m_pBackup;
    if (count != 0)
    {
        utlRefCounted2 **items = reinterpret_cast<utlRefCounted2 **>(m_pNode) - 1;
        do
        {
            utlRefCounted2 *item = items[count--];
            if (item != nullptr)
            {
                utlRefCountedRelease(item);
            }
        } while (count != 0);
    }
    m_pBackup = 0;
    if (m_Flags >= 0)
    {
        if (m_pFields != nullptr && m_pNode != 0)
        {
            reinterpret_cast<void (*)(fldMypalaceMenuFields *, utlRefCounted2 **)>(m_pFields->unk0->unk18)(m_pFields, reinterpret_cast<utlRefCounted2 **>(m_pNode));
        }
        m_pNode = 0;
        m_Flags = static_cast<s32>(0x80000000);
    }
}

#else
INCLUDE_ASM(_ZN17royalMypalaceMenuD1Ev);
#endif

INCLUDE_ASM(_ZN17royalMypalaceMenuD0Ev);
INCLUDE_ASM(subMusicPlayerSetMode);
INCLUDE_ASM(subMusicPlayerInitListBindings);
INCLUDE_ASM(subMusicPlayerInitYesNoBindings);
INCLUDE_ASM(subMenuDraw);
INCLUDE_ASM(subMusicPlayerUpdateSelectColors);
INCLUDE_ASM(fldSwitchBindingListAdd);
INCLUDE_ASM(fldInputListInitMenu);
INCLUDE_ASM(fldInputListInitSlots);
INCLUDE_ASM(_ZN24royalMypalaceSoundViewerC1EP27fclSoundViewerAllocator_tag);
INCLUDE_ASM(_ZN24royalMypalaceSoundViewerD1Ev);
INCLUDE_ASM(_ZN24royalMypalaceSoundViewerD0Ev);
INCLUDE_ASM(subSoundViewerResrcTaskUpdate);
INCLUDE_ASM(fldTaskDestroyFreeWork);
INCLUDE_ASM(subSoundViewerStart);
INCLUDE_ASM(subSoundViewerTaskUpdate);
INCLUDE_ASM(fldPanelSearchTaskDestroy);
INCLUDE_ASM(fclScript_START_SOUND_VIEWER);
INCLUDE_ASM(fldMypalaceViewInit);
INCLUDE_ASM(subSoundViewerCountTracks);
INCLUDE_ASM(subSoundViewerBuildTrackList);
INCLUDE_ASM(subSoundViewerPlaySelected);
INCLUDE_ASM(fldMypalaceDrawSoundViewer);
INCLUDE_ASM(subAreaParamInit);
INCLUDE_ASM(fldMypalaceResetUiAnim);
INCLUDE_ASM(fldMypalaceMakeRotation);
INCLUDE_ASM(subAreaListSort);
INCLUDE_ASM(subAreaListAdd);
INCLUDE_ASM(subAreaListFind);
INCLUDE_ASM(subSoundViewerPageEnter);
INCLUDE_ASM(subSoundViewerNoteSpawn);
INCLUDE_ASM(subSoundViewerNoteLaunch);
INCLUDE_ASM(fldMypalaceDrawSoundQuadBlend);
INCLUDE_ASM(fldMypalaceDrawSoundQuad);
INCLUDE_ASM(fldMypalaceDrawListView);
INCLUDE_ASM(fldMypalaceDrawListEntry);
INCLUDE_ASM(fldMypalaceDrawListItem);
INCLUDE_ASM(subAreaTick);
