/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMsgWinData_fn_10128830_10128830.c"

void cow_fn_10128830(Guest* g)
{
    struct CTkMsgWinData *self = XI_CAST(struct CTkMsgWinData *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    CTkMsgWinData_fn_10128830(self, arg1, arg2, arg3, in_eax, in_edx, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10128830(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10128830(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
