/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "MainFlow_wait_menu_ok_10014ad0.c"

uint32_t cow_fn_10014ad0(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_zf = g->zf;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = MainFlow_wait_menu_ok(self, in_ebx, in_edi, in_edx, in_zf, &out_eax_v, &out_ebx_v, &out_ecx_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10014ad0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10014ad0(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
