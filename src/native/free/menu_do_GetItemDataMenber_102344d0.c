/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102344d0 */
#define XI_TYPED
#include "menu_do_GetItemDataMenber_102344d0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "menu_button_draw_text_shadow_101171b0.h"

uintptr_t menu_do_GetItemDataMenber(uintptr_t self, struct o_1022a8b0_v221 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    struct o_1022f540_v10 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102342c0_v28 *t4;
    uintptr_t t5;
    struct o_101ec920_v139 *t6;
    if ((*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c)) != 0)
    {
        ecx = *((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c);
        t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_101ff920_v67 *)self)->f_64));
        *out_edx = in_edx;
        t2 = KaListBox_fn_10233f70((struct o_10233f70_0 *)ecx, t1);
        t3 = (*out_edx);
        if (t2 != 0)
        {
            eax = t2;
            edx = t3;
            *out_edx = edx;
            t4 = ((struct o_102342c0_v28 *)(XI_AT(-8) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t5 = (*out_edx);
            if (t4 != 0)
            {
                eax = (uintptr_t)t4;
                edx = t5;
                if (((struct o_102342c0_v28 *)eax)->f_1598 != 0)
                {
                    eax = (uintptr_t)((struct o_102342c0_v28 *)eax)->f_1598;
                    if (((uintptr_t *)eax)[(int32_t)arg2] != 0)
                    {
                        eax = ((uintptr_t *)eax)[(int32_t)arg2];
                        t6 = ((struct o_101ec920_v139 *)(XI_AT(-8) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                        if (t6 != 0)
                        {
                            eax = (uintptr_t)t6;
                            if (((struct o_101ec920_v139 *)eax)->f_14c8 != 0)
                            {
                                eax = ((struct o_101ec920_v139 *)eax)->f_14c8;
                                (XI_AT(-20) menu_button_draw_text_shadow((struct o_101170f0_0 *)arg1, arg3, 0x10u, 0u, eax, 0u));
                            }
                        }
                    }
                }
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_do_GetItemDataMenber((uintptr_t)(uintptr_t)(a0), (struct o_1022a8b0_v221 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10))))
