#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

namespace gfw { 
/// Size 0x8.
class Vec2
{
public:
    f32 m_X; ///< 0x0
    f32 m_Y; ///< 0x4

    s32 *operator-(gfw::Vec2 const&a0) const;
};
}
SIZE_ASSERT(gfw::Vec2, 8);
OFFSET_ASSERT(gfw::Vec2, m_X, 0);
OFFSET_ASSERT(gfw::Vec2, m_Y, 4);

namespace btl { 
/// Size 0x2628.
class Route
{
public:
    class AStar;
    class Link;
    class Cell;
    union Node_8_u;
    class Node;
    class Path;
    struct Node_18_t;
    /// Size 0x28.
    class AStar
    {
    public:
        f32 m_Now; ///< 0x8
        f32 m_Total; ///< 0xC
        btl::Route::Cell *m_pOpen; ///< 0x10
        btl::Route::Cell *m_pClose; ///< 0x18
        btl::Route::Cell *m_pParent; ///< 0x20

        virtual ~AStar();
    };
    /// Size 0x18.
    class Link
    {
    public:
        btl::Route::Cell *m_pCell; ///< 0x8
        f32 m_Cost; ///< 0x10
        u8 m_unk14[4]; ///< 0x14

        virtual ~Link();
    };
    /// Size 0x650.
    class Cell
    {
    public:
        gfw::Vec2 m_Vertex; ///< 0x8
        gfw::Vec2 m_Point; ///< 0x10
        btl::Route::Cell *m_pNear; ///< 0x18
        f32 m_Length; ///< 0x20
        f32 m_Space; ///< 0x24
        btl::Route::AStar m_AStar; ///< 0x28
        btl::Route::Link m_LinkList[64]; ///< 0x50

        virtual ~Cell();
    };
    /// Size 0x20.
    union Node_8_u
    {
        u8 b[32]; ///< 0x0
        s64 q[4]; ///< 0x0
    };
    /// Size 0x1978.
    class Node
    {
    public:
        btl::Route::Node_8_u m_spUnit; ///< 0x8
        s32 m_IndexX; ///< 0x28
        s32 m_IndexZ; ///< 0x2C
        f32 m_Radius; ///< 0x30
        u8 m_unk34[4]; ///< 0x34
        btl::Route::Cell m_Cells[4]; ///< 0x38

        virtual ~Node();
    };
    /// Size 0x410.
    class Path
    {
    public:
        gfw::Vec2 m_Points[128]; ///< 0x8
        s32 m_Count; ///< 0x408
        f32 m_Distance; ///< 0x40C

        virtual ~Path();
    };
    /// Size 0x10.
    struct Node_18_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    gfw::PointerList<>m_NodeList; ///< 0x8
    s32 m_BoardScale; ///< 0x28
    s32 m_SquaresScale; ///< 0x2C
    f32 m_MaxCost; ///< 0x30
    u8 m_Flags[4]; ///< 0x34
    btl::Route::Cell m_Cells[4]; ///< 0x38
    btl::Route::Cell m_Start; ///< 0x1978
    btl::Route::Cell m_End; ///< 0x1FC8
    btl::Route::Cell *m_pOpen; ///< 0x2618
    btl::Route::Cell *m_pClose; ///< 0x2620

