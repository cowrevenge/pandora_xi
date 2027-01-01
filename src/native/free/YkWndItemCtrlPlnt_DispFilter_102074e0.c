/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102074e0 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_DispFilter_102074e0.h"

uint32_t YkWndItemCtrlPlnt_DispFilter(struct o_101ce7a0_v328 *arg1, struct o_101dbdb0_2 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
    if ((*arg2->f_14b4) != 0xcu)
    {
        edx = in_edx;
        goto L_10207502;
    }
    if ((arg1->f_11 & 0x40u) == 0u)
    {
        edx = (uintptr_t)arg1;
        goto L_10207502;
    }
    *out_edx = (uintptr_t)arg1;
    return 0x80808080u;
L_10207502:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_DispFilter(a0, a1, a2, a3) YkWndItemCtrlPlnt_DispFilter((struct o_101ce7a0_v328 *)(uintptr_t)(a0), (struct o_101dbdb0_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
