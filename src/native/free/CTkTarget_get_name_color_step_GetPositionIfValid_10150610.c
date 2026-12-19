/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_get_name_color_step_GetPositionIfValid_10150610.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"

uint32_t CTkTarget_get_name_color_step_GetPositionIfValid(uint32_t arg6, uint32_t arg7, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
double d3;
    double d31;
    double d34;
    double d35;
    double d4;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_34;
    uint32_t loc_38;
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
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    t1 = arg_0x14;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    edx = in_edx;
    ebp = arg_0x10 + 1u;
    esi = arg_0x4;
    edi = arg_0x8;
    loc_34 = t1;
    loc_38 = 0u;
L_10150639: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (20), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (1))));
    arg_0x4 = (uint32_t)(t2);
    d3 = (double)(int32_t)arg_0x4;
    if ((xi_fsw(d3, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, ebp) + (-1));
        x0 = d3;
        arg_0x8 = (uint32_t)(0u);
    }
    else
    {
        edx = xi_ld8(XI_PTR(unsigned char *, ebp) + (-1));
        x0 = d3;
        d4 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329a08u)));
        arg_0x8 = (float)((float)d4);
    }
    d5 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329a08u)));
    arg_0x4 = (float)((float)d5);
    if (edx == 0u) goto L_1015083e;
    eax = edx;
    if (eax == 1u) goto L_1015070a;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10150752;
    }
    if (arg3 != 0u)
    {
        t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (520)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (520)));
    }
    else
    {
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (520)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (520)));
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
    eax = t16;
L_1015074e: ;
    arg_0x10 = xi_as_u32((float)((float)x0));
L_10150752: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (2)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
        arg_0x10 = (uint32_t)(0u);
    }
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t26 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-68)));
    t27 = (CTkInputCtrl_fn_10159c80(XI_CAST(uint32_t *, t26), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), eax, &pnx_callee_eax), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        eax = t27;
        ecx = t28;
        if (arg_0x14 == 0u)
        {
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        }
    }
    else
    {
        edx = t29;
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
        (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t30 = (*out_ecx);
        d31 = xi_fpop(pnx_st, pnx_top);
        arg_0x14 = (float)((float)d31);
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        *out_ecx = t30;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
        t32 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t33 = (*out_ecx);
        d34 = xi_fpop(pnx_st, pnx_top);
        d35 = (double)arg_0x14;
        if ((xi_fsw(d34, d35, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = t33;
        }
        else
        {
            t36 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t36));
            t37 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t37));
            t38 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t38));
            t39 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t39));
            ecx = t39;
        }
        arg_0x10 = (uint32_t)(0u);
    }
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-68)));
    t40 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_edx);
    d42 = xi_fpop(pnx_st, pnx_top);
    d43 = xi_fr(pnx_fcw, d42 - (double)arg_0x10);
    arg_0x14 = (float)((float)d43);
    d44 = (double)arg_0x4;
    if ((xi_fsw(d43, d44, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        x0 = d42;
        goto L_10150860;
    }
    eax = xi_fsw(d43, d44, (*pnx_top), 1u, in_fswx) & 0x4100u;
    edx = t41;
    x0 = d42;
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032cf58u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u) goto L_10150862;
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032cf58u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    d45 = (double)arg_0x14;
    d46 = (double)arg_0x8;
    if ((xi_fsw(d45, d46, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg7));
        loc_34 = arg7;
    }
L_1015083e: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_38 + 1u));
    if ((int32_t)(loc_38 + 1u) < 2)
    {
        ebp = ebp + 4u;
        loc_38 = loc_38 + 1u;
        goto L_10150639;
    }
    return loc_34;
L_1015070a: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t25));
    eax = t25;
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (520)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (520)));
    goto L_1015074e;
L_10150860: ;
L_10150862: ;
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    return arg6;
    return eax;
}
