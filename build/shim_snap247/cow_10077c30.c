/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "normalize_player_name_case_10077c30.c"

uint32_t cow_fn_10077c30(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_eax = g->eax;
    const uint32_t in_edx = g->edx;
    const uint32_t machine_eax = g->eax;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t r = normalize_player_name_case(self, in_eax, in_edx, machine_eax, arg_0x4, &out_ecx_v, &out_edx_v);
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10077c30(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_10077c30(g);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