    virtual ~Route();
    btl::Route::Node *Add(gfw::SmartPointer<btl::Unit> a0);
    s64 Remove(btlRouteUnitRef *a0);
    s32 IsCrossCell(f32 *a0, f32 *a1);
    char CheckCollision(gfw::Vec2 const&start, gfw::Vec2 const&end, f32 space);
    s32 IsCrossLink(f32 *a0, btlRouteLineQuery *a1);
    s64 GatherVisibleCells(f32 *a0, f32 a1);
    void UpdateAllCells(f32 space);
    char UpdateNode(btl::Route::Node *pNode);
    s64 CreateSmoothPath(btl::Route::Path *a0, f32 a1);
    char CreatePath(btl::Route::Path *pPath, gfw::Vec2 &start, gfw::Vec2 &end, f32 space);
};
}
SIZE_ASSERT(btl::Route, 9768);
OFFSET_ASSERT(btl::Route, m_NodeList, 8);
OFFSET_ASSERT(btl::Route, m_BoardScale, 40);
OFFSET_ASSERT(btl::Route, m_SquaresScale, 44);
OFFSET_ASSERT(btl::Route, m_MaxCost, 48);
OFFSET_ASSERT(btl::Route, m_Flags, 52);
OFFSET_ASSERT(btl::Route, m_Cells, 56);
OFFSET_ASSERT(btl::Route, m_Start, 6520);
OFFSET_ASSERT(btl::Route, m_End, 8136);
OFFSET_ASSERT(btl::Route, m_pOpen, 9752);
OFFSET_ASSERT(btl::Route, m_pClose, 9760);
SIZE_ASSERT(btl::Route::AStar, 40);
OFFSET_ASSERT(btl::Route::AStar, m_Now, 8);
OFFSET_ASSERT(btl::Route::AStar, m_Total, 12);
OFFSET_ASSERT(btl::Route::AStar, m_pOpen, 16);
OFFSET_ASSERT(btl::Route::AStar, m_pClose, 24);
OFFSET_ASSERT(btl::Route::AStar, m_pParent, 32);
SIZE_ASSERT(btl::Route::Cell, 1616);
OFFSET_ASSERT(btl::Route::Cell, m_Vertex, 8);
OFFSET_ASSERT(btl::Route::Cell, m_Point, 16);
OFFSET_ASSERT(btl::Route::Cell, m_pNear, 24);
OFFSET_ASSERT(btl::Route::Cell, m_Length, 32);
OFFSET_ASSERT(btl::Route::Cell, m_Space, 36);
OFFSET_ASSERT(btl::Route::Cell, m_AStar, 40);
OFFSET_ASSERT(btl::Route::Cell, m_LinkList, 80);
SIZE_ASSERT(btl::Route::Link, 24);
OFFSET_ASSERT(btl::Route::Link, m_pCell, 8);
OFFSET_ASSERT(btl::Route::Link, m_Cost, 16);
OFFSET_ASSERT(btl::Route::Link, m_unk14, 20);
SIZE_ASSERT(btl::Route::Node, 6520);
OFFSET_ASSERT(btl::Route::Node, m_spUnit, 8);
OFFSET_ASSERT(btl::Route::Node, m_IndexX, 40);
OFFSET_ASSERT(btl::Route::Node, m_IndexZ, 44);
OFFSET_ASSERT(btl::Route::Node, m_Radius, 48);
OFFSET_ASSERT(btl::Route::Node, m_unk34, 52);
OFFSET_ASSERT(btl::Route::Node, m_Cells, 56);
SIZE_ASSERT(btl::Route::Path, 1040);
OFFSET_ASSERT(btl::Route::Path, m_Points, 8);
OFFSET_ASSERT(btl::Route::Path, m_Count, 1032);
OFFSET_ASSERT(btl::Route::Path, m_Distance, 1036);
SIZE_ASSERT(btl::Route::Node_18_t, 16);
OFFSET_ASSERT(btl::Route::Node_18_t, unk0, 0);
OFFSET_ASSERT(btl::Route::Node_18_t, unk8, 8);
SIZE_ASSERT(btl::Route::Node_8_u, 32);
OFFSET_ASSERT(btl::Route::Node_8_u, b, 0);
OFFSET_ASSERT(btl::Route::Node_8_u, q, 0);

/// Size 0x8.
class btlBossNodeListBoss
{
public:
    virtual ~btlBossNodeListBoss();
    virtual s64 CreateNode(s64 a0, s64 a3, s64 a4);
    virtual void DestroyNode(btlBossNode *a0);
};
SIZE_ASSERT(btlBossNodeListBoss, 8);

/// Size 0x18.
typedef struct btlBossNode_tag
{
    s64 pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 count; ///< 0x10
} btlBossNode_t;
SIZE_ASSERT(btlBossNode_t, 24);
OFFSET_ASSERT(btlBossNode_t, pNext, 0);
OFFSET_ASSERT(btlBossNode_t, unk8, 8);
OFFSET_ASSERT(btlBossNode_t, count, 16);

/// Size 0x8.
class btlBossSlot
{
public:
    virtual ~btlBossSlot();
    btlBossSlot();
};
SIZE_ASSERT(btlBossSlot, 8);

