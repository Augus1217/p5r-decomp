#include "include_asm.h"
#include "target/core/src/graphics/gfdResources.h"

INCLUDE_ASM(tlsf_free); // void tlsf_free(gfdResourcesPool_tag *, void *ptr)
INCLUDE_ASM(gfdResourcesFreeBlock); // gfdTlsfBlock_tag *gfdResourcesFreeBlock(gfdTlsfControl_tag *, gfdTlsfBlock_tag *)
INCLUDE_ASM(gfdResourcesCreate); // gfdResourcesHandle_tag *gfdResourcesCreate(gfdTlsfPool_tag *pool, __int64 size, char *label, __int64 allocArg)
INCLUDE_ASM(gfdResourcesRelease); // void gfdResourcesRelease(gfdResources_tag *pResources)
INCLUDE_ASM(gfdResourcesAllocEx); // gfdResourcesAllocEx_ret_t *gfdResourcesAllocEx(gfdResourcesAllocator_tag *, __int64 a2)
INCLUDE_ASM(gfdResourcesEntryFree); // void gfdResourcesEntryFree(struct gfdResourcesEntry_tag *entry)
INCLUDE_ASM(gfdResourcesFreeDelayed); // void gfdResourcesFreeDelayed(gfdResBuffer_tag *pResBuffer)
INCLUDE_ASM(gfdResourcesFree); // void gfdResourcesFree(gfdResBuffer_tag *pResBuffer)
