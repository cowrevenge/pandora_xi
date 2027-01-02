/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6dc0 */
#define XI_TYPED
#include "YkSoldier_compare_small_101d6dc0.h"
#include "soldier_copy_block_routine_101d7080.h"

void YkSoldier_compare_small(struct o_101d6dc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (((int32_t)param_1->f_4) >= 100)
    {
        eax = param_1->f_4;
        goto L_101d6ddd;
    }
    eax = param_1->f_4;
    ecx = (uintptr_t)(((unsigned char *)param_1 + 12 + ((int32_t)eax) * 8));
L_101d6dcf:;
    t1 = ((struct o_100fde50_v3 *)ecx)->f_0;
    if (t1 == 0xffffffffu)
    {
        goto L_101d6dee;
    }
    if (((int32_t)(eax + 1u)) < 100)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100fde50_v3 *)ecx) + (1)));
        goto L_101d6dcf;
    }
    eax = eax + 1u;
L_101d6ddd:;
    soldier_copy_block_routine((struct o_101d7080_0 *)param_1, 0u, 0u, out_edx);
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)(&param_1->p_320);
        return;
    }
L_101d6dee:;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + 8 + ((int32_t)eax) * 8));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_compare_small(a0, a1, a2, a3, a4, a5) YkSoldier_compare_small((struct o_101d6dc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
