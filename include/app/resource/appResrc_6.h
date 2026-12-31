#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x100.
typedef struct appPakFileInfo_tag
{
    u8 isEmpty; ///< 0x0
    u8 unk1[251]; ///< 0x1
    s32 dataSize; ///< 0xFC
} appPakFileInfo;
SIZE_ASSERT(appPakFileInfo, 256);
OFFSET_ASSERT(appPakFileInfo, isEmpty, 0);
OFFSET_ASSERT(appPakFileInfo, unk1, 1);
OFFSET_ASSERT(appPakFileInfo, dataSize, 252);

/// Size 0x18.
typedef struct appResrcBltHold_tag
{
    resrcBltSystemEntry *pSystem; ///< 0x0
    void *pDataObj; ///< 0x8
    s32 objCount; ///< 0x10
    u8 unk14[4]; ///< 0x14
} appResrcBltHold;
SIZE_ASSERT(appResrcBltHold, 24);
OFFSET_ASSERT(appResrcBltHold, pSystem, 0);
OFFSET_ASSERT(appResrcBltHold, pDataObj, 8);
OFFSET_ASSERT(appResrcBltHold, objCount, 16);
OFFSET_ASSERT(appResrcBltHold, unk14, 20);

/// Size 0xC8.
typedef struct appResrcSlot_tag
{
    s64 pHandle; ///< 0x0
    s64 pData; ///< 0x8
    s16 state; ///< 0x10
    s16 flags; ///< 0x12
    u8 body[176]; ///< 0x14
    u8 pad_c4[4]; ///< 0xC4
} appResrcSlot;
SIZE_ASSERT(appResrcSlot, 200);
OFFSET_ASSERT(appResrcSlot, pHandle, 0);
OFFSET_ASSERT(appResrcSlot, pData, 8);
OFFSET_ASSERT(appResrcSlot, state, 16);
OFFSET_ASSERT(appResrcSlot, flags, 18);
OFFSET_ASSERT(appResrcSlot, body, 20);

/// Size 0x28.
typedef struct fldResrcLoadEntry_tag
{
    const char *pName; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 value; ///< 0x10
    s32 size; ///< 0x18
    u32 nameCrc; ///< 0x1C
    s16 kind; ///< 0x20
    u8 unk22[6]; ///< 0x22
} fldResrcLoadEntry;
SIZE_ASSERT(fldResrcLoadEntry, 40);
OFFSET_ASSERT(fldResrcLoadEntry, pName, 0);
OFFSET_ASSERT(fldResrcLoadEntry, pMesh, 8);
OFFSET_ASSERT(fldResrcLoadEntry, value, 16);
OFFSET_ASSERT(fldResrcLoadEntry, size, 24);
OFFSET_ASSERT(fldResrcLoadEntry, nameCrc, 28);
OFFSET_ASSERT(fldResrcLoadEntry, kind, 32);
OFFSET_ASSERT(fldResrcLoadEntry, unk22, 34);

/// Size 0x10.
typedef struct resrcBltSystemEntry_tag
{
    u8 pSystem[8]; ///< 0x0
    s16 refCount; ///< 0x8
    s16 slotIndex; ///< 0xA
    u8 unkc[4]; ///< 0xC
} resrcBltSystemEntry;
SIZE_ASSERT(resrcBltSystemEntry, 16);
OFFSET_ASSERT(resrcBltSystemEntry, pSystem, 0);
OFFSET_ASSERT(resrcBltSystemEntry, refCount, 8);
OFFSET_ASSERT(resrcBltSystemEntry, slotIndex, 10);
OFFSET_ASSERT(resrcBltSystemEntry, unkc, 12);

/// Size 0xC70.
struct sub_E20580_ret_t
{
    s64 pOwner; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[3159]; ///< 0x11
    sub_E20580_ret_t_C68_t *unkc68; ///< 0xC68
};
SIZE_ASSERT(sub_E20580_ret_t, 3184);
OFFSET_ASSERT(sub_E20580_ret_t, pOwner, 0);
OFFSET_ASSERT(sub_E20580_ret_t, unk8, 8);
OFFSET_ASSERT(sub_E20580_ret_t, flags, 16);
OFFSET_ASSERT(sub_E20580_ret_t, unk11, 17);
OFFSET_ASSERT(sub_E20580_ret_t, unkc68, 3176);

