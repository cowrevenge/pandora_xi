/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e210 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_j_1005e210.h"

void CMoSchedularTask_Interpret_inner_step_j(uint16_t *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)((uint8_t)((*param_1) >> 8))) << 0x18) | ((*param_1) & 0xff))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_j(a0, a1) CMoSchedularTask_Interpret_inner_step_j((uint16_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
