/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "free_CIpow_10312cd0_10312cd0.c"

uint32_t cow_fn_10312cd0(Guest* g)
{
    double pnx_st_v[8];
    unsigned pnx_top_v = 0u;
    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];
    pnx_top_v = g->top;
    const uint32_t pnx_fcw_v = g->fcw;
    uint32_t out_eax_v = g->eax;
    uint32_t r = free_CIpow_10312cd0(pnx_st_v, &pnx_top_v, pnx_fcw_v, &out_eax_v);
    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];
    g->top = pnx_top_v;
    g->eax = out_eax_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10312cd0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_10312cd0(g);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
