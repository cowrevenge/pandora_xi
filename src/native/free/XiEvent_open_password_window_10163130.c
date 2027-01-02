/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163130 */
#define XI_TYPED
#include "XiEvent_open_password_window_10163130.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_GetScaleTimes0_1019ed20.h"
#include "XiEvent_open_password_window_forward_helper_1019eac0.h"
#include "XiEvent_open_password_window_inner_step_1019e800.h"
#include "XiEvent_open_password_window_set_member_helper_1019ed60.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "credits_load_from_data_1019e940.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "password_window_open_101633a0.h"
#include "text_input_get_char_width_1019ed30.h"
#include "text_input_get_line_height_1019ed10.h"
#include "text_input_scale_x_1019ed40.h"

void XiEvent_open_password_window(struct o_10163130_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10163130_v42 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    uint32_t l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    float l_c;
    struct o_10163130_v42 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    struct o_10163130_t3 *ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10163130_t3 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10163130_t3 *t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    struct o_10163130_v42 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_10.f_0 = in_esi;
    if (self->f_c != 0)
    {
        edx = in_edx;
        loc_10 = in_esi;
    }
    else
    {
        eax = (uintptr_t)self->f_c;
        l_14.f_0 = 0x58u;
        *out_eax = eax;
        {
            l_10.f_0 = in_esi;
            *(uint32_t *)&l_c = *(uint32_t *)&l_c;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x58u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (*out_edx);
        if (t1 == 0)
        {
            edx = t2;
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = eax;
                t3 = (XiEvent_open_password_window_inner_step(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        self->f_c = ((struct o_10163130_t3 *)eax);
        loc_10 = l_10.f_0;
    }
    if (self->f_10 == 0)
    {
        l_14.f_0 = 0x18891u;
        l_18.f_0 = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)(&l_8);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = ((struct o_10163130_v42 *)(XI_AT(-28) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_8), 0x18891u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t6 = (*out_edx);
        t7 = t5->f_0_4;
        self->f_10 = t7;
        (YmResource_AddRef(((struct o_10005a40_v6732 *)t7)->f_0, t7, ((struct o_10005a40_v6732 *)t7)->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        loc_10 = l_10.f_0;
    }
    if (self->f_c == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        ecx = self->f_c;
        l_14.f_0 = in_ebx;
        l_18.f_0 = in_ebp;
        l_1c.f_0 = in_edi;
        l_20 = 1u;
        t8 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        *(uint32_t *)&l_c = t8;
        d9 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t8)) * ((double)g_10329cf0)));
        *(float *)&l_8.f_0_4 = (float)((float)d9);
        t10 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        *(uint32_t *)&l_c = t10;
        d11 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t10)) * ((double)g_1033530c)));
        l_c = (float)((float)d11);
        XiEvent_open_password_window_set_member_helper((struct o_1019ed60_0 *)ecx, 1u);
        t12 = *(uint32_t *)&l_c;
        l_20 = t12;
        t13 = l_8.f_0_4;
        l_24.f_0 = t13;
        t14 = (uint32_t)arg_0x4 + 0x18892u;
        l_28.f_0 = t14;
        *out_edx = t13;
        t15 = self->f_c;
        t16 = (XI_AT(-44) credits_load_from_data((struct o_1019e940_0 *)t15, t14, t13, t12, 0u, t14, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_edx = t18;
        t19 = menu_fulllog_fn_101cc4f0();
        t20 = (*out_edx);
        if (t19 == 0)
        {
            eax = t19;
            edx = t20;
        }
        else
        {
            eax = t19;
            edx = t20;
            l_20 = (uint32_t)((uint32_t)eax + 0x7cu);
            l_24.f_0 = 0xfffffffeu;
            *out_eax = (uint32_t)eax + 0x7cu;
            *out_edx = edx;
            {
                *out_ecx = (uintptr_t)self->f_c;
                t21 = XiEvent_open_password_window_forward_helper((uint32_t)(*out_eax), out_ecx, out_edx, 0xfffffffeu, (uint32_t)eax + 0x7cu, 0);
            }
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
        }
        *out_edx = edx;
        t23 = text_input_get_line_height((struct o_1019ed10_0 *)self->f_c, eax, (*out_edx), pnx_st, pnx_top, pnx_fcw);
        t24 = (*out_edx);
        *out_edx = t24;
        t25 = TextInputFiles_GetScaleTimes0((struct o_1019ed10_0 *)self->f_c, t23, (*out_edx), pnx_st, pnx_top, pnx_fcw);
        t26 = (*out_edx);
        *out_edx = t26;
        t27 = text_input_get_char_width((struct o_1019ed10_0 *)self->f_c, t25, (*out_edx), pnx_st, pnx_top, pnx_fcw);
        t28 = (*out_edx);
        l_20 = 0x10u;
        *out_edx = t28;
        t29 = text_input_scale_x((struct o_1019ed10_0 *)self->f_c, 0x10u, t27, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t30 = (*out_edx);
        l_20 = 0x100u;
        t31 = self->f_c;
        arg_0x4 = t29;
        t32 = text_input_scale_x((struct o_1019ed10_0 *)t31, 0x100u, t29, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t33 = (uint32_t)arg_0x4;
        t34 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
        t35 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
        l_8.f_0_2 = (uint16_t)((uint16_t)((uint32_t)t23 - t33));
        l_4.f_0_2 = (uint16_t)((uint16_t)(((uint32_t)t23 + t27) + t32));
        *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)((uint16_t)(t34 - t35));
        t36 = l_4.f_0_4;
        *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)((uint16_t)t25);
        l_20 = 0xff000000u;
        l_24.f_0 = t36;
        t37 = l_8.f_0_4;
        l_28.f_0 = t37;
        (password_window_open((struct x_CTkMyRoom2 *)self, t37, (uint32_t)t36, 0xff000000u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        ebx = l_14.f_0;
        ebp = l_18.f_0;
        edi = l_1c.f_0;
        loc_10 = l_10.f_0;
    }
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_open_password_window(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a7) XiEvent_open_password_window((struct o_10163130_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
