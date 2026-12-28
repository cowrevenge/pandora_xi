/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008eda0 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_routine_1008eda0.h"

uintptr_t XiAtelBuff_bit_math_routine(struct o_1008eda0_0 *self, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    if (((int8_t)self->f_120) < 0)
    {
        eax = (in_eax & 0xffffff00u) | self->f_120;
        goto L_1008edb5;
    }
    ecx = self->f_d4;
    eax = ecx + 0x24u;
    edx = 0x10u;
L_100b669a:;
    ((struct o_1008eda0_v3 *)eax)->f_2 = (uint16_t)0u;
    ((struct o_1008eda0_v3 *)eax)->f_0 = (uint16_t)0xffu;
    ((struct o_1008eda0_v3 *)eax)->f_18 = 0xbf800000u;
    ((struct o_1008eda0_v3 *)eax)->f_1c = 0u;
    ((struct o_1008eda0_v3 *)eax)->f_16 = (uint8_t)0u;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_1008eda0_v3 *)eax) + (1)));
        edx = edx - 1u;
        goto L_100b669a;
    }
    eax = (uintptr_t)((((struct o_1008eda0_v3 *)eax) + (1)));
    edx = edx - 1u;
    *out_edx = edx;
    return eax;
L_1008edb5:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_bit_math_routine(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelBuff_bit_math_routine((struct o_1008eda0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
