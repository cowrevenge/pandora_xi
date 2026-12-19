/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.c"

void cow_fn_101d2f00(Guest* g)
{
    struct YkMyroom *self = XI_CAST(struct YkMyroom *, g->ecx);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    YkMyroom_YkMyroom_dtor(self, in_eax, in_edx, &out_eax_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101d2f00(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101d2f00(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
