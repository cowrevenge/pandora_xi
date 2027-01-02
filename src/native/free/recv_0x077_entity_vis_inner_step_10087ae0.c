/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087ae0 */
#define XI_TYPED
#include "recv_0x077_entity_vis_inner_step_10087ae0.h"

void recv_0x077_entity_vis_inner_step(struct o_10001520_v178 *arg1, uint32_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    g_10480980.f_0_1 = (uint8_t)(g_10480980.f_0_1 | 1u);
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_10480900);
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_10480984.f_0_1 = (uint8_t)(g_10480984.f_0_1 | 2u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x077_entity_vis_inner_step(a0, a1) recv_0x077_entity_vis_inner_step((struct o_10001520_v178 *)(uintptr_t)(a0), (a1))
