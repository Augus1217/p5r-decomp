#include "include_asm.h"
#include "target/core/src/graphics/gfdResources.h"

INCLUDE_ASM(tlsf_free); // void tlsf_free(gfdResourcesPool *, void *ptr)
INCLUDE_ASM(gfdResourcesFreeBlock); // gfdTlsfBlock *gfdResourcesFreeBlock(gfdTlsfControl *, gfdTlsfBlock *)
INCLUDE_ASM(gfdResourcesCreate); // gfdResourcesHandle *gfdResourcesCreate(gfdTlsfPool *pool, __int64 size, char *label, __int64 allocArg)
INCLUDE_ASM(gfdResourcesRelease); // void gfdResourcesRelease(gfdResources *pResources)
INCLUDE_ASM(gfdResourcesAllocEx); // gfdResourcesAllocEx_ret_t *gfdResourcesAllocEx(gfdResourcesAllocator *, __int64 a2)
INCLUDE_ASM(gfdResourcesEntryFree); // void gfdResourcesEntryFree(struct gfdResourcesEntry *entry)
INCLUDE_ASM(gfdResourcesFreeDelayed); // void gfdResourcesFreeDelayed(gfdResBuffer *pResBuffer)
INCLUDE_ASM(gfdResourcesFree); // void gfdResourcesFree(gfdResBuffer *pResBuffer)
