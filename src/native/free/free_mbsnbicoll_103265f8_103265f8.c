/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103265f8 */
#define XI_TYPED
#include "free_mbsnbicoll_103265f8_103265f8.h"

uint32_t free_mbsnbicoll_103265f8(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (arg3 != 0)
    {
        goto L_10326605;
    }
    return 0u;
L_10326605:;
    *out_eax = in_eax;
    t1 = XI_CALL_AT(-4, (uintptr_t)c_103268d6, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)self, (uintptr_t)in_edx, 7u, (uintptr_t)g_109f9664, (uintptr_t)1u, (uintptr_t)arg1, (uintptr_t)arg3, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)g_109f9440);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_10326632;
    }
    edx = t2;
    *out_edx = edx;
    return 0x7fffffffu;
L_10326632:;
    *out_edx = edx;
    return (uint32_t)eax - 2u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mbsnbicoll_103265f8(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) free_mbsnbicoll_103265f8((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
