/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void XiEvent_open_password_window(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d11;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        edx = in_edx;
        loc_10 = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x58u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0x58u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t2 = (*out_edx);
        if (t1 == 0u)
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
            { pnx_callee_eax = (*out_eax); *out_ecx = eax; t3 = (XiEvent_open_password_window_inner_step(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(eax));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) == 0u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x18891u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t5 = YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0x18891u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t6 = (*out_edx);
        t7 = xi_ld32(XI_PTR(unsigned char *, t5));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t7));
        (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, t7)), t7, xi_ld32(XI_PTR(unsigned char *, t7)), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        t8 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
        d9 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t8 * (double)(XI_GLOBAL(float, 0x10329cf0u)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d9));
        t10 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
        d11 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t10 * (double)(XI_GLOBAL(float, 0x1033530cu)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d11));
        XiEvent_open_password_window_set_member_helper(XI_CAST(uint32_t *, ecx), 1u);
        t12 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
        t13 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
        t14 = arg_0x4 + 0x18892u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
        *out_edx = t13;
        t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        t16 = credits_load_from_data(XI_CAST(unsigned char *, t15), t14, t13, t12, 0u, t14, (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_edx = t18;
        t19 = menu_fulllog_fn_101cc4f0();
        t20 = (*out_edx);
        if (t19 == 0u)
        {
            eax = t19;
            edx = t20;
        }
        else
        {
            eax = t19;
            edx = t20;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax + 0x7cu));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0xfffffffeu));
            *out_eax = eax + 0x7cu;
            *out_edx = edx;
            { *out_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)); XiEvent_open_password_window_forward_helper((*out_eax), out_ecx, out_edx); t21 = 0u; }
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
        }
        *out_edx = edx;
        t23 = text_input_get_line_height(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))), eax, (*out_edx), pnx_st, pnx_top, pnx_fcw);
        t24 = (*out_edx);
        *out_edx = t24;
        t25 = TextInputFiles_GetScaleTimes0(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))), t23, (*out_edx), pnx_st, pnx_top, pnx_fcw);
        t26 = (*out_edx);
        *out_edx = t26;
        t27 = text_input_get_char_width(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))), t25, (*out_edx), pnx_st, pnx_top, pnx_fcw);
        t28 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
        *out_edx = t28;
        t29 = text_input_scale_x(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))), 0x10u, t27, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x100u));
        t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        arg_0x4 = t29;
        t32 = text_input_scale_x(XI_CAST(unsigned char *, t31), 0x100u, t29, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t33 = arg_0x4;
        t34 = (XI_GLOBAL(uint16_t, 0x106218bau));
        t35 = (XI_GLOBAL(uint16_t, 0x106218b6u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)((uint16_t)(t23 - t33)));
        xi_st16(pnx_sp0 + (-4), (uint16_t)((uint16_t)(t23 + t27 + t32)));
        xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)(t34 - t35)));
        t36 = xi_ld32(pnx_sp0 + (-4));
        xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)t25));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xff000000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t36));
        t37 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t37));
        (password_window_open(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t37, t36, 0xff000000u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax), pnx_callee_eax);
        ebx = xi_ld32(pnx_sp0 + (-20));
        ebp = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
