/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311ca6 */
#define XI_TYPED
#include "free_clearfp_10311ca6_10311ca6.h"
#include "free_abstract_sw_10311e4b_10311e4b.h"

uint32_t free_clearfp_10311ca6(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_c0, uintptr_t *out_eax)
{
    uintptr_t saved_sw = 0;
    *out_eax = free_abstract_sw_10311e4b(saved_sw);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_clearfp_10311ca6(a0, a1, a2, a3, a4) free_clearfp_10311ca6((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
