/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019b30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SampleAnimationTrack_ToBuffer_10019b30.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "Quat_NLerp_10033220.h"
#include "Quat_SetIdentityChained_10032a40.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t SampleAnimationTrack_ToBuffer(struct o_10019b30_0 *self, struct o_10019b30_1 *arg5, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_49 (*(uint8_t *)(uintptr_t)(xi_my + (-73)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_n23014 *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_n23013 *)(uintptr_t)(xi_my + (-32)))
#else
    _Alignas(16) unsigned char xi_block[344];
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_49 (*(uint8_t *)(uintptr_t)(xi_block + XI_BY(31, 62)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_2c (*(struct o_n23014 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_20 (*(struct o_n23013 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d32;
    double d4;
    double d49;
    double d50;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_44;
    uint32_t loc_48;
    uint32_t sf;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t *t16;
    uint32_t t17;
    struct o_10019b30_v56 *t18;
    struct o_10019b30_v61 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t *t24;
    uint32_t *t25;
    struct o_10019b30_v90 *t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t33;
    uintptr_t *t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t *t48;
    uint32_t t5;
    uint32_t t51;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_50.f_0 = in_ebx;
    l_54.f_0 = in_ebp;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    d1 = (double)xi_as_f32((uint32_t)arg_0x10);
    l_49 = (uint8_t)1u;
    *out_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (*out_edx);
    l_30.f_0 = 0u;
    l_34.f_0 = t2;
    l_40 = t2;
    d4 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) - ((double)((int64_t)cow_i64(t2, 0u))));
    arg_0x10 = xi_as_u32((float)((float)d4));
    {
        pnx_callee_eax = (*out_eax);
        (Quat_SetIdentityChained((struct o_10003710_v59 *)(((struct o_10019b30_v61 *)&l_20.a_4[3])), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t5 = (uint32_t)arg_0x8 * 0x15u;
    l_48 = t5;
    t6 = (uintptr_t *)(((unsigned char *)self + XI_BY(0x3e, 0x72) + ((int32_t)t5) * XI_BY(4, 8)));
    l_44.f_0 = (uintptr_t)t6;
    eax = 0u;
    ecx = t5;
    ebx = t2;
    edi = arg_0xc;
    loc_48 = t5;
    loc_44 = (uintptr_t)t6;
L_10019b96:;
    if ((*((uint32_t *)loc_44)) == 0u)
    {
        goto L_10019be0;
    }
    edx = *((uint32_t *)loc_44);
    sf = ((int32_t)(*((uint32_t *)loc_44))) < 0;
    if (!sf)
    {
        goto L_10019bae;
    }
    if (arg_0x4 != 0)
    {
        ebp = arg_0x4;
        goto L_10019cea;
    }
L_10019bae:;
    arg_0xc = ((uint32_t)edx) & 0x7fffffffu;
    if ((((uint32_t)edx) & 0x7fffffffu) == 0u)
    {
        ebp = ((uint32_t)eax) + (uint32_t)edi;
        goto L_10019be3;
    }
    edx = ((uint32_t)edx) & 0x7fffffffu;
    ebp = ((uint32_t)eax) + (uint32_t)edi;
    t15 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x3a, 0x6e) + ((int32_t)((ebx * 4u) + (((uint32_t)edx) * 4u)))));
    *(uintptr_t *)((unsigned char *)arg5 + ((int32_t)((uint32_t)ebp)) * XI_BY(4, 8) + ((int32_t)((uint32_t)edi)) * XI_BY(48, 96)) = t15;
    ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x3e, 0x72) + ((int32_t)ebx) * XI_BY(4, 8) + ((int32_t)((uint32_t)arg_0xc)) * XI_BY(4, 8));
L_10019c04:;
    *(uintptr_t *)((unsigned char *)&l_20 + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = (uint32_t)ecx;
    l_44.f_0 = (uintptr_t)(((uint32_t *)loc_44) + (1));
    if ((((uint32_t)eax) + 1u) < 4u)
    {
        eax = ((uint32_t)eax) + 1u;
        loc_44 = (uintptr_t)(((uint32_t *)loc_44) + (1));
        goto L_10019b92;
    }
    t17 = (uint32_t)arg_0x10;
    l_60.f_0 = t17;
    l_64.f_0 = (uintptr_t)(((struct o_10019b30_v61 *)&l_20.a_4[3]));
    l_68.f_0 = (uintptr_t)(&l_20);
    t18 = (struct o_10019b30_v56 *)(((unsigned char *)arg5 + ((int32_t)((uint32_t)edi)) * XI_BY(52, 104)));
    t19 = ((struct o_10019b30_v61 *)(XI_AT(-108) Quat_NLerp((struct o_10032a80_0 *)t18, (struct o_10019ee0_v359 *)(&l_20), (uintptr_t)(((struct o_10019b30_v61 *)&l_20.a_4[3])), (*out_edx), (*out_esi), 0u, (uintptr_t)(((struct o_10019b30_v61 *)&l_20.a_4[3])), xi_as_f32(t17), pnx_st, pnx_top, pnx_fcw)));
    t18->f_0 = t19->f_0;
    t20 = t19->f_4;
    t18->f_4 = t20;
    t21 = t19->f_8;
    t18->f_8 = t21;
    t22 = t19->f_c;
    t18->f_c = t22;
    KzFQuat_fn_10032a70();
    if (((int32_t)(*(uint32_t *)((unsigned char *)self + XI_BY(0x5e, 0x92) + ((int32_t)((uint32_t)arg_0x8)) * XI_BY(84, 88)))) >= 0)
    {
        ebp = (uintptr_t)t18;
        goto L_10019dac;
    }
    ebp = (uintptr_t)t18;
    if (arg_0x4 == 0)
    {
        goto L_10019dac;
    }
    t23 = l_48;
    arg_0x4 = (uint32_t)ebp + 0x1cu;
    t24 = (uintptr_t *)(((unsigned char *)self + XI_BY(0x76, 0xaa) + ((int32_t)t23) * XI_BY(4, 8)));
    arg_0x8 = (uintptr_t)t24;
    eax = 0u;
    ecx = (uint32_t)ebp + 0x1cu;
L_10019c9e:;
    t25 = ((uint32_t *)arg_0x8);
    ((uint32_t *)ecx)[-3] = 0u;
    if ((*t25) == 0u)
    {
        t29 = l_48;
        *(uint32_t *)&l_2c.a_0_4[(int32_t)((uint32_t)eax)] = 0u;
        t30 = self->a_82[((int32_t)((uint32_t)eax) + (int32_t)t29)];
        *((uint32_t *)ecx) = t30;
    }
    else
    {
        edx = *t25;
        t26 = (struct o_10019b30_v90 *)(((unsigned char *)self + XI_BY(0x3a, 0x6e) + ((int32_t)((ebx * 4u) + (((uint32_t)edx) * 4u)))));
        arg_0xc = (uintptr_t)t26;
        *((uint32_t *)ecx) = t26->f_0_4;
        t27 = *(uint32_t *)&self->a_3e[(int32_t)((ebx * 4u) + (((uint32_t)edx) * 4u))];
        l_44.f_0 = t27;
        t28 = ((struct o_10019b30_v90 *)arg_0xc)->f_0_4;
        l_40 = t28;
        l_2c.a_0_4[(int32_t)((uint32_t)eax)] = (float)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)t27) - cow_bits2f(t28)));
    }
    t31 = (uintptr_t)(((uint32_t *)arg_0x8) + (1));
    arg_0x8 = t31;
    if ((((uint32_t)eax) + 1u) < 3u)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_10019c9e;
    }
    edx = t31;
    eax = 0u;
    ecx = arg_0x4;
