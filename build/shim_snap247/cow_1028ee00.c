/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "SqsnScene_LayerAddItem_1028ee00.c"

uint32_t cow_fn_1028ee00(Guest* g)
{
    const uint32_t arg4 = rd32(g->esp + 0x10u);
    const uint32_t arg5 = rd32(g->esp + 0x14u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_ecx_v = g->ecx;
    uint32_t r = SqsnScene_LayerAddItem(arg4, arg5, arg2, arg3, in_ebp, in_edi, in_edx, in_esi, arg_0x4, &out_ecx_v);
    g->ecx = out_ecx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1028ee00(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_1028ee00(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
