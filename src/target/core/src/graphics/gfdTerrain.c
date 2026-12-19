#include "include_asm.h"
#include "target/core/src/graphics/gfdTerrain.h"
#include "target/core/src/graphics/gfdMaterial.h"

INCLUDE_ASM(gfdVertexTerrainRelease);
void gfdVertexTerrainUpdate(gfdVertexTerrain *pVertexTerrain, f32 deltaTime)
{
    u32 flag;

    flag = gfdMaterialGetFlag(pVertexTerrain->material);
    if ((pVertexTerrain->flags & 1) != 0)
    {
        if ((flag & 0x1000) == 0)
        {
            gfdMaterialSetAlphaTestEnable(pVertexTerrain->material, 1);
        }
    }
    else if ((flag & 0x1000) != 0)
    {
        gfdMaterialSetAlphaTestEnable(pVertexTerrain->material, 0);
    }
    gfdMaterialUpdate(pVertexTerrain->material);
}
