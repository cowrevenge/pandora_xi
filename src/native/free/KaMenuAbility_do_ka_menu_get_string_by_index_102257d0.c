/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102257d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbility_do_ka_menu_get_string_by_index_102257d0.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_10225430.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_102253e0.h"
#include "XiAtelMess_expand_entry_text_wrapper_10225560.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "call_Menu_GetTableEntry_stub_10220fb0.h"
#include "menu_abisortw_fn_10225680_10225680.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"
#include "mojishadow_10129f00.h"

void KaMenuAbility_do_ka_menu_get_string_by_index(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg5 < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg5 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            if (arg5 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                edx = in_edx;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                edi = arg5 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                *out_eax = eax;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
                t1 = (menu_abisortw_fn_10225680(XI_CAST(uint32_t *, arg1), xi_ld32(XI_PTR(unsigned char *, edi) + (0)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t2 = (*out_ecx);
                t3 = (*out_edx);
                *out_ecx = t2;
                *out_edx = t3;
                t4 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step_b(t1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if ((uint8_t)t4 == 0u)
                {
                    eax = t4;
                    ebp = arg6;
                }
                else
                {
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t7 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), 0u);
                    eax = t7;
                    ebp = t7;
                }
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t9 = (menu_abisortw_fn_10225680(XI_CAST(uint32_t *, arg1), t8, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                *out_ecx = t10;
                *out_edx = t11;
                t12 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step_a(t9, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t13 = (*out_ecx);
                t14 = (*out_edx);
                if ((uint8_t)t12 == 0u)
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
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t15 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), 0u);
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                    ebp = t15;
                }
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != arg5)
                {
                    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) == 2u)
                    {
                        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) == arg5)
                        {
                            *out_eax = eax;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            t18 = (menu_sortyn_fn_102225f0(3u, &pnx_callee_eax), 0u);
                            t19 = (*out_edx);
                            eax = t18;
                            edx = t19;
                            ebp = t18;
                        }
                    }
                }
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t20 = (XiAtelMess_expand_entry_text_wrapper(arg1, xi_ld32(XI_PTR(unsigned char *, edi) + (0)), 0u, edi, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t21 = (*out_ecx);
                t22 = (*out_edx);
                if (t20 == 0u)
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
                    *out_eax = arg3 + 0x12u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t23 = (mojishadow(arg3 + 0x12u, arg4, eax, 0u, ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t24 = (*out_ecx);
                    t25 = (*out_edx);
                    eax = t23;
                    ecx = t24;
                    edx = t25;
                }
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t26 = (call_Menu_GetTableEntry_stub(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t27 = (*out_edx);
                if (t26 == 0u)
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
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                    t28 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), arg3, arg4, 0x80808080u, 0u, 0u, ebp, in_ebx, eax, edi, edx, in_esi, in_fswx, ebp, in_ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t29 = (*out_edx);
                    eax = t28;
                    edx = t29;
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
