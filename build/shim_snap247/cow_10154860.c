/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "TargetMenu_UpdatePendingRead_10154860.c"

void cow_fn_10154860(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    TargetMenu_UpdatePendingRead(self, in_eax, in_edx, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10154860(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10154860(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
