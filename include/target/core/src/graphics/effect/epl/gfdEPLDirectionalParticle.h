#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLDirectionalParticleParams_tag
{
    u8 unk0[348];
    s32 enabled;
};
SIZE_ASSERT(gfdEPLDirectionalParticleParams_tag, 352);
OFFSET_ASSERT(gfdEPLDirectionalParticleParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLDirectionalParticleParams_tag, enabled, 348);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLParticle_tag *gfdEPLDirectionalParticleCreate(u32 type, gfdEPLDirectionalParticleParams_tag *a1);
s64 gfdEPLDirectionalParticleRelease(gfdEPLParticle_tag *a0);
gfdEPLParticle_tag *gfdEPLDirectionalParticleClone(gfdEPLParticle_tag *pSrc);
s64 gfdEPLDirectionalParticleCreateResource(gfdEPLParticle_tag *a0);
void gfdEPLDirectionalParticleRender(u32 prioGrp, gfdEPLParticle_tag *pParticle);
void gfdEPLDirectionalParticleSetAsset(gfdEPLParticle_tag *pParticle, gfdAsset_tag *pAsset, u32 slot);
gfdEPLParticle_tag *gfdEPLDirectionalParticleStreamRead(gfdStream_tag *a0);
#ifdef __cplusplus
}
#endif
