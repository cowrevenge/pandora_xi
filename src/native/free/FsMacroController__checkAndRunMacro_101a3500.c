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
uint32_t FsMacroController__checkAndRunMacro(struct o_101a3500_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10123a70(-24, 1u, arg1, 1u, (*out_edx), arg1, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_101a3543;
    }
    eax = t1;
    edx = t2;
    if (self->f_c != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_c;
        goto L_101a3537;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_c;
    t3 = ((uint32_t)edx & 0xffffff00u) | self->f_d;
    t4 = (uint32_t)((uint32_t)(FsMacroContainer_runMacro((struct o_101a3300_0 *)self, t3, arg2, 0u, &pnx_callee_ebx), 0u));
    return (t4 & 0xffffff00u) | 1u;
L_101a3537:;
    t5 = (uint32_t)((uint32_t)(FsMacroContainer_runMacro((struct o_101a3300_0 *)self, (uint32_t)eax, arg2, 0u, &pnx_callee_ebx), 0u));
    return (t5 & 0xffffff00u) | 1u;
L_101a3543:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef CTkInputCtrl_fn_10123a70

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroController__checkAndRunMacro(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FsMacroController__checkAndRunMacro((struct o_101a3500_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
