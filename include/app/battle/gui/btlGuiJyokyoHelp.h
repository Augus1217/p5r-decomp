#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace GUI { 
struct JyokyoHelp_fields
{
    btl_GUI_JyokyoHelp_8_t *m_pVtable;
    btl_GUI_JyokyoHelp_10_t *m_pCurrent;
    s64 m_pList;
    s32 m_Count;
    u8 m_unk24[4];
    u8 m_MessageId;
    u8 m_unk29[15];
    s64 m_hPlg;
};
} }
SIZE_ASSERT(btl_GUI_JyokyoHelp_fields, 56);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_fields, m_pVtable, 0);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_fields, m_pCurrent, 8);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_fields, m_pList, 16);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_fields, m_Count, 24);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_fields, m_unk24, 28);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_fields, m_MessageId, 32);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_fields, m_unk29, 33);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_fields, m_hPlg, 48);

namespace btl { namespace GUI { 
struct JyokyoHelp
{
    struct Data;
    typedef Data btl_GUI_JyokyoHelp_Data;
    btl_GUI_JyokyoHelp_fields fields;
    virtual ~JyokyoHelp();
    void Create(void*a0);
    void Request(unsigned short genus, unsigned short id, unsigned int msgNo, unsigned int var1, unsigned int var2, float renderTime, float delayTime, char override, unsigned int flags);
    void Cancel();
    u32 GetCurrentNo() const;
    void Update(btl_Package*pkg, float deltaTime);
};
} }
typedef btl::GUI::JyokyoHelp::Data btl_GUI_JyokyoHelp_Data;
SIZE_ASSERT(btl_GUI_JyokyoHelp, 64);
OFFSET_ASSERT(btl_GUI_JyokyoHelp, fields, 8);

namespace btl { namespace GUI { 
struct JyokyoHelp_10_t
{
    u8 unk0[16];
    u8 m_bActive;
    u8 unk11[7];
    s32 m_Id;
};
} }
SIZE_ASSERT(btl_GUI_JyokyoHelp_10_t, 28);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_10_t, unk0, 0);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_10_t, m_bActive, 16);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_10_t, unk11, 17);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_10_t, m_Id, 24);

namespace btl { namespace GUI { 
struct JyokyoHelp_8_t
{
    u8 unk0[24];
    s64 m_pUpdate;
};
} }
SIZE_ASSERT(btl_GUI_JyokyoHelp_8_t, 32);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_8_t, unk0, 0);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_8_t, m_pUpdate, 24);

namespace btl { namespace GUI { 
struct JyokyoHelp_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
};
} }
SIZE_ASSERT(btl_GUI_JyokyoHelp_vtbl, 16);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_vtbl, dtor, 0);
OFFSET_ASSERT(btl_GUI_JyokyoHelp_vtbl, dtor_del, 8);

extern "C" {
char *btlGuiJyokyoHelpSkillNameGet(btl_GUI_JyokyoHelp *pHelp, u32 typeId);
}
