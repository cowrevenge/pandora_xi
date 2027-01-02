/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d250 */
#define XI_TYPED
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

uintptr_t XiString_dtor(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_1010d350_v1 *)param_1)->f_0 == 0)
    {
        eax = ((struct o_1010d350_v1 *)param_1)->f_0;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1010d350_v1 *)param_1)->f_0;
        ((struct o_1010d350_v1 *)param_1)->f_8 = 0u;
        ((struct o_1010d350_v1 *)param_1)->f_4 = 0u;
        reg_eax = eax;
        t1 = (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        ((struct o_1010d350_v1 *)param_1)->f_0 = 0u;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiString_dtor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
