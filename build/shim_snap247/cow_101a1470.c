/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "FsHistory_addString_101a1470.c"

uint32_t cow_fn_101a1470(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t in_df = g->df;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = FsHistory_addString(self, arg1, arg2, in_df, in_ebp, in_edi, in_edx, &out_edx_v);
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101a1470(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_101a1470(g);
    g->esp = sp0;
    rt_return(g, r, 8u);
}
/* COW_ADAPTER END */
