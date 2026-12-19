/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102266e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_do_GetItem_102266e0.h"
#include "KaListBox_do_player_is_on_chocobo_10226d80.h"
#include "MenuPanels_singleton_wrapper_102265c0.h"
#include "MenuPanels_singleton_wrapper_a_102265a0.h"
#include "Menu_GetTableEntry_wrapper_10220fc0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "menu_abisortw_fn_10226620_10226620.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"
#include "mojishadow_10129f00.h"

void KaListBox_do_GetItem(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t ebx;
    uint32_t ecx;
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
                ebx = arg5 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
                t1 = (menu_abisortw_fn_10226620(XI_CAST(uint32_t *, arg1), arg5, &pnx_callee_eax), 0u);
                t2 = (*out_ecx);
                t3 = (*out_edx);
                if ((int32_t)t1 < 0)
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
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t4 = (menu_sortyn_fn_102225f0(2u, &pnx_callee_eax), 0u);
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
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t6 = (KaListBox_do_player_is_on_chocobo(ebp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            t9 = (menu_sortyn_fn_102225f0(1u, &pnx_callee_eax), 0u);
                            t10 = (*out_ecx);
                            t11 = (*out_edx);
                            arg_0x18 = (uint32_t)(t9);
                            ecx = t10;
                            edx = t11;
                        }
                    }
                    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != arg5)
                    {
                        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) == 2u)
                        {
                            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) == arg5)
                            {
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                t12 = (menu_sortyn_fn_102225f0(3u, &pnx_callee_eax), 0u);
                                t13 = (*out_edx);
                                arg_0x18 = (uint32_t)(t12);
                                edx = t13;
                            }
                        }
                    }
                    *out_ebx = ebx;
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t15 = (MenuPanels_singleton_wrapper_a(t14), 0u);
                    t16 = (*out_edx);
                    if (t15 == 0u)
                    {
                        edx = t16;
                    }
                    else
                    {
                        eax = t15;
                        t17 = arg_0x18;
                        *out_ebx = ebx;
                        *out_edx = arg3 + 0x12u;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        (mojishadow(arg3 + 0x12u, arg4, eax, 0u, t17, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t18 = (*out_edx);
                        edx = t18;
                    }
                    *out_ebx = ebx;
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    t19 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t20 = (MenuPanels_singleton_wrapper(t19, eax, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                    t21 = (*out_ecx);
                    t22 = (*out_edx);
                    if (t20 == 0u)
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
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t23 = (Menu_GetTableEntry_wrapper(eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t24 = (*out_edx);
                        if (t23 == 0u)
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
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            t25 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), arg3, arg4, 0x80808080u, 0u, 0u, ebp, ebx, eax, in_edi, edx, in_esi, in_fswx, ebp, ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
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
    return;
}
