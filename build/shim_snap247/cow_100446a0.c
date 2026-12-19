/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "Lobby_release_resources_100446a0.c"

void cow_fn_100446a0(Guest* g)
{
#ifdef COW_BLOCK_ENTRY
    const uint32_t pnx_entry = cow_entry_at;
#else
    const uint32_t pnx_entry = 0u;
#endif
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_eax = g->eax;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    const uint32_t in_pf = g->pf;
    const uint32_t in_sf = g->sf;
    const uint32_t in_zf = g->zf;
    const uint32_t machine_edi = g->edi;
    const uint32_t machine_esi = g->esi;
    uint32_t out_af_v = g->af;
    uint32_t out_cf_v = g->cf;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ebp_v = g->ebp;
    uint32_t out_ebx_v = g->ebx;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edi_v = g->edi;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    uint32_t out_of_v = g->of;
    uint32_t out_pf_v = g->pf;
    uint32_t out_sf_v = g->sf;
    uint32_t out_zf_v = g->zf;
    Lobby_release_resources(pnx_entry, arg1, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_pf, in_sf, in_zf, machine_edi, machine_esi, &out_af_v, &out_cf_v, &out_eax_v, &out_ebp_v, &out_ebx_v, &out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v, &out_of_v, &out_pf_v, &out_sf_v, &out_zf_v);
    g->af = (uint8_t)out_af_v;
    g->cf = (uint8_t)out_cf_v;
    g->eax = out_eax_v;
    g->ebp = out_ebp_v;
    g->ebx = out_ebx_v;
    g->ecx = out_ecx_v;
    g->edi = out_edi_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
    g->of = (uint8_t)out_of_v;
    g->pf = (uint8_t)out_pf_v;
    g->sf = (uint8_t)out_sf_v;
    g->zf = (uint8_t)out_zf_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100446a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    cow_fn_100446a0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