L_10019d8e:;
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * ((double)l_2c.a_0_4[(int32_t)((uint32_t)eax)])) + ((double)(*((float *)ecx))));
    *((float *)ecx) = (float)((float)d32);
    if ((((uint32_t)eax) + 1u) < 3u)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)(((float *)ecx) + (1));
        goto L_10019d8e;
    }
    eax = ((uint32_t)eax) + 1u;
    ebx = ebx & 0xffffff00u;
L_10019eb5:;
    if (edi == 0)
    {
        arg5->f_1c = 0x3f800000u;
        arg5->f_20 = 0x3f800000u;
        arg5->f_24 = 0x3f800000u;
        eax = (uintptr_t)arg5;
    }
    *out_eax = (uintptr_t)((struct o_10019a50_v94 *)eax);
    KzFQuat_fn_10032a70();
    t51 = 0u;
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_ebp = l_54.f_0;
    return (t51 & 0xffffff00u) | ((uint8_t)ebx);
L_10019b92:;
    ecx = loc_48;
    goto L_10019b96;
L_10019be0:;
    ebp = ((uint32_t)eax) + (uint32_t)edi;
L_10019be3:;
    t16 = (uint32_t *)(((unsigned char *)self + XI_BY(0x4e, 0x82) + ((int32_t)((((uint32_t)eax) * 4u) + (((uint32_t)ecx) * 4u)))));
    arg_0xc = (uintptr_t)t16;
    *(uintptr_t *)((unsigned char *)arg5 + ((int32_t)((uint32_t)ebp)) * XI_BY(4, 8) + ((int32_t)((uint32_t)edi)) * XI_BY(48, 96)) = *t16;
    ecx = *((uint32_t *)arg_0xc);
    goto L_10019c04;
