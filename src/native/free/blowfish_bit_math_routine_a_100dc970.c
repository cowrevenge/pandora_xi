/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc970 */
#define XI_TYPED
#include "blowfish_bit_math_routine_a_100dc970.h"

uint32_t blowfish_bit_math_routine_a(struct o_100dc970_0 *arg1, uint32_t *arg2, uint32_t *arg3, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    eax = *arg2;
    edx = 0x11u;
    esi = *arg3;
L_100dc989:;
    t1 = eax ^ arg1->a_0[(int32_t)edx];
    t2 = ((arg1->a_48[(uint8_t)t1] + arg1->a_848[(uint8_t)(t1 >> 0x10u)]) + ((arg1->a_c48[(int32_t)(t1 >> 0x18u)] & 1u) ^ 0x20u)) + ((arg1->a_448[(uint8_t)(t1 >> 8u)] & 1u) ^ 0x20u);
    if (((int32_t)(edx - 1u)) > 1)
    {
        eax = t2 ^ esi;
        edx = edx - 1u;
        esi = t1;
        goto L_100dc989;
    }
    eax = t2 ^ esi;
    esi = t1;
    t3 = arg1->a_0[0] ^ esi;
    t4 = arg1->a_0[1];
    *arg2 = t3;
    *arg3 = (uint32_t)(t4 ^ eax);
    *out_edx = t4 ^ eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define blowfish_bit_math_routine_a(a0, a1, a2, a3) blowfish_bit_math_routine_a((struct o_100dc970_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
