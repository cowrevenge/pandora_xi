/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.c"

void cow_fn_101271c0(Guest* g)
{
    struct CTkMsgWinData *self = XI_CAST(struct CTkMsgWinData *, g->ecx);
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    CTkMsgWinData_CTkMsgWinData_reinit_lines(self, in_edx, in_esi, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101271c0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101271c0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
