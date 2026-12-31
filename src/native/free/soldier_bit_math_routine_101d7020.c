/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7020 */
#define XI_TYPED
#include "soldier_bit_math_routine_101d7020.h"
#include "YkSoldier_bit_math_small_a_101d6e20.h"

/* not converted yet: YkSoldier_compare_small */
#ifdef XI_JUDGE32
#include "YkSoldier_compare_small_101d6dc0.h"
#ifdef XI_STACK
#define YkSoldier_compare_small(sp, a0, a2, a3, a4, a5) (YkSoldier_compare_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkSoldier_compare_small(sp, a0, a2, a3, a4, a5) (YkSoldier_compare_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkSoldier_compare_small(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkSoldier_compare_small(sp, ...) (YkSoldier_compare_small)(__VA_ARGS__)
#endif
uint32_t soldier_bit_math_routine(struct o_101d7020_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10028cd0_v172 *eax;
    uint32_t ecx;
    uint32_t edx;
    struct o_10028cd0_v172 *t1;
    uint32_t t2;
    struct o_1000da80_t3 *t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (YkSoldier_bit_math_small_a((struct o_101d6e20_0 *)self, arg1, &pnx_callee_eax), ((struct o_10028cd0_v172 *)pnx_callee_eax));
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
    t3 = (YkSoldier_compare_small(-12, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_1000da80_t3 *)pnx_callee_eax));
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

#undef YkSoldier_compare_small

/* the judge's shim includes this file and calls it with 32-bit words */
#define soldier_bit_math_routine(a0, a1, a2, a3, a4) (XI_SP(a3) soldier_bit_math_routine((struct o_101d7020_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
