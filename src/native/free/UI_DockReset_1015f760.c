/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f760 */
#define XI_TYPED
#include "UI_DockReset_1015f760.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_ChaseWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_ChaseWindow_1015f790.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_ChaseWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_ChaseWindow)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CTkMenuMng_CTkMenuMng_ChaseWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_ChaseWindow)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_ChaseWindow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_CTkMenuMng_ChaseWindow(sp, ...) (CTkMenuMng_CTkMenuMng_ChaseWindow)(__VA_ARGS__)
#endif
uintptr_t UI_DockReset(struct o_1015f760_0 *self, uintptr_t arg1, struct o_1015e530_v256 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1015e530_v257 *reg_eax = 0;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_1015f790_9 **t1;
    uintptr_t t2;
    uintptr_t t3;
    self->a_a0[(int32_t)((uint32_t)arg1)] = (uint16_t)0u;
    if (arg2 == 0)
    {
        eax = arg1;
    }
    else
    {
        *out_edx = 0u;
        t1 = (XI_AT(-16) CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu((struct o_1015f960_0 *)self, arg1, reg_esi, reg_esi, &pnx_callee_esi));
        t2 = (*out_edx);
        {
            pnx_callee_eax = (uintptr_t)reg_eax;
            t3 = CTkMenuMng_CTkMenuMng_ChaseWindow(-16, 0x0u, (uintptr_t)t1, (uintptr_t)arg2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        eax = t3;
    }
    return eax;
}

#undef CTkMenuMng_CTkMenuMng_ChaseWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define UI_DockReset(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) UI_DockReset((struct o_1015f760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1015e530_v256 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
