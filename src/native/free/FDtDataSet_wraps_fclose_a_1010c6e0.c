/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c6e0 */
#define XI_TYPED
#include "FDtDataSet_wraps_fclose_a_1010c6e0.h"
#include "fn_10311f70_10311f70.h"

uint32_t FDtDataSet_wraps_fclose_a(struct o_100013c0_t3 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t t1;
    if (param_1->f_0 == 0u)
    {
        eax = param_1->f_0;
    }
    else
    {
        eax = param_1->f_0;
        reg_eax = eax;
        t1 = (uint32_t)(XI_AT(-12) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)eax, reg_edi, in_edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        eax = t1;
        param_1->f_0 = 0u;
    }
    *out_esi = in_esi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_wraps_fclose_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FDtDataSet_wraps_fclose_a((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
