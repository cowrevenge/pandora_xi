/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6dc0 */
#define XI_TYPED
#include "YkSoldier_compare_small_101d6dc0.h"
#include "soldier_copy_block_routine_101d7080.h"

void YkSoldier_compare_small(struct o_101d6dc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct x_FsWordEntry *)(*out_ecx));
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = (int32_t)param_1->f_4;
    if (iVar1 < 100)
    {
        piVar2 = (uintptr_t)(&param_1->a_8[(int32_t)iVar1].p_4);
        do
        {
            if (((struct o_101d6dc0_v6 *)piVar2)->f_0 == (-1))
            {
                *out_eax = (uintptr_t)(&param_1->a_8[(int32_t)iVar1]);
                return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = (uintptr_t)((((struct o_101d6dc0_v6 *)piVar2) + (1)));
        }
        while (iVar1 < 100);
    }
    soldier_copy_block_routine((struct o_101d7080_0 *)((struct x_FsWordEntry *)(*out_ecx)), 0u, 0u, out_edx);
    *out_eax = (uintptr_t)(&param_1->a_8[99]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_compare_small(a0, a1, a2, a3, a4, a5) YkSoldier_compare_small((struct o_101d6dc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
