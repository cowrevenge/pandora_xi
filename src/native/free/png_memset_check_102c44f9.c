/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c44f9 */
#define XI_TYPED
#include "png_memset_check_102c44f9.h"

/* not converted yet: fn_10316dd0 */
#ifdef XI_JUDGE32
#include "fn_10316dd0_10316dd0.h"
#define fn_10316dd0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(fn_10316dd0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t fn_10316dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t png_memset_check(uintptr_t dst, uintptr_t val, uintptr_t size)
{
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = fn_10316dd0(dst, val, size, 0u, &reg_edx);
    eax = t1;
    return eax;
}

#undef fn_10316dd0

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_memset_check(a0, a1, a2) ((uint32_t)(uintptr_t)png_memset_check((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
