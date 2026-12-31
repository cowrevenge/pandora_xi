/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016f40 */
#define XI_TYPED
#include "main_inner_step_a_10016f40.h"

void main_inner_step_a(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            goto E_10016f49;
        case 2:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            goto E_10016f52;
        case 3:
            eax = in_eax;
            goto E_10016f57;
        default:
            break;
    }
E_10016f40:;
    if (g_10456a34 != 0u)
    {
    E_10016f49:;
        if (g_10456a40 != 0u)
        {
            eax = g_10456a40;
        E_10016f52:;
            XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
        }
    }
E_10016f57:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_inner_step_a(a0, a1, a2, a3, a4) (XI_SP(a3) main_inner_step_a(((a0) == 0x10016f49u ? 1u : (a0) == 0x10016f52u ? 2u : (a0) == 0x10016f57u ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
