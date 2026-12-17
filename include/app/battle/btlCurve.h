#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

namespace btl { 
struct btlCurve_fields
{
    btl_btlCurve_8_t *m_pCurve;
    PAK_FILE *m_pFile;
    u8 m_unk18[8];
    gfw_Point3 m_vTranslate;
    f32 m_fScale;
    f32 m_fRotY;
    u8 m_bLoop;
    u8 m_unk39[7];
};
}
SIZE_ASSERT(btl_btlCurve_fields, 56);
OFFSET_ASSERT(btl_btlCurve_fields, m_pCurve, 0);
OFFSET_ASSERT(btl_btlCurve_fields, m_pFile, 8);
OFFSET_ASSERT(btl_btlCurve_fields, m_unk18, 16);
OFFSET_ASSERT(btl_btlCurve_fields, m_vTranslate, 24);
OFFSET_ASSERT(btl_btlCurve_fields, m_fScale, 40);
OFFSET_ASSERT(btl_btlCurve_fields, m_fRotY, 44);
OFFSET_ASSERT(btl_btlCurve_fields, m_bLoop, 48);
OFFSET_ASSERT(btl_btlCurve_fields, m_unk39, 49);

namespace btl { 
struct btlCurve
{
    btl_btlCurve_fields fields;
    virtual ~btlCurve();
    s64 CreateFromMaxSplineFileAsync(char const*a0);
    char Sync() const;
    char FindPosition(float fRatio, gfw_Point3*pvPos, gfw_Vec3*pvTangent) const;
    char FindPositionRev(float a_fRatio, gfw_Point3*a_pvPos, gfw_Vec3*a_pvTangent) const;
    void SetLoop(char a_bEnable);
};
}
SIZE_ASSERT(btl_btlCurve, 64);
OFFSET_ASSERT(btl_btlCurve, fields, 8);

namespace btl { 
struct btlCurve_8_t
{
    u8 unk0[4];
    s32 m_Flags;
};
}
SIZE_ASSERT(btl_btlCurve_8_t, 8);
OFFSET_ASSERT(btl_btlCurve_8_t, unk0, 0);
OFFSET_ASSERT(btl_btlCurve_8_t, m_Flags, 4);

namespace btl { 
struct btlCurve_vtbl
{
    fldCurve_tag *(*dtor)(void);
    s64(*dtor_del)(void);
};
}
SIZE_ASSERT(btl_btlCurve_vtbl, 16);
OFFSET_ASSERT(btl_btlCurve_vtbl, dtor, 0);
OFFSET_ASSERT(btl_btlCurve_vtbl, dtor_del, 8);
