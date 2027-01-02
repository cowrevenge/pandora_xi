/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102266e0 */
#define XI_TYPED
#include "KaListBox_do_GetItem_102266e0.h"
#include "KaListBox_do_player_is_on_chocobo_10226d80.h"
#include "MenuPanels_singleton_wrapper_102265c0.h"
#include "MenuPanels_singleton_wrapper_a_102265a0.h"
#include "Menu_GetTableEntry_wrapper_10220fc0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "menu_abisortw_fn_10226620_10226620.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"
#include "mojishadow_10129f00.h"

uintptr_t KaListBox_do_GetItem(uintptr_t arg4, uintptr_t arg5, struct o_102266e0_2 *arg1, uintptr_t arg3, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)arg5) < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)arg5) >= ((int32_t)arg1->f_44))
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            if ((((uint32_t)arg5 * 8u) + (uint32_t)arg1->f_20) == 0u)
            {
                eax = arg1->f_20;
                edx = in_edx;
            }
            else
            {
                ebx = ((uint32_t)arg5 * 8u) + (uint32_t)arg1->f_20;
                *out_edx = in_edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t1 = (menu_abisortw_fn_10226620((struct o_102240b0_0 *)arg1, arg5, &pnx_callee_eax), pnx_callee_eax);
                }
                t2 = (*out_ecx);
                t3 = (*out_edx);
                if (((int32_t)t1) < 0)
                {
                    eax = t1;
                    edx = t3;
                }
                else
                {
                    ecx = t2;
                    edx = t3;
                    ebp = t1;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t4 = (menu_sortyn_fn_102225f0(2u, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t5 = (*out_edx);
                    if (arg_0x18 == t4)
                    {
                        ecx = arg_0x18;
                        edx = t5;
                    }
                    else
                    {
                        ecx = arg_0x18;
                        edx = t5;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t6 = (KaListBox_do_player_is_on_chocobo(ebp, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                        }
                        t7 = (*out_ecx);
                        t8 = (*out_edx);
                        if (t6 == 0u)
                        {
                            ecx = t7;
                            edx = t8;
                        }
                        else
                        {
                            ecx = t7;
                            edx = t8;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t9 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t10 = (*out_ecx);
                            t11 = (*out_edx);
                            arg_0x18 = t9;
                            ecx = t10;
                            edx = t11;
                        }
                    }
                    if (arg1->f_30 != arg5)
                    {
                        if (arg1->f_64 == 2u)
                        {
                            if (arg1->f_68 == arg5)
                            {
                                *out_edx = edx;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    t12 = (menu_sortyn_fn_102225f0(3u, &pnx_callee_eax), pnx_callee_eax);
                                }
                                t13 = (*out_edx);
                                arg_0x18 = t12;
                                edx = t13;
                            }
                        }
                    }
                    *out_ebx = ebx;
                    *out_eax = ((struct o_10005a40_v6146 *)ebx)->f_0;
                    t14 = ((struct o_10005a40_v6146 *)ebx)->f_0;
                    t15 = (XI_AT(-24) MenuPanels_singleton_wrapper_a(t14));
                    t16 = (*out_edx);
                    if (t15 == 0)
                    {
                        edx = t16;
                    }
                    else
                    {
                        eax = t15;
                        t17 = arg_0x18;
                        *out_ebx = ebx;
                        *out_edx = (uint32_t)arg3 + 0x12u;
                        {
                            pnx_callee_eax = (*out_eax);
                            ((XI_AT(-40) mojishadow((uint32_t)arg3 + 0x12u, arg4, eax, 0u, t17, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t18 = (*out_edx);
                        edx = t18;
                    }
                    *out_ebx = ebx;
                    *out_eax = ((struct o_10005a40_v6146 *)ebx)->f_0;
                    t19 = ((struct o_10005a40_v6146 *)ebx)->f_0;
                    {
                        pnx_callee_eax = (*out_eax);
                        t20 = ((XI_AT(-24) MenuPanels_singleton_wrapper(t19, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
                    }
                    t21 = (*out_ecx);
                    t22 = (*out_edx);
                    if (t20 == 0)
                    {
                        eax = t20;
                        edx = t22;
                    }
                    else
                    {
                        eax = t20;
                        ecx = t21;
                        edx = t22;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t23 = (Menu_GetTableEntry_wrapper(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                        }
                        t24 = (*out_edx);
                        if (t23 == 0)
                        {
                            eax = t23;
                            edx = t24;
                        }
                        else
                        {
                            eax = t23;
                            edx = t24;
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t25 = (XI_AT(-40) YmMenuShape_Draw(0u, eax, 0u, arg3, arg4, 0x80808080u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t26 = (*out_edx);
                            eax = t25;
                            edx = t26;
                        }
                    }
                }
            }
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_do_GetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) KaListBox_do_GetItem((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102266e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
