/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100683d0 */
#define XI_TYPED
#include "script_value_free_owned_string_100683d0.h"
#include "operator_delete_10311bf0.h"

uintptr_t script_value_free_owned_string(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = param_1;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    t1 = ((struct o_100683d0_0 *)param_1)->f_4;
    if (t1 != 4u)
    {
        eax = in_eax;
    }
    else
    {
        if (((struct o_100683d0_0 *)param_1)->f_0 == 0)
        {
            eax = ((struct o_100683d0_0 *)param_1)->f_0;
        }
        else
        {
            eax = ((struct o_100683d0_0 *)param_1)->f_0;
            reg_eax = eax;
            t2 = (uint32_t)(XI_AT(-8) operator_delete(eax, &pnx_callee_eax, &reg_ecx));
            loc_4 = eax;
            eax = t2;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_free_owned_string(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) script_value_free_owned_string((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