/// Size 0x2628.
class btlBossSlotFormation
{
public:
    s64 m_pHandler; ///< 0x8
    void *m_pHead; ///< 0x10
    s64 m_nodeNum; ///< 0x18
    s32 m_mode; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    s32 m_formationId; ///< 0x28
    s32 m_subId; ///< 0x2C
    f32 m_scale; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    btlBossSlot m_SlotA; ///< 0x38
    f32 m_posX; ///< 0x40
    f32 m_posY; ///< 0x44
    u8 m_unk48[1600]; ///< 0x48
    btlBossSlot m_SlotB; ///< 0x688
    f32 m_targetX; ///< 0x690
    f32 m_targetY; ///< 0x694
    u8 m_unk698[1600]; ///< 0x698
    btlBossSlot m_SlotC; ///< 0xCD8
    f32 m_homeX; ///< 0xCE0
    f32 m_homeY; ///< 0xCE4
    u8 m_unkce8[1600]; ///< 0xCE8
    btlBossSlot m_SlotD; ///< 0x1328
    f32 m_pivotX; ///< 0x1330
    f32 m_pivotY; ///< 0x1334
    u8 m_unk1338[1600]; ///< 0x1338
    btlBossSlot m_SlotE; ///< 0x1978
    u8 m_unk1980[24]; ///< 0x1980
    s32 m_lowerLimit; ///< 0x1998
    u8 m_unk199c[1580]; ///< 0x199C
    btlBossSlot m_SlotF; ///< 0x1FC8
    u8 m_unk1fd0[24]; ///< 0x1FD0
    s32 m_upperLimit; ///< 0x1FE8
    u8 m_unk1fec[1580]; ///< 0x1FEC
    s64 m_pExtra; ///< 0x2618
    s64 m_pSub; ///< 0x2620

    virtual ~btlBossSlotFormation();
    btlBossSlotFormation(s32 a0, s32 a1);
};
SIZE_ASSERT(btlBossSlotFormation, 9768);
OFFSET_ASSERT(btlBossSlotFormation, m_pHandler, 8);
OFFSET_ASSERT(btlBossSlotFormation, m_pHead, 16);
OFFSET_ASSERT(btlBossSlotFormation, m_nodeNum, 24);
OFFSET_ASSERT(btlBossSlotFormation, m_mode, 32);
OFFSET_ASSERT(btlBossSlotFormation, m_unk24, 36);
OFFSET_ASSERT(btlBossSlotFormation, m_formationId, 40);
OFFSET_ASSERT(btlBossSlotFormation, m_subId, 44);
OFFSET_ASSERT(btlBossSlotFormation, m_scale, 48);
OFFSET_ASSERT(btlBossSlotFormation, m_unk34, 52);
OFFSET_ASSERT(btlBossSlotFormation, m_SlotA, 56);
OFFSET_ASSERT(btlBossSlotFormation, m_posX, 64);
OFFSET_ASSERT(btlBossSlotFormation, m_posY, 68);
OFFSET_ASSERT(btlBossSlotFormation, m_unk48, 72);
OFFSET_ASSERT(btlBossSlotFormation, m_SlotB, 1672);
OFFSET_ASSERT(btlBossSlotFormation, m_targetX, 1680);
OFFSET_ASSERT(btlBossSlotFormation, m_targetY, 1684);
OFFSET_ASSERT(btlBossSlotFormation, m_unk698, 1688);
OFFSET_ASSERT(btlBossSlotFormation, m_SlotC, 3288);
OFFSET_ASSERT(btlBossSlotFormation, m_homeX, 3296);
OFFSET_ASSERT(btlBossSlotFormation, m_homeY, 3300);
OFFSET_ASSERT(btlBossSlotFormation, m_unkce8, 3304);
OFFSET_ASSERT(btlBossSlotFormation, m_SlotD, 4904);
OFFSET_ASSERT(btlBossSlotFormation, m_pivotX, 4912);
OFFSET_ASSERT(btlBossSlotFormation, m_pivotY, 4916);
OFFSET_ASSERT(btlBossSlotFormation, m_unk1338, 4920);
OFFSET_ASSERT(btlBossSlotFormation, m_SlotE, 6520);
OFFSET_ASSERT(btlBossSlotFormation, m_unk1980, 6528);
OFFSET_ASSERT(btlBossSlotFormation, m_lowerLimit, 6552);
OFFSET_ASSERT(btlBossSlotFormation, m_unk199c, 6556);
OFFSET_ASSERT(btlBossSlotFormation, m_SlotF, 8136);
OFFSET_ASSERT(btlBossSlotFormation, m_unk1fd0, 8144);
OFFSET_ASSERT(btlBossSlotFormation, m_upperLimit, 8168);
OFFSET_ASSERT(btlBossSlotFormation, m_unk1fec, 8172);
OFFSET_ASSERT(btlBossSlotFormation, m_pExtra, 9752);
OFFSET_ASSERT(btlBossSlotFormation, m_pSub, 9760);

