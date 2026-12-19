/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiSkeletonActor_CXiSkeletonActor_FindPartValue_100d6240.c"

uint32_t cow_fn_100d6240(Guest* g)
{
    struct XiSkeletonActor *self = XI_CAST(struct XiSkeletonActor *, g->ecx);
    const uint32_t in_edx = g->edx;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_edx_v = g->edx;
    uint32_t r = XiSkeletonActor_CXiSkeletonActor_FindPartValue(self, in_edx, arg_0x4, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100d6240(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_100d6240(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
