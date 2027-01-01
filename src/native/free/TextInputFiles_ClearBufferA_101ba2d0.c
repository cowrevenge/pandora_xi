/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba2d0 */
#define XI_TYPED
#include "TextInputFiles_ClearBufferA_101ba2d0.h"
#include "operator_delete_10311bf0.h"

uintptr_t TextInputFiles_ClearBufferA(struct o_101ba2d0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    if (param_1->f_c == 0)
    {
        eax = param_1->f_c;
    }
    else
    {
        eax = param_1->f_c;
        reg_eax = eax;
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, &reg_ecx));
        eax = t1;
    }
    param_1->f_8 = 0u;
    param_1->f_c = 0u;
    param_1->f_10 = 0u;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClearBufferA(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) TextInputFiles_ClearBufferA((struct o_101ba2d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
