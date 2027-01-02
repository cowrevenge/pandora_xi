/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225600 */
#define XI_TYPED
#include "KaMenuAbility_set_list_count_and_cursor_shared_step_10225600.h"

uintptr_t KaMenuAbility_set_list_count_and_cursor_shared_step(uintptr_t arg1, uintptr_t arg2, struct o_10225600_2 *arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (arg3 == 0)
    {
        edx = in_edx;
        goto L_10225635;
    }
    if (g_1066715c == 0)
    {
        edx = in_edx;
        goto L_10225635;
    }
    if (arg2 == 0)
    {
        edx = arg2;
        goto L_10225635;
    }
    eax = 0u;
    ecx = (uintptr_t)arg3;
L_10225624:;
    if (((struct o_10225600_v6 *)ecx)->f_0_2 == arg1)
    {
        goto L_1022563b;
    }
    if ((eax + 1u) < (uint32_t)arg2)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_10225600_v6 *)ecx) + (1)));
        goto L_10225624;
    }
    edx = arg2;
L_10225635:;
    *out_edx = edx;
    return 0u;
L_1022563b:;
    *out_edx = arg2;
    return (uintptr_t)(&arg3->a_0[(int32_t)eax]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbility_set_list_count_and_cursor_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KaMenuAbility_set_list_count_and_cursor_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10225600_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
