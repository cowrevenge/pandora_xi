/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.c"

uint32_t cow_fn_10028aa0(Guest* g)
{
    const uint32_t in_edx = g->edx;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_edx_v = g->edx;
    uint32_t r = (Mem_FreeBlockMergeNeighbours(in_edx, arg_0x4, &out_edx_v), 0u);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10028aa0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10028aa0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
