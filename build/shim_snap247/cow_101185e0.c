/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMenuCtrlData_fn_101185e0_101185e0.c"

uint32_t cow_fn_101185e0(Guest* g, uint32_t self, uint32_t sp0)
{
    /* params arrive from the adapter: self */
    const uint32_t entry_ebp = g->ebp;
    const uint32_t entry_ebx = g->ebx;
    const uint32_t entry_edi = g->edi;
    const uint32_t entry_esi = g->esi;
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_esi_v = g->esi;
    uint32_t r = CTkMenuCtrlData_fn_101185e0(XI_CAST(struct CTkMenuCtrlData *, self), entry_ebp, entry_ebx, entry_edi, entry_esi, &out_ebp_v, &out_ebx_v, &out_edi_v, &out_esi_v);
    g->ebp = out_ebp_v;
    g->ebx = out_ebx_v;
    g->edi = out_edi_v;
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101185e0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t result = cow_fn_101185e0(g, g->ecx, sp0);
    g->esp = sp0;
    rt_return(g, result, 0u);
}
/* COW_ADAPTER END */
