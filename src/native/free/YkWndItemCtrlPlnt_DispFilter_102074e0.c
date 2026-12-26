/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102074e0 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_DispFilter_102074e0.h"

uint32_t YkWndItemCtrlPlnt_DispFilter(struct o_102074e0_0 *arg1, struct o_102074e0_1 *arg2, struct o_102074e0_0 *in_edx, struct o_102074e0_0 **out_edx)
{
    struct o_102074e0_0 *edx;
    if ((*arg2->f_14b4) != 0xcu)
    {
        edx = in_edx;
        goto L_10207502;
    }
    if ((arg1->f_11 & 0x40u) == 0u)
    {
        edx = arg1;
        goto L_10207502;
    }
    *out_edx = arg1;
    return 0x80808080u;
L_10207502:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_DispFilter(a0, a1, a2, a3) YkWndItemCtrlPlnt_DispFilter((struct o_102074e0_0 *)(uintptr_t)(a0), (struct o_102074e0_1 *)(uintptr_t)(a1), (struct o_102074e0_0 *)(uintptr_t)(a2), (struct o_102074e0_0 **)(uintptr_t)(a3))
