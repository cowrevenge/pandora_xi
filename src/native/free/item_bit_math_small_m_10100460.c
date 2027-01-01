/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100460 */
#define XI_TYPED
#include "item_bit_math_small_m_10100460.h"

/* not converted yet: item_bit_math_routine_a */
#ifdef XI_JUDGE32
#include "item_bit_math_routine_a_101003e0.h"
#define item_bit_math_routine_a(a0, a1, a2) ((uintptr_t)(uint32_t)(item_bit_math_routine_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t item_bit_math_routine_a(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t item_bit_math_small_m(uint32_t arg2, struct o_101003c0_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_101003c0_1 *arg0 = arg_0x4;
    arg2 &= 0xFFFFu;
    arg2 = (uint32_t)(0u - arg2);
    arg_0x8 = 0x1Du;
    arg_0xc = arg2;
    *out_eax = item_bit_math_routine_a((uintptr_t)arg0, 0x1Du, arg2);
    *out_edx = (uint32_t)(*out_edx);
    return (*out_eax);
    return 0u;
}

#undef item_bit_math_routine_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_m(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)item_bit_math_small_m((a0), (struct o_101003c0_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
