/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d70e0 */
#define XI_TYPED
#include "soldier_bit_math_small_101d70e0.h"
#include "YkSoldier_bit_math_small_a_101d6e20.h"

uint32_t soldier_bit_math_small(struct x_KzFQuat *self, uint32_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1000be50_v51 *eax;
    uint32_t edx;
    struct o_1000be50_v51 *t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = (YkSoldier_bit_math_small_a((struct o_101d6e20_0 *)self, arg1, &pnx_callee_eax), ((struct o_1000be50_v51 *)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_101d70f6;
    }
    edx = t2;
    *out_edx = edx;
    return 1u;
L_101d70f6:;
    t3 = eax->f_4;
    arg2->f_0 = t3;
    *out_edx = (uintptr_t)arg2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define soldier_bit_math_small(a0, a1, a2, a3, a4) soldier_bit_math_small((struct x_KzFQuat *)(uintptr_t)(a0), (a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
