/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320f85.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_chsize_lk_fragment_10320f85_10320f85.h"

uint32_t free_chsize_lk_fragment_10320f85(uint32_t *ebp, uint32_t *out_ecx)
{
    uint32_t p = 0u;
p = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 4294967276u))));
    uint32_t q = xi_ld32(XI_PTR(unsigned char *, p) + (0));
    uint32_t v = xi_ld32(XI_PTR(unsigned char *, q) + (0));

    uint32_t ecx = (v == 0xC0000005u) ? 1u : 0u;
    *out_ecx = ecx;

    return ecx;
    return 0u;
}
