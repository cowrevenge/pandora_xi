/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CD3DXBlt_dtor_102dd5e4.c"

void cow_fn_102dd5e4(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_edx = g->edx;
    uint32_t out_edx_v = g->edx;
    CD3DXBlt_dtor(self, in_edx, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102dd5e4(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_102dd5e4(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
