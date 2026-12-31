/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100850 */
#define XI_TYPED
#include "item_bit_math_routine_b_10100850.h"

void item_bit_math_routine_b(struct o_10100850_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_1;
    *out_eax = param_2;
    *out_ecx = param_3;
    *out_edx = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t piVar2;
    uint32_t iVar3;
    uint32_t iVar4;
    param_1->f_204 = param_2;
    iVar4 = 0;
    if (((int32_t)0) < ((int32_t)((int32_t)param_1->f_208)))
    {
        piVar2 = (uintptr_t)(&param_1->a_210[0]);
        iVar3 = param_4;
        do
        {
            iVar1 = ((struct o_10100850_v11 *)piVar2)->f_0;
            param_4 = iVar3;
            if ((int32_t)param_3 < (int32_t)iVar1)
            {
                param_4 = ((struct o_10100850_v11 *)piVar2)->f_4;
                ((struct o_10100850_v11 *)piVar2)->f_0 = param_3;
                ((struct o_10100850_v11 *)piVar2)->f_4 = iVar3;
                param_3 = iVar1;
            }
            iVar4 = iVar4 + 1;
            piVar2 = (uintptr_t)((((struct o_10100850_v11 *)piVar2) + (1)));
            iVar3 = param_4;
        }
        while (((int32_t)iVar4) < ((int32_t)((int32_t)param_1->f_208)));
    }
    param_1->a_210[(int32_t)((int32_t)param_1->f_208)].f_0 = param_3;
    param_1->a_210[(int32_t)((int32_t)param_1->f_208)].f_4 = param_4;
    param_1->f_208 = (uint32_t)(((int32_t)param_1->f_208) + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_routine_b(a0, a1, a2, a3, a4, a5, a6) item_bit_math_routine_b((struct o_10100850_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
