/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158aa0 */
#define XI_TYPED
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

void TargetMenu_IsCommand76Or77Active(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    {
        l_10.f_0 = 0x3fu;
        t1 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(4u, in_eax, reg_ebx, (*out_edx), 0x76u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10158acb;
    }
    {
        l_10.f_0 = 0x3fu;
        t4 = (uint32_t)(XI_AT(-20) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0x77u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t4;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_10158acb;
    }
    {
        *out_eax = 0u;
        return;
    }
L_10158acb:;
    {
        *out_eax = 1u;
        return;
    }
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IsCommand76Or77Active(a0, a1, a2, a3) (XI_SP(a0) TargetMenu_IsCommand76Or77Active((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
