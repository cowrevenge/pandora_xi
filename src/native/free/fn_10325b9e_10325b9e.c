/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325b9e */
#define XI_TYPED
#include "fn_10325b9e_10325b9e.h"

/* not converted yet: xtoa */
#ifdef XI_JUDGE32
#include "xtoa_10325bcb.h"
#define xtoa(a0, a1, a2, a3) (xtoa)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void xtoa(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t fn_10325b9e(uintptr_t param_1, uintptr_t param_2, uint32_t param_3)
{
    uintptr_t arg3 = param_3;
    uintptr_t flag = 0u;
    if ((param_3 == 0xAu) && (((int32_t)param_1) < 0))
    {
        arg3 = 0xAu;
        flag = 1u;
    }
    (xtoa(param_1, param_2, arg3, flag), 0u);
    return param_2;
    return 0u;
}

#undef xtoa

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10325b9e(a0, a1, a2) ((uint32_t)(uintptr_t)fn_10325b9e((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
