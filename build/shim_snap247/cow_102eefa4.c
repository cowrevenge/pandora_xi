/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "D3DX_jinit_marker_reader_102eefa4.c"

void cow_fn_102eefa4(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    D3DX_jinit_marker_reader(self, arg1, &out_eax_v, &out_edx_v);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102eefa4(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_102eefa4(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
