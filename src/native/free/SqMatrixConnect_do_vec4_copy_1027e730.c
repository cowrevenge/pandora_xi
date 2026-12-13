/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_do_vec4_copy_1027e730.h"
#include "SceneCamera_do__CIacos_1027b2e0.h"
#include "SqQuat_Negate_1027af10.h"
#include "SqQuat_Set_1027a740.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"
#include "vec4_copy_1027a720.h"

void SqMatrixConnect_do_vec4_copy(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    double d12;
    double d15;
    double d2;
    double d20;
    double d24;
    double d27;
    double d3;
    double d32;
    double d4;
    double d6;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_4_f;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t5;
    uint32_t t8;
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) + (double)xi_as_f32(arg_0x14));
    d2 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) + (double)xi_as_f32(arg_0x14));
    if ((xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_4_f = d1;
        goto L_1027e789;
    }
    eax = xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_4_f = d1;
    if (!(loc_4_f < (XI_GLOBAL(uint32_t, 0x10340b18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
        goto L_1027e789;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    arg_0x14 = (uint32_t)(0u);
    arg_0x10 = (uint32_t)(0u);
    arg_0xc = (uint32_t)(0u);
    arg_0x8 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    SqQuat_Set((uint32_t *)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (20)))); return;
    return;
L_1027e789: ;
    d3 = (double)xi_as_f32(arg_0x10);
    if ((xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1027e7c3;
    }
    eax = xi_fsw(d3, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d4 = (double)xi_as_f32(arg_0x10);
    if (!(d4 < (XI_GLOBAL(uint32_t, 0x10340b18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
        goto L_1027e7c3;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    t5 = arg_0xc;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (vec4_copy(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, t5)), 0u);
    return;
L_1027e7c3: ;
    d6 = (double)arg_0x14;
    if ((xi_fsw(d6, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1027e7fd;
    }
    eax = xi_fsw(d6, (XI_GLOBAL(uint32_t, 0x10340b50u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d7 = (double)arg_0x14;
    if (!(d7 < (XI_GLOBAL(uint32_t, 0x10340b18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (XI_GLOBAL(uint32_t, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
        goto L_1027e7fd;
    }
    t8 = arg_0x8;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (vec4_copy(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, t8)), 0u);
    return;
L_1027e7fd: ;
    d9 = (double)xi_as_f32(arg_0x10);
    d10 = (double)arg_0x14;
    if (!(d9 < d10))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, d10, (*pnx_top), 0u, in_fswx);
        goto L_1027e878;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, d10, (*pnx_top), 0u, in_fswx);
    t11 = arg_0xc;
    d12 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) / loc_4_f);
    arg_0x10 = xi_as_u32((float)((float)d12));
    if (!(d12 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = t11;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        esi = t11;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (SqQuat_Negate(XI_CAST(uint32_t *, esi)), 0u);
        t13 = in_ecx;
        t14 = machine_edx;
        d15 = (double)xi_as_f32(arg_0x10);
        arg_0x10 = xi_as_u32((float)((float)-d15));
        ecx = t13;
        edx = t14;
    }
    t16 = arg_0x8;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = StAvatar_UpdateCameraFollow_shared_step(t16, esi, &pnx_callee_st, &pnx_callee_top, 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    d20 = xi_fpop(pnx_st, pnx_top);
    if (!(d20 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        ecx = t18;
        edi = t16;
    }
    else
    {
        eax = (t17 & 0xffff0000u) | (uint16_t)xi_fsw(d20, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t18;
        edx = t19;
        edi = t16;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (SqQuat_Negate(XI_CAST(uint32_t *, esi)), 0u);
        t21 = in_ecx;
        ecx = t21;
    }
    t22 = arg_0x10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    (SceneCamera_do__CIacos(0u, arg1, esi, edi, t22, in_edi, in_esi, cow_f2bits(loc_4_f), esi, edi, t22, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    return;
L_1027e878: ;
    t23 = arg_0x8;
    d24 = xi_fr(pnx_fcw, (double)arg_0x14 / loc_4_f);
    arg_0x10 = xi_as_u32((float)((float)d24));
    if (!(d24 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = t23;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edi = t23;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (SqQuat_Negate(XI_CAST(uint32_t *, edi)), 0u);
        t25 = in_ecx;
        t26 = machine_edx;
        d27 = (double)xi_as_f32(arg_0x10);
        arg_0x10 = xi_as_u32((float)((float)-d27));
        ecx = t25;
        edx = t26;
    }
    t28 = arg_0xc;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t29 = StAvatar_UpdateCameraFollow_shared_step(edi, t28, &pnx_callee_st, &pnx_callee_top, 0u);
    t30 = in_ecx;
    t31 = machine_edx;
    d32 = xi_fpop(pnx_st, pnx_top);
    if (!(d32 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t29 & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        esi = t28;
    }
    else
    {
        eax = (t29 & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t30;
        edx = t31;
        esi = t28;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t33 = (SqQuat_Negate(XI_CAST(uint32_t *, esi)), 0u);
        eax = t33;
    }
    t34 = arg_0x10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    (SceneCamera_do__CIacos(0u, arg1, edi, esi, t34, in_edi, in_esi, cow_f2bits(loc_4_f), edi, esi, t34, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    return;
}
