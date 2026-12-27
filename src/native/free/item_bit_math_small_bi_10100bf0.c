/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100bf0 */
#define XI_TYPED
#include "item_bit_math_small_bi_10100bf0.h"

/* not converted yet: item_bit_math_routine_b */
#ifdef XI_JUDGE32
#include "item_bit_math_routine_b_10100850.h"
#define item_bit_math_routine_b(a0, a1, a2, a3, a4, a5, a6) (item_bit_math_routine_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void item_bit_math_routine_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t item_bit_math_small_bi(struct o_101008d0_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = ((uint16_t)arg3) * 0x14u;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (item_bit_math_routine_b((uintptr_t)arg1, 1u, 0x35u, t1, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_bi(a0, a1, a2, a3, a4) item_bit_math_small_bi((struct o_101008d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
