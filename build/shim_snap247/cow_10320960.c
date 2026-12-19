/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "fn_10320960_10320960.c"

uint32_t cow_fn_10320960(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_cf = g->cf;
    const uint32_t in_eax = g->eax;
    const uint32_t in_ecx = g->ecx;
    const uint32_t machine_eax = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = fn_10320960(pnx_entry, arg1, arg2, in_cf, in_eax, in_ecx, machine_eax, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10320960(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10320960(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
