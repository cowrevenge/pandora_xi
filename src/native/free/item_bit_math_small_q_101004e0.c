/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101004e0 */
#define XI_TYPED
#include "item_bit_math_small_q_101004e0.h"

/* not converted yet: item_bit_math_routine_a */
#ifdef XI_JUDGE32
#include "item_bit_math_routine_a_101003e0.h"
#define item_bit_math_routine_a(a0, a1, a2) (item_bit_math_routine_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void item_bit_math_routine_a(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t item_bit_math_small_q(void *self, struct o_1006b270_1 *arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (item_bit_math_routine_a((uintptr_t)arg1, 0x8eu, (uint16_t)arg3), 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = XI_CALL((uintptr_t)c_101003e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)arg1, (uintptr_t)0xc3u, (uintptr_t)((uint32_t)((uintptr_t)((uint16_t)arg3))), (uintptr_t)arg1, (uintptr_t)0x8eu, (uintptr_t)((uint32_t)((uintptr_t)((uint16_t)arg3))), (uintptr_t)in_edi, (uintptr_t)in_esi);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_q(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)item_bit_math_small_q((void *)(uintptr_t)(a0), (struct o_1006b270_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
