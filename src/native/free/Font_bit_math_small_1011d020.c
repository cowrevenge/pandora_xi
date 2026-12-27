/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d020 */
#define XI_TYPED
#include "Font_bit_math_small_1011d020.h"

uint32_t Font_bit_math_small(uintptr_t self, struct o_1002d9a0_2 *arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (arg1->f_0 == 0u)
    {
        eax = 0u;
        edx = (uintptr_t)arg1;
        goto L_1011d048;
    }
    eax = 0u;
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg1->f_0));
    edx = (uintptr_t)arg1;
L_1011d02e:;
    if (((struct o_10080d20_v71 *)edx)[1].f_0 != 0u)
    {
        eax = eax + ((uint32_t)((int8_t)g_1036c428[(uint16_t)ecx]));
        ecx = (((uint32_t)((int8_t)g_1036c428[(uint16_t)ecx])) & 0xffff0000u) | ((struct o_10080d20_v71 *)edx)[1].f_0;
        edx = (uintptr_t)((((struct o_10080d20_v71 *)edx) + (1)));
        goto L_1011d02e;
    }
    eax = eax + ((uint32_t)((int8_t)g_1036c428[(uint16_t)ecx]));
    edx = (uintptr_t)((((struct o_10080d20_v71 *)edx) + (1)));
L_1011d048:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_bit_math_small(a0, a1, a2) Font_bit_math_small((uintptr_t)(uintptr_t)(a0), (struct o_1002d9a0_2 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
