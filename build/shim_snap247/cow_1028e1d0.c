/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "SqsnScene_Free_1028e1d0.c"

void cow_fn_1028e1d0(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    SqsnScene_Free(self, in_eax, in_edx, arg_0x4, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1028e1d0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_1028e1d0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
