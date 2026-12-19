/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMsgWinData_CTkMsgWinData_filter_line_10129980.c"

void cow_fn_10129980(Guest* g)
{
    struct CTkMsgWinData *self = XI_CAST(struct CTkMsgWinData *, g->ecx);
    const uint32_t arg16 = rd32(g->esp + 0x40u);
    const uint32_t in_df = g->df;
    const uint32_t in_eax = g->eax;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    CTkMsgWinData_CTkMsgWinData_filter_line(self, arg16, in_df, in_eax, in_edi, in_edx, in_esi, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10129980(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10129980(g);
    g->esp = sp0;
    rt_return(g, g->eax, 64u);
}
/* COW_ADAPTER END */
