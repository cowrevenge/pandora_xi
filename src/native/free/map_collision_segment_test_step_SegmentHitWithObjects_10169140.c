/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10169140 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "map_collision_segment_test_step_SegmentHitWithObjects_10169140.h"
#include "ZoneMapLoad_SegmentHitWithObjects_1016b1d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t map_collision_segment_test_step_SegmentHitWithObjects(uint32_t pnx_entry, struct o_10168ff0_1 *self, struct o_10056390_t3 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10168ff0_1 *machine_ebx, uintptr_t machine_edi, struct o_10169140_12 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n22264 *)(uintptr_t)(xi_my + (-36)))
#else
    _Alignas(16) unsigned char xi_block[216];
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_24 (*(struct o_n22264 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d1;
    double d10;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d3;
    double d6;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    struct o_10169140_14 *t4;
    uintptr_t t5;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1016918f;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_101691a8;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(&l_24.a_4[0]);
            loc_1c = *(&l_24.a_4[1]);
            loc_c_f = *((float *)&l_24.a_4[5]);
            loc_8_f = *((float *)&l_24.a_4[6]);
            loc_4_f = *((float *)&l_24.a_4[7]);
            goto E_101691f6;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(&l_24.a_4[0]);
            loc_1c = *(&l_24.a_4[1]);
            loc_18_f = *((float *)&l_24.a_4[2]);
            loc_14_f = *((float *)&l_24.a_4[3]);
            loc_10_f = *((float *)&l_24.a_4[4]);
            loc_c_f = *((float *)&l_24.a_4[5]);
            loc_8_f = *((float *)&l_24.a_4[6]);
            loc_4_f = *((float *)&l_24.a_4[7]);
            goto E_10169234;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10169249;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10169263;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = *(&l_24.a_4[0]);
            loc_1c = *(&l_24.a_4[1]);
            loc_18_f = *((float *)&l_24.a_4[2]);
            loc_14_f = *((float *)&l_24.a_4[3]);
            loc_10_f = *((float *)&l_24.a_4[4]);
            loc_c_f = *((float *)&l_24.a_4[5]);
            loc_8_f = *((float *)&l_24.a_4[6]);
            loc_4_f = *((float *)&l_24.a_4[7]);
            goto E_1016926e;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    d1 = xi_fr(pnx_fcw, ((double)((struct o_10032e10_0 *)arg_0x8)->f_4) - ((double)((struct o_10169140_14 *)arg_0x4)->f_4));
    d2 = xi_fr(pnx_fcw, ((double)((struct o_10032e10_0 *)arg_0x8)->f_0) - ((double)((struct o_10169140_14 *)arg_0x4)->f_0));
    *((float *)&l_24.a_4[3]) = (float)((float)((double)((float)d1)));
    d3 = xi_fr(pnx_fcw, ((double)((struct o_10032e10_0 *)arg_0x8)->f_8) - ((double)((struct o_10169140_14 *)arg_0x4)->f_8));
    *((float *)&l_24.a_4[4]) = (float)((float)((double)((float)d3)));
    *out_edx = in_edx;
    t4 = ((struct o_10169140_14 *)arg_0x4);
    t5 = (uintptr_t)((struct o_10032e10_0 *)arg_0x8);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)((float)d3))) + xi_fr(pnx_fcw, d2 * d2)))) * ((double)g_10336640));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (*out_edx);
    arg_0x8 = 1u - t7;
    if (((int32_t)(1u - t7)) >= 2)
    {
        esi = (uintptr_t)t4;
        edi = t5;
        x0 = d2;
        goto L_101691a8;
    }
    edx = t8;
    esi = (uintptr_t)t4;
    edi = t5;
    x0 = d2;
