/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "gcMainDivisionStateSet_100f0550.c"

uint32_t cow_fn_100f0550(Guest* g, uint32_t global, uint32_t param)
{
    /* params arrive from the adapter: global, param */
    const uint32_t in_edx = g->edx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = gcMainDivisionStateSet(global, param, in_edx, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100f0550(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t global = rd32(COW_IMG(0x104DF770u));
    const uint32_t param = (global != 0u) ? rd32(sp0 + 4u) : 0u;

    const uint32_t result = cow_fn_100f0550(g, global, param);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
