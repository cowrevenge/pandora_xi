/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "SceneCamera_SetCameraEntry_102734b0.c"

void cow_fn_102734b0(Guest* g)
{
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg3 = rd32(g->esp + 0xcu);
    uint32_t out_af_v = g->af;
    uint32_t out_cf_v = g->cf;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t out_of_v = g->of;
    uint32_t out_pf_v = g->pf;
    uint32_t out_sf_v = g->sf;
    uint32_t out_zf_v = g->zf;
    SceneCamera_SetCameraEntry(arg1, arg2, arg3, &out_af_v, &out_cf_v, &out_eax_v, &out_ecx_v, &out_edx_v, &out_of_v, &out_pf_v, &out_sf_v, &out_zf_v);
    g->af = (uint8_t)out_af_v;
    g->cf = (uint8_t)out_cf_v;
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    g->of = (uint8_t)out_of_v;
    g->pf = (uint8_t)out_pf_v;
    g->sf = (uint8_t)out_sf_v;
    g->zf = (uint8_t)out_zf_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102734b0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_102734b0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
