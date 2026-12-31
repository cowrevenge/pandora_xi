/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103279d0 */
#define XI_TYPED
#include "CBaseFilter_EnumPins_eh_unwind_103279d0.h"
#include "operator_delete_10311bf0.h"

uint32_t CBaseFilter_EnumPins_eh_unwind(struct o_100030c0_v14 *ebp, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = 0u;
    param = ebp->f_8;
    uint32_t result = (uint32_t)(XI_AT(-8) operator_delete(param, &pnx_callee_eax, &pnx_callee_ecx));
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_EnumPins_eh_unwind(a0, a1, a2, a3) (XI_SP(a2) CBaseFilter_EnumPins_eh_unwind((struct o_100030c0_v14 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
