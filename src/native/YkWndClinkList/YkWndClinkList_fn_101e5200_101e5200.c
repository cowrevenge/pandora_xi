/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5200 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndClinkList_fn_101e5200_101e5200.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndClinkName_DisableEdit_101e5130.h"
#include "operator_delete_10311bf0.h"

void YkWndClinkList_fn_101e5200(struct o_101e5200_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
    t1 = (uintptr_t)(*(struct o_1012d8c0_v106 **)((unsigned char *)param_1 + XI_BY(0x2c, 0x58)));
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10339728;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = in_edx;
        t2 = ((XI_AT(-12) YkWndClinkName_DisableEdit((struct o_101e5130_0 *)param_1, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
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
#define YkWndClinkList_fn_101e5200(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkWndClinkList_fn_101e5200((struct o_101e5200_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
