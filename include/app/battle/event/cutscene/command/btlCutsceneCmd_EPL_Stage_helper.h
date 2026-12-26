#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Char.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Ex.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_EPL_Ex_comb : public CutsceneCmd_EPL_Char
{
public:
    s32 m_UnitId; ///< 0xC8

    virtual ~CutsceneCmd_EPL_Ex_comb();
    CutsceneCmd_EPL_Ex_comb();
    void Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Ex_comb, m_UnitId, 200);

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_EPL_Stage_helper : public CutsceneCmd_EPL_Ex
{
public:
    u32 m_nHelperID; ///< 0xC8
    bool m_bGetPos; ///< 0xCC

    virtual ~CutsceneCmd_EPL_Stage_helper();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_EPL_Stage_helper();
    static s32 GetMatrixByHelperID(btl::Package const*pPackage, gfw::Matrix4 &rMatrix, u32 helperId);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_nHelperID, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Stage_helper, m_bGetPos, 204);

/// Size 0x2C.
typedef struct btlEplTransform_tag
{
    f32 posX; ///< 0x0
    u8 unk4[16]; ///< 0x4
    f32 posY; ///< 0x14
    u8 unk18[16]; ///< 0x18
    f32 posZ; ///< 0x28
} btlEplTransform;
SIZE_ASSERT(btlEplTransform, 44);
OFFSET_ASSERT(btlEplTransform, posX, 0);
OFFSET_ASSERT(btlEplTransform, unk4, 4);
OFFSET_ASSERT(btlEplTransform, posY, 20);
OFFSET_ASSERT(btlEplTransform, unk18, 24);
OFFSET_ASSERT(btlEplTransform, posZ, 40);

extern "C" {
void btlMatrixToQuat(btlEplTransform *a0);
extern const char *btlCutsceneCmdEnvStraightBlurVtblRef HIDDEN;
extern const char *btlCutsceneCmdEplExCombVtblRef HIDDEN;
}
