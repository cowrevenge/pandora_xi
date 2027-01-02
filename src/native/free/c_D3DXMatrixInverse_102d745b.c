/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d745b */
#define XI_TYPED
#include "c_D3DXMatrixInverse_102d745b.h"
#include "free_finite_10314508_10314508.h"

uintptr_t c_D3DXMatrixInverse(uint32_t pnx_entry, struct o_10027e90_1 *arg1, struct o_10005a40_v6653 *arg2, uint32_t in_edx, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(double *)(uintptr_t)(xi_my + (-96)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-64)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    double l_60;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_10005a40_v6653 l_40;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d10;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d58;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_14_f;
    double loc_24_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    double loc_34_f;
    double loc_38_f;
    double loc_40_f;
    double loc_44_f;
    double loc_48_f;
    double loc_4c_f;
    double loc_50_f;
    double loc_54_f;
    double loc_58_f;
    double loc_60_d;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t11;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t56;
    uint32_t t57;
    uint32_t t6;
    struct o_102d745b_5 *t7;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50_f = l_50.f_0;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_14_f = l_14.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            goto E_102d773b;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50_f = l_50.f_0;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_14_f = l_14.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            goto E_102d773d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            loc_60_d = l_60;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50_f = l_50.f_0;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_14_f = l_14.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_4.f_0;
            goto E_102d7753;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            loc_60_d = l_60;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50_f = l_50.f_0;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_14_f = l_14.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_4.f_0;
            goto E_102d775d;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            loc_60_d = l_60;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50_f = l_50.f_0;
            loc_4c_f = l_4c.f_0;
            loc_48_f = l_48.f_0;
            loc_44_f = l_44.f_0;
            loc_40_f = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34.f_0;
            loc_30_f = l_30.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_14_f = l_14.f_0;
            loc_c_f = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_4.f_0;
            goto E_102d77e4;
        default:
            break;
    }
    t1 = ((struct o_102d745b_5 *)arg_0xc)->f_10;
    t2 = *(uint32_t *)&((struct o_102d745b_5 *)arg_0xc)->f_14;
    t3 = ((struct o_102d745b_5 *)arg_0xc)->f_20;
    t4 = ((struct o_102d745b_5 *)arg_0xc)->f_24;
    t5 = ((struct o_102d745b_5 *)arg_0xc)->f_30;
    t6 = ((struct o_102d745b_5 *)arg_0xc)->f_34;
    t7 = ((struct o_102d745b_5 *)arg_0xc);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t2) * ((double)((struct o_102d745b_5 *)arg_0xc)->f_0)) - xi_fr(pnx_fcw, cow_bits2f(t1) * ((double)((struct o_102d745b_5 *)arg_0xc)->f_4)));
    d9 = (double)((struct o_102d745b_5 *)arg_0xc)->f_4;
    d10 = (double)((struct o_102d745b_5 *)arg_0xc)->f_0;
    arg_0xc = t6;
    t11 = t7->f_38;
    d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t4) * d10) - xi_fr(pnx_fcw, cow_bits2f(t3) * d9)));
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) * d10) - xi_fr(pnx_fcw, cow_bits2f(t5) * d9)));
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t4) * cow_bits2f(t1)) - xi_fr(pnx_fcw, cow_bits2f(t3) * cow_bits2f(t2))));
    d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) * cow_bits2f(t1)) - xi_fr(pnx_fcw, cow_bits2f(t5) * cow_bits2f(t2))));
    t16 = t7->f_3c;
    d17 = (double)xi_as_f32((uint32_t)arg_0xc);
    arg_0xc = t16;
    d18 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * cow_bits2f(t3)) - xi_fr(pnx_fcw, cow_bits2f(t5) * cow_bits2f(t4))));
    d19 = (double)((float)((double)t7->f_18));
    d20 = (double)((float)((double)t7->f_1c));
    d21 = (double)((float)((double)t7->f_28));
    d22 = (double)((float)((double)t7->f_2c));
    d23 = (double)t7->f_8;
    d24 = (double)t7->f_18;
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d24 * d12);
    d25 = (double)t7->f_28;
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d25 * ((double)((float)d8)));
    d26 = (double)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d14) - xi_fr(pnx_fcw, d24 * d12)), xi_fr(pnx_fcw, d25 * ((double)((float)d8))))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, cow_bits2f(t11) * ((double)((float)d8)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d23 * d15);
    d27 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * d13) - xi_fr(pnx_fcw, cow_bits2f(t11) * ((double)((float)d8)))) - xi_fr(pnx_fcw, d23 * d15)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d25 * d13);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, cow_bits2f(t11) * d12);
    d28 = (double)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d18) - xi_fr(pnx_fcw, d25 * d13)), xi_fr(pnx_fcw, cow_bits2f(t11) * d12))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, cow_bits2f(t11) * d14);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d24 * d18);
    d29 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d25 * d15) - xi_fr(pnx_fcw, cow_bits2f(t11) * d14)) - xi_fr(pnx_fcw, d24 * d18)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)((float)d8)) * ((double)t7->f_2c));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d14 * ((double)t7->f_c));
    d30 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * ((double)t7->f_1c)) - xi_fr(pnx_fcw, ((double)((float)d8)) * ((double)t7->f_2c))) - xi_fr(pnx_fcw, d14 * ((double)t7->f_c))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d13 * ((double)t7->f_1c));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)((float)d8)) * ((double)xi_as_f32((uint32_t)arg_0xc)));
    d31 = (double)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * ((double)t7->f_c)) - xi_fr(pnx_fcw, d13 * ((double)t7->f_1c))), xi_fr(pnx_fcw, ((double)((float)d8)) * ((double)xi_as_f32((uint32_t)arg_0xc))))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d12 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d18 * ((double)t7->f_c));
    d32 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * ((double)t7->f_2c)) - xi_fr(pnx_fcw, d12 * ((double)xi_as_f32((uint32_t)arg_0xc)))) - xi_fr(pnx_fcw, d18 * ((double)t7->f_c))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d15 * ((double)t7->f_2c));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d14 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    d33 = (double)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * ((double)t7->f_1c)) - xi_fr(pnx_fcw, d15 * ((double)t7->f_2c))), xi_fr(pnx_fcw, d14 * ((double)xi_as_f32((uint32_t)arg_0xc))))));
    d34 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * ((double)t7->f_1c)) - xi_fr(pnx_fcw, d24 * ((double)t7->f_c))));
    d35 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d22) - xi_fr(pnx_fcw, d21 * ((double)t7->f_c))));
    t36 = t7->f_10;
    t37 = t7->f_20;
    t38 = t7->f_24;
    t39 = t7->f_30;
    t40 = t7->f_34;
    t41 = *(uint32_t *)&t7->f_0;
    d42 = (double)t7->f_14;
    d43 = (double)t7->f_4;
    d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * ((double)xi_as_f32((uint32_t)arg_0xc))) - xi_fr(pnx_fcw, cow_bits2f(t11) * d22));
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * ((double)xi_as_f32((uint32_t)arg_0xc))) - xi_fr(pnx_fcw, cow_bits2f(t11) * d20));
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * ((double)xi_as_f32((uint32_t)arg_0xc))) - xi_fr(pnx_fcw, cow_bits2f(t11) * ((double)t7->f_c)));
    arg_0xc = t40;
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d34 * cow_bits2f(t38));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d22) - xi_fr(pnx_fcw, d21 * d20));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d47 * d43);
    d48 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * d42) - xi_fr(pnx_fcw, d34 * cow_bits2f(t38))) - xi_fr(pnx_fcw, d47 * d43)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d46 * d42);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d34 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    d49 = (double)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * d43) - xi_fr(pnx_fcw, d46 * d42)), xi_fr(pnx_fcw, d34 * ((double)xi_as_f32((uint32_t)arg_0xc))))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d35 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d44 * d43);
    d50 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * cow_bits2f(t38)) - xi_fr(pnx_fcw, d35 * ((double)xi_as_f32((uint32_t)arg_0xc)))) - xi_fr(pnx_fcw, d44 * d43)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d45 * cow_bits2f(t38));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d47 * ((double)xi_as_f32((uint32_t)arg_0xc)));
    d51 = (double)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d44 * d42) - xi_fr(pnx_fcw, d45 * cow_bits2f(t38))), xi_fr(pnx_fcw, d47 * ((double)xi_as_f32((uint32_t)arg_0xc))))));
    arg_0xc = xi_as_u32((float)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * cow_bits2f(t41)) - xi_fr(pnx_fcw, d35 * cow_bits2f(t36))), xi_fr(pnx_fcw, d34 * cow_bits2f(t37))))));
    d52 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * cow_bits2f(t36)) - xi_fr(pnx_fcw, d34 * cow_bits2f(t39))) - xi_fr(pnx_fcw, d45 * cow_bits2f(t41))));
    d53 = (double)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t41) * d44) - xi_fr(pnx_fcw, d46 * cow_bits2f(t37))), xi_fr(pnx_fcw, d35 * cow_bits2f(t39)))));
    d54 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * cow_bits2f(t37)) - xi_fr(pnx_fcw, d47 * cow_bits2f(t39))) - xi_fr(pnx_fcw, d44 * cow_bits2f(t36))));
    if (arg2 == 0)
    {
        ecx = t39;
        loc_24_f = d53;
        loc_8_f = d52;
        loc_14_f = d48;
        loc_30_f = d33;
        loc_38_f = d51;
        loc_34_f = d54;
        loc_2c_f = d50;
        loc_28_f = d49;
        loc_58_f = d26;
        loc_54_f = d27;
        loc_50_f = d28;
        loc_4c_f = d29;
        loc_48_f = d30;
        loc_44_f = d31;
        loc_40_f = d32;
        x0 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d48 * cow_bits2f(t39)), xi_fr(pnx_fcw, d49 * cow_bits2f(t37)))), xi_fr(pnx_fcw, d50 * cow_bits2f(t36)))), xi_fr(pnx_fcw, d51 * cow_bits2f(t41))));
    }
    else
    {
        ecx = t39;
        loc_24_f = d53;
        loc_8_f = d52;
        loc_14_f = d48;
        loc_30_f = d33;
        loc_38_f = d51;
        loc_34_f = d54;
        loc_2c_f = d50;
        loc_28_f = d49;
        loc_58_f = d26;
        loc_54_f = d27;
        loc_50_f = d28;
        loc_4c_f = d29;
        loc_48_f = d30;
        loc_44_f = d31;
        loc_40_f = d32;
        x0 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d48 * cow_bits2f(t39)), xi_fr(pnx_fcw, d49 * cow_bits2f(t37)))), xi_fr(pnx_fcw, d50 * cow_bits2f(t36)))), xi_fr(pnx_fcw, d51 * cow_bits2f(t41))));
    E_102d773b:;
        arg2->f_0 = (float)((float)x0);
    }
