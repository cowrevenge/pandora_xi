/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100956f0 */
#define XI_TYPED
#include "XiAtelBuff_fn_100956f0_100956f0.h"

void XiAtelBuff_fn_100956f0(struct o_10084350_v0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if (param_2 == 0xff)
    {
        param_2 = (uint32_t)((uint32_t)((int32_t)param_1->f_170));
    }
    if ((((((param_2 == 6) || (param_2 == 0x26)) || (param_2 == 0x27)) || ((param_2 == 0x28) || (param_2 == 0x29))) || ((param_2 == 0x2a) || ((param_2 == 0x2b) || (param_2 == 0x32)))) || ((param_2 == 0x33) || ((param_2 == 0x34) || (param_2 == 0x35))))
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_100956f0(a0, a1, a2) XiAtelBuff_fn_100956f0((struct o_10084350_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
