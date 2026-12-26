#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x20.
class guiMarker : public guiSystem
{
public:
    f32 m_PosX; ///< 0x10
    f32 m_PosY; ///< 0x14
    s64 m_Offset; ///< 0x18

    virtual ~guiMarker();
    guiMarker(s32 bShow);
    f32 Update(f32 delta);
    virtual void Render(btl::Package *pkg);
};
}
SIZE_ASSERT(btl::guiMarker, 32);
OFFSET_ASSERT(btl::guiMarker, m_PosX, 16);
OFFSET_ASSERT(btl::guiMarker, m_PosY, 20);
OFFSET_ASSERT(btl::guiMarker, m_Offset, 24);

extern "C" {
extern const char *btlGuiMarkerVtblRef HIDDEN;
}
