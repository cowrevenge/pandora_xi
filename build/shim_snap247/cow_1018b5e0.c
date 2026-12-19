/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiZone_SetTreeState1BC_1018b5e0.c"

void cow_fn_1018b5e0(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    XiZone_SetTreeState1BC(self, arg1, in_edi, in_edx, &out_edi_v, &out_edx_v);
    g->edi = out_edi_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1018b5e0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_1018b5e0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