E_1016918f:;
    l_34.f_0 = (uintptr_t)arg3;
    l_38.f_0 = edi;
    l_3c.f_0 = (uintptr_t)((struct o_10169140_12 *)esi);
    *out_eax = (uintptr_t)arg3;
    t9 = (uint32_t)(XI_AT(-64) ZoneMapLoad_SegmentHitWithObjects(0u, (uintptr_t)self, (struct o_1016b1d0_2 *)((struct o_10169140_12 *)esi), (struct o_1016b1d0_3 *)edi, (struct o_10038a20_0 *)arg3, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t9;
L_101691a8:;
E_101691a8:;
    d10 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)arg_0x8)));
    l_24.f_0 = ((struct o_10169140_v82 *)esi)->f_0;
    t11 = ((struct o_10169140_v82 *)esi)->f_4;
    *(&l_24.a_4[0]) = t11;
    t12 = ((struct o_10169140_v82 *)esi)->f_8;
    *(&l_24.a_4[1]) = t12;
    t13 = ((struct o_10169140_v82 *)esi)->f_0;
    arg_0x4 = 0u;
    arg_0x8 = xi_as_u32((float)((float)d10));
    d14 = (double)((float)xi_fr(pnx_fcw, d10 * x0));
    *((float *)&l_24.a_4[5]) = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, ((double)(*((float *)&l_24.a_4[3]))) * ((double)xi_as_f32((uint32_t)arg_0x8)));
    *((float *)&l_24.a_4[6]) = (float)((float)((double)((float)d15)));
    d16 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)&l_24.a_4[4]))));
    *((float *)&l_24.a_4[7]) = (float)((float)((double)((float)d16)));
    eax = t12;
    edx = t11;
    loc_28 = in_ebx;
    loc_2c = in_esi;
    loc_30 = in_edi;
    loc_24 = t13;
    loc_20 = t11;
    loc_1c = t12;
    loc_c_f = d14;
    loc_8_f = (double)((float)d15);
    loc_4_f = (double)((float)d16);
L_101691f6:;
E_101691f6:;
    l_34.f_0 = (uintptr_t)arg3;
    d17 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_24) + loc_c_f));
    *((float *)&l_24.a_4[2]) = (float)((float)d17);
    d18 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_20) + loc_8_f));
    *((float *)&l_24.a_4[3]) = (float)((float)d18);
    d19 = (double)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_1c) + loc_4_f));
    *((float *)&l_24.a_4[4]) = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x4 = xi_as_u32((float)((float)d20));
    if (!(d20 < ((double)g_1032961c)))
    {
        goto L_1016926e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d20, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_18_f = d17;
    loc_14_f = d18;
    loc_10_f = d19;
E_10169234:;
    l_38.f_0 = (uintptr_t)(((float *)&l_24.a_4[2]));
    l_3c.f_0 = (uintptr_t)(&l_24);
    *out_eax = eax;
    t21 = (XI_AT(-64) ZoneMapLoad_SegmentHitWithObjects(0u, (uintptr_t)self, (struct o_1016b1d0_2 *)(&l_24), (struct o_1016b1d0_3 *)(((float *)&l_24.a_4[2])), (struct o_10038a20_0 *)arg3, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t21) != 0u)
    {
        eax = t21;
        goto L_10169263;
    }
E_10169249:;
    t22 = *(uint32_t *)&(*((float *)&l_24.a_4[2]));
    l_24.f_0 = t22;
    t23 = *(uint32_t *)&(*((float *)&l_24.a_4[3]));
    *(&l_24.a_4[0]) = t23;
    t24 = *(uint32_t *)&(*((float *)&l_24.a_4[4]));
    *(&l_24.a_4[1]) = t24;
    eax = t22;
    edx = t24;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_24 = t22;
    loc_20 = t23;
    loc_1c = t24;
    loc_c_f = (double)(*((float *)&l_24.a_4[5]));
    loc_8_f = (double)(*((float *)&l_24.a_4[6]));
    loc_4_f = (double)(*((float *)&l_24.a_4[7]));
    goto L_101691f6;
L_10169263:;
E_10169263:;
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1016926e:;
E_1016926e:;
    l_38.f_0 = edi;
    l_3c.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    t25 = (uint32_t)(XI_AT(-64) ZoneMapLoad_SegmentHitWithObjects(0u, (uintptr_t)self, (struct o_1016b1d0_2 *)(&l_24), (struct o_1016b1d0_3 *)edi, (struct o_10038a20_0 *)arg3, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    return t25;
}

#undef free_ftol_10311c6c
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define map_collision_segment_test_step_SegmentHitWithObjects(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a13) map_collision_segment_test_step_SegmentHitWithObjects(((a0) == 0x1016918fu ? 1u : (a0) == 0x101691a8u ? 2u : (a0) == 0x101691f6u ? 3u : (a0) == 0x10169234u ? 4u : (a0) == 0x10169249u ? 5u : (a0) == 0x10169263u ? 6u : (a0) == 0x1016926eu ? 7u : 0u), (struct o_10168ff0_1 *)(uintptr_t)(a1), (struct o_10056390_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10168ff0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10169140_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