L_10019cea:;
    if (((int32_t)ebp) < 5)
    {
        {
            pnx_callee_eax = (*out_eax);
            (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_20), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t7 = (uintptr_t)(((unsigned char *)arg5 + ((int32_t)((uint32_t)edi)) * XI_BY(52, 104)));
        t8 = l_20.f_0;
        ((struct o_10019b30_v56 *)t7)->f_0 = t8;
        t9 = *(&l_20.a_4[0]);
        ((struct o_10019b30_v56 *)t7)->f_4 = t9;
        t10 = *(&l_20.a_4[1]);
        ((struct o_10019b30_v56 *)t7)->f_8 = t10;
        t11 = *(&l_20.a_4[2]);
        ((struct o_10019b30_v56 *)t7)->f_c = t11;
        ((struct o_10019b30_v56 *)t7)->f_10 = 0u;
        ((struct o_10019b30_v56 *)t7)->f_14 = 0u;
        ((struct o_10019b30_v56 *)t7)->f_18 = 0u;
        ((struct o_10019b30_v56 *)t7)->f_1c = 0x3f800000u;
        ((struct o_10019b30_v56 *)t7)->f_20 = 0x3f800000u;
        ((struct o_10019b30_v56 *)t7)->f_24 = 0x3f800000u;
        *out_eax = t7;
        *out_edx = t7;
        KzFQuat_fn_10032a70();
        t12 = 0u;
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_eax = (uint32_t)eax;
    KzFQuat_fn_10032a70();
    t14 = 0u;
    return t14 & 0xffffff00u;
L_10019dac:;
    t33 = l_48;
    arg_0x4 = (uint32_t)ebp + 0x1cu;
    t34 = (uintptr_t *)(((unsigned char *)self + XI_BY(0x76, 0xaa) + ((int32_t)t33) * XI_BY(4, 8)));
    arg_0x8 = (uintptr_t)t34;
    eax = 0u;
    ecx = (uint32_t)ebp + 0x1cu;
L_10019dc1:;
    if ((((uint32_t *)arg_0x8)[-6] & 0x7fffffffu) == 0u)
    {
        t39 = l_48;
        *(uintptr_t *)((unsigned char *)&l_20 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = 0u;
        t40 = self->a_6a[((int32_t)((uint32_t)eax) + (int32_t)t39)];
        ((uint32_t *)ecx)[-3] = t40;
    }
    else
    {
        edx = ((uint32_t *)arg_0x8)[-6] & 0x7fffffffu;
        t35 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x3a, 0x6e) + ((int32_t)((ebx * 4u) + (((uint32_t)edx) * 4u)))));
        ((uint32_t *)ecx)[-3] = t35;
        t36 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x3e, 0x72) + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8) + ((int32_t)l_40) * XI_BY(4, 8));
        l_44.f_0 = t36;
        t37 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x3a, 0x6e) + ((int32_t)((ebx * 4u) + (((uint32_t)edx) * 4u)))));
        l_3c.f_0 = t37;
        t38 = l_40;
        *(float *)((unsigned char *)&l_20 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = (float)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)t36) - cow_bits2f(t37)));
        ebx = t38;
    }
    t41 = *((uint32_t *)arg_0x8);
    t42 = *((uint32_t *)arg_0x8);
    arg_0xc = t41;
    if (t42 == 0u)
    {
        t46 = l_48;
        *(uint32_t *)&l_2c.a_0_4[(int32_t)((uint32_t)eax)] = 0u;
        t47 = self->a_82[((int32_t)((uint32_t)eax) + (int32_t)t46)];
        *((uint32_t *)ecx) = t47;
    }
    else
    {
        edx = t41;
        t43 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x3a, 0x6e) + ((int32_t)((ebx * 4u) + (((uint32_t)edx) * 4u)))));
        *((uint32_t *)ecx) = t43;
        t44 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x3a, 0x6e) + ((int32_t)((ebx * 4u) + (((uint32_t)edx) * 4u)))));
        l_34.f_0 = t44;
        t45 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x3e, 0x72) + ((int32_t)ebx) * XI_BY(4, 8) + ((int32_t)((uint32_t)arg_0xc)) * XI_BY(4, 8));
        l_38.f_0 = (uint32_t)t45;
        l_2c.a_0_4[(int32_t)((uint32_t)eax)] = (float)((float)xi_fr(pnx_fcw, cow_bits2f((uint32_t)t45) - cow_bits2f(t44)));
    }
    t48 = ((uint32_t *)arg_0x8) + (1);
    arg_0x8 = (uintptr_t)t48;
    if ((((uint32_t)eax) + 1u) < 3u)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_10019dc1;
    }
    edx = (uintptr_t)t48;
    eax = arg_0x4;
    ecx = 0u;
