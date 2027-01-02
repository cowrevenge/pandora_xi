/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10088b50 */
#define XI_TYPED
#include "XiAtelBuff_do_HaveActiveWindow_10088b50.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

void XiAtelBuff_do_HaveActiveWindow(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10088ba3;
    }
    *out_edx = edx;
    {
        l_10.f_0 = 0x3eu;
        t4 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0xeu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10088ba0;
    }
    *out_edx = edx;
    {
        l_10.f_0 = 0x3fu;
        t7 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(5u, eax, reg_ebx, (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10088ba0;
    }
    {
        l_10.f_0 = 0x3fu;
        t10 = (XI_AT(-20) CTkInputCtrl_fn_10123a70(5u, eax, reg_ebx, (*out_edx), 0x8cu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t10;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10088ba3;
    }
L_10088ba0:;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_10088ba3:;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_do_HaveActiveWindow(a0, a1, a2, a3) (XI_SP(a0) XiAtelBuff_do_HaveActiveWindow((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
