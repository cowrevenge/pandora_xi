/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231650 */
#define XI_TYPED
#include "get_do_get_do_GetItemDataMenber_wrapper_a_10231650.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "get_do_GetItemDataMenber_wrapper_a_10231080.h"
#include "get_do_ctor_10231250.h"
#include "get_do_menu_button_rect_get_a_10231360.h"

uintptr_t get_do_get_do_GetItemDataMenber_wrapper_a(uintptr_t arg4, struct o_10231650_1 *arg1, struct o_101170f0_0 *arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10231590_v51 *ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_10001520_v178 *t3;
    struct o_10231590_v51 *t4;
    uintptr_t t5;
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
        *out_edx = in_edx;
        t1 = ((XI_AT(-20) get_do_GetItemDataMenber_wrapper_a(0u, (struct o_10231080_1 *)arg1, in_df, in_eax, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10231080_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t2 = (*out_edx);
        if (((int32_t)arg3) < 0)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            if (((int32_t)arg3) < ((int32_t)arg1->f_44))
            {
                if (((arg3 * 8u) + (uint32_t)arg1->f_20) == 0u)
                {
                    eax = (arg3 * 8u) + (uint32_t)arg1->f_20;
                }
                else
                {
                    eax = (arg3 * 8u) + (uint32_t)arg1->f_20;
                    if ((*((uint16_t *)eax)) != 0u)
                    {
                        esi = (in_esi & 0xffff0000u) | (*((uint16_t *)eax));
                        *out_eax = eax;
                        *out_edx = edx;
                        t3 = g_10621808;
                        t4 = ((struct o_10231590_v51 *)(XI_AT(-24) CTkItemData_GetItemDataMenber(0u, (uintptr_t)t3, (uint16_t)esi, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                        t5 = (*out_ecx);
                        t6 = (*out_edx);
                        if (t4 == 0)
                        {
                            eax = (uintptr_t)t4;
                            edx = t6;
                        }
                        else
                        {
                            ecx = t5;
                            edx = t6;
                            ebx = t4;
                            if (arg1->f_40 == 0)
                            {
                                eax = arg1->f_40;
                            }
                            else
                            {
                                t7 = ((uint32_t)edx & 0xffffff00u) | (arg1->f_30 == arg3);
                                *out_eax = arg1->f_30;
                                *out_ecx = ecx;
                                *out_edx = t7;
                                t8 = arg1->f_30;
                                t9 = ((XI_AT(-44) get_do_ctor(arg4, 1u, t7, (struct o_10231250_3 *)ebx, (uintptr_t)arg2, esi, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                t10 = (*out_ecx);
                                t11 = (*out_edx);
                                if (((uint16_t)esi) >= 0xf200u)
                                {
                                    eax = t9;
                                    edx = t11;
                                }
                                else
                                {
                                    eax = t9;
                                    ecx = t10;
                                    edx = t11;
                                    *out_edx = edx;
                                    t12 = ((XI_AT(-36) get_do_menu_button_rect_get_a((struct o_10231360_0 *)ebx, arg2, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
                                    t13 = (*out_edx);
                                    eax = t12;
                                    edx = t13;
                                }
                            }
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
#define get_do_get_do_GetItemDataMenber_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) get_do_get_do_GetItemDataMenber_wrapper_a((uintptr_t)(uintptr_t)(a0), (struct o_10231650_1 *)(uintptr_t)(a1), (struct o_101170f0_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
