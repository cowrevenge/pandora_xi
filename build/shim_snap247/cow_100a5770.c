/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiControlActor_CXiControlActor_FillHistory_100a5770.c"

void cow_fn_100a5770(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    struct XiControlActor *self = XI_CAST(struct XiControlActor *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t machine_edi = g->edi;
    const uint32_t machine_esi = g->esi;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    XiControlActor_CXiControlActor_FillHistory(pnx_entry, self, arg1, in_eax, in_ebx, in_edi, in_edx, in_esi, machine_edi, machine_esi, &out_ebx_v, &out_edi_v, &out_edx_v, &out_esi_v);
    g->ebx = out_ebx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100a5770(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_100a5770(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
