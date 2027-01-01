/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101039c0 */
#define XI_TYPED
#include "ntGameTimeSet_101039c0.h"

void ntGameTimeSet(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    t1 = XI_CALL_AT(0, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    g_104e0af8 = (uint32_t)(param_1 - (uint32_t)eax);
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameTimeSet(a0, a1, a2, a3, a4) (XI_SP(a1) ntGameTimeSet((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
