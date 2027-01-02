/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188b70 */
#define XI_TYPED
#include "XiZone_fn_10188b70_10188b70.h"
#include "ZoneMap_GetFloatRef18Plus44_10186fd0.h"
#include "vec3_scale_to_100272e0.h"

uintptr_t XiZone_fn_10188b70(struct o_10188b70_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    float l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d12;
    double d3;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    *out_edx = in_edx;
    ZoneMap_GetFloatRef18Plus44((struct o_10186fd0_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    ecx = t1;
    edx = t2;
    x0 = d3;
    *(uint32_t *)&l_20 = (uint32_t)ecx;
    l_20 = (float)((float)((double)((float)x0)));
    l_24.f_0 = (uintptr_t)(&self->a_d0[5]);
    l_28.f_0 = (uintptr_t)(&l_10);
    (vec3_scale_to(&l_10, (struct o_10003890_v392 *)(&self->a_d0[5]), xi_as_f32(cow_f2bits((double)((float)x0))), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t4 = *(uint32_t *)&l_10.f_0;
    t5 = arg1;
    t6 = ((struct o_100013c0_t3 *)&l_10.f_4)->f_0;
    ((struct o_10188b70_1 *)t5)->f_4 = t4;
    t7 = ((struct o_100013c0_t3 *)&l_10.f_8)->f_0;
    ((struct o_10188b70_1 *)t5)->f_0 = 3u;
    ((struct o_10188b70_1 *)t5)->f_8 = t6;
    ((struct o_10188b70_1 *)t5)->f_c = t7;
    ((struct o_10188b70_1 *)t5)->f_10 = 0u;
    ((struct o_10188b70_1 *)t5)->f_24 = 0u;
    ((struct o_10188b70_1 *)t5)->f_28 = 0u;
    ((struct o_10188b70_1 *)t5)->f_2c = 0u;
    ((struct o_10188b70_1 *)t5)->f_30 = 0u;
    ((struct o_10188b70_1 *)t5)->f_14 = 0u;
    ((struct o_10188b70_1 *)t5)->f_18 = 0u;
    ((struct o_10188b70_1 *)t5)->f_1c = 0u;
    ((struct o_10188b70_1 *)t5)->f_20 = 0u;
    t8 = self->f_a4;
    ((struct o_10188b70_1 *)t5)->f_40 = t8;
    t9 = self->f_a8;
    ((struct o_10188b70_1 *)t5)->f_44 = t9;
    t10 = self->f_ac;
    ((struct o_10188b70_1 *)t5)->f_48 = t10;
    ((struct o_10188b70_1 *)t5)->f_64 = 0x3f800000u;
    ((struct o_10188b70_1 *)t5)->f_60 = 0x3f800000u;
    ((struct o_10188b70_1 *)t5)->f_5c = 0x3f800000u;
    ((struct o_10188b70_1 *)t5)->f_58 = 0x3f800000u;
    ((struct o_10188b70_1 *)t5)->f_54 = 0x3f800000u;
    ((struct o_10188b70_1 *)t5)->f_50 = 0x3f800000u;
    ((struct o_10188b70_1 *)t5)->f_4c = 0x3f800000u;
    ZoneMap_GetFloatRef18Plus44((struct o_10186fd0_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t11 = (*out_ecx);
    d12 = xi_fpop(pnx_st, pnx_top);
    ecx = t11;
    x0 = d12;
    *(uint32_t *)&l_20 = (uint32_t)ecx;
    l_20 = (float)((float)((double)((float)x0)));
    l_24.f_0 = (uintptr_t)(&self->a_d0[9]);
    l_28.f_0 = (uintptr_t)(&l_10);
    (vec3_scale_to(&l_10, (struct o_10003890_v392 *)(&self->a_d0[9]), xi_as_f32(cow_f2bits((double)((float)x0))), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t13 = *(uint32_t *)&l_10.f_0;
    t14 = arg2;
    t15 = ((struct o_100013c0_t3 *)&l_10.f_4)->f_0;
    ((struct o_10188b70_1 *)t14)->f_4 = t13;
    t16 = ((struct o_100013c0_t3 *)&l_10.f_8)->f_0;
    ((struct o_10188b70_1 *)t14)->f_0 = 3u;
    ((struct o_10188b70_1 *)t14)->f_8 = t15;
    ((struct o_10188b70_1 *)t14)->f_c = t16;
    ((struct o_10188b70_1 *)t14)->f_10 = 0u;
    ((struct o_10188b70_1 *)t14)->f_24 = 0u;
    ((struct o_10188b70_1 *)t14)->f_28 = 0u;
    ((struct o_10188b70_1 *)t14)->f_2c = 0u;
    ((struct o_10188b70_1 *)t14)->f_30 = 0u;
    ((struct o_10188b70_1 *)t14)->f_14 = 0u;
    ((struct o_10188b70_1 *)t14)->f_18 = 0u;
    ((struct o_10188b70_1 *)t14)->f_1c = 0u;
    ((struct o_10188b70_1 *)t14)->f_20 = 0u;
    t17 = self->f_c4;
    ((struct o_10188b70_1 *)t14)->f_40 = t17;
    t18 = self->f_c8;
    ((struct o_10188b70_1 *)t14)->f_44 = t18;
    t19 = self->f_cc;
    ((struct o_10188b70_1 *)t14)->f_48 = t19;
    ((struct o_10188b70_1 *)t14)->f_64 = 0x3f800000u;
    ((struct o_10188b70_1 *)t14)->f_60 = 0x3f800000u;
    t20 = l_1c.f_0;
    ((struct o_10188b70_1 *)t14)->f_5c = 0x3f800000u;
    ((struct o_10188b70_1 *)t14)->f_58 = 0x3f800000u;
    ((struct o_10188b70_1 *)t14)->f_54 = 0x3f800000u;
    ((struct o_10188b70_1 *)t14)->f_50 = 0x3f800000u;
    ((struct o_10188b70_1 *)t14)->f_4c = 0x3f800000u;
    reg_ebx = l_14.f_0;
    reg_esi = l_18.f_0;
    reg_edi = t20;
    return t14;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_fn_10188b70(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) XiZone_fn_10188b70((struct o_10188b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
