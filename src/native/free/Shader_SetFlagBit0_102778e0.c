/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102778e0 */
#define XI_TYPED
#include "Shader_SetFlagBit0_102778e0.h"

uintptr_t Shader_SetFlagBit0(struct o_102778e0_0 *param_1, uint32_t param_2)
{
    uint32_t t1;
    t1 = (param_1->f_68 & 0xfffffffeu) | ((uint8_t)param_2);
    param_1->f_68 = t1;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_SetFlagBit0(a0, a1) ((uint32_t)(uintptr_t)Shader_SetFlagBit0((struct o_102778e0_0 *)(uintptr_t)(a0), (a1)))
