/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YkCommon_DrawFractionItem1A_101cb040.c"

void cow_fn_101cb040(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg4 = rd32(g->esp + 0x10u);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    uint32_t out_ecx_v = g->ecx;
    YkCommon_DrawFractionItem1A(self, arg4, arg1, arg2, &out_ecx_v);
    g->ecx = out_ecx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101cb040(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101cb040(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
