#include "include_asm.h"
#include "app/field/fldSave.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/kernel/application.h"
#include "app/camp/cmpFree.h"
#include "app/field/fldMain.h"
#include "app/calendar/cldAlert.h"
#include "app/system/font/itfMesManager.h"
#include "app/resource/appResrc_6.h"
#include "app/event/evtMisc.h"
#include "app/event/evtSoundFast.h"
#include "app/camp/cmpConfig.h"
#include "app/field/fldLocalField.h"
#include "app/calendar/date/cldDate.h"
#include "app/kernel/sequence.h"
#include "app/camp/cmpConfigFont.h"
#include "app/camp/cmpMiscExt.h"
#include "app/camp/cmpMiscExt.h"
#include "app/camp/cmpConfigFont.h"
#include "lib/nn/gfx/detail.h"
#include <new>
#include "app/event/evtSkip.h"
#include "target/core/src/math/gfdMath.h"

INCLUDE_ASM(appResrcBgEnvLineDataCreate);
u32 fldSndEnvListGetCount(const u32 *pList)
{
    if (pList)
    {
        return *pList;
    }
    return 0;
}

INCLUDE_ASM(fldSndEnvListGetItem);
u32 *gameTableFindByKey(u32 *table, s32 key)
{
    u32 *pEntry;
    u64 i;

    if (table == nullptr)
    {
        return nullptr;
    }
    for (i = 0; i < table[0]; i++)
    {
        pEntry = table + 4 + i * 20;
        if (pEntry[12] == (u32)key)
        {
            return pEntry;
        }
    }
    return nullptr;
}


u32 *gameTableFindRecord(u32 *table, s32 key)
{
    u32 *pEntry;
    u64 i;

    if (table == nullptr)
    {
        return nullptr;
    }
    for (i = 0; i < table[0]; i++)
    {
        pEntry = table + 4 + i * 12;
        if (pEntry[7] == (u32)key)
        {
            return pEntry;
        }
    }
    return nullptr;
}


u32 gameRefGetTarget(const u32 *pRef)
{
    if (pRef)
    {
        return *pRef;
    }
    return 0;
}

u8 *gameArrayGetElement(u8 *pArray, u32 index)
{
    return pArray ? pArray + ((u64)index << 6) + 16 : nullptr;
}

u32 *gameTableFindEntry(u32 *table, s32 key)
{
    u32 *pEntry;
    u64 i;

    if (table == nullptr)
    {
        return nullptr;
    }
    for (i = 0; i < table[0]; i++)
    {
        pEntry = table + 4 + i * 16;
        if (pEntry[9] == (u32)key)
        {
            return pEntry;
        }
    }
    return nullptr;
}


INCLUDE_ASM(fldLocalCheckEnvSoundMask);
bool resrcSoundBgEnvCheckFlag(s32 *pFlags)
{
    if (*pFlags & 0x80)
    {
        if (!datGetFlag(536875002))
        {
            return false;
        }
    }
    if (*pFlags & 0x100)
    {
        if (!datGetFlag(536875003))
        {
            return false;
        }
    }
    if (*pFlags & 0x200)
    {
        if (!datGetFlag(536875004))
        {
            return false;
        }
    }
    if (*pFlags & 0x400)
    {
        if (!datGetFlag(536875005))
        {
            return false;
        }
    }
    if (*pFlags & 0x800)
    {
        if (!datGetFlag(536875006))
        {
            return false;
        }
    }
    return true;
}

bool gameCondCheckMask(s32 *pFlags)
{
    if (*pFlags & 0x80)
    {
        if (!datGetFlag(536875002))
        {
            return false;
        }
    }
    if (*pFlags & 0x100)
    {
        if (!datGetFlag(536875003))
        {
            return false;
        }
    }
    if (*pFlags & 0x200)
    {
        if (!datGetFlag(536875004))
        {
            return false;
        }
    }
    if (*pFlags & 0x400)
    {
        if (!datGetFlag(536875005))
        {
            return false;
        }
    }
    if (*pFlags & 0x800)
    {
        if (!datGetFlag(536875006))
        {
            return false;
        }
    }
    return true;
}

