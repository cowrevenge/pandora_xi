/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "free_lock_fhandle_10320d4f_10320d4f.c"

void cow_fn_10320d4f(Guest* g)
{
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    free_lock_fhandle_10320d4f(arg1, in_ebp, in_ebx, in_edi, in_edx, in_esi, &out_eax_v, &out_ebx_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10320d4f(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10320d4f(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
