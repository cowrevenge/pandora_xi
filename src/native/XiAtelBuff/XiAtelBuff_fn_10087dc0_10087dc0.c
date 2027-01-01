/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087dc0 */
#define XI_TYPED
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"

void XiAtelBuff_fn_10087dc0(struct o_10087dc0_0 *param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    if ((param_1->f_12c & 0x80000u) == 0u)
    {
        goto L_10087dd4;
    }
    eax = param_1->f_12c;
    {
        *out_eax = (eax >> 0x14u) & 3u;
        return;
    }
L_10087dd4:;
    {
        *out_eax = (param_1->f_124 >> 0xdu) & 3u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10087dc0(a0, a1) XiAtelBuff_fn_10087dc0((struct o_10087dc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