bool gameCondCheckMaskAlt(s32 *pFlags)
{
    if (*pFlags & 0x80)
    {
        if (!datGetFlag(536875002))
        {
            return false;
        }
    }
    if (*pFlags & 0x100)
    {
        if (!datGetFlag(536875003))
        {
            return false;
        }
    }
    if (*pFlags & 0x200)
    {
        if (!datGetFlag(536875004))
        {
            return false;
        }
    }
    if (*pFlags & 0x400)
    {
        if (!datGetFlag(536875005))
        {
            return false;
        }
    }
    if (*pFlags & 0x800)
    {
        if (!datGetFlag(536875006))
        {
            return false;
        }
    }
    return true;
}

INCLUDE_ASM(fldClearDataCheckStart);
INCLUDE_ASM(fldSaveMessageTaskUpdate);
INCLUDE_ASM(fldSaveMessageTaskDestroy);
INCLUDE_ASM(fldClearDataCheckFinish);
s32 fldClearDataCheckIsReady(fldClearDataCheckQuery *pQuery)
{
    s32 *pData;

    if (pQuery)
    {
        pData = (s32 *)pQuery->pData;
        if (pData)
        {
            return *pData == 13;
        }
    }
    else
    {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(gfdTaskFindByName("clearDataCheckSequencer")->workData);
        pData = (s32 *)&pWorkData->flags;
        if (pData)
        {
            return *pData == 13;
        }
    }
    return 1;
}


#ifdef NON_MATCHING
// 62/90 words differ
void fldSwitchKeysSetup(fldSelectHolder *pHolder)
{
    utlTaskObjectParam param;
    fldSwitchKeyList *pList;
    fldSwitchKeyList *pCopy;
    fldProcOkMenuFactory *pFactory;
    gameSelectMenu *pMenu;
    utlRefObject *pObj;
    utlRefCounted2 *pOld;
    u8 *pGuard = reinterpret_cast<u8 *>(&fldSwitchKeysInitGuard);

    if (__builtin_expect(!(__atomic_load_n(pGuard, __ATOMIC_ACQUIRE) & 1), 0))
    {
        if (j___cxa_guard_acquire_got(pGuard))
        {
            s64 *pKey = reinterpret_cast<s64 *>(&fldSwitchKeyFullscreen);
            pKey[2] = 0;
            pKey[0] = reinterpret_cast<s64>("fullscreen");
            pKey[1] = 0x100000000LL;
            j___cxa_guard_release_got(pGuard);
        }
    }
    param.pName = "fiction";
    param.kind = 0;
    param.bEnabled = false;
    pFactory = pHolder->pFactory;
    pMenu = pFactory->pParam->pCreateMenu(pFactory, 280, 8);
    if (pMenu != nullptr)
    {
        new (pMenu) gameSelectMenu(reinterpret_cast<utlAllocator *>(pFactory));
    }
    pObj = reinterpret_cast<utlRefObject *>(pMenu);
    if (pObj != nullptr && pObj->isAlive != 0)
    {
        __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = pHolder->pRef;
    pHolder->pRef = reinterpret_cast<utlRefCounted2 *>(pMenu);
    if (pOld != nullptr)
    {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pHolder->pRef);
    }
    utlTaskObjectInit(pObj, &param);
    appInputKeyListCreate(reinterpret_cast<appInputRegistry *>(pFactory), reinterpret_cast<s64 *>(&fldSwitchKeyFullscreen), &pList);
    if (pList != nullptr)
    {
        pCopy = pList;
        if (pList->isActive != 0)
        {
            __atomic_fetch_add(&pList->id, 1, __ATOMIC_SEQ_CST);
        }
        utlRefListInsertSorted(reinterpret_cast<utlRefCounted *>(pHolder->pRef), reinterpret_cast<s64 *>(&pCopy));
        if (pCopy != nullptr)
        {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pCopy));
        }
        if (pList != nullptr)
        {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pList));
        }
    }
}
#else
INCLUDE_ASM(fldSwitchKeysSetup);
#endif

