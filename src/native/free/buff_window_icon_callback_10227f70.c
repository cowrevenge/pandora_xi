/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "buff_window_icon_callback_10227f70.h"
#include "KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons_10227920.h"
#include "MenuPanels_DrawTargetEntryIcons_get_member_helper_10227130.h"
#include "buff_window_icon_callback_read_members_helper_102270f0.h"
#include "buff_window_icon_callback_read_members_helper_a_10227100.h"
#include "buff_window_icon_callback_shared_step_10227930.h"
#include "config_get_value_10193850.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "ntGameTimeGet_101039e0.h"
#include "status_icon_draw_10026ad0.h"

void buff_window_icon_callback(uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d14;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q12;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (ntGameTimeGet(eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = arg_0x14;
    *out_edx = t2;
    t4 = (buff_window_icon_callback_shared_step(arg1, t3, eax, arg1, edx, &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t1 * 0x3cu;
        edi = t4;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t7 = (config_get_value(0xc3u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t8 = machine_edx;
        if (t7 == 0u)
        {
            edx = t8;
            ebx = 0x80808080u;
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, arg1 + arg_0x14 * 4u + 0x2f0u)) == 0x7fffffffu)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, arg1 + arg_0x14 * 4u + 0x2f0u));
                ebx = 0x80808080u;
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, arg1 + arg_0x14 * 4u + 0x2f0u));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t9 = (buff_window_icon_callback_read_members_helper_a(edi, &pnx_callee_eax), 0u);
                t10 = machine_edx;
                if (t9 == 0xffu)
                {
                    edx = t10;
                    ebx = 0x80808080u;
                }
                else
                {
                    edx = t10;
                    t11 = edx - esi + 0x3bu;
                    q12 = (int64_t)cow_muls(0x88888889u, t11);
                    t13 = (uint32_t)((int32_t)(t11 + cow_qhi(q12)) >> 5u);
                    if ((int32_t)(t13 + (t13 >> 0x1fu)) > 15)
                    {
                        edx = t13 + (t13 >> 0x1fu);
                        ebx = 0x80808080u;
                    }
                    else
                    {
                        eax = t13 >> 0x1fu;
                        ecx = t11;
                        edx = t13 + (t13 >> 0x1fu);
                        *out_edx = edx;
                        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (648)) * (double)(XI_GLOBAL(uint32_t, 0x1033c280u)));
                        xi_fpush(pnx_st, pnx_top, d14);
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                        t16 = machine_edx;
                        edx = t16;
                        ebx = ((0x40u - t15 | 0xffff8000u) << 8u | 0x40u - t15) << 8u | 0x40u - t15;
                    }
                }
            }
        }
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t17 = (buff_window_icon_callback_read_members_helper(edi, &pnx_callee_eax), 0u);
        t18 = machine_edx;
        xi_st8(XI_PTR(unsigned char *, arg1 + arg_0x14 + 0x2d0u), (uint8_t)((uint8_t)t17));
        t19 = (MenuPanels_DrawTargetEntryIcons_get_member_helper(XI_CAST(uint32_t *, edi), &pnx_callee_eax), 0u);
        t20 = (XI_GLOBAL(uint32_t, 0x106671b8u));
        arg_0x14 = (uint32_t)(0x3fc00000u);
        if (t20 == 0u)
        {
            edx = t19;
        }
        else
        {
            eax = t19;
            ecx = t20;
            edx = t19;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t21 = (KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons(XI_CAST(uint32_t *, ecx), eax, &pnx_callee_eax), 0u);
            t22 = machine_edx;
            if ((uint8_t)t21 != 1u)
            {
                edx = t22;
            }
            else
            {
                edx = t22;
                arg_0x14 = (uint32_t)(0x3f400000u);
            }
        }
        t23 = arg_0x14;
        *out_eax = arg3 + 1u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t24 = (status_icon_draw(XI_CAST(unsigned char *, edx), arg3 + 1u, arg4 + 1u, t23, ebx, 0u, t23, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t25 = machine_edx;
        eax = t24;
        edx = t25;
    }
    *out_edx = edx;
    return;
}
