/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiSkeletonActor_XiSkeletonActor_SpeakStop_100ce160.c"

uint32_t cow_fn_100ce160(Guest* g)
{
    struct XiSkeletonActor *self = XI_CAST(struct XiSkeletonActor *, g->ecx);
    const uint32_t in_edx = g->edx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = (XiSkeletonActor_XiSkeletonActor_SpeakStop(self, in_edx, &out_eax_v, &out_edx_v), 0u);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100ce160(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_100ce160(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
