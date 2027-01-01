/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5225 */
#define XI_TYPED
#include "CD3DXDwStack_dtor_102f5225.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXDwStack_dtor(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = param_1;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t loc_4;
    uint32_t t1;
    if (((struct o_10002780_0 *)param_1)->f_0 == 0)
    {
        eax = ((struct o_10002780_0 *)param_1)->f_0;
    }
    else
    {
        eax = ((struct o_10002780_0 *)param_1)->f_0;
        reg_eax = eax;
        t1 = (uint32_t)(XI_AT(-8) operator_delete(eax, &pnx_callee_eax, &reg_ecx));
        loc_4 = eax;
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXDwStack_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CD3DXDwStack_dtor((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
