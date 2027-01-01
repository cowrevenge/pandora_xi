/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dfa0 */
#define XI_TYPED
#include "YmScheduler_fn_1011dfa0_1011dfa0.h"

/* not converted yet: menu_shape_sheet_remove */
#ifdef XI_JUDGE32
#include "menu_shape_sheet_remove_101202d0.h"
#ifdef XI_STACK
#define menu_shape_sheet_remove(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (menu_shape_sheet_remove)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define menu_shape_sheet_remove(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (menu_shape_sheet_remove)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void menu_shape_sheet_remove(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_shape_sheet_remove(sp, ...) (menu_shape_sheet_remove)(__VA_ARGS__)
#endif
uintptr_t YmScheduler_fn_1011dfa0(struct o_10056270_0 *self, uint32_t eax, uint32_t ecx, uintptr_t edx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = edx;
    uint32_t reg_esi = in_esi;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    l_4.f_0 = (uintptr_t)self;
    l_4.f_0 = (uintptr_t)(&self->p_30);
    l_8.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (*out_eax);
        t1 = (menu_shape_sheet_remove(-12, 0x0u, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&l_4), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = reg_edx;
    v_eax = t1;
    v_edx = t2;
    reg_edx = v_edx;
    return v_eax;
}

#undef menu_shape_sheet_remove
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1011dfa0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) YmScheduler_fn_1011dfa0((struct o_10056270_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10))))
