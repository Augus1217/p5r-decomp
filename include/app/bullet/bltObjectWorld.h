#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltWorld.h"

struct bltObjectWorld_fields
{
    bltCollisionWorld_fields base;
};
SIZE_ASSERT(bltObjectWorld_fields, 96);
OFFSET_ASSERT(bltObjectWorld_fields, base, 0);

struct bltObjectWorld
{
    bltObjectWorld_fields fields;
    virtual ~bltObjectWorld();
    virtual s64 Initialize();
    virtual s64 AddChara(bltObjectWorldAddRequest_tag*a0);
    virtual s64 RemoveChara(bltObjectWorldRemoveRequest_tag*a0);
    virtual void CollisionUpdate(float deltaTime);
    virtual void CollisionAdjust();
    bltObjectWorld();
    void calcAdjustObjectExtra(btPersistentManifold*pPm);
};
SIZE_ASSERT(bltObjectWorld, 104);
OFFSET_ASSERT(bltObjectWorld, fields, 8);

struct bltObjectWorldAddRequest_tag
{
    u8 unk0[24];
    s64 pBody;
};
SIZE_ASSERT(bltObjectWorldAddRequest_tag, 32);
OFFSET_ASSERT(bltObjectWorldAddRequest_tag, unk0, 0);
OFFSET_ASSERT(bltObjectWorldAddRequest_tag, pBody, 24);

struct bltObjectWorldAlgorithmEntry_tag
{
    u8 unk0[16];
    s64 processFn;
};
SIZE_ASSERT(bltObjectWorldAlgorithmEntry_tag, 24);
OFFSET_ASSERT(bltObjectWorldAlgorithmEntry_tag, unk0, 0);
OFFSET_ASSERT(bltObjectWorldAlgorithmEntry_tag, processFn, 16);

struct bltObjectWorldAlgorithm_tag
{
    bltObjectWorldAlgorithmEntry_tag *pVtable;
};
SIZE_ASSERT(bltObjectWorldAlgorithm_tag, 8);
OFFSET_ASSERT(bltObjectWorldAlgorithm_tag, pVtable, 0);

struct bltObjectWorldDispatchEntry_tag
{
    u8 unk0[16];
    s64 dispatchFn;
};
SIZE_ASSERT(bltObjectWorldDispatchEntry_tag, 24);
OFFSET_ASSERT(bltObjectWorldDispatchEntry_tag, unk0, 0);
OFFSET_ASSERT(bltObjectWorldDispatchEntry_tag, dispatchFn, 16);

struct bltObjectWorldDispatcher_tag
{
    bltObjectWorldDispatchEntry_tag *pVtable;
};
SIZE_ASSERT(bltObjectWorldDispatcher_tag, 8);
OFFSET_ASSERT(bltObjectWorldDispatcher_tag, pVtable, 0);

struct bltObjectWorldPair_tag
{
    s64 pBodyProxy0;
    bltObjectWorldPeerLink_tag *pBodyProxy1;
    bltObjectWorldAlgorithm_tag *pAlgorithm;
};
SIZE_ASSERT(bltObjectWorldPair_tag, 24);
OFFSET_ASSERT(bltObjectWorldPair_tag, pBodyProxy0, 0);
OFFSET_ASSERT(bltObjectWorldPair_tag, pBodyProxy1, 8);
OFFSET_ASSERT(bltObjectWorldPair_tag, pAlgorithm, 16);

struct bltObjectWorldPeerBody_tag
{
    u8 unk0[256];
    s64 pFilter;
};
SIZE_ASSERT(bltObjectWorldPeerBody_tag, 264);
OFFSET_ASSERT(bltObjectWorldPeerBody_tag, unk0, 0);
OFFSET_ASSERT(bltObjectWorldPeerBody_tag, pFilter, 256);

struct bltObjectWorldPeerLink_tag
{
    bltObjectWorldPeerBody_tag *pBody;
};
SIZE_ASSERT(bltObjectWorldPeerLink_tag, 8);
OFFSET_ASSERT(bltObjectWorldPeerLink_tag, pBody, 0);

struct bltObjectWorldRemoveRequest_tag
{
    u8 unk0[24];
    s64 pBody;
};
SIZE_ASSERT(bltObjectWorldRemoveRequest_tag, 32);
OFFSET_ASSERT(bltObjectWorldRemoveRequest_tag, unk0, 0);
OFFSET_ASSERT(bltObjectWorldRemoveRequest_tag, pBody, 24);

struct bltObjectWorld_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(void);
    void(*vf3)(s64);
    void(*RemoveObject)(btCollisionObject *);
    s64(*AddCollisionObject)(s64);
    s64(*RemoveCollisionObject)(s64);
    void(*AddAction)(bltObject *);
    bltObject *(*CreateSphere)(f32, gfdNode_tag *);
    bltObject *(*CreateBox)(_VmathVector3 *, gfdNode_tag *);
    s64(*vf10)(s64, f32, f32);
    bltObject *(*CreateCapsule)(f32, f32, gfdNode_tag *);
    void(*CollisionUpdate)(f32);
    void(*CollisionRender)(u32, gfdRGBA_tag *);
    void(*CollisionCheck)(void);
    s64(*CollisionPreAdjustAll)(void);
    s64(*CollisionAdjust)(void);
};
SIZE_ASSERT(bltObjectWorld_vtbl, 136);
OFFSET_ASSERT(bltObjectWorld_vtbl, dtor, 0);
OFFSET_ASSERT(bltObjectWorld_vtbl, dtor_del, 8);
OFFSET_ASSERT(bltObjectWorld_vtbl, Initialize, 16);
OFFSET_ASSERT(bltObjectWorld_vtbl, vf3, 24);
OFFSET_ASSERT(bltObjectWorld_vtbl, RemoveObject, 32);
OFFSET_ASSERT(bltObjectWorld_vtbl, AddCollisionObject, 40);
OFFSET_ASSERT(bltObjectWorld_vtbl, RemoveCollisionObject, 48);
OFFSET_ASSERT(bltObjectWorld_vtbl, AddAction, 56);
OFFSET_ASSERT(bltObjectWorld_vtbl, CreateSphere, 64);
OFFSET_ASSERT(bltObjectWorld_vtbl, CreateBox, 72);
OFFSET_ASSERT(bltObjectWorld_vtbl, vf10, 80);
OFFSET_ASSERT(bltObjectWorld_vtbl, CreateCapsule, 88);
OFFSET_ASSERT(bltObjectWorld_vtbl, CollisionUpdate, 96);
OFFSET_ASSERT(bltObjectWorld_vtbl, CollisionRender, 104);
OFFSET_ASSERT(bltObjectWorld_vtbl, CollisionCheck, 112);
OFFSET_ASSERT(bltObjectWorld_vtbl, CollisionPreAdjustAll, 120);
OFFSET_ASSERT(bltObjectWorld_vtbl, CollisionAdjust, 128);

extern "C" {
s64 bltCustomNearCallback(bltObjectWorldPair_tag *a0, bltObjectWorldDispatcher_tag *a1, s64 a2);
}
