#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_EPL_Char_helper : public CutsceneCmd_EPL
{
public:
    btlCutsceneEplCharUnitCursor *m_unkb0; ///< 0xB0
    btlCutsceneEplCharUnitBuffer *m_unkb8; ///< 0xB8
    s64 m_unkc0; ///< 0xC0
    s32 m_unkc8; ///< 0xC8
    u8 m_unkcc[4]; ///< 0xCC
    s32 m_unkd0; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    s64 m_unkd8; ///< 0xD8

    virtual ~CutsceneCmd_EPL_Char_helper();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL_Char_helper();
    char IsReady() const;
    static s64 Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, m_unkb0, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, m_unkb8, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, m_unkc0, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, m_unkc8, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, m_unkcc, 204);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, m_unkd0, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, m_unkd4, 212);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_helper, m_unkd8, 216);

/// Size 0x10.
typedef struct btlCutsceneCmdAreaNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pArea; ///< 0x8
} btlCutsceneCmdAreaNode;
SIZE_ASSERT(btlCutsceneCmdAreaNode, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaNode, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaNode, pArea, 8);

/// Size 0xE8.
typedef struct btlCutsceneCmdEplCharUnitObject_tag
{
    btlCutsceneEplCharUnitObjectHead *unk0; ///< 0x0
    btlCutsceneEplCharUnitBody *pBody; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 unk18; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s8 flags; ///< 0x24
    u8 unk25; ///< 0x25
    u8 unk26[26]; ///< 0x26
    btlCutsceneCmdAreaNode *pAreaNode; ///< 0x40
    s64 areaArg; ///< 0x48
    s64 unk50; ///< 0x50
    s64 pTarget; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    s16 unk80; ///< 0x80
    u8 unk82; ///< 0x82
    u8 unk83[5]; ///< 0x83
    s64 pSlot; ///< 0x88
    s64 unk90; ///< 0x90
    btlCutsceneEplCharUnitLink98 *pLink; ///< 0x98
    s64 pEffect; ///< 0xA0
    u8 unka8; ///< 0xA8
    u8 unka9[7]; ///< 0xA9
    btlCutsceneEplCharUnitCursor *pCursor; ///< 0xB0
    btlCutsceneEplCharUnitBuffer *pBuffer; ///< 0xB8
    s64 pListHead; ///< 0xC0
    s32 count; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 kind; ///< 0xD0
    u8 pad_d4[4]; ///< 0xD4
    s64 stateFlags; ///< 0xD8
    u8 unkdc[1]; ///< 0xE0
    u8 unkdd; ///< 0xE1
    u8 unkde; ///< 0xE2
    u8 unkdf[1]; ///< 0xE3
    u8 pad_e4[4]; ///< 0xE4
} btlCutsceneCmdEplCharUnitObject;
SIZE_ASSERT(btlCutsceneCmdEplCharUnitObject, 232);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pBody, 8);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk14, 20);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk18, 24);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, flags, 36);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk26, 38);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pAreaNode, 64);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, areaArg, 72);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk50, 80);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pTarget, 88);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk60, 96);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk68, 104);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk70, 112);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk78, 120);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk80, 128);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk82, 130);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk83, 131);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pSlot, 136);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unk90, 144);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pLink, 152);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pEffect, 160);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unka8, 168);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unka9, 169);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pCursor, 176);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pBuffer, 184);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, pListHead, 192);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, count, 200);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unkcc, 204);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, kind, 208);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, stateFlags, 216);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unkdc, 224);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unkdd, 225);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unkde, 226);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject, unkdf, 227);

/// Size 0xD0.
typedef struct btlCutsceneEplCharUnitBody_tag
{
    u8 unk0[200]; ///< 0x0
    s64 unkc8; ///< 0xC8
} btlCutsceneEplCharUnitBody;
SIZE_ASSERT(btlCutsceneEplCharUnitBody, 208);
OFFSET_ASSERT(btlCutsceneEplCharUnitBody, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitBody, unkc8, 200);

/// Size 0x28.
typedef struct btlCutsceneEplCharUnitBuffer_tag
{
    u8 unk0[32]; ///< 0x0
    btlCutsceneEplCharUnitNode *unk20; ///< 0x20
} btlCutsceneEplCharUnitBuffer;
SIZE_ASSERT(btlCutsceneEplCharUnitBuffer, 40);
OFFSET_ASSERT(btlCutsceneEplCharUnitBuffer, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitBuffer, unk20, 32);

/// Size 0x18.
typedef struct btlCutsceneEplCharUnitCursor_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnNext; ///< 0x10
} btlCutsceneEplCharUnitCursor;
SIZE_ASSERT(btlCutsceneEplCharUnitCursor, 24);
OFFSET_ASSERT(btlCutsceneEplCharUnitCursor, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitCursor, pfnNext, 16);

/// Size 0x10.
typedef struct btlCutsceneEplCharUnitLink98_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} btlCutsceneEplCharUnitLink98;
SIZE_ASSERT(btlCutsceneEplCharUnitLink98, 16);
OFFSET_ASSERT(btlCutsceneEplCharUnitLink98, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitLink98, pNode, 8);

/// Size 0x8.
typedef struct btlCutsceneEplCharUnitLink_tag
{
    s64 pPackage; ///< 0x0
} btlCutsceneEplCharUnitLink;
SIZE_ASSERT(btlCutsceneEplCharUnitLink, 8);
OFFSET_ASSERT(btlCutsceneEplCharUnitLink, pPackage, 0);

/// Size 0x10.
typedef struct btlCutsceneEplCharUnitNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlCutsceneEplCharUnitNode;
SIZE_ASSERT(btlCutsceneEplCharUnitNode, 16);
OFFSET_ASSERT(btlCutsceneEplCharUnitNode, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitNode, unk8, 8);

/// Size 0x50.
typedef struct btlCutsceneEplCharUnitObjectHead_tag
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
    u8 unk38[16]; ///< 0x38
    s64 unk48; ///< 0x48
} btlCutsceneEplCharUnitObjectHead;
SIZE_ASSERT(btlCutsceneEplCharUnitObjectHead, 80);
OFFSET_ASSERT(btlCutsceneEplCharUnitObjectHead, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitObjectHead, unk30, 48);
OFFSET_ASSERT(btlCutsceneEplCharUnitObjectHead, unk38, 56);
OFFSET_ASSERT(btlCutsceneEplCharUnitObjectHead, unk48, 72);

extern "C" {
extern const char *btlCutsceneCmdEnvNoiseBlurVtblRef HIDDEN;
}
