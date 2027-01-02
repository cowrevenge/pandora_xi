/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139fb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"

void AtelIdle_wraps_ResetHelpAndTitle_thunk(struct o_10139fb0_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    t1 = (uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x1c, 0x24) + ((int32_t)((uint32_t)param_2)) * XI_BY(4, 8)));
    if (t1 != 0u)
    {
        goto L_10139fc2;
    }
    t2 = (uintptr_t)param_1->a_20[(int32_t)((uint32_t)param_2)];
    if (t2 == 0)
    {
        goto L_10139fcf;
    }
L_10139fc2:;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x1c, 0x24) + ((int32_t)((uint32_t)param_2)) * XI_BY(4, 8)) = 0u;
    param_1->a_20[(int32_t)((uint32_t)param_2)] = 0;
    ((XI_AT(-4) TargetMenu_ResetHelpAndTitle((struct o_1013a100_0 *)param_1, 0u, 0u, 0u, param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_10139fcf:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_wraps_ResetHelpAndTitle_thunk(a0, a1, a2, a3, a4) (XI_SP(a2) AtelIdle_wraps_ResetHelpAndTitle_thunk((struct o_10139fb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
