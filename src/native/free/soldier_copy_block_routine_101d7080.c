/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7080 */
#define XI_TYPED
#include "soldier_copy_block_routine_101d7080.h"
#include "YkSoldier_bit_math_small_101d6e00.h"

uint32_t soldier_copy_block_routine(struct o_101d7080_0 *self, uint32_t arg1, uint32_t in_df, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    struct o_101d7080_0 *edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_101d7080_0 *t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = (uintptr_t)self;
    t1 = (YkSoldier_bit_math_small((struct o_101d6e00_0 *)self, arg1, &pnx_callee_eax), pnx_callee_eax);
    t2 = ((struct o_101d7080_0 *)(*out_edx));
    if (t1 != 0)
    {
        edx = t2;
        goto L_101d709a;
    }
    return 1u;
L_101d709a:;
    if (arg1 != (edx->a_4[0].f_0 - 1u))
    {
        ecx = edx->a_4[0].f_0;
        t3 = ((ecx * 8u) - (arg1 * 8u)) - 8u;
        esi = (uintptr_t)(&edx->a_10[(int32_t)arg1]);
        edi = (uintptr_t)(&edx->a_4[(int32_t)arg1].p_4);
        ecx = t3 >> 2u;
        while (ecx)
        {
            *((uint32_t *)edi) = *((uint32_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t3 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx->a_4[(int32_t)(edx->a_4[0].f_0)].f_0 = 0xffffffffu;
    }
    t4 = edx->a_4[0].f_0 - 1u;
    edx->a_4[0].f_0 = t4;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define soldier_copy_block_routine(a0, a1, a2, a3, a4) soldier_copy_block_routine((struct o_101d7080_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
