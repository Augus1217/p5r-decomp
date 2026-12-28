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
#ifdef NON_MATCHING
// 12/14 words differ
u32 *gameTableFindByKey(u32 *table, s32 key)
{
    u64 count;
    u64 index;
    u32 *pKey;

    if (table)
    {
        count = *table;
        if (count != 0)
        {
            index = 0;
            pKey = table + 16;
            do
            {
                if (*pKey == key)
                {
                    return pKey - 12;
                }
                index++;
                pKey += 20;
            } while (index < count);
        }
        return nullptr;
    }
    return table;
}

#else
#ifdef NON_MATCHING
// 19/32 words differ
u32 *gameTableFindByKey(u32 *table, s32 key)
{
    u32 *pKey;
    u64 count;
    u64 i;

    if (table == nullptr)
    {
        return table;
    }
    count = *table;
    if (count == 0)
    {
        return nullptr;
    }
    i = 0;
    for (pKey = table + 16; *pKey != (u32)key; pKey += 20)
    {
        if (++i >= count)
        {
            return nullptr;
        }
    }
    return pKey - 12;
}

#else
#ifdef NON_MATCHING
// 12/16 words differ
u32 *gameTableFindByKey(u32 *table, s32 key)
{
    if (table == nullptr)
    {
        return table;
    }
    u64 count = *table;
    if (count == 0)
    {
        return nullptr;
    }
    for (u64 i = 0; i < count; i++)
    {
        u32 *pEntry = table + 4 + i * 20;
        if (pEntry[12] == (u32)key)
        {
            return pEntry + 4;
        }
    }
    return nullptr;
}

#else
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

#endif

#endif

#endif

#ifdef NON_MATCHING
// 12/14 words differ
u32 *gameTableFindRecord(u32 *table, s32 key)
{
    u64 count;
    u64 index;
    u32 *pKey;

    if (table)
    {
        count = *table;
        if (count != 0)
        {
            index = 0;
            pKey = table + 11;
            do
            {
                if (*pKey == key)
                {
                    return pKey - 7;
                }
                index++;
                pKey += 12;
            } while (index < count);
        }
        return nullptr;
    }
    return table;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
u32 *gameTableFindRecord(u32 *table, s32 key)
{
    u64 count;
    u64 i;

    if (table == nullptr)
    {
        return table;
    }
    count = *table;
    for (i = 0; i < count; i++)
    {
        if (table[11 + i * 12] == (u32)key)
        {
            return &table[4 + i * 12];
        }
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
u32 *gameTableFindRecord(u32 *table, s32 key)
{
    if (table == nullptr)
    {
        return table;
    }
    u32 count = *table;
    if (count == 0)
    {
        return nullptr;
    }
    u64 i = 0;
    u32 *pKey = table + 11;
    do
    {
        if (*pKey == (u32)key)
        {
            return pKey - 7;
        }
        i++;
        pKey += 12;
    } while (i < count);
    return nullptr;
}

#else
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

#endif

#endif

#endif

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

#ifdef NON_MATCHING
// 12/14 words differ
u32 *gameTableFindEntry(u32 *table, s32 key)
{
    u64 count;
    u64 index;
    u32 *pKey;

    if (table)
    {
        count = *table;
        if (count != 0)
        {
            index = 0;
            pKey = table + 13;
            do
            {
                if (*pKey == key)
                {
                    return pKey - 9;
                }
                index++;
                pKey += 16;
            } while (index < count);
        }
        return nullptr;
    }
    return table;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
u32 *gameTableFindEntry(u32 *table, s32 key)
{
    u32 *pEntry;
    u64 count;
    u64 i;

    if (table == nullptr)
    {
        return nullptr;
    }
    count = *table;
    pEntry = table + 4;
    for (i = 0; i < count; i++)
    {
        if (pEntry[9] == (u32)key)
        {
            return pEntry;
        }
        pEntry += 16;
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 12/16 words differ
u32 *gameTableFindEntry(u32 *table, s32 key)
{
    if (table == nullptr)
    {
        return table;
    }
    u64 count = *table;
    if (count == 0)
    {
        return nullptr;
    }
    for (u64 i = 0; i < count; i++)
    {
        u32 *pEntry = table + 4 + i * 16;
        if (pEntry[9] == (u32)key)
        {
            return pEntry + 4;
        }
    }
    return nullptr;
}

#else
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

#endif

#endif

#endif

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
    u8 *pGuard = reinterpret_cast<u8 *>(&fldSwitchKeysInitGuard);

    if (!(__atomic_load_n(pGuard, __ATOMIC_ACQUIRE) & 1)) {
        if (j___cxa_guard_acquire_got(pGuard)) {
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
    fldProcOkMenuFactory *pFactory = pHolder->pFactory;
    gameSelectMenu *pMenu = pFactory->pParam->pCreateMenu(pFactory, 280, 8);
    if (pMenu != nullptr) {
        new (pMenu) gameSelectMenu(reinterpret_cast<utlAllocator *>(pFactory));
        utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);
        if (pObj->isAlive != 0) {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
    }
    utlRefCounted2 *pOld = pHolder->pRef;
    pHolder->pRef = reinterpret_cast<utlRefCounted2 *>(pMenu);
    if (pOld != nullptr) {
        utlRefCountedRelease(pOld);
    }
    utlTaskObjectInit(reinterpret_cast<utlRefObject *>(pHolder->pRef), &param);
    appInputKeyListCreate(reinterpret_cast<appInputRegistry *>(pFactory), reinterpret_cast<s64 *>(&fldSwitchKeyFullscreen), &pList);
    if (pList != nullptr) {
        utlRefCounted *pTarget = reinterpret_cast<utlRefCounted *>(pHolder->pRef);
        pCopy = pList;
        if (pList->isActive != 0) {
            __atomic_fetch_add(&pList->id, 1, __ATOMIC_SEQ_CST);
        }
        utlRefListInsertSorted(pTarget, reinterpret_cast<s64 *>(&pCopy));
        if (pCopy != nullptr) {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pCopy));
        }
        if (pList != nullptr) {
            utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(pList));
        }
    }
}
#else
INCLUDE_ASM(fldSwitchKeysSetup);
#endif

INCLUDE_ASM(fldFictionSelectCreate);
INCLUDE_ASM(fldTitleFictionTaskUpdate);
INCLUDE_ASM(fldEventSpriteTaskDestroy);
INCLUDE_ASM(fclScript_CALL_FICTION_DRAW);
INCLUDE_ASM(fldHudDraw);
INCLUDE_ASM(fldSparkInit);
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

