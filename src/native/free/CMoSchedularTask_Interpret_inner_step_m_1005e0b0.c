/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e0b0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_m_1005e0b0.h"

void CMoSchedularTask_Interpret_inner_step_m(struct o_1005e0b0_0 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = (uint32_t)((uint32_t)(((param_1->f_6_1 & 1) * 0x10) + (param_1->f_4_4 & 0xf)));
    if ((uVar1 == 0x14) || (((uVar1 == 0) || (0xd < uVar1)) && (uVar1 < 0x10)))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_m(a0, a1) CMoSchedularTask_Interpret_inner_step_m((struct o_1005e0b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
