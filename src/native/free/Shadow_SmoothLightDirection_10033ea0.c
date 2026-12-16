/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shadow_SmoothLightDirection_10033ea0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Vec3_Set_10026e50.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_scale_inplace_100272b0.h"

void Shadow_SmoothLightDirection(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d1;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d32;
    double d33;
    double d41;
    double d42;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        esi = arg_0x4;
    }
    else
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        esi = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x3ee66666u));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0xbf666666u));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-20)));
    t2 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fr(pnx_fcw, d5 * (double)(XI_GLOBAL(uint32_t, 0x1032a85cu)));
    arg_0x4 = xi_as_u32((float)((float)d6));
    if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t3;
        edx = t4;
        arg_0x4 = (uint32_t)(0x3f800000u);
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    (Vec3_SubInPlace(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x20u)), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    t9 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_eax = t9;
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t10 = (vec3_scale_inplace(XI_CAST(uint32_t *, esi), t9), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t13 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), XI_CAST(uint32_t *, esi)), 0u));
    t14 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = t14;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    t15 = (uint32_t)(uintptr_t)(vec3_normalize_copy((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), eax, esi, eax, esi, esi, &pnx_callee_eax, &pnx_callee_esi));
    t16 = in_ecx;
    t17 = machine_edx;
    d18 = (double)xi_ldf32(pnx_sp0 + (-4));
    d19 = (double)xi_ldf32(pnx_sp0 + (-12));
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d18) + xi_fr(pnx_fcw, d19 * d19))))));
    d20 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d18) + xi_fr(pnx_fcw, d19 * d19))));
    if ((xi_fsw(d20, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = t16;
        edx = t17;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0xbf800000u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
        t27 = (Vec3_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0u, 0xbf800000u, 0u), 0u);
        t28 = in_ecx;
        t29 = machine_edx;
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    else
    {
        eax = xi_fsw(d20, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t16;
        d21 = (double)xi_ldf32(pnx_sp0 + (-8));
        if (!(d21 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_10033f74;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        d22 = -xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-8)), (double)xi_as_f32(arg_0x4)));
        if (!(d22 < (double)(XI_GLOBAL(uint32_t, 0x1032a858u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (double)(XI_GLOBAL(uint32_t, 0x1032a858u)), (*pnx_top), 0u, in_fswx);
            goto L_10033f86;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (double)(XI_GLOBAL(uint32_t, 0x1032a858u)), (*pnx_top), 0u, in_fswx);
L_10033f74: ;
        d23 = (double)(float)-xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin((XI_GLOBAL(uint32_t, 0x1032a850u)))) * (double)xi_as_f32(arg_0x4));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d23));
L_10033f86: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t24 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t25 = in_ecx;
        t26 = machine_edx;
        eax = t24;
        ecx = t25;
        edx = t26;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t30 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t31 = machine_edx;
    d32 = xi_fpop(pnx_st, pnx_top);
    d33 = xi_fr(pnx_fcw, d32 * (double)(XI_GLOBAL(uint32_t, 0x1032a85cu)));
    arg_0x4 = xi_as_u32((float)((float)d33));
    if ((xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t31;
    }
    else
    {
        eax = xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t31;
        arg_0x4 = (uint32_t)(0x3f800000u);
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x14u)), 0u);
    t34 = in_ecx;
    t35 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = t35;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t36 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), t35), 0u);
    t37 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = t37;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t38 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u));
    t39 = in_ecx;
    t40 = machine_edx;
    d41 = (double)xi_ldf32(self + (20));
    if (!(d41 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t38 & 0xffff0000u) | (uint16_t)xi_fsw(d41, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t39;
        edx = t40;
        x0 = (double)xi_ldf32(self + (20));
    }
    else
    {
        eax = (t38 & 0xffff0000u) | (uint16_t)xi_fsw(d41, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t39;
        edx = t40;
        x0 = (double)xi_ldf32(self + (20));
        x0 = -x0;
    }
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x10329a18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
        d42 = (double)xi_ldf32(self + (28));
        if (!(d42 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(self + (28));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(self + (28));
            x0 = -x0;
        }
        if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x10329a18u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
            xi_st32(self + (20), (uint32_t)(0x3c23d70au));
        }
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-20)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(self + 0x14u), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return;
}
