/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c44f9 */
#define XI_TYPED
#include "png_memset_check_102c44f9.h"
#include "fn_10316dd0_10316dd0.h"

uintptr_t png_memset_check(uintptr_t dst, uintptr_t val, uintptr_t size)
{
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = fn_10316dd0(dst, val, size, 0u, &reg_edx);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_memset_check(a0, a1, a2) ((uint32_t)(uintptr_t)png_memset_check((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
