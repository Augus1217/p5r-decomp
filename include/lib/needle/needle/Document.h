#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Scanner.h"

namespace hh { namespace needle { 
/// Size 0x40.
class Document : public Scanner
{
public:
    virtual s64 CreateChild(void *a0) = 0;
    virtual bool Matches(void *a0) = 0;
    virtual s64 Accept(hh::needle::VisitorDoc *a0) = 0;
    virtual ~Document();
    Document(bool a0, s32 a1);
    void OnClear();
    void IsNameless();
};
} }
SIZE_ASSERT(hh::needle::Document, 64);
