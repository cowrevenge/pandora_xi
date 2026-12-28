/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102344d0 */
#define XI_TYPED
#include "menu_do_GetItemDataMenber_102344d0.h"
#include "KaListBox_fn_10233f70_10233f70.h"

/* not converted yet: menu_button_draw_text_shadow */
#ifdef XI_JUDGE32
#include "menu_button_draw_text_shadow_101171b0.h"
#ifdef XI_STACK
#define menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t menu_button_draw_text_shadow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define menu_button_draw_text_shadow(sp, ...) (menu_button_draw_text_shadow)(__VA_ARGS__)
#endif
/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
uintptr_t menu_do_GetItemDataMenber(uintptr_t self, struct o_1022f5c0_1 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    struct o_102341b0_v6 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102344d0_v25 *t4;
    uintptr_t t5;
    struct o_10233dc0_v33 *t6;
    if (g_10668ed4 != 0)
    {
        ecx = g_10668ed4;
        t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_102344d0_0 *)self)->f_64));
        *out_edx = in_edx;
        t2 = KaListBox_fn_10233f70((struct o_10233f70_0 *)ecx, t1);
        t3 = (*out_edx);
        if (t2 != 0)
        {
            eax = t2;
            edx = t3;
            *out_edx = edx;
            t4 = ((struct o_102344d0_v25 *)CTkItemData_GetItemDataMenber(-8, 0x0u, g_10621808, eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t5 = (*out_edx);
            if (t4 != 0)
            {
                eax = (uintptr_t)t4;
                edx = t5;
                if (((struct o_102344d0_v25 *)eax)->f_1598 != 0)
                {
                    eax = (uintptr_t)((struct o_102344d0_v25 *)eax)->f_1598;
                    if (((uintptr_t *)eax)[(int32_t)arg2] != 0)
                    {
                        eax = ((uintptr_t *)eax)[(int32_t)arg2];
                        t6 = ((struct o_10233dc0_v33 *)CTkItemData_GetItemDataMenber(-8, 0x0u, g_10621808, eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        if (t6 != 0)
                        {
                            eax = (uintptr_t)t6;
                            if (((struct o_10233dc0_v33 *)eax)->f_14c8 != 0u)
                            {
                                eax = ((struct o_10233dc0_v33 *)eax)->f_14c8;
                                ((uint32_t)menu_button_draw_text_shadow(-20, (uintptr_t)arg1, 0x10u, 0u, eax, arg3, 0u));
                            }
                        }
                    }
                }
            }
        }
    }
    return eax;
}

#undef menu_button_draw_text_shadow
#undef CTkItemData_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_do_GetItemDataMenber((uintptr_t)(uintptr_t)(a0), (struct o_1022f5c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10))))
