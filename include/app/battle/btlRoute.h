#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

namespace gfw { 
struct Vec2
{
    f32 m_X;
    f32 m_Y;
    s32 *operator-(gfw_Vec2 const&a0) const;
};
}
SIZE_ASSERT(gfw_Vec2, 8);
OFFSET_ASSERT(gfw_Vec2, m_X, 0);
OFFSET_ASSERT(gfw_Vec2, m_Y, 4);

namespace btl { 
struct Route
{
    struct AStar;
    typedef AStar btl_Route_AStar;
    struct Link;
    typedef Link btl_Route_Link;
    struct Cell;
    typedef Cell btl_Route_Cell;
    union Node_8_u;
    typedef Node_8_u btl_Route_Node_8_u;
    struct Node;
    typedef Node btl_Route_Node;
    struct Path;
    typedef Path btl_Route_Path;
    struct Node_18_t;
    typedef Node_18_t btl_Route_Node_18_t;
    struct AStar
    {
        void *_vptr_;
        f32 m_Now;
        f32 m_Total;
        btl_Route_Cell *m_pOpen;
        btl_Route_Cell *m_pClose;
        btl_Route_Cell *m_pParent;
    };
    struct Link
    {
        void *_vptr_;
        btl_Route_Cell *m_pCell;
        f32 m_Cost;
        u8 m_unk14[4];
    };
    struct Cell
    {
        void *_vptr_;
        gfw_Vec2 m_Vertex;
        gfw_Vec2 m_Point;
        btl_Route_Cell *m_pNear;
        f32 m_Length;
        f32 m_Space;
        btl_Route_AStar m_AStar;
        btl_Route_Link m_LinkList[64];
    };
    union Node_8_u
    {
        u8 b[32];
        s64 q[4];
    };
    struct Node
    {
        void *_vptr_;
        btl_Route_Node_8_u m_spUnit;
        s32 m_IndexX;
        s32 m_IndexZ;
        f32 m_Radius;
        u8 m_unk34[4];
        btl_Route_Cell m_Cells[4];
    };
    struct Path
    {
        void *_vptr_;
        gfw_Vec2 m_Points[128];
        s32 m_Count;
        f32 m_Distance;
        ~Path();
    };
    struct Node_18_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    void *_vptr_;
    gfw_PointerList m_NodeList;
    s32 m_BoardScale;
    s32 m_SquaresScale;
    f32 m_MaxCost;
    u8 m_Flags[4];
    btl_Route_Cell m_Cells[4];
    btl_Route_Cell m_Start;
    btl_Route_Cell m_End;
    btl_Route_Cell *m_pOpen;
    btl_Route_Cell *m_pClose;
    btl_Route_Node *Add(gfw::SmartPointer<btl_Unit> a0);
    s64 Remove(btlRouteUnitRef_tag*a0);
    s64 IsCrossCell(float*a0, float*a1);
    char CheckCollision(gfw_Vec2 const&start, gfw_Vec2 const&end, float space);
    s64 IsCrossLink(float*a0, btlRouteLineQuery_tag*a1);
    s64 GatherVisibleCells(float*a0, float a1);
    void UpdateAllCells(float space);
    char UpdateNode(btl_Route_Node*pNode);
    s64 CreateSmoothPath(btl_Route_Path*a0, float a1);
    char CreatePath(btl_Route_Path*pPath, gfw_Vec2&start, gfw_Vec2&end, float space);
};
}
typedef btl::Route::AStar btl_Route_AStar;
typedef btl::Route::Cell btl_Route_Cell;
typedef btl::Route::Link btl_Route_Link;
typedef btl::Route::Node btl_Route_Node;
typedef btl::Route::Path btl_Route_Path;
typedef btl::Route::Node_18_t btl_Route_Node_18_t;
typedef btl::Route::Node_8_u btl_Route_Node_8_u;
SIZE_ASSERT(btl_Route, 9768);
OFFSET_ASSERT(btl_Route, _vptr_, 0);
OFFSET_ASSERT(btl_Route, m_NodeList, 8);
OFFSET_ASSERT(btl_Route, m_BoardScale, 40);
OFFSET_ASSERT(btl_Route, m_SquaresScale, 44);
OFFSET_ASSERT(btl_Route, m_MaxCost, 48);
OFFSET_ASSERT(btl_Route, m_Flags, 52);
OFFSET_ASSERT(btl_Route, m_Cells, 56);
OFFSET_ASSERT(btl_Route, m_Start, 6520);
OFFSET_ASSERT(btl_Route, m_End, 8136);
OFFSET_ASSERT(btl_Route, m_pOpen, 9752);
OFFSET_ASSERT(btl_Route, m_pClose, 9760);
SIZE_ASSERT(btl_Route_AStar, 40);
OFFSET_ASSERT(btl_Route_AStar, _vptr_, 0);
OFFSET_ASSERT(btl_Route_AStar, m_Now, 8);
OFFSET_ASSERT(btl_Route_AStar, m_Total, 12);
OFFSET_ASSERT(btl_Route_AStar, m_pOpen, 16);
OFFSET_ASSERT(btl_Route_AStar, m_pClose, 24);
OFFSET_ASSERT(btl_Route_AStar, m_pParent, 32);
SIZE_ASSERT(btl_Route_Cell, 1616);
OFFSET_ASSERT(btl_Route_Cell, _vptr_, 0);
OFFSET_ASSERT(btl_Route_Cell, m_Vertex, 8);
OFFSET_ASSERT(btl_Route_Cell, m_Point, 16);
OFFSET_ASSERT(btl_Route_Cell, m_pNear, 24);
OFFSET_ASSERT(btl_Route_Cell, m_Length, 32);
OFFSET_ASSERT(btl_Route_Cell, m_Space, 36);
OFFSET_ASSERT(btl_Route_Cell, m_AStar, 40);
OFFSET_ASSERT(btl_Route_Cell, m_LinkList, 80);
SIZE_ASSERT(btl_Route_Link, 24);
OFFSET_ASSERT(btl_Route_Link, _vptr_, 0);
OFFSET_ASSERT(btl_Route_Link, m_pCell, 8);
OFFSET_ASSERT(btl_Route_Link, m_Cost, 16);
OFFSET_ASSERT(btl_Route_Link, m_unk14, 20);
SIZE_ASSERT(btl_Route_Node, 6520);
OFFSET_ASSERT(btl_Route_Node, _vptr_, 0);
OFFSET_ASSERT(btl_Route_Node, m_spUnit, 8);
OFFSET_ASSERT(btl_Route_Node, m_IndexX, 40);
OFFSET_ASSERT(btl_Route_Node, m_IndexZ, 44);
OFFSET_ASSERT(btl_Route_Node, m_Radius, 48);
OFFSET_ASSERT(btl_Route_Node, m_unk34, 52);
OFFSET_ASSERT(btl_Route_Node, m_Cells, 56);
SIZE_ASSERT(btl_Route_Path, 1040);
OFFSET_ASSERT(btl_Route_Path, _vptr_, 0);
OFFSET_ASSERT(btl_Route_Path, m_Points, 8);
OFFSET_ASSERT(btl_Route_Path, m_Count, 1032);
OFFSET_ASSERT(btl_Route_Path, m_Distance, 1036);
SIZE_ASSERT(btl_Route_Node_18_t, 16);
OFFSET_ASSERT(btl_Route_Node_18_t, unk0, 0);
OFFSET_ASSERT(btl_Route_Node_18_t, unk8, 8);
SIZE_ASSERT(btl_Route_Node_8_u, 32);
OFFSET_ASSERT(btl_Route_Node_8_u, b, 0);
OFFSET_ASSERT(btl_Route_Node_8_u, q, 0);

