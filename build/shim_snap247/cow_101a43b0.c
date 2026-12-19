/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.c"

void cow_fn_101a43b0(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    FsMPaletteTwoMenu_SetHelp(self, arg1, in_eax, in_ebx, in_edi, &out_eax_v, &out_ebx_v, &out_ecx_v, &out_edi_v, &out_edx_v);
    g->eax = out_eax_v;
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101a43b0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101a43b0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
