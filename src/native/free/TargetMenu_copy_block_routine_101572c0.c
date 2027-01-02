/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101572c0 */
#define XI_TYPED
#include "TargetMenu_copy_block_routine_101572c0.h"

void TargetMenu_copy_block_routine(struct o_101572c0_0 *param_1, struct o_10001520_v178 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    esi = (uintptr_t)param_2;
    edi = (uintptr_t)(&param_1->a_410[(int32_t)(param_1->f_40c)]);
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    t1 = param_1->f_40c;
    param_1->f_40c = (uint32_t)(t1 + 1u);
    if (((int32_t)(t1 + 1u)) < 16)
    {
        eax = (uintptr_t)(&param_1->a_410[(int32_t)t1]);
    }
    else
    {
        eax = (uintptr_t)(&param_1->a_410[(int32_t)t1]);
        param_1->f_40c = 0u;
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_copy_block_routine(a0, a1, a2, a3, a4) TargetMenu_copy_block_routine((struct o_101572c0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