/// Size 0x8.
class btlNoopObject
{
public:
    virtual ~btlNoopObject();
};
SIZE_ASSERT(btlNoopObject, 8);

/// Size 0x8.
class btlNullObject
{
public:
    virtual ~btlNullObject();
};
SIZE_ASSERT(btlNullObject, 8);

/// Size 0x20.
typedef struct btlRouteLineQuery_tag
{
    u8 header[8]; ///< 0x0
    f32 startX; ///< 0x8
    f32 startY; ///< 0xC
    u8 pointPad[8]; ///< 0x10
    s64 pEndPoint; ///< 0x18
} btlRouteLineQuery;
SIZE_ASSERT(btlRouteLineQuery, 32);
OFFSET_ASSERT(btlRouteLineQuery, header, 0);
OFFSET_ASSERT(btlRouteLineQuery, startX, 8);
OFFSET_ASSERT(btlRouteLineQuery, startY, 12);
OFFSET_ASSERT(btlRouteLineQuery, pointPad, 16);
OFFSET_ASSERT(btlRouteLineQuery, pEndPoint, 24);

/// Size 0x20.
typedef struct btlRouteUnitEntry_tag
{
    s64 pLinkSlot; ///< 0x0
    s64 pNode; ///< 0x8
    s64 pLink; ///< 0x10
    s64 pUnit; ///< 0x18
} btlRouteUnitEntry;
SIZE_ASSERT(btlRouteUnitEntry, 32);
OFFSET_ASSERT(btlRouteUnitEntry, pLinkSlot, 0);
OFFSET_ASSERT(btlRouteUnitEntry, pNode, 8);
OFFSET_ASSERT(btlRouteUnitEntry, pLink, 16);
OFFSET_ASSERT(btlRouteUnitEntry, pUnit, 24);

/// Size 0x20.
typedef struct btlRouteUnitRef_tag
{
    u8 unitHandle[24]; ///< 0x0
    s64 pUnit; ///< 0x18
} btlRouteUnitRef;
SIZE_ASSERT(btlRouteUnitRef, 32);
OFFSET_ASSERT(btlRouteUnitRef, unitHandle, 0);
OFFSET_ASSERT(btlRouteUnitRef, pUnit, 24);

/// Size 0x8.
class btlTaskQueue
{
public:
    virtual ~btlTaskQueue();
};
SIZE_ASSERT(btlTaskQueue, 8);

/// Size 0x28.
typedef struct btlTaskQueue_tag
{
    s64 pVtbl; ///< 0x0
    s64 pBase; ///< 0x8
    s64 pAlloc; ///< 0x10
    s64 pNode; ///< 0x18
    s64 pItem; ///< 0x20
} btlTaskQueue_t;
SIZE_ASSERT(btlTaskQueue_t, 40);
OFFSET_ASSERT(btlTaskQueue_t, pVtbl, 0);
OFFSET_ASSERT(btlTaskQueue_t, pBase, 8);
OFFSET_ASSERT(btlTaskQueue_t, pAlloc, 16);
OFFSET_ASSERT(btlTaskQueue_t, pNode, 24);
OFFSET_ASSERT(btlTaskQueue_t, pItem, 32);

extern "C" {
extern const char *btlBossNodeListTypeInfo HIDDEN;
extern const char *btlTypeTaskQueue HIDDEN;
}
