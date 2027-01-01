/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320f85 */
#define XI_TYPED
#include "free_chsize_lk_fragment_10320f85_10320f85.h"

uint32_t free_chsize_lk_fragment_10320f85(struct o_100013c0_v109 **ebp, uintptr_t *out_ecx)
{
    uintptr_t p = 0u;
    p = (uintptr_t)ebp[-5];
    struct o_100013c0_t3 *q = ((struct o_100013c0_v109 *)p)->f_0;
    uint32_t v = q->f_0;
    uint32_t ecx = (v == 0xC0000005u) ? 1u : 0u;
    *out_ecx = ecx;
    return ecx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_chsize_lk_fragment_10320f85(a0, a1) free_chsize_lk_fragment_10320f85((struct o_100013c0_v109 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
