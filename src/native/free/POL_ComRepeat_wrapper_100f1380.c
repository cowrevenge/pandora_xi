/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1380 */
#define XI_TYPED
#include "POL_ComRepeat_wrapper_100f1380.h"
#include "NetCellFont_StepBitGuardedTask_100f1160.h"

void POL_ComRepeat_wrapper(struct o_100f1380_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_18 = param_2;
    param_1->f_1c = param_3;
    *out_eax = param_2;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) NetCellFont_StepBitGuardedTask(((void *)(*out_ecx)), (struct o_100f1160_1 *)param_1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        param_1->f_0 = (uint8_t)0u;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ComRepeat_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) POL_ComRepeat_wrapper((struct o_100f1380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
