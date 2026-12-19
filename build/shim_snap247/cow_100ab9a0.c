/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiDancerActor_CXiDancerActor_ApplyStateBlock_100ab9a0.c"

void cow_fn_100ab9a0(Guest* g)
{
    struct XiDancerActor *self = XI_CAST(struct XiDancerActor *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_edx = g->edx;
    const uint32_t arg_0x10 = (uint32_t)(rd32(g->esp + 0x10u));
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    XiDancerActor_CXiDancerActor_ApplyStateBlock(self, arg1, arg2, arg3, in_edx, arg_0x10, &out_eax_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100ab9a0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_100ab9a0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 16u);
}
/* COW_ADAPTER END */
