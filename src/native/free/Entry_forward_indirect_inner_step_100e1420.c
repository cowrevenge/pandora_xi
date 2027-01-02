/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1420 */
#define XI_TYPED
#include "Entry_forward_indirect_inner_step_100e1420.h"

uintptr_t Entry_forward_indirect_inner_step(uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    eax = (uintptr_t)(&g_104b0f78);
    edx = 2u;
L_100e142c:;
    ((struct o_100e1420_v0 *)eax)[-1].f_24 = (uint8_t)0u;
    ((struct o_100e1420_v0 *)eax)[-1].f_20 = 0u;
    ((struct o_100e1420_v0 *)eax)[-1].f_34 = 0u;
    ((struct o_100e1420_v0 *)eax)[-1].f_38 = 0u;
    ((struct o_100e1420_v0 *)eax)[-1].f_3c = (uint16_t)0u;
    ((struct o_100e1420_v0 *)eax)[-1].f_25 = (uint8_t)0u;
    ((struct o_100e1420_v0 *)eax)[-1].f_26 = (uint16_t)0u;
    ((struct o_100e1420_v0 *)eax)[-1].f_7d0 = (uint16_t)0u;
    ((struct o_100e1420_v0 *)eax)[-1].f_7d2 = (uint16_t)2u;
    ((struct o_100e1420_v0 *)eax)->f_0_4 = 0u;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_100e1420_v0 *)eax) + (1)));
        edx = edx - 1u;
        goto L_100e142c;
    }
    eax = (uintptr_t)((((struct o_100e1420_v0 *)eax) + (1)));
    edx = edx - 1u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_forward_indirect_inner_step(a0) ((uint32_t)(uintptr_t)Entry_forward_indirect_inner_step((uintptr_t *)(uintptr_t)(a0)))
