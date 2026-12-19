/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YmResource_YmResource_Unlink_100720b0.c"

uint32_t cow_fn_100720b0(Guest* g)
{
    struct YmResource *self = XI_CAST(struct YmResource *, g->ecx);
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t r = (YmResource_YmResource_Unlink(self, in_edi, in_edx, in_esi, &out_edi_v, &out_edx_v), 0u);
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100720b0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_100720b0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
