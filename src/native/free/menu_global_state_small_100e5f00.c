/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5f00 */
#define XI_TYPED
#include "menu_global_state_small_100e5f00.h"

uint32_t menu_global_state_small(uint32_t pnx_entry, struct o_1005e2b0_0 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100e5f09;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100e5f16;
        default:
            break;
    }
E_100e5f00:;
    if (g_104b1780 == 0)
    {
        eax = g_104b1780;
        edx = in_edx;
    }
    else
    {
        eax = g_104b1780;
    E_100e5f09:;
        t1 = (in_edx & 0xffffff00u) | arg3->f_4;
        *out_eax = eax;
        *out_edx = t1;
        t2 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg3, (uintptr_t)t1);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
E_100e5f16:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_global_state_small(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_global_state_small(((a0) == 0x100e5f09u ? 1u : (a0) == 0x100e5f16u ? 2u : 0u), (struct o_1005e2b0_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
