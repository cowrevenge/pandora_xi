/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2fc7 */
#define XI_TYPED
#include "png_get_tRNS_102c2fc7.h"

void png_get_tRNS(uintptr_t param_1, struct o_102c2fc7_1 *param_2, struct o_10004ed0_0 *param_3, struct o_100013c0_t3 *param_4, struct o_10004ed0_0 *param_5, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = 0;
    if (((param_1 != 0) && (param_2 != 0)) && ((param_2->f_8_1 & 0x10) != 0))
    {
        if (param_2->f_19 == '\x03')
        {
            if (param_3 != 0)
            {
                param_3->f_0 = param_2->f_4c;
                uVar1 = 0x10;
            }
            if (param_5 != 0)
            {
                param_5->f_0 = (uintptr_t)(&param_2->p_50);
            }
        }
        else
        {
            if (param_5 != 0)
            {
                param_5->f_0 = (uintptr_t)(&param_2->p_50);
                uVar1 = 0x10;
            }
            if (param_3 != 0)
            {
                param_3->f_0 = 0;
            }
        }
        if (param_4 != 0)
        {
            param_4->f_0 = (uint32_t)((uint32_t)param_2->f_16);
            uVar1 = 0x10;
        }
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_tRNS(a0, a1, a2, a3, a4, a5) png_get_tRNS((uintptr_t)(uintptr_t)(a0), (struct o_102c2fc7_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
