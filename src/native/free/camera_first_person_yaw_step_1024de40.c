/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024de40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "camera_first_person_yaw_step_1024de40.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "scnCameraGetInfo_10273390.h"
#include "scnGetFlags_10271eb0.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void camera_first_person_yaw_step(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
double d10;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d20;
    double d21;
    double d22;
    double d30;
    double d31;
    double d32;
    double d34;
    double d35;
    double d36;
    double d37;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_48;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t18;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t33;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-60)));
    (scnGetFlags((uint32_t)(uintptr_t)(pnx_sp0 + (-44))), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if (!(xi_ld32(pnx_sp0 + (-44)) >> 8u & 1u))
    {
        ecx = t1;
        esi = arg_0x4;
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
        eax = t3;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
        loc_48 = t3;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-44));
        edx = t2;
        esi = arg_0x4;
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(6u));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
        loc_48 = 6u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t4 = (scnCameraGetInfo(loc_48, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3fu));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 6u, in_esi, xi_ld32(pnx_sp0 + (-56)));
    t8 = in_ecx;
    t9 = machine_edx;
    d10 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)-d10));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3fu));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 7u, 0x3fu, 6u);
    t12 = in_ecx;
    t13 = machine_edx;
    d14 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)-d14));
    d15 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x1033cd60u)));
    arg_0x4 = xi_as_u32((float)((float)d15));
    d16 = (double)(float)xi_fr(pnx_fcw, d15 - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)d16));
    d17 = fabs(xi_fr(pnx_fcw, d15 - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68))));
    xi_stf64(pnx_sp0 + (-40), (double)(d17));
    t18 = CTkInputCtrl_fn_10014cf0(t11, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    d19 = xi_fpop(pnx_st, pnx_top);
    d20 = xi_fr(pnx_fcw, d19 * (double)(XI_GLOBAL(uint32_t, 0x1033cd5cu)));
    d21 = xi_ldf64(pnx_sp0 + (-40));
    if (d20 < d21)
    {
        eax = (t18 & 0xffff0000u) | (uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx);
        d22 = (double)xi_ldf32(pnx_sp0 + (-52));
        if (!(d22 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1033cd5cu)));
        }
        else
        {
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
            x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x1033cd5cu)));
        }
        arg_0x4 = xi_as_u32((float)((float)x0));
    }
    t23 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    (SqQuat_FromRotationY((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), t23, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t24 = xi_ld32(pnx_sp0 + (-56)) + 0x68u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t25 = (SqQuatMul_Mul((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t24, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t26 = xi_ld32(pnx_sp0 + (-56)) + 0x68u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t26));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = t26;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-80)));
    t27 = (vec4_copy(XI_CAST(uint32_t *, t26), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t28 = in_ecx;
    t29 = machine_edx;
    d30 = (double)xi_ldf32(pnx_sp0 + (-48));
    if ((xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t28;
        edx = t29;
        x0 = (double)xi_ldf32(pnx_sp0 + (-48));
        x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1033cd54u)));
    }
    else
    {
        eax = xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t28;
        edx = t29;
        x0 = (double)xi_ldf32(pnx_sp0 + (-48));
        x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1033cd58u)));
    }
    arg_0x4 = xi_as_u32((float)((float)x0));
    d31 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)d31));
    d32 = fabs(xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72))));
    xi_stf64(pnx_sp0 + (-40), (double)(d32));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-60)));
    t33 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    d34 = xi_fpop(pnx_st, pnx_top);
    d35 = xi_fr(pnx_fcw, d34 * (double)(XI_GLOBAL(uint32_t, 0x1033cd5cu)));
    d36 = xi_ldf64(pnx_sp0 + (-40));
    if (d35 < d36)
    {
        eax = (t33 & 0xffff0000u) | (uint16_t)xi_fsw(d35, d36, (*pnx_top), 0u, in_fswx);
        d37 = (double)xi_ldf32(pnx_sp0 + (-52));
        if (!(d37 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1033cd5cu)));
        }
        else
        {
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
            x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x1033cd5cu)));
        }
        arg_0x4 = xi_as_u32((float)((float)x0));
    }
    t38 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    (SqQuat_FromRotationX((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), t38, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t39 = xi_ld32(pnx_sp0 + (-56)) + 0x68u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    (SqQuatMul_Mul((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t39, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t40 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t41 = xi_ld32(pnx_sp0 + (-56)) + 0x68u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t41));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_ecx = t41;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-80)));
    t42 = (vec4_copy(XI_CAST(uint32_t *, t41), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t43 = in_ecx;
    t44 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-88)));
    (sqxfXformTD_Update(t44, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    return;
}
