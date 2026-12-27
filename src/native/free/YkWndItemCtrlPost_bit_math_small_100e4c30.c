/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4c30 */
#define XI_TYPED
#include "YkWndItemCtrlPost_bit_math_small_100e4c30.h"

uint32_t YkWndItemCtrlPost_bit_math_small(uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    if (arg1 == 0)
    {
        goto L_100e4c4f;
    }
    ((struct o_100e4c30_0 *)arg1)->f_2d008 = arg2;
    ((struct o_100e4c30_0 *)arg1)->f_2d00c = arg3;
    *out_edx = arg3;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100e4c4f:;
    return (uint32_t)arg1 & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPost_bit_math_small(a0, a1, a2, a3) YkWndItemCtrlPost_bit_math_small((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
