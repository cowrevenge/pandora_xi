/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eab80 */
#define XI_TYPED
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a_100eab80.h"

uintptr_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_100eab90;
        default:
            break;
    }
E_100eab80:;
    *out_eax = arg3;
    t1 = XI_CALL((uintptr_t)g_104ca3fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)arg3);
    eax = t1;
E_100eab90:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a(((a0) == 0x100eab90u ? 1u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
