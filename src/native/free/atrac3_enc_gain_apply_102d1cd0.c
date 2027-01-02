/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d1cd0 */
#define XI_TYPED
#include "atrac3_enc_gain_apply_102d1cd0.h"

void atrac3_enc_gain_apply(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, uintptr_t *param_5, uintptr_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = param_1;
    *out_edx = param_6;
    *out_eax = 0u;
    uint32_t iVar1;
    uint32_t iVar2;
    uintptr_t piVar3;
    iVar1 = (int32_t)g_103cc308[(int32_t)((uint32_t)param_1)];
    iVar2 = 0;
    piVar3 = (uint32_t)(((uint32_t)param_6 + 0xc80) + ((uint32_t)param_2 * 4));
    do
    {
        if (((uint32_t)(iVar1 * 2)) <= ((uint32_t)(((struct o_102d1cd0_v8 *)piVar3)->f_0 * 2)))
        {
            if (iVar2 == param_4)
            {
                *out_eax = -1;
                return;
            }
            param_5[(int32_t)iVar2] = param_2;
            iVar2 = iVar2 + 1;
            param_2 = (uint32_t)param_2 + 3;
            piVar3 = (uintptr_t)(&((struct o_102d1cd0_v8 *)piVar3)->p_c);
        }
        param_2 = (uint32_t)param_2 + 1;
        piVar3 = (uint32_t)piVar3 + (4u * 1);
    }
    while ((uint32_t)param_2 < (uint32_t)param_3);
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_gain_apply(a0, a1, a2, a3, a4, a5, a6, a7, a8) atrac3_enc_gain_apply((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