#ifdef NON_MATCHING
// 82/1448 words differ
u32 *fldFictionSelectCreate(fldSelectHolder *pHolder)
{
    utlTaskObjectParam param;
    fldSwitchKeyList *pBinding;
    fldSwitchKeyList *pCopy;
    fldProcOkMenuFactory *pFactory;
    gameSelectMenu *pMenu;
    utlRefObject *pObj;
    utlRefCounted2 *pOld;
    utlRefCounted *pList;
    evtSwitchEntry *pYes = reinterpret_cast<evtSwitchEntry *>(&fldFictionSwitchYesLabel);
    evtSwitchEntry *pNo = reinterpret_cast<evtSwitchEntry *>(&fldFictionSwitchNoLabel);
    u8 *pGuard = reinterpret_cast<u8 *>(&fldSwitchKeysInitGuard + 1);

    if (__builtin_expect(!(__atomic_load_n(pGuard, __ATOMIC_ACQUIRE) & 1), 0))
    {
        if (j___cxa_guard_acquire_got(pGuard))
        {
            pYes->pName = const_cast<char *>("YES");
            pYes->index = 0;
            pYes->pData = reinterpret_cast<s64>(&fldFictionSwitchYesIcons);
            pYes->kind = 4;
            pNo->pName = const_cast<char *>("NO");
            pNo->index = 1;
            pNo->pData = reinterpret_cast<s64>(&fldFictionSwitchNoIcons);
            pNo->kind = 4;
            j___cxa_guard_release_got(pGuard);
        }
    }
    param.pName = "fictionselect";
    param.kind = 0;
    param.bEnabled = true;
    pFactory = pHolder->pFactory;
    pMenu = pFactory->pParam->pCreateMenu(pFactory, 280, 8);
    pObj = reinterpret_cast<utlRefObject *>(pMenu);
    if (pMenu != nullptr)
    {
        new (pMenu) gameSelectMenu(reinterpret_cast<utlAllocator *>(pFactory));
    }
        if (pMenu != nullptr && pObj->isAlive != 0)
    {
        __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = pHolder->pRef;
    pHolder->pRef = reinterpret_cast<utlRefCounted2 *>(pMenu);
    if (pOld != nullptr)
    {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pHolder->pRef);
    }
    utlTaskObjectInit(pObj, &param);
    fldInputBindingCreate(reinterpret_cast<utlAllocator *>(pFactory), pYes, reinterpret_cast<fldSwitchBinding_t **>(&pBinding));
    if (pBinding != nullptr)
    {
        pList = reinterpret_cast<utlRefCounted *>(pHolder->pRef);
        pCopy = pBinding;
        if (pBinding->isActive != 0)
        {
            __atomic_fetch_add(&pBinding->id, 1, __ATOMIC_SEQ_CST);
        }
        utlRefListInsertSorted(pList, reinterpret_cast<s64 *>(&pCopy));
        if (pCopy != nullptr)
        {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pCopy));
        }
        if (pBinding != nullptr)
        {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pBinding));
        }
    }
    fldInputBindingCreate(reinterpret_cast<utlAllocator *>(pFactory), pNo, reinterpret_cast<fldSwitchBinding_t **>(&pBinding));
    if (pBinding != nullptr)
    {
        pList = reinterpret_cast<utlRefCounted *>(pHolder->pRef);
        pCopy = pBinding;
        if (pBinding->isActive != 0)
        {
            __atomic_fetch_add(&pBinding->id, 1, __ATOMIC_SEQ_CST);
        }
        utlRefListInsertSorted(pList, reinterpret_cast<s64 *>(&pCopy));
        if (pCopy != nullptr)
        {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pCopy));
        }
        if (pBinding != nullptr)
        {
            return utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pBinding));
        }
    }
    return nullptr;
}
#else
INCLUDE_ASM(fldFictionSelectCreate);
#endif

