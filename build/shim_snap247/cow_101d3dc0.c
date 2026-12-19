/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YkMyroom_FreeFurniture_101d3dc0.c"

void cow_fn_101d3dc0(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    YkMyroom_FreeFurniture(self, in_eax, in_edx, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101d3dc0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101d3dc0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
