/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101039e0 */
#define XI_TYPED
#include "ntGameTimeGet_101039e0.h"

void ntGameTimeGet(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax + g_104e0af8;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameTimeGet(a0, a1, a2, a3) (XI_SP(a0) ntGameTimeGet((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
