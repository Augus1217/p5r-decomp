#include "include_asm.h"
#include "target/core/src/kernel/gfdAsset.h"

INCLUDE_ASM(gfdAssetRecordNew); // _DWORD *gfdAssetRecordNew(int, char *, __int64, unsigned int)
INCLUDE_ASM(gfdAssetCreateFromMemory); // gfdAssetRecord *gfdAssetCreateFromMemory(int type, void *data, unsigned int size, char *name, __int64 kind, unsigned int mode)
INCLUDE_ASM(gfdAssetReleaseDelayed); // __int64 gfdAssetReleaseDelayed(struct gfdAsset *asset)
INCLUDE_ASM(gfdAssetReleaseInside); // __int64 gfdAssetReleaseInside(gfdAsset *a1, unsigned int a2)
INCLUDE_ASM(gfdAssetRelease); // void gfdAssetRelease(gfdAsset *pAsset)
INCLUDE_ASM(gfdAssetFindByName); // gfdAsset_FB59B0_ret_t *gfdAssetFindByName(__int64 a1)
INCLUDE_ASM(gfdAssetFindByNameRef); // gfdAssetRecord *gfdAssetFindByNameRef(const char *name)
INCLUDE_ASM(gfdAssetStreamRead); // gfdAsset *gfdAssetStreamRead(gfdStream *)
INCLUDE_ASM(gfdAssetStreamWrite); // __int64 gfdAssetStreamWrite(gfdStream *, gfdAsset *)
INCLUDE_ASM(gfdAssetCloneHandle); // void *gfdAssetCloneHandle(gfdAsset *pAsset)
INCLUDE_ASM(gfdAssetReleaseHandle); // unsigned int *gfdAssetReleaseHandle(gfdAsset *result, __int64 a2)
INCLUDE_ASM(gfdAssetRecordDestroy); // void gfdAssetRecordDestroy(gfdName *record)