L_10019e8a:;
    d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * ((double)(*(float *)&(*(uint8_t *)((unsigned char *)&l_20 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)))))) + ((double)(*(float *)((unsigned char *)((struct o_10019b30_v220 *)eax) - 12))));
    *(float *)((unsigned char *)((struct o_10019b30_v220 *)eax) - 12) = (float)((float)d49);
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * ((double)(*(float *)&l_2c.a_0_1[(int32_t)((uint32_t)ecx)]))) + ((double)((struct o_10019b30_v220 *)eax)->f_0));
    ((struct o_10019b30_v220 *)eax)->f_0 = (float)((float)d50);
    if ((((uint32_t)ecx) + 4u) < 0xcu)
    {
        eax = (uintptr_t)(&((struct o_10019b30_v220 *)eax)->a_4[0]);
        ecx = ((uint32_t)ecx) + 4u;
        goto L_10019e8a;
    }
    eax = (uintptr_t)(&((struct o_10019b30_v220 *)eax)->a_4[0]);
    ebx = (ebx & 0xffffff00u) | l_49;
    goto L_10019eb5;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_20
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_49
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define SampleAnimationTrack_ToBuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a8) SampleAnimationTrack_ToBuffer((struct o_10019b30_0 *)(uintptr_t)(a0), (struct o_10019b30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
