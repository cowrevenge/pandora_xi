/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d0d0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_shared_step_1018d0d0.h"

void CMoSchedularTask_Interpret_step_ctor_shared_step(struct o_1018d0d0_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_0 = (uintptr_t)c_10336868;
    puVar2 = (uintptr_t)(&param_1->a_24[0]);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_20 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_18 = 0;
    param_1->f_1c_2 = (uint16_t)0;
    param_1->f_1e_2 = (uint16_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_shared_step(a0, a1) CMoSchedularTask_Interpret_step_ctor_shared_step((struct o_1018d0d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
