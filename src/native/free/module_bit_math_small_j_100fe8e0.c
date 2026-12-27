/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe8e0 */
#define XI_TYPED
#include "module_bit_math_small_j_100fe8e0.h"
#include "game_test_member_indirect_100fe8d0.h"

uint32_t module_bit_math_small_j(uint32_t arg4, uint32_t arg1, uint32_t arg2, struct o_10022120_0 *arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (game_test_member_indirect(arg1, arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fe90c;
    }
    edx = t2;
    if (((uint8_t)arg4) >= 8u)
    {
        eax = arg4;
        goto L_100fe90c;
    }
    *out_edx = (uintptr_t)arg3;
    return arg3->a_a[(uint8_t)arg4];
L_100fe90c:;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_small_j(a0, a1, a2, a3, a4, a5, a6) module_bit_math_small_j((a0), (a1), (a2), (struct o_10022120_0 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
