/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_vec4_copy_10294fb0.h"
#include "SceneCamera_do__CIacos_1027b2e0.h"
#include "SqQuat_Negate_1027af10.h"
#include "SqQuat_Set_1027a740.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"
#include "vec4_copy_1027a720.h"

void game_do_vec4_copy(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d13;
    double d18;
    double d2;
    double d22;
    double d25;
    double d3;
    double d30;
    double d5;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_4_f;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t6;
    uint32_t t9;
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) + (double)xi_as_f32(arg_0x14));
    d2 = fabs(xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) + (double)xi_as_f32(arg_0x14)));
    if (!(d2 < (XI_GLOBAL(uint32_t, 0x10340b18u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
        loc_4_f = d1;
        goto L_10294ff8;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    arg_0x14 = (uint32_t)(0u);
    arg_0x10 = (uint32_t)(0u);
    arg_0xc = (uint32_t)(0u);
    arg_0x8 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    SqQuat_Set((uint32_t *)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (20)))); return;
    return;
L_10294ff8: ;
    d3 = fabs((double)xi_as_f32(arg_0x10));
    if (!(d3 < (XI_GLOBAL(uint32_t, 0x10340b18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
        goto L_10295021;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    t4 = arg_0xc;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (vec4_copy(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, t4)), 0u);
    return;
L_10295021: ;
    d5 = fabs((double)arg_0x14);
    if (!(d5 < (XI_GLOBAL(uint32_t, 0x10340b18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
        goto L_1029504a;
    }
    t6 = arg_0x8;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (vec4_copy(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, t6)), 0u);
    return;
L_1029504a: ;
    d7 = (double)xi_as_f32(arg_0x10);
    d8 = (double)arg_0x14;
    if (!(d7 < d8))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx);
        goto L_102950c5;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx);
    t9 = arg_0xc;
    d10 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) / loc_4_f);
    arg_0x10 = xi_as_u32((float)((float)d10));
    if (!(d10 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = t9;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        esi = t9;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (SqQuat_Negate(XI_CAST(uint32_t *, esi)), 0u);
        t11 = in_ecx;
        t12 = machine_edx;
        d13 = (double)xi_as_f32(arg_0x10);
        arg_0x10 = xi_as_u32((float)((float)-d13));
        ecx = t11;
        edx = t12;
    }
    t14 = arg_0x8;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = StAvatar_UpdateCameraFollow_shared_step(t14, esi, &pnx_callee_st, &pnx_callee_top, 0u);
    t16 = in_ecx;
    t17 = machine_edx;
    d18 = xi_fpop(pnx_st, pnx_top);
    if (!(d18 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        ecx = t16;
        edi = t14;
    }
    else
    {
        eax = (t15 & 0xffff0000u) | (uint16_t)xi_fsw(d18, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t16;
        edx = t17;
        edi = t14;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (SqQuat_Negate(XI_CAST(uint32_t *, esi)), 0u);
        t19 = in_ecx;
        ecx = t19;
    }
    t20 = arg_0x10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    (SceneCamera_do__CIacos(0u, arg1, esi, edi, t20, in_edi, in_esi, cow_f2bits(loc_4_f), esi, edi, t20, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    return;
L_102950c5: ;
    t21 = arg_0x8;
    d22 = xi_fr(pnx_fcw, (double)arg_0x14 / loc_4_f);
    arg_0x10 = xi_as_u32((float)((float)d22));
    if (!(d22 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = t21;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edi = t21;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (SqQuat_Negate(XI_CAST(uint32_t *, edi)), 0u);
        t23 = in_ecx;
        t24 = machine_edx;
        d25 = (double)xi_as_f32(arg_0x10);
        arg_0x10 = xi_as_u32((float)((float)-d25));
        ecx = t23;
        edx = t24;
    }
    t26 = arg_0xc;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t27 = StAvatar_UpdateCameraFollow_shared_step(edi, t26, &pnx_callee_st, &pnx_callee_top, 0u);
    t28 = in_ecx;
    t29 = machine_edx;
    d30 = xi_fpop(pnx_st, pnx_top);
    if (!(d30 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t27 & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        esi = t26;
    }
    else
    {
        eax = (t27 & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t28;
        edx = t29;
        esi = t26;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t31 = (SqQuat_Negate(XI_CAST(uint32_t *, esi)), 0u);
        eax = t31;
    }
    t32 = arg_0x10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    (SceneCamera_do__CIacos(0u, arg1, edi, esi, t32, in_edi, in_esi, cow_f2bits(loc_4_f), edi, esi, t32, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    return;
}
