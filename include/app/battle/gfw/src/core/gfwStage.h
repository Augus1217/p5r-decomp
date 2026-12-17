#pragma once

#include "types.h"
#include "forward.h"

namespace gfw { 
struct Stage_fields
{
    gfw_Stage_8_t *m_pStage;
    u8 m_unk8[104];
};
}
SIZE_ASSERT(gfw_Stage_fields, 112);
OFFSET_ASSERT(gfw_Stage_fields, m_pStage, 0);
OFFSET_ASSERT(gfw_Stage_fields, m_unk8, 8);

namespace gfw { 
struct Stage
{
    gfw_Stage_fields fields;
    virtual ~Stage();
    static gfw_Stage *Create(unsigned short major, unsigned short minor);
    void Apply();
    f32 GetNavHeight(gfw_Point3 const&point, char*pResult) const;
    char GetMatrixByHelperID(gfw_Matrix4&mat, unsigned int helperID) const;
    void Update(float a0);
};
}
SIZE_ASSERT(gfw_Stage, 120);
OFFSET_ASSERT(gfw_Stage, fields, 8);

namespace gfw { 
struct Stage_8_t
{
    u8 unk0[3176];
    s64 m_pHelperList;
};
}
SIZE_ASSERT(gfw_Stage_8_t, 3184);
OFFSET_ASSERT(gfw_Stage_8_t, unk0, 0);
OFFSET_ASSERT(gfw_Stage_8_t, m_pHelperList, 3176);

namespace gfw { 
struct Stage_vtbl
{
    appResrcUnit_tag *(*dtor)(void);
    void(*dtor_del)(void);
};
}
SIZE_ASSERT(gfw_Stage_vtbl, 16);
OFFSET_ASSERT(gfw_Stage_vtbl, dtor, 0);
OFFSET_ASSERT(gfw_Stage_vtbl, dtor_del, 8);

struct gfwStageEntry_tag
{
    u8 unk0[8];
    s64 pUnit;
};
SIZE_ASSERT(gfwStageEntry_tag, 16);
OFFSET_ASSERT(gfwStageEntry_tag, unk0, 0);
OFFSET_ASSERT(gfwStageEntry_tag, pUnit, 8);

extern "C" {
void gfwStageHelperAttachChild(gfwStageEntry_tag *a0, char a1);
}
