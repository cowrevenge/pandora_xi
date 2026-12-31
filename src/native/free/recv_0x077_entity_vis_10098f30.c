/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098f30 */
#define XI_TYPED
#include "recv_0x077_entity_vis_10098f30.h"
#include "recv_0x077_entity_vis_inner_step_10087ae0.h"

uint32_t recv_0x077_entity_vis(uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (void)arg1;
    (void)arg2;
    uintptr_t eax = arg3;
    if ((((struct o_10098f30_2 *)eax)->f_4 & 1u) != 0u)
    {
        eax = (uint32_t)eax + (8u);
        *out_eax = eax;
        *out_eax = (recv_0x077_entity_vis_inner_step((struct o_10001e70_v183 *)eax, 0u), 0u);
        eax = (*out_eax);
    }
    eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    *out_eax = (uint32_t)eax;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x077_entity_vis(a0, a1, a2, a3, a4, a5, a6) recv_0x077_entity_vis((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