struct btlBossNodeListBoss
{
    virtual ~btlBossNodeListBoss();
    virtual s64 CreateNode(long a0, long a3, long a4);
    virtual void DestroyNode(btlBossNode*a0);
};
SIZE_ASSERT(btlBossNodeListBoss, 8);

struct btlBossNodeListBoss_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*CreateNode)(s64, s64, s64);
    void(*DestroyNode)(btlBossNode_tag *);
};
SIZE_ASSERT(btlBossNodeListBoss_vtbl, 32);
OFFSET_ASSERT(btlBossNodeListBoss_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossNodeListBoss_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlBossNodeListBoss_vtbl, CreateNode, 16);
OFFSET_ASSERT(btlBossNodeListBoss_vtbl, DestroyNode, 24);

struct btlBossNode_tag
{
    s64 pNext;
    u8 unk8[8];
    s64 count;
};
SIZE_ASSERT(btlBossNode_tag, 24);
OFFSET_ASSERT(btlBossNode_tag, pNext, 0);
OFFSET_ASSERT(btlBossNode_tag, unk8, 8);
OFFSET_ASSERT(btlBossNode_tag, count, 16);

struct btlBossSlot
{
    virtual ~btlBossSlot();
    btlBossSlot();
};
SIZE_ASSERT(btlBossSlot, 8);

