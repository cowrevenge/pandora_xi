/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.c"

void cow_fn_1011d7f0(Guest* g)
{
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    CIwHnListNew_OnDrawPrimitive_shared_step(arg1, arg2, arg3, in_ebx, in_edi, in_edx, in_esi, &out_edi_v, &out_edx_v);
    g->edi = out_edi_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1011d7f0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_1011d7f0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
