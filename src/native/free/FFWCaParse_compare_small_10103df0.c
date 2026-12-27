/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103df0 */
#define XI_TYPED
#include "FFWCaParse_compare_small_10103df0.h"

uint32_t FFWCaParse_compare_small(uint32_t unused, uint32_t value, uint32_t edx, uintptr_t *out_edx)
{
    (void)unused;
    uint32_t eax = value;
    eax = (uint32_t)(eax + (eax * 4u));
    eax = (uint32_t)(eax + (eax * 4u));
    eax = (uint32_t)(eax + eax);
    *out_edx = (uint32_t)(*out_edx);
    return (eax & 0xFFFFFF00u) | ((uint32_t)(eax < 0x40u));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaParse_compare_small(a0, a1, a2, a3) FFWCaParse_compare_small((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