struct btlBossSlotFormation_fields
{
    u8 m_unk8[9760];
};
SIZE_ASSERT(btlBossSlotFormation_fields, 9760);
OFFSET_ASSERT(btlBossSlotFormation_fields, m_unk8, 0);

struct btlBossSlotFormation
{
    btlBossSlotFormation_fields fields;
    virtual ~btlBossSlotFormation();
    btlBossSlotFormation(int a0, int a1);
};
SIZE_ASSERT(btlBossSlotFormation, 9768);
OFFSET_ASSERT(btlBossSlotFormation, fields, 8);

struct btlBossSlotFormation_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
};
SIZE_ASSERT(btlBossSlotFormation_vtbl, 16);
OFFSET_ASSERT(btlBossSlotFormation_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossSlotFormation_vtbl, dtor_del, 8);

struct btlBossSlot_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlBossSlot_vtbl, 16);
OFFSET_ASSERT(btlBossSlot_vtbl, dtor, 0);
OFFSET_ASSERT(btlBossSlot_vtbl, dtor_del, 8);

struct btlNoopObject
{
    virtual ~btlNoopObject();
};
SIZE_ASSERT(btlNoopObject, 8);

struct btlNoopObject_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlNoopObject_vtbl, 16);
OFFSET_ASSERT(btlNoopObject_vtbl, dtor, 0);
OFFSET_ASSERT(btlNoopObject_vtbl, dtor_del, 8);

struct btlNullObject
{
    virtual ~btlNullObject();
};
SIZE_ASSERT(btlNullObject, 8);

struct btlNullObject_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(btlNullObject_vtbl, 16);
OFFSET_ASSERT(btlNullObject_vtbl, dtor, 0);
OFFSET_ASSERT(btlNullObject_vtbl, dtor_del, 8);

struct btlRouteLineQuery_tag
{
    u8 header[8];
    f32 startX;
    f32 startY;
    u8 pointPad[8];
    s64 pEndPoint;
};
SIZE_ASSERT(btlRouteLineQuery_tag, 32);
OFFSET_ASSERT(btlRouteLineQuery_tag, header, 0);
OFFSET_ASSERT(btlRouteLineQuery_tag, startX, 8);
OFFSET_ASSERT(btlRouteLineQuery_tag, startY, 12);
OFFSET_ASSERT(btlRouteLineQuery_tag, pointPad, 16);
OFFSET_ASSERT(btlRouteLineQuery_tag, pEndPoint, 24);

struct btlRouteUnitEntry_tag
{
    u8 unk0[16];
    s64 pLink;
    s64 pUnit;
};
SIZE_ASSERT(btlRouteUnitEntry_tag, 32);
OFFSET_ASSERT(btlRouteUnitEntry_tag, unk0, 0);
OFFSET_ASSERT(btlRouteUnitEntry_tag, pLink, 16);
OFFSET_ASSERT(btlRouteUnitEntry_tag, pUnit, 24);

struct btlRouteUnitRef_tag
{
    u8 unitHandle[24];
    s64 pUnit;
};
SIZE_ASSERT(btlRouteUnitRef_tag, 32);
OFFSET_ASSERT(btlRouteUnitRef_tag, unitHandle, 0);
OFFSET_ASSERT(btlRouteUnitRef_tag, pUnit, 24);

struct btlTaskQueue
{
    virtual ~btlTaskQueue();
};
SIZE_ASSERT(btlTaskQueue, 8);

struct btlTaskQueue_tag
{
    u8 unk0[8];
    s64 pBase;
    s64 pAlloc;
    s64 pNode;
    s64 pItem;
};
SIZE_ASSERT(btlTaskQueue_tag, 40);
OFFSET_ASSERT(btlTaskQueue_tag, unk0, 0);
OFFSET_ASSERT(btlTaskQueue_tag, pBase, 8);
OFFSET_ASSERT(btlTaskQueue_tag, pAlloc, 16);
OFFSET_ASSERT(btlTaskQueue_tag, pNode, 24);
OFFSET_ASSERT(btlTaskQueue_tag, pItem, 32);

struct btlTaskQueue_vtbl
{
    btlTaskQueue *(*dtor)(void);
    void(*dtor_del)(void);
};
SIZE_ASSERT(btlTaskQueue_vtbl, 16);
OFFSET_ASSERT(btlTaskQueue_vtbl, dtor, 0);
OFFSET_ASSERT(btlTaskQueue_vtbl, dtor_del, 8);
