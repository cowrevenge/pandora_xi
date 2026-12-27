/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9470 */
#define XI_TYPED
#include "NT_global_state_small_100d9470.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t NT_global_state_small(uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (g_1048fdf4 == 0)
    {
        eax = 0xffffffffu;
        edx = in_edx;
    }
    else
    {
        ecx = g_1048fdf4;
        *out_edx = in_edx;
        ((uint32_t)fn_10312090(arg1, (uint32_t)ecx + 0xf0u, arg2, arg2, (*out_edx), out_edx));
        t1 = (uint32_t)(*out_edx);
        eax = 0u;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_global_state_small(a0, a1, a2, a3, a4, a5) NT_global_state_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
