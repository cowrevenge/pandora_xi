/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.c"

uint32_t cow_fn_10026eb0(Guest* g, uint32_t dest, uint32_t src)
{
    /* params arrive from the adapter: dest, src */
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = VCalibrate2_fn_10026eb0(XI_PTR(uint32_t *, dest), src, &out_eax_v, &out_edx_v);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10026eb0(Guest* g)
{
    const uint32_t sp0 = g->esp;

    const uint32_t src = rd32(sp0 + 8u);
    g->eax = src;

    const uint32_t dest = rd32(sp0 + 4u);
    g->ecx = dest;

    const uint32_t result = cow_fn_10026eb0(g, dest, src);

    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
