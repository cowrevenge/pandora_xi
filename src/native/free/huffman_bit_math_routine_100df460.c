/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df460 */
#define XI_TYPED
#include "huffman_bit_math_routine_100df460.h"

uint32_t huffman_bit_math_routine(uint32_t arg4, struct o_100df460_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (arg2 < 0x800u)
    {
        goto L_100df4a1;
    }
    if (arg4 < 0x900u)
    {
        goto L_100df4a1;
    }
    eax = 0u;
    ecx = arg3 + 5u;
L_100df482:;
    t1 = ((struct o_100df460_v3 *)ecx)[-1].f_5;
    arg1->a_0[(int32_t)eax] = t1;
    arg1->a_400[(int32_t)eax] = ((struct o_100df460_v3 *)ecx)->f_0;
    if ((eax + 1u) < 0x100u)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100df460_v3 *)ecx) + (1)));
        goto L_100df482;
    }
    eax = eax + 1u;
    *out_edx = (uintptr_t)arg1;
    return eax & 0xffffff00u;
L_100df4a1:;
    return (in_eax & 0xffffff00u) | ((uint8_t)(in_eax | 0xffu));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define huffman_bit_math_routine(a0, a1, a2, a3, a4, a5) huffman_bit_math_routine((a0), (struct o_100df460_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
