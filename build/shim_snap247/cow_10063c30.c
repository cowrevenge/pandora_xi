/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CMoSpline_SetValue_10063c30.c"

uint32_t cow_fn_10063c30(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    uint32_t r = CMoSpline_SetValue(self, arg1, arg2, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, &out_eax_v, &out_edx_v);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10063c30(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10063c30(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
