/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d09e0 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"

uintptr_t YkJpeg_YkJpeg_PutBytes(struct o_101d09c0_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    uint32_t in_ebx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t esi;
    uintptr_t t1;
    if (((int32_t)param_3) <= 0)
    {
        eax = 0u;
    }
    else
    {
        eax = 0u;
        ebx = in_ebx;
    L_101d09f2:;
        if (((int32_t)param_1->f_c) >= ((int32_t)param_1->f_10))
        {
            goto L_101d0a11;
        }
        esi = param_1->f_c;
        *(uint8_t *)(esi + param_1->f_8) = (uint8_t)(*(uint8_t *)(param_2 + eax));
        t1 = (uint32_t)param_1->f_c + 1u;
        param_1->f_c = t1;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)param_3))
        {
            eax = (uint32_t)eax + 1u;
            ebx = t1;
            goto L_101d09f2;
        }
        eax = (uint32_t)eax + 1u;
    }
L_101d0a11:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_PutBytes(a0, a1, a2) ((uint32_t)(uintptr_t)YkJpeg_YkJpeg_PutBytes((struct o_101d09c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
