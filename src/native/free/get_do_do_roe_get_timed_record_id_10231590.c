/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231590 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "get_do_do_roe_get_timed_record_id_10231590.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_KaListBox_do_roe_get_timed_record_id_10230bd0.h"
#include "get_do_ctor_10231250.h"
#include "get_do_menu_button_rect_get_a_10231360.h"

uintptr_t get_do_do_roe_get_timed_record_id(uintptr_t arg4, uintptr_t arg1, struct o_101170f0_0 *arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    struct o_10231590_v51 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10231590_v51 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = ((struct o_10231590_1 *)arg1)->f_30;
        *out_edx = in_edx;
        t2 = ((XI_AT(-24) KaListBox_KaListBox_do_roe_get_timed_record_id((struct o_10230bd0_0 *)arg1, t1, in_eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t3 = (*out_edx);
        if (((int32_t)arg3) < 0)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
            ebp = t1;
            if (((int32_t)arg3) < ((int32_t)((struct o_10231590_1 *)arg1)->f_44))
            {
                if (((uintptr_t)(((unsigned char *)(((struct o_10231590_1 *)arg1)->f_20) + ((int32_t)arg3) * XI_BY(8, 12)))) == 0)
                {
                    eax = (uintptr_t)(((unsigned char *)(((struct o_10231590_1 *)arg1)->f_20) + ((int32_t)arg3) * XI_BY(8, 12)));
                }
                else
                {
                    eax = (uintptr_t)(((unsigned char *)(((struct o_10231590_1 *)arg1)->f_20) + ((int32_t)arg3) * XI_BY(8, 12)));
                    if (((struct o_100e87c0_18 *)eax)->f_0 != 0u)
                    {
                        esi = ((uint32_t)arg1 & 0xffff0000u) | ((struct o_100e87c0_18 *)eax)->f_0;
                        *out_edx = edx;
                        t4 = (uintptr_t)g_10621808;
                        t5 = ((struct o_10231590_v51 *)(XI_AT(-24) CTkItemData_GetItemDataMenber(0u, t4, (uint16_t)esi, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                        t6 = (*out_ecx);
                        t7 = (*out_edx);
                        if (t5 == 0)
                        {
                            eax = (uintptr_t)t5;
                            edx = t7;
                        }
                        else
                        {
                            eax = (uintptr_t)t5;
                            ecx = t6;
                            edx = t7;
                            edi = t5;
                            t8 = ((uint32_t)edx & 0xffffff00u) | (ebp == arg3);
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = t8;
                            t9 = ((XI_AT(-44) get_do_ctor(arg4, 0u, t8, (struct o_10231250_3 *)edi, (uintptr_t)arg2, esi, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                            t10 = (*out_ecx);
                            t11 = (*out_edx);
                            *out_edx = t11;
                            t12 = ((XI_AT(-60) get_do_menu_button_rect_get_a((struct o_10231360_0 *)edi, arg2, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
                            t13 = (*out_edx);
                            eax = t12;
                            edx = t13;
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_do_roe_get_timed_record_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) get_do_do_roe_get_timed_record_id((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101170f0_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
