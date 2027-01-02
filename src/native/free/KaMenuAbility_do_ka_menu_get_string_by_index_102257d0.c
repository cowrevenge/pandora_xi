/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102257d0 */
#define XI_TYPED
#include "KaMenuAbility_do_ka_menu_get_string_by_index_102257d0.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_10225430.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_102253e0.h"
#include "XiAtelMess_expand_entry_text_wrapper_10225560.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "call_Menu_GetTableEntry_stub_10220fb0.h"
#include "menu_abisortw_fn_10225680_10225680.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"
#include "mojishadow_10129f00.h"

uintptr_t KaMenuAbility_do_ka_menu_get_string_by_index(uintptr_t arg4, uint32_t arg5, uint32_t arg6, struct o_102257d0_3 *arg1, uintptr_t arg3, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    struct o_10005a40_v6146 *edi;
    uintptr_t edx;
    struct o_10004f10_18 *t1;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t4;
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
            if (((arg5 * 8u) + (uint32_t)arg1->f_20) == 0u)
            {
                eax = arg1->f_20;
                edx = in_edx;
            }
            else
            {
                eax = arg1->f_20;
                edi = (struct o_10005a40_v6146 *)XI_NARROW((arg5 * 8u) + (uint32_t)arg1->f_20);
                *out_eax = eax;
                *out_edx = in_edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t1 = (menu_abisortw_fn_10225680((struct o_10225680_0 *)arg1, edi->f_0, &pnx_callee_eax, out_edx), ((struct o_10004f10_18 *)pnx_callee_eax));
                }
                t2 = (uint32_t)(*out_ecx);
                t3 = (uint32_t)(*out_edx);
                *out_ecx = t2;
                *out_edx = t3;
                {
                    pnx_callee_eax = (*out_eax);
                    t4 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step_b((uint16_t *)t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                }
                t5 = (*out_ecx);
                t6 = (uint32_t)(*out_edx);
                if (((uint8_t)t4) == 0u)
                {
                    eax = t4;
                    ebp = arg6;
                }
                else
                {
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    *out_eax = (uint32_t)eax;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t7 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), pnx_callee_eax);
                    }
                    eax = t7;
                    ebp = t7;
                }
                *out_eax = eax;
                *out_edx = edi->f_0;
                t8 = edi->f_0;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = (menu_abisortw_fn_10225680((struct o_10225680_0 *)arg1, t8, &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t10 = (*out_ecx);
                t11 = (*out_edx);
                *out_ecx = t10;
                *out_edx = t11;
                {
                    pnx_callee_eax = (*out_eax);
                    t12 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step_a((struct o_10067de0_1 *)t9, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t13 = (*out_ecx);
                t14 = (*out_edx);
                if (((uint8_t)t12) == 0u)
                {
                    eax = t12;
                    ecx = t13;
                    edx = t14;
                }
                else
                {
                    eax = t12;
                    ecx = t13;
                    edx = t14;
                    *out_eax = (uint32_t)eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t15 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                    ebp = t15;
                }
                if (arg1->f_30 != arg5)
                {
                    if (arg1->f_6c == 2u)
                    {
                        if (arg1->f_70 == arg5)
                        {
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t18 = (menu_sortyn_fn_102225f0(3u, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t19 = (*out_edx);
                            eax = t18;
                            edx = t19;
                            ebp = t18;
                        }
                    }
                }
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t20 = ((XI_AT(-24) XiAtelMess_expand_entry_text_wrapper((struct o_10225560_0 *)arg1, edi->f_0, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t21 = (*out_ecx);
                t22 = (*out_edx);
                if (t20 == 0)
                {
                    eax = t20;
                    ecx = t21;
                    edx = t22;
                }
                else
                {
                    eax = t20;
                    ecx = t21;
                    edx = t22;
                    *out_eax = (uint32_t)arg3 + 0x12u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t23 = ((XI_AT(-40) mojishadow((uint32_t)arg3 + 0x12u, arg4, eax, 0u, ebp, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t24 = (*out_ecx);
                    t25 = (*out_edx);
                    eax = t23;
                    ecx = t24;
                    edx = t25;
                }
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t26 = (call_Menu_GetTableEntry_stub(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t27 = (*out_edx);
                if (t26 == 0)
                {
                    eax = t26;
                    edx = t27;
                }
                else
                {
                    eax = t26;
                    edx = t27;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t28 = (XI_AT(-36) YmMenuShape_Draw(0u, eax, 0u, arg3, arg4, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t29 = (*out_edx);
                    eax = t28;
                    edx = t29;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbility_do_ka_menu_get_string_by_index(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) KaMenuAbility_do_ka_menu_get_string_by_index((uintptr_t)(uintptr_t)(a0), (a1), (a2), (struct o_102257d0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
