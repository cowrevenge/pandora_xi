/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020dc60 */
#define XI_TYPED
#include "YkWndSearchMenuLv_OnDrawCalc_1020dc60.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

void YkWndSearchMenuLv_OnDrawCalc(struct o_1020b980_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (param_1->f_15 != '\0')
    {
        (XI_AT(-12) gcZoneSendQue_SetIfNotQueued((void *)param_1, 270588992u, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        param_1->f_15 = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLv_OnDrawCalc(a0, a1, a2, a3) (XI_SP(a2) YkWndSearchMenuLv_OnDrawCalc((struct o_1020b980_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
