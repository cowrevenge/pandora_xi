/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaParse_compare_small_10103df0.h"

uint32_t FFWCaParse_compare_small(uint32_t unused, uint32_t value, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
(void)unused;

    uint32_t eax = value;
    eax = (uint32_t)(eax + eax * 4u);
    eax = (uint32_t)(eax + eax * 4u);
    eax = (uint32_t)(eax + eax);

    /* edx is never written by the original; leave it alone. */
    *out_edx = in_edx;

    return (eax & 0xFFFFFF00u) | (uint32_t)(eax < 0x40u);
    return eax;
}