INCLUDE_ASM(fldTitleFictionTaskUpdate);
INCLUDE_ASM(fldEventSpriteTaskDestroy);
INCLUDE_ASM(fclScript_CALL_FICTION_DRAW);
INCLUDE_ASM(fldHudDraw);
#ifdef NON_MATCHING
// 33/132 words differ
void fldSparkInit(fldSpark *pSpark)
{
    f32 r;
    f32 t;
    f32 speed;
    f32 angle;
    f32 spread;
    f32 vx;
    f32 vy;
    f32 px;
    f32 py;
    s32 pick;

    pSpark->frame = 0;
    r = static_cast<f32>(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    t = r >= 1.0f ? 99.999f : r * 100.0f;
    pick = static_cast<u32>(t);
    pSpark->posX = pick < 5 ? 3.0f : 10.0f;
    r = static_cast<f32>(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    t = r >= 1.0f ? 99.999f : r * 100.0f;
    pick = static_cast<u32>(t);
    r = static_cast<f32>(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    if (r >= 1.0f)
    {
        r = 0.99999f;
    }
    speed = pick < 20 ? r * 4.0f + 13.0f : r + r + 6.0f;
    r = static_cast<f32>(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    angle = r >= 1.0f ? 3.8397f : (r * 10.0f + 210.0f) * 0.017453f;
    vx = j_sinf_got(angle) * -4.0f;
    pSpark->velX = vx;
    vy = j_cosf_got(angle) * 4.0f;
    pSpark->velY = vy;
    r = static_cast<f32>(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    spread = r >= 1.0f ? 0.87266f : (r * 20.0f + 30.0f) * 0.017453f;
    vx = pSpark->velX;
    px = vx - speed * j_sinf_got(spread);
    vy = pSpark->velY;
    pSpark->prevX = px;
    pSpark->posY = px;
    py = vy + speed * j_cosf_got(spread);
    pSpark->prevY = py;
    pSpark->posZ = py;
    r = static_cast<f32>(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    pSpark->alpha = 0x3F800000;
    pSpark->prevZ = r >= 1.0f ? 4.9999f : r * 7.0f + -2.0f;
}
#else
INCLUDE_ASM(fldSparkInit);
#endif

INCLUDE_ASM(fldBurstInit);
INCLUDE_ASM(fldEffectUpdate_2);
INCLUDE_ASM(fldRotSpriteDraw);
INCLUDE_ASM(fldIconDraw);
inline void fldGameMode::operator delete(void *p)
{
    static_cast<fldGameMode *>(p)->m_pAllocator->Free(p);
}

fldGameMode::~fldGameMode()
{
    if (m_pRef != nullptr)
    {
        utlRefCountedRelease(m_pRef);
    }
}

s64 fldSaveDataCheckNone()
{
    return 0;
}

INCLUDE_ASM(fldSaveMessageReset);

s32 fldSaveMessageIsReady()
{
    return 1;
}

s32 campAlwaysTrue()
{
    return 1;
}

s32 campMenuAlwaysTrue()
{
    return 1;
}

void campNop()
{
}

INCLUDE_ASM(gameNewGameSetup);
INCLUDE_ASM(cmpCampStateCommit);
INCLUDE_ASM(cmpNewGamePreserveState);
INCLUDE_ASM(datClearInheritData);
INCLUDE_ASM(campGetLoadStatus);
s32 cldGetGameLoadFlag(void)
{
    return cldGameLoadFlag;
}

void cldSetGameLoadFlag(bool flag)
{
    cldGameLoadFlag = flag;
}

void gameDataLoadSetup(void)
{
    appCaptureLockUpdate();
    campGetLoadStatus(0);
    cmpConfigInitFlagSet();
    cldGameLoadFlag = 1;
    cldWantedSetAlertValue(j_fldLocalGetAlertValue_1());
    itfMesManagerClearBacklog();
    evtMiscDataReset((gfdItemArray *)appResrcHoldListRemoveHeldAll());
    fldScriptResetGameData();
    cmpConfigApplySettings();
    if (!(fldLocalFieldResume() & 1))
    {
        callSequence(12, nullptr, 0, 5);
        appResrcHoldListRemoveUnheldAll();
        return;
    }
    cldDateRefreshState(nullptr);
    appNoOp(0);
}

