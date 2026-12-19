/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XInput_ProbeDll_10008d90.c"

uint32_t cow_fn_10008d90(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_df = g->df;
    const uint32_t in_eax = g->eax;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = XInput_ProbeDll(self, in_df, in_eax, &out_eax_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10008d90(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10008d90(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
