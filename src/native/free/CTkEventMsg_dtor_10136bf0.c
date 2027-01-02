/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136bf0 */
#define XI_TYPED
#include "CTkEventMsg_dtor_10136bf0.h"
#include "menu_rem4line_fn_10136c30_10136c30.h"

void CTkEventMsg_dtor(struct o_10136bf0_0 *param_1, uintptr_t param_2, uint32_t param_3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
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
    uintptr_t t4;
    reg_ebx = (uint32_t)param_2;
    reg_edi = (uintptr_t)param_3;
    {
        l_10.f_0 = param_3;
        t1 = ((XI_AT(-24) menu_rem4line_fn_10136c30((struct o_10136c30_0 *)param_1, param_2, reg_edi, in_edx, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((uintptr_t)param_1 == g_105781cc)
    {
        ecx = g_105781cc;
        goto L_10136c18;
    }
    if ((uintptr_t)param_1 != (uintptr_t)g_105781d0)
    {
        goto L_10136c1f;
    }
    ecx = (uintptr_t)g_105781d0;
L_10136c18:;
    reg_ebx = (uint32_t)param_2;
    *out_eax = eax;
    {
        l_10.f_0 = param_3;
        t3 = ((XI_AT(-24) menu_rem4line_fn_10136c30((struct o_10136c30_0 *)((struct o_10136bf0_0 *)ecx), param_2, reg_edi, edx, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10136c1f:;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CTkEventMsg_dtor((struct o_10136bf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
