#include "include_asm.h"
#include "target/core/src/kernel/gfdAsset.h"

INCLUDE_ASM(gfdAssetRecordNew); // _DWORD *gfdAssetRecordNew(int, char *, __int64, unsigned int)
INCLUDE_ASM(gfdAssetCreateFromMemory); // gfdAssetRecord_tag *gfdAssetCreateFromMemory(int type, void *data, unsigned int size, char *name, __int64 kind, unsigned int mode)
INCLUDE_ASM(gfdAssetReleaseDelayed); // __int64 gfdAssetReleaseDelayed(struct gfdAsset_tag *asset)
INCLUDE_ASM(gfdAssetReleaseInside); // __int64 gfdAssetReleaseInside(gfdAsset_tag *a1, unsigned int a2)
INCLUDE_ASM(gfdAssetRelease); // void gfdAssetRelease(gfdAsset_tag *pAsset)
INCLUDE_ASM(gfdAssetFindByName); // gfdAsset_FB59B0_ret_t *gfdAssetFindByName(__int64 a1)
INCLUDE_ASM(gfdAssetFindByNameRef); // gfdAssetRecord_tag *gfdAssetFindByNameRef(const char *name)
INCLUDE_ASM(gfdAssetStreamRead); // gfdAsset_tag *gfdAssetStreamRead(gfdStream_tag *)
INCLUDE_ASM(gfdAssetStreamWrite); // __int64 gfdAssetStreamWrite(gfdStream_tag *, gfdAsset_tag *)
INCLUDE_ASM(gfdAssetCloneHandle); // void *gfdAssetCloneHandle(gfdAsset_tag *pAsset)
INCLUDE_ASM(gfdAssetReleaseHandle); // unsigned int *gfdAssetReleaseHandle(gfdAsset_tag *result, __int64 a2)
INCLUDE_ASM(gfdAssetRecordDestroy); // void gfdAssetRecordDestroy(gfdName_tag *record)
