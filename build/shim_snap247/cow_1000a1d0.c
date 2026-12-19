/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.c"

uint32_t cow_fn_1000a1d0(Guest* g)
{
    struct KO_MapLocation *self = XI_CAST(struct KO_MapLocation *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t r = KO_MapLocation_fn_1000a1d0(self, arg1, arg2, in_edi, in_edx, in_esi);
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1000a1d0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_1000a1d0(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
