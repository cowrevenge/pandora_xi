/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e19a0 */
#define XI_TYPED
#include "gcCacheGetLocalWorkArea_wrapper_b_100e19a0.h"

/* not converted yet: gcCacheGetLocalWorkArea */
#ifdef XI_JUDGE32
#include "gcCacheGetLocalWorkArea_100e19c0.h"
#define gcCacheGetLocalWorkArea(a0, a1, a2, a3) (gcCacheGetLocalWorkArea)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void gcCacheGetLocalWorkArea(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void gcCacheGetLocalWorkArea_wrapper_b(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (g_104df770 != 0)
    {
        eax = g_104df770;
        goto L_100e19aa;
    }
    return;
L_100e19aa:;
    t1 = ((struct o_100e19a0_v0 *)eax)->f_1369c;
    {
        pnx_callee_eax = (*out_eax);
        (gcCacheGetLocalWorkArea(t1, &pnx_callee_eax, out_ecx, reg_edi), pnx_callee_eax);
    }
    return;
}

#undef gcCacheGetLocalWorkArea

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheGetLocalWorkArea_wrapper_b(a0, a1, a2) gcCacheGetLocalWorkArea_wrapper_b((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
