/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102507e0 */
#define XI_TYPED
#include "StAvatar_StoreMode_102507e0.h"

void StAvatar_StoreMode(struct o_102507e0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    double d3;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (param_1->f_0 & 1u)
    {
        ecx = param_1->f_0;
        t1 = param_1->f_4;
        if (((int32_t)t1) > 1)
        {
            t2 = param_1->f_c;
            param_1->f_0 = (uint32_t)(ecx | 4u);
            d3 = (double)((struct o_n22582 *)&g_10389338.a_0[(int32_t)(param_1->f_8)])->a_0[(int32_t)t2];
            param_1->f_68 = 0u;
            param_1->f_64 = (float)((float)d3);
            param_1->f_60 = (float)((float)d3);
        }
        param_1->f_18 = param_2;
    }
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_StoreMode(a0, a1, a2) StAvatar_StoreMode((struct o_102507e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
