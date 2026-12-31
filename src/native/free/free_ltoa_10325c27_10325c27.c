/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325c27 */
#define XI_TYPED
#include "free_ltoa_10325c27_10325c27.h"

/* not converted yet: xtoa */
#ifdef XI_JUDGE32
#include "xtoa_10325bcb.h"
#define xtoa(a0, a1, a2, a3) (xtoa)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void xtoa(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t free_ltoa_10325c27(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t t1;
    if (arg3 != 0xau)
    {
        eax = 0u;
    }
    else
    {
        if (((int32_t)arg1) >= 0)
        {
            eax = 0u;
        }
        else
        {
            eax = 1u;
        }
    }
    *out_edx = in_edx;
    (xtoa(arg1, arg2, arg3, eax), 0u);
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return arg2;
    return eax;
}

#undef xtoa

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ltoa_10325c27(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)free_ltoa_10325c27((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
