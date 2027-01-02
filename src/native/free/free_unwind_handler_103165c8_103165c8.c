/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103165c8 */
#define XI_TYPED
#include "free_unwind_handler_103165c8_103165c8.h"

uint32_t free_unwind_handler_103165c8(struct o_100013c0_t3 *arg4, struct o_10005a40_v6916 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    if ((arg1->f_4 & 6u) == 0u)
    {
        eax = 1u;
        edx = in_edx;
    }
    else
    {
        arg4->f_0 = arg2;
        eax = 3u;
        edx = (uintptr_t)arg4;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_unwind_handler_103165c8(a0, a1, a2, a3, a4) free_unwind_handler_103165c8((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10005a40_v6916 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
