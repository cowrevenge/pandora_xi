/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230090 */
#define XI_TYPED
#include "menu_button_draw_text_shadow_wrapper_wrapper_10230090.h"

/* not converted yet: menu_abisortw_fn_10221f50 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_10221f50_10221f50.h"
#ifdef XI_STACK
#define menu_abisortw_fn_10221f50(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (menu_abisortw_fn_10221f50)((a0), (struct menu_abisortw *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define menu_abisortw_fn_10221f50(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (menu_abisortw_fn_10221f50)((a0), (struct menu_abisortw *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void menu_abisortw_fn_10221f50(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_10221f50(sp, ...) (menu_abisortw_fn_10221f50)(__VA_ARGS__)
#endif
/* not converted yet: menu_button_draw_text_shadow_wrapper */
#ifdef XI_JUDGE32
#include "menu_button_draw_text_shadow_wrapper_10230060.h"
#ifdef XI_STACK
#define menu_button_draw_text_shadow_wrapper(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (menu_button_draw_text_shadow_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define menu_button_draw_text_shadow_wrapper(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (menu_button_draw_text_shadow_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void menu_button_draw_text_shadow_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_button_draw_text_shadow_wrapper(sp, ...) (menu_button_draw_text_shadow_wrapper)(__VA_ARGS__)
#endif
void menu_button_draw_text_shadow_wrapper_wrapper(uint32_t pnx_entry, uintptr_t self, struct o_10221f50_11 *in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    struct o_10221f50_11 *eax;
    uintptr_t edx;
    struct o_10221f50_11 *t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10230098;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10221f50_11 *)reg_eax);
        t1 = (menu_button_draw_text_shadow_wrapper(-8, 0x0u, self, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), ((struct o_10221f50_11 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10230098:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)eax;
        *out_edx = edx;
        reg_eax = (menu_abisortw_fn_10221f50(0, 0x0u, self, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    return;
}

#undef menu_abisortw_fn_10221f50
#undef menu_button_draw_text_shadow_wrapper
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_draw_text_shadow_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) menu_button_draw_text_shadow_wrapper_wrapper(((a0) == 0x10230098u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10221f50_11 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