E_102d773d:;
    d55 = (double)((float)xi_fr(pnx_fcw, 1.0 / x0));
    *out_eax = (uintptr_t)arg2;
    *out_edx = in_edx;
    t56 = free_finite_10314508(cow_dhi(d55) >> 16);
    t57 = (uint32_t)(*out_edx);
    eax = t56;
    edx = t57;
    loc_c_f = d55;
    loc_60_d = d55;
E_102d7753:;
    if (((uint32_t)eax) != 0u)
    {
    E_102d775d:;
        arg1->f_0 = (float)((float)xi_fr(pnx_fcw, loc_38_f * loc_c_f));
        arg1->f_4 = (float)((float)xi_fr(pnx_fcw, loc_2c_f * loc_c_f));
        arg1->f_8 = (float)((float)xi_fr(pnx_fcw, loc_28_f * loc_c_f));
        arg1->f_c = (float)((float)xi_fr(pnx_fcw, loc_14_f * loc_c_f));
        arg1->f_10 = (float)((float)xi_fr(pnx_fcw, loc_34_f * loc_c_f));
        arg1->f_14 = (float)((float)xi_fr(pnx_fcw, loc_24_f * loc_c_f));
        arg1->f_18 = (float)((float)xi_fr(pnx_fcw, loc_8_f * loc_c_f));
        d58 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) * loc_c_f);
        arg1->f_1c = (float)((float)d58);
        arg1->f_20 = (float)((float)xi_fr(pnx_fcw, loc_30_f * loc_c_f));
        arg1->f_24 = (float)((float)xi_fr(pnx_fcw, loc_40_f * loc_c_f));
        arg1->f_28 = (float)((float)xi_fr(pnx_fcw, loc_44_f * loc_c_f));
        arg1->f_2c = (float)((float)xi_fr(pnx_fcw, loc_48_f * loc_c_f));
        arg1->f_30 = (float)((float)xi_fr(pnx_fcw, loc_4c_f * loc_c_f));
        arg1->f_34 = (float)((float)xi_fr(pnx_fcw, loc_50_f * loc_c_f));
        arg1->f_38 = (float)((float)xi_fr(pnx_fcw, loc_54_f * loc_c_f));
        arg1->f_3c = (float)((float)xi_fr(pnx_fcw, loc_58_f * loc_c_f));
        eax = (uintptr_t)arg1;
    }
E_102d77e4:;
    *out_edx = edx;
    return eax;
}

#undef l_14
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_60
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixInverse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a4) c_D3DXMatrixInverse(((a0) == 0x102d773bu ? 1u : (a0) == 0x102d773du ? 2u : (a0) == 0x102d7753u ? 3u : (a0) == 0x102d775du ? 4u : (a0) == 0x102d77e4u ? 5u : 0u), (struct o_10027e90_1 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
