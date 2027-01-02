/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7020 */
#define XI_TYPED
#include "soldier_bit_math_routine_101d7020.h"
#include "YkSoldier_bit_math_small_a_101d6e20.h"
#include "YkSoldier_compare_small_101d6dc0.h"

uint32_t soldier_bit_math_routine(struct o_101d7020_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10005a40_v6916 *eax;
    uint32_t ecx;
    uint32_t edx;
    struct o_10005a40_v6916 *t1;
    uint32_t t2;
    struct o_100033c0_v18 *t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (YkSoldier_bit_math_small_a((struct o_101d6e20_0 *)self, arg1, &pnx_callee_eax), ((struct o_10005a40_v6916 *)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_101d7048;
    }
    eax = t1;
    edx = t2;
    if (((int32_t)eax->f_4) >= 999999999)
    {
        goto L_101d706d;
    }
    ecx = eax->f_4;
    eax->f_4 = (uint32_t)(ecx + 1u);
    *out_edx = edx;
    return 0u;
L_101d7048:;
    t3 = (YkSoldier_compare_small((struct o_101d6dc0_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_100033c0_v18 *)pnx_callee_eax));
    t3->f_0 = arg1;
    t3->f_4 = 0u;
    t4 = self->f_4 + 1u;
    self->f_4 = t4;
    if (((int32_t)t4) < 100)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        self->f_4 = 0x64u;
    }
L_101d706d:;
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define soldier_bit_math_routine(a0, a1, a2, a3, a4) soldier_bit_math_routine((struct o_101d7020_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
