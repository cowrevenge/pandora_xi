/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1b10 */
#define XI_TYPED
#include "gcCacheGetLocalWorkArea_wrapper_a_100e1b10.h"

/* not converted yet: gcCacheGetLocalWorkArea */
#ifdef XI_JUDGE32
#include "gcCacheGetLocalWorkArea_100e19c0.h"
#define gcCacheGetLocalWorkArea(a0, a1, a2, a3) (gcCacheGetLocalWorkArea)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void gcCacheGetLocalWorkArea(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
uintptr_t gcCacheGetLocalWorkArea_wrapper_a(uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (g_104df770 != 0)
    {
        eax = g_104df770;
        goto L_100e1b1a;
    }
    eax = g_104df770;
    return eax;
L_100e1b1a:;
    t1 = ((struct o_100e19a0_v0 *)eax)->f_1369c;
    reg_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t2 = (gcCacheGetLocalWorkArea(t1, &pnx_callee_eax, out_ecx, reg_edi), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
}

#undef gcCacheGetLocalWorkArea

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheGetLocalWorkArea_wrapper_a(a0, a1) ((uint32_t)(uintptr_t)gcCacheGetLocalWorkArea_wrapper_a((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
