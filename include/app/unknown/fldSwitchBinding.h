#pragma once

#include "types.h"
#include "forward.h"

struct fldSwitchBinding
{
    virtual ~fldSwitchBinding();
    fldSwitchBinding(long a0);
};
SIZE_ASSERT(fldSwitchBinding, 8);

struct fldSwitchBinding_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(s64);
    s64(*HitTest)(f32 *);
    s64(*Init)(void);
    s64(*Render)(void);
};
SIZE_ASSERT(fldSwitchBinding_vtbl, 40);
OFFSET_ASSERT(fldSwitchBinding_vtbl, dtor, 0);
OFFSET_ASSERT(fldSwitchBinding_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldSwitchBinding_vtbl, HitTest, 16);
OFFSET_ASSERT(fldSwitchBinding_vtbl, Init, 24);
OFFSET_ASSERT(fldSwitchBinding_vtbl, Render, 32);
