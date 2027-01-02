/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b940 */
#define XI_TYPED
#include "YkWndSearchMenuName_dtor_1020b940.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMenuName_dtor(struct o_1020b940_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = param_1->a_0[0].f_14_4;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_1033b708;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        {
            *out_edx = in_edx;
            pnx_callee_esi = (uint32_t)(*out_esi);
            t2 = (XI_AT(-12) YkWndSearchMenuName_DisableEdit((struct o_1020e290_0 *)param_1, 0u, eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&param_1->a_0[0].f_4_4);
    *out_edx = edx;
    t4 = CTkObject_dtor();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (param_2 & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)param_1, &pnx_callee_eax, out_ecx));
        t7 = (*out_edx);
        edx = t7;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuName_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkWndSearchMenuName_dtor((struct o_1020b940_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
