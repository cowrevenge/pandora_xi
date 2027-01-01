/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102300a0 */
#define XI_TYPED
#include "menu_quest00_OnDrawPrimitive_102300a0.h"
#include "menu_button_draw_text_shadow_wrapper_wrapper_10230090.h"
#include "menu_do_menu_button_draw_text_shadow_wrapper_10230050.h"

/* not converted yet: menu_quest00_OnDrawPrimitive_inner_step */
#ifdef XI_JUDGE32
#include "menu_quest00_OnDrawPrimitive_inner_step_1022fb30.h"
#ifdef XI_STACK
#define menu_quest00_OnDrawPrimitive_inner_step(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(menu_quest00_OnDrawPrimitive_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define menu_quest00_OnDrawPrimitive_inner_step(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(menu_quest00_OnDrawPrimitive_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t menu_quest00_OnDrawPrimitive_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_quest00_OnDrawPrimitive_inner_step(sp, ...) (menu_quest00_OnDrawPrimitive_inner_step)(__VA_ARGS__)
#endif
uintptr_t menu_quest00_OnDrawPrimitive(struct o_102300a0_0 *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    if (self->f_68 == 0)
    {
        eax = self->f_68;
        goto L_102300b8;
    }
    eax = self->f_68;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102300b3;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_102300bd;
    }
    eax = ((uint32_t)eax) - 1u;
    (XI_AT(0) menu_button_draw_text_shadow_wrapper_wrapper(0u, (uintptr_t)self, (struct o_10221f50_11 *)eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi));
    return eax;
L_102300b3:;
    (XI_AT(0) menu_do_menu_button_draw_text_shadow_wrapper(0u, (uintptr_t)self, in_df, eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, (struct o_10221f50_11 *)eax, in_esi, &pnx_callee_edx, &pnx_callee_esi));
    return eax;
L_102300b8:;
    return menu_quest00_OnDrawPrimitive_inner_step(0, (uintptr_t)self, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
L_102300bd:;
    return (uint32_t)eax;
}

#undef menu_quest00_OnDrawPrimitive_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_quest00_OnDrawPrimitive((struct o_102300a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
