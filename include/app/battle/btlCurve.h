#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x40.
class btlCurve : public gfw::MemObject
{
public:
    btl::btlCurve_8_t *m_pCurve; ///< 0x8
    PAK_FILE *m_pFile; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    gfw::Point3 m_vTranslate; ///< 0x20
    f32 m_fScale; ///< 0x30
    f32 m_fRotY; ///< 0x34
    u8 m_bLoop; ///< 0x38
    u8 m_unk39[7]; ///< 0x39

    virtual ~btlCurve();
    static gfw::SmartPointer<btl::btlCurve> CreateFromMaxSplineFileAsync(char const*pPath);
    char Sync() const;
    char FindPosition(f32 fRatio, gfw::Point3 *pvPos, gfw::Vec3 *pvTangent) const;
    char FindPositionRev(f32 a_fRatio, gfw::Point3 *a_pvPos, gfw::Vec3 *a_pvTangent) const;
    void SetLoop(char a_bEnable);
};
}
SIZE_ASSERT(btl::btlCurve, 64);
OFFSET_ASSERT(btl::btlCurve, m_pCurve, 8);
OFFSET_ASSERT(btl::btlCurve, m_pFile, 16);
OFFSET_ASSERT(btl::btlCurve, m_unk18, 24);
OFFSET_ASSERT(btl::btlCurve, m_vTranslate, 32);
OFFSET_ASSERT(btl::btlCurve, m_fScale, 48);
OFFSET_ASSERT(btl::btlCurve, m_fRotY, 52);
OFFSET_ASSERT(btl::btlCurve, m_bLoop, 56);
OFFSET_ASSERT(btl::btlCurve, m_unk39, 57);

namespace btl { 
/// Size 0x8.
struct btlCurve_8_t
{
    u8 unk0[4]; ///< 0x0
    s32 m_Flags; ///< 0x4
};
}
SIZE_ASSERT(btl::btlCurve_8_t, 8);
OFFSET_ASSERT(btl::btlCurve_8_t, unk0, 0);
OFFSET_ASSERT(btl::btlCurve_8_t, m_Flags, 4);

namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class btlCurve_ : public gfw::SmartPointerBase
{
public:
    btl::btlCurve *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::btlCurve_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::btlCurve_, m_p, 24);

extern "C" {
extern const char *btlEffectHolderVtable HIDDEN;
extern const char *btlCurveVtable HIDDEN;
}