/// Size 0x49.
struct sub_E20580_ret_t_C68_t
{
    u8 unk0[72]; ///< 0x0
    u8 unk48; ///< 0x48
};
SIZE_ASSERT(sub_E20580_ret_t_C68_t, 73);
OFFSET_ASSERT(sub_E20580_ret_t_C68_t, unk0, 0);
OFFSET_ASSERT(sub_E20580_ret_t_C68_t, unk48, 72);

#ifdef __cplusplus
extern "C" {
#endif
resrcBltSystemKey *appResrcBltHoldGetSystem(appResrcBltHold *pHold);
s64 appResrcBltHoldSetObject(appResrcBltHold *result, s64 a1, s32 a3);
void *ResrcBltObjectGetSystem(appResrcBltHold *pHold, s32 index);
s64 appResrcCacheTaskStart(void);
s64 appResrcCacheTaskUpdate(void) HIDDEN;
s64 appResrcCacheLoadResidentStart(void);
s64 appResrcCacheLoadTaskUpdate(gfdTask *a0) HIDDEN;
s64 gameFreeWorkDataD(gfdTask *a0) HIDDEN;
bool fldResrcCacheIsIdle(void);
void fldResrcCacheSetHold(bool hold);
bool fldResrcCacheTryGet(char *name, u64 *pMesh, u64 *pValue, u32 *pSize);
fldResrcLoadEntry *fldResrcTypeFind(char *name, s32 *index);
s32 fldResourceTypeCountGet(s64 a1);
sub_E20580_ret_t *fldResourceTypeEntryGet(s64 a1, s64 a2);
u64 *fldFindResUnitByKey(s32 a1, s32 a2, u32 a3, u32 a4, u32 a5, s32 a6);
void fldMakeResId(u64 *pId, u64 *pMask, u32 type, s32 sceneId, u32 id, u32 sub, u32 variant, s32 slot, u16 major, u16 minor);
s64 fldFindHeldResUnit(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
appResrcUnit *fldResourceFindFreeUnit(s32 type, s32 uid, u16 major, u16 minor, u16 sub, s32 key);
bool appResrcHoldListAdd(appResrcUnit *pUnit);
void appResrcHoldListRemoveUnheld(u32 type);
bool appResrcSafeRemove(appResrcUnit *pUnit);
void appResrcHoldListRemoveHeld(u32 type);
s64 appResrcHoldListRemoveUnheldAll(void);
s64 appResrcHoldListRemoveHeldAll(void);
s32 evtPakFileRequestRead(s64 a1);
s32 appResrcSlotCheckReady(s64 a1);
s64 appResrcSlotBuildPakHashes(appResrcSlot *a0);
s32 appPakFindFileDevice(char *a1, appPakFileInfo **a2, char *a3);
void appPakDeviceRelease(u32 deviceId);
s64 appResrcSafeRemoveTask(gfdTask *a1) HIDDEN;
extern const char *appResrcCacheNamesA[12] HIDDEN;
extern const char *appResrcCacheNamesB[47] HIDDEN;
extern const char *appResrcCacheNamesC[61] HIDDEN;
extern appStorageDevice_s *appResrcTypeTable HIDDEN;
extern void *appResrcCacheBuffer HIDDEN;
extern fldFbnMaskHeader appResrcCacheState HIDDEN;
extern appStorageDevice_s *appPakDevice0 HIDDEN;
extern appStorageDevice_s *appPakDevice1 HIDDEN;
extern appStorageDevice_s *appPakDevice2 HIDDEN;
extern appStorageDevice_s *appPakDevice3 HIDDEN;
extern appStorageDevice_s *appPakDevice4 HIDDEN;
extern appStorageDevice_s *appPakDevice5 HIDDEN;
extern appStorageDevice_s *appPakDevice6 HIDDEN;
extern appStorageDevice_s *appPakDevice7 HIDDEN;
extern u32 evtPakRequestSlotIndex HIDDEN;
#ifdef __cplusplus
}
#endif
