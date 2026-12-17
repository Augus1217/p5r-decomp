#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
namespace gfw { 
struct Fiber_fields
{
    gfw_FiberProcedure *m_pProcedure;
    void *m_pEntity;
    void *m_pArg;
};
}
#else
struct gfw_Fiber_fields
{
    gfw_FiberProcedure *m_pProcedure;
    void *m_pEntity;
    void *m_pArg;
};
#endif
SIZE_ASSERT(gfw_Fiber_fields, 24);
OFFSET_ASSERT(gfw_Fiber_fields, m_pProcedure, 0);
OFFSET_ASSERT(gfw_Fiber_fields, m_pEntity, 8);
OFFSET_ASSERT(gfw_Fiber_fields, m_pArg, 16);

#ifdef __cplusplus
namespace gfw { 
struct Fiber
{
    gfw_Fiber_fields fields;
    virtual ~Fiber();
    static gfw_Fiber *Create(gfw_FiberProcedure*pProcedure, void*pArg, int stackSize);
    static void Switch();
    char IsExit() const;
};
}
#else
struct gfw_Fiber
{
    gfw_Fiber_vtbl *__vftable;
    gfw_Fiber_fields fields;
};
#endif
SIZE_ASSERT(gfw_Fiber, 32);
OFFSET_ASSERT(gfw_Fiber, fields, 8);

#ifdef __cplusplus
namespace gfw { 
struct FiberProcedure
{
    void *_vptr_;
};
}
#else
struct gfw_FiberProcedure
{
    void *_vptr_;
};
#endif
SIZE_ASSERT(gfw_FiberProcedure, 8);
OFFSET_ASSERT(gfw_FiberProcedure, _vptr_, 0);

#ifdef __cplusplus
namespace gfw { 
struct Fiber_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(void);
    s64(*vf3)(void);
    s64(*Gui)(void);
    s64(*vf5)(void);
    s64(*vf6)(void);
    s64(*vf7)(void);
    s64(*guiAmmo)(void);
    s64(*vf9)(void);
    s64(*ctor)(void);
    s64(*Update)(void);
    s64(*guiAmmo_Render)(void);
    s64(*guiSystem_Render)(void);
    void(*vf14)(s32, s32);
};
}
#else
struct gfw_Fiber_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(void);
    s64(*vf3)(void);
    s64(*Gui)(void);
    s64(*vf5)(void);
    s64(*vf6)(void);
    s64(*vf7)(void);
    s64(*guiAmmo)(void);
    s64(*vf9)(void);
    s64(*ctor)(void);
    s64(*Update)(void);
    s64(*guiAmmo_Render)(void);
    s64(*guiSystem_Render)(void);
    void(*vf14)(s32, s32);
};
#endif
SIZE_ASSERT(gfw_Fiber_vtbl, 120);
OFFSET_ASSERT(gfw_Fiber_vtbl, dtor, 0);
OFFSET_ASSERT(gfw_Fiber_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfw_Fiber_vtbl, vf2, 16);
OFFSET_ASSERT(gfw_Fiber_vtbl, vf3, 24);
OFFSET_ASSERT(gfw_Fiber_vtbl, Gui, 32);
OFFSET_ASSERT(gfw_Fiber_vtbl, vf5, 40);
OFFSET_ASSERT(gfw_Fiber_vtbl, vf6, 48);
OFFSET_ASSERT(gfw_Fiber_vtbl, vf7, 56);
OFFSET_ASSERT(gfw_Fiber_vtbl, guiAmmo, 64);
OFFSET_ASSERT(gfw_Fiber_vtbl, vf9, 72);
OFFSET_ASSERT(gfw_Fiber_vtbl, ctor, 80);
OFFSET_ASSERT(gfw_Fiber_vtbl, Update, 88);
OFFSET_ASSERT(gfw_Fiber_vtbl, guiAmmo_Render, 96);
OFFSET_ASSERT(gfw_Fiber_vtbl, guiSystem_Render, 104);
OFFSET_ASSERT(gfw_Fiber_vtbl, vf14, 112);

#ifdef __cplusplus
extern "C" {
#endif
void gfwFiberWait(s32 delayMs);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
s32 _FiberEntry(unsigned long long arg);
#endif
