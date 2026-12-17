#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct ResourceFile_fields
{
    s64 m_Data;
};
} }
SIZE_ASSERT(hh_needle_ResourceFile_fields, 8);
OFFSET_ASSERT(hh_needle_ResourceFile_fields, m_Data, 0);

namespace hh { namespace needle { 
struct ResourceFile
{
    hh_needle_ResourceFile_fields fields;
    virtual s64 IsReady();
    virtual s64 IsOpen();
    virtual void Clear();
    virtual s64 Destroy();
    virtual s64 GetData();
};
} }
SIZE_ASSERT(hh_needle_ResourceFile, 16);
OFFSET_ASSERT(hh_needle_ResourceFile, fields, 8);

namespace hh { namespace needle { 
struct ResourceFile_vtbl
{
    s64(*IsReady)(void);
    s64(*IsOpen)(void);
    s64(*CallVirtualThenDestroy)(void);
    void(*Clear)(void);
    s64(*Destroy)(void);
    s64(*GetData)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourceFile_vtbl, 48);
OFFSET_ASSERT(hh_needle_ResourceFile_vtbl, IsReady, 0);
OFFSET_ASSERT(hh_needle_ResourceFile_vtbl, IsOpen, 8);
OFFSET_ASSERT(hh_needle_ResourceFile_vtbl, CallVirtualThenDestroy, 16);
OFFSET_ASSERT(hh_needle_ResourceFile_vtbl, Clear, 24);
OFFSET_ASSERT(hh_needle_ResourceFile_vtbl, Destroy, 32);
OFFSET_ASSERT(hh_needle_ResourceFile_vtbl, GetData, 40);
