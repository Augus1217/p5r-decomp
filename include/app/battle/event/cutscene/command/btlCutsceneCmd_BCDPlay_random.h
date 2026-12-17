#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0xC8.
class CutsceneCmd_BCDPlay_random : public CutsceneCmd_Base
{
public:
    u8 unk50[8]; ///< 0x50
    s64 m_pNode; ///< 0x58
    s64 m_pHead; ///< 0x60
    s64 m_Handle; ///< 0x68
    s32 m_Index; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s32 m_Id; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s64 m_pObject; ///< 0x80
    s64 m_pGrayscaleNode; ///< 0x88
    btl::event::CutsceneCmd_Unit_grayscale_90_t *m_pGrayscaleLink; ///< 0x90
    btl::event::CutsceneCmd_Unit_grayscale_98_t *m_pGrayscaleTarget; ///< 0x98
    gfw::ObjectList<>m_listBasis; ///< 0xA0
    s32 m_Elapsed; ///< 0xC0
    u8 m_bActive; ///< 0xC4
    u8 unkc5[3]; ///< 0xC5

    virtual ~CutsceneCmd_BCDPlay_random();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual bool IsReady();
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_BCDPlay_random();
    void Destroy();
    void Load();
    void Run(btl::event::CutsceneCmdPackage *a_pPackage, float a_fElapsedTime);
    s64 RunStandstill(btl::event::CutsceneCmdPackage *a0);
    s64 AllocEntry(long a0, long a3, long a4);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_pNode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_pHead, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_Handle, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_Index, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_Id, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_pObject, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_pGrayscaleNode, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_pGrayscaleLink, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_pGrayscaleTarget, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_listBasis, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_Elapsed, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_bActive, 196);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, unkc5, 197);

namespace btl { namespace event { 
/// Size 0x10.
struct CutsceneCmd_Unit_grayscale_90_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_grayscale_90_t, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale_90_t, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale_90_t, m_pNext, 8);

namespace btl { namespace event { 
/// Size 0x10.
class CutsceneCmd_Unit_grayscale_98_t
{
public:
    s64 m_Value; ///< 0x8

    virtual ~CutsceneCmd_Unit_grayscale_98_t();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_grayscale_98_t, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale_98_t, m_Value, 8);
