/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "TextInputFiles_do_DatEntryCtor_inner_step_101a84e0.c"

void cow_fn_101a84e0(Guest* g)
{
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ecx = g->ecx;
    const uint32_t in_esi = g->esi;
    const uint32_t arg_0x8 = (uint32_t)(rd32(g->esp + 0x8u));
    uint32_t out_edx_v = g->edx;
    TextInputFiles_do_DatEntryCtor_inner_step(arg1, in_eax, in_ebp, in_ecx, in_esi, arg_0x8, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101a84e0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101a84e0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
