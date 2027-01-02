/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102342c0 */
#define XI_TYPED
#include "menu_guide01_OnKeyDown_step_GetItemDataMenber_102342c0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper_101f7ad0.h"

void menu_guide01_OnKeyDown_step_GetItemDataMenber(struct o_102342c0_0 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102342c0_v56 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102342c0_v28 *t4;
    uintptr_t t5;
    struct o_102342c0_v56 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c));
        t1 = ((uint32_t)in_eax & 0xffffff00u) | self->f_64_1;
        *out_edx = in_edx;
        t2 = KaListBox_fn_10233f70((struct o_10233f70_0 *)((struct o_1022f540_v10 *)ecx), t1);
        t3 = (*out_edx);
        if (t2 != 0)
        {
            eax = t2;
            edx = t3;
            *out_edx = edx;
            t4 = ((struct o_102342c0_v28 *)(XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_ebp, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t5 = (*out_edx);
            if (t4 != 0)
            {
                eax = (uintptr_t)t4;
                edx = t5;
                if (((struct o_102342c0_v28 *)eax)->f_1598 != 0)
                {
                    eax = (uintptr_t)((struct o_102342c0_v28 *)eax)->f_1598;
                    if (((uintptr_t *)eax)[(int32_t)((uint32_t)arg1)] != 0)
                    {
                        eax = ((uintptr_t *)eax)[(int32_t)((uint32_t)arg1)];
                        *out_edx = edx;
                        t6 = ((struct o_102342c0_v56 *)(XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_ebp, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                        t7 = (*out_edx);
                        if (t6 != 0)
                        {
                            edx = t7;
                            esi = t6;
                            if (esi->f_1588 != 0)
                            {
                                if (esi->f_158c != 0)
                                {
                                    eax = esi->f_158c;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t8 = ((XI_AT(-12) KaListBox_DisableDraw((struct o_10221c30_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                                    t9 = (*out_edx);
                                    *out_edx = t9;
                                    t10 = KaListBox_DisableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), out_ecx, out_edx);
                                    t11 = (*out_edx);
                                    if (g_1057847c == 0)
                                    {
                                        eax = t10;
                                    }
                                    else
                                    {
                                        eax = t10;
                                        ecx = g_1057847c;
                                        edx = t11;
                                        *out_eax = eax;
                                        t12 = (XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
                                        eax = t12;
                                    }
                                    t13 = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi->f_158c));
                                    t14 = ((uint32_t)esi->f_158c & 0xffffff00u) | (*esi->f_1588);
                                    *out_edi = (uintptr_t)self;
                                    (XI_AT(-24) menu_guide01_OnKeyDown_step_GetItemDataMenber_step_Open_wrapper(t14, t13, 0u, t13, &pnx_callee_eax));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnKeyDown_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) menu_guide01_OnKeyDown_step_GetItemDataMenber((struct o_102342c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
