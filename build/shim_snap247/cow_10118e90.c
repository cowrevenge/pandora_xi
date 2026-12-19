/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.c"

uint32_t cow_fn_10118e90(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    struct CTkMenuCtrlData *self = XI_CAST(struct CTkMenuCtrlData *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_af = g->af;
    const uint32_t in_cf = g->cf;
    const uint32_t in_df = g->df;
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_of = g->of;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    const uint32_t machine_edi = g->edi;
    const uint32_t machine_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t r = (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(pnx_entry, self, arg1, in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, machine_edi, machine_esi, &out_eax_v, &out_edi_v, &out_edx_v, &out_esi_v), 0u);
    g->eax = out_eax_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10118e90(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    const uint32_t r = cow_fn_10118e90(g);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
