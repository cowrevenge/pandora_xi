/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158b00 */
#define XI_TYPED
#include "Target_TrySubSelect_10158b00.h"
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"

void Target_TrySubSelect(struct o_10158b00_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t in_ecx, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    if (((((int8_t)param_1->f_59) != '\0') || (((int32_t)param_1->f_c4) != 0)) && (((int8_t)param_1->f_58) != '\0'))
    {
        cVar1 = ((XI_AT(-64) TargetMenu_IsCommand76Or77Active(0u, 0u, &pnx_callee_eax)), 0u);
        if (cVar1 != '\0')
        {
            XI_CALL((uintptr_t)c_10159ba0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_2);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_TrySubSelect(a0, a1, a2, a3, a4) Target_TrySubSelect((struct o_10158b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4))
