/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "POLSTAT_Reset_100f78c0.c"

uint32_t cow_fn_100f78c0(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    uint32_t out_eax_v = g->eax;
    uint32_t r = POLSTAT_Reset(pnx_entry, &out_eax_v);
    g->eax = out_eax_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100f78c0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_100f78c0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
