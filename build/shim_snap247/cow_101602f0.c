/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMenuMng_fn_101602f0_101602f0.c"

void cow_fn_101602f0(Guest* g)
{
    double pnx_st_v[8];
    unsigned pnx_top_v = 0u;
    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];
    pnx_top_v = g->top;
    const uint32_t pnx_fcw_v = g->fcw;
    struct CTkMenuMng *self = XI_CAST(struct CTkMenuMng *, g->ecx);
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    const uint32_t arg_0x8 = (uint32_t)(rd32(g->esp + 0x8u));
    const uint32_t arg_0xc = (uint32_t)(rd32(g->esp + 0xcu));
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    CTkMenuMng_fn_101602f0(self, arg_0x4, arg_0x8, arg_0xc, pnx_st_v, &pnx_top_v, pnx_fcw_v, &out_ecx_v, &out_edx_v);
    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];
    g->top = pnx_top_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101602f0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101602f0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 12u);
}
/* COW_ADAPTER END */
