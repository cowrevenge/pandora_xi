/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3500 */
#define XI_TYPED
#include "FsMacroController__checkAndRunMacro_101a3500.h"
#include "FsMacroContainer_runMacro_101a3300.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uint32_t FsMacroController__checkAndRunMacro(uintptr_t self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    {
        l_14.f_0 = 0x3eu;
        t1 = ((uint32_t)CTkInputCtrl_fn_10123a70(-24, 1u, arg1, reg_ebx, (*out_edx), arg1, 0xffffffffu, &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_101a3543;
    }
    eax = t1;
    edx = t2;
    if (((struct o_101a3500_0 *)self)->f_c != 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_101a3500_0 *)self)->f_c;
        goto L_101a3537;
    }
    eax = (eax & 0xffffff00u) | ((struct o_101a3500_0 *)self)->f_c;
    t3 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101a3500_0 *)self)->f_d;
    t4 = FsMacroContainer_runMacro((struct o_101a3300_0 *)self, t3, arg2, reg_ebx, &pnx_callee_ebx, eax);
    return (t4 & 0xffffff00u) | 1u;
L_101a3537:;
    t5 = FsMacroContainer_runMacro((struct o_101a3300_0 *)self, eax, arg2, reg_ebx, &pnx_callee_ebx, eax);
    return (t5 & 0xffffff00u) | 1u;
L_101a3543:;
    return eax & 0xffffff00u;
}

#undef CTkInputCtrl_fn_10123a70
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroController__checkAndRunMacro(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FsMacroController__checkAndRunMacro((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
