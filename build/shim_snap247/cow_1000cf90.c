/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "KO_MapLocation_fn_1000cf90_1000cf90.c"

void cow_fn_1000cf90(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    struct KO_MapLocation *self = XI_CAST(struct KO_MapLocation *, g->ecx);
    uint32_t out_edx_v = g->edx;
    KO_MapLocation_fn_1000cf90(pnx_entry, self, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1000cf90(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_1000cf90(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
