#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneData_fields
{
    u8 m_header[4];
    s32 m_nCmdNum;
    void *m_cmdData[128];
    f32 m_fWaitTime;
    f32 m_fEndTime;
    void *m_sFilename;
    void *m_sFilePath;
};
} }
SIZE_ASSERT(btl_event_CutsceneData_fields, 1056);
OFFSET_ASSERT(btl_event_CutsceneData_fields, m_header, 0);
OFFSET_ASSERT(btl_event_CutsceneData_fields, m_nCmdNum, 4);
OFFSET_ASSERT(btl_event_CutsceneData_fields, m_cmdData, 8);
OFFSET_ASSERT(btl_event_CutsceneData_fields, m_fWaitTime, 1032);
OFFSET_ASSERT(btl_event_CutsceneData_fields, m_fEndTime, 1036);
OFFSET_ASSERT(btl_event_CutsceneData_fields, m_sFilename, 1040);
OFFSET_ASSERT(btl_event_CutsceneData_fields, m_sFilePath, 1048);

namespace btl { namespace event { 
struct CutsceneData
{
    btl_event_CutsceneData_fields fields;
    virtual ~CutsceneData();
    CutsceneData();
    btl_event_CutsceneCmd_Base *GetData(int a_nIndex);
    void ReadData(void const*a_pData);
    static btl_event_CutsceneCmd_Base *CreateCmd(btl_event_CutsceneCmdType a0);
    s64 GetFilePath();
    void SortData();
    void SetFilename(char const*a_sName);
};
} }
SIZE_ASSERT(btl_event_CutsceneData, 1064);
OFFSET_ASSERT(btl_event_CutsceneData, fields, 8);

namespace btl { namespace event { 
struct CutsceneData_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(btl_event_CutsceneData_vtbl, 16);
OFFSET_ASSERT(btl_event_CutsceneData_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneData_vtbl, dtor_del, 8);
