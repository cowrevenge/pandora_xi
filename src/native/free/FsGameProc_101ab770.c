/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab770 */
#define XI_TYPED
#include "FsGameProc_101ab770.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "TextInputFiles_CommitPending8C_1018d980.h"

void FsGameProc(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1066268c == 0)
    {
        eax = in_eax;
        ecx = g_1066268c;
        edx = in_edx;
    }
    else
    {
        ecx = g_1066268c;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = TextInputFiles_CommitPending8C((struct o_1018d980_0 *)ecx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_edx = edx;
    {
        l_10.f_0 = 0x3fu;
        t4 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0xb9u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&g_1037ab7c), (uintptr_t)1u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    *out_edx = edx;
    {
        l_10.f_0 = 0x3fu;
        t10 = (uint32_t)(XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0xbau, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&g_1037ab74), (uintptr_t)1u);
    }
    return;
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameProc(a0, a1, a2, a3) (XI_SP(a0) FsGameProc((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
