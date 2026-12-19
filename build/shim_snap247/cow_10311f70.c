/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "fn_10311f70_10311f70.c"

uint32_t cow_fn_10311f70(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t r = fn_10311f70(self, arg1, in_eax, in_edi, in_edx, &out_ecx_v, &out_edi_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10311f70(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10311f70(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
