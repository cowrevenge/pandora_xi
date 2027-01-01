/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013aad0 */
#define XI_TYPED
#include "CTkItemCtrl_Close_i_1013aad0.h"
#include "CTkItemCtrl_UpdateItemInfoLines_1013cba0.h"

uintptr_t CTkItemCtrl_Close_i(uintptr_t self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        l_8.f_0 = arg1;
        ((XI_AT(-12) CTkItemCtrl_UpdateItemInfoLines((struct o_1013cba0_0 *)self, 0u, 0u, 0u, arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    if (g_10578208 == 0)
    {
        edx = t1;
        goto L_1013aaff;
    }
    eax = g_10578208;
    edx = t1;
    if (((struct o_1013aad0_v14 *)eax)->f_8 == 0)
    {
        goto L_1013aaff;
    }
    t2 = (uint32_t)((struct o_1013aad0_0 *)self)->f_8->f_34 | 0x800000u;
    ((struct o_1013aad0_0 *)self)->f_8->f_34 = t2;
    *out_edx = edx;
    return t2;
L_1013aaff:;
    t3 = (uint32_t)((struct o_1013aad0_0 *)self)->f_8->f_34 & 0xff7fffffu;
    ((struct o_1013aad0_0 *)self)->f_8->f_34 = t3;
    *out_edx = edx;
    return t3;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrl_Close_i(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkItemCtrl_Close_i((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
