/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3c30 */
#define XI_TYPED
#include "game_in_file_sqStructArray_e_wrapper_a_shared_step_102b3c30.h"

void game_in_file_sqStructArray_e_wrapper_a_shared_step(struct o_102b3be0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edi)
{
    *out_eax = (uintptr_t)param_1;
    *out_edi = in_ecx;
    *out_eax = in_ecx;
    uint32_t uVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    uVar2 = param_1->f_20;
    puVar3 = (uint32_t)((uVar2 * (uint32_t)param_2) + ((int32_t)param_1->f_24));
    for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)puVar3) = *((uint32_t *)param_3);
        param_3 = (uintptr_t)(((uint32_t *)param_3) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1)
    {
        *((uint8_t *)puVar3) = (uint8_t)(*((uint8_t *)param_3));
        param_3 = (uintptr_t)(((uint8_t *)param_3) + (1));
        puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_e_wrapper_a_shared_step(a0, a1, a2, a3, a4, a5) game_in_file_sqStructArray_e_wrapper_a_shared_step((struct o_102b3be0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
