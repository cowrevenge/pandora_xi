/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4c30 */
#define XI_TYPED
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_102a4c30.h"
#include "fn_102a5080_102a5080.h"
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step_102a4f60.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6653 l_18;
    float l_14;
    struct o_10005a40_v6653 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6653 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d13;
    double d14;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d31;
    double d33;
    double d37;
    double d38;
    double d39;
    double d4;
    double d43;
    double d44;
    double d45;
    double d49;
    double d50;
    double d51;
    double d54;
    double d6;
    double d61;
    double d62;
    double d7;
    double d9;
    uint32_t eax;
    uintptr_t ebp;
    struct o_102a4c30_v83 *ebx;
    uint32_t ecx;
    struct o_102a4c30_v10 *edi;
    uint32_t edx;
    struct o_102a4c30_6 *esi;
    double loc_10_f;
    uint32_t loc_18;
    double loc_4_f;
    double loc_8_f;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t30;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    struct o_102a4c30_v83 *t60;
    uint32_t t8;
    double x0;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    *(uint32_t *)&l_14 = 0u;
    if (((struct o_102a4c30_6 *)arg_0x4)->f_54 != 0)
    {
        ebp = ((struct o_102a4c30_6 *)arg_0x4)->f_54;
        esi = ((struct o_102a4c30_6 *)arg_0x4);
        edi = ((struct o_102a4c30_6 *)arg_0x4)->f_64;
        goto L_102a4c57;
    }
    return 0u;
L_102a4c57:;
    if (ebp != 1u)
    {
        goto L_102a4c6c;
    }
    t1 = *(uint32_t *)&edi->f_4_4;
    *(uint32_t *)&esi->f_70 = t1;
    return (uintptr_t)(&esi->f_70);
L_102a4c6c:;
    *(uint32_t *)&l_18.f_0 = *(uint32_t *)&edi->a_0_48[0].f_0;
    *(uint32_t *)&l_8.f_0 = 0u;
    t2 = *(uint32_t *)((unsigned char *)edi - 48 + ((int32_t)((uint32_t)ebp)) * 48);
    l_c.f_0 = t2;
    d3 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t2) - cow_bits2f(*(uint32_t *)&edi->a_0_48[0].f_0)));
    l_10.f_0 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) - cow_bits2f(*(uint32_t *)&edi->a_0_48[0].f_0)));
    l_4 = (float)((float)d4);
    t5 = *(uint32_t *)&edi->a_0_48[0].f_0;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) - cow_bits2f(*(uint32_t *)&edi->a_0_48[0].f_0)) / d3);
    arg_0x4 = xi_as_u32((float)((float)d6));
    d7 = (double)xi_as_f32(arg_0x8);
    if (!(d7 < cow_bits2f(t5)))
    {
        eax = (((uint32_t)ebp * 0x30u) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, cow_bits2f(t5), (*pnx_top), 0u, in_fswx));
        ecx = t2;
        edx = t5;
        ebx = &edi->a_0_48[(int32_t)((uint32_t)ebp)];
        loc_18 = t5;
        loc_c = t2;
        loc_10_f = d3;
        goto L_102a4dd4;
    }
    ecx = t2;
    edx = t5;
    ebx = &edi->a_0_48[(int32_t)((uint32_t)ebp)];
    loc_18 = t5;
    loc_c = t2;
    loc_10_f = d3;
    loc_4_f = d4;
    if (esi->f_28 > 5u)
    {
        eax = esi->f_28;
        goto L_102a4ed4;
    }
    eax = esi->f_28;
    switch (eax)
    {
        case 0:
            goto L_102a4cd2;
        case 1:
            goto L_102a4ce2;
        case 3:
            goto L_102a4d25;
        case 4:
            goto L_102a4d51;
        case 5:
            goto L_102a4daa;
        case 2:
            goto L_102a4ed4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102a4cd2:;
    t30 = *(uint32_t *)&edi->f_4_4;
    *(uint32_t *)&esi->f_70 = t30;
    return (uintptr_t)(&esi->f_70);
L_102a4ce2:;
    d27 = (double)edi->f_20_4;
    if (!(d27 < g_10340b78))
    {
        x0 = d27;
        goto L_102a4d0e;
    }
    x0 = d27;
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, g_10340ba0 * loc_4_f) + ((double)edi->f_4_4));
    esi->f_70 = (float)((float)d28);
    return (uintptr_t)(&esi->f_70);
L_102a4d0e:;
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)edi->f_24_4) / x0) * loc_4_f) + ((double)edi->f_4_4));
    esi->f_70 = (float)((float)d29);
    return (uintptr_t)(&esi->f_70);
L_102a4d25:;
    *out_ecx = ecx;
    *out_edx = edx;
    d21 = (double)xi_as_f32((uint32_t)arg_0x4);
    d22 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + ((double)g_1032961c));
    xi_fpush(pnx_st, pnx_top, d21);
    t23 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    arg_0x8 = t23;
    d26 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 - ((double)((int32_t)arg_0x8))) * ((double)l_10.f_0)) + ((double)l_18.f_0)));
    l_14 = (float)((float)d26);
    eax = t23;
    ecx = t24;
    edx = t25;
L_102a4ed4:;
    d54 = (double)l_14;
    if (d54 != cow_bits2f(loc_c))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d54, cow_bits2f(loc_c), (*pnx_top), 0u, in_fswx));
        goto L_102a4efb;
    }
    t55 = *(uint32_t *)((unsigned char *)edi - 44 + ((int32_t)((uint32_t)ebp)) * 48);
    *(uint32_t *)&esi->f_70 = t55;
    return (uintptr_t)(&esi->f_70);
L_102a4d51:;
    *out_edx = edx;
    d14 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (uint32_t)(*out_edx);
    d17 = xi_fr(pnx_fcw, ((double)ebx[-11].f_0) - ((double)edi->f_4_4));
    arg_0x8 = t15;
    d18 = (double)((int32_t)arg_0x8);
    d19 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (d18 != d19)
    {
        eax = (t15 & 0xffff0000u) | ((uint16_t)xi_fsw(d18, d19, (*pnx_top), 1u, in_fswx));
        ecx = t15;
        edx = t16;
        x0 = d17;
    }
    else
    {
        eax = (t15 & 0xffff0000u) | ((uint16_t)xi_fsw(d18, d19, (*pnx_top), 1u, in_fswx));
        ecx = t15;
        edx = t16;
        x0 = d17;
        arg_0x8 = ecx + 1u;
        ecx = ecx + 1u;
    }
    *(uint32_t *)&l_4 = (uint32_t)(ecx - 1u);
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)(ecx - 1u))) * x0));
    l_8.f_0 = (float)((float)d20);
    ecx = ecx - 1u;
    loc_8_f = d20;
L_102a4d8b:;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + ((double)g_1032961c)) - ((double)((int32_t)arg_0x8)));
L_102a4d99:;
    d38 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)l_10.f_0)) + ((double)l_18.f_0)));
    l_14 = (float)((float)d38);
    goto L_102a4ed4;
L_102a4daa:;
    *out_ecx = ecx;
    *out_edx = edx;
    d9 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    arg_0x8 = t10;
    if (t10 & 1u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_8_f = cow_bits2f(0u);
        goto L_102a4d8b;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) - ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)l_10.f_0)) + ((double)l_18.f_0)));
    l_14 = (float)((float)d13);
    goto L_102a4ed4;
L_102a4dd4:;
    d31 = (double)xi_as_f32(arg_0x8);
    if ((xi_fsw(d31, cow_bits2f(loc_c), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d31, cow_bits2f(loc_c), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a4ecc;
    }
    if (esi->f_2c > 5u)
    {
        eax = esi->f_2c;
        goto L_102a4ed4;
    }
    eax = esi->f_2c;
    switch (eax)
    {
        case 0:
            goto L_102a4dfc;
        case 1:
            goto L_102a4e0c;
        case 3:
            goto L_102a4e45;
        case 4:
            goto L_102a4e68;
        case 5:
            goto L_102a4e9b;
        case 2:
            goto L_102a4ed4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102a4dfc:;
    t52 = *(uint32_t *)&ebx[-11].f_0;
    *(uint32_t *)&esi->f_70 = t52;
    return (uintptr_t)(&esi->f_70);
L_102a4e0c:;
    d50 = (double)ebx[-2].f_0;
    if (!(d50 < g_10340b78))
    {
        x0 = d50;
        x0 = xi_fr(pnx_fcw, ((double)ebx[-1].f_0) / x0);
    }
    else
    {
        x0 = d50;
        x0 = g_10340ba0;
    }
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) - cow_bits2f(loc_c)) * x0) + ((double)ebx[-11].f_0));
    esi->f_70 = (float)((float)d51);
    return (uintptr_t)(&esi->f_70);
L_102a4e45:;
    *out_ecx = ecx;
    *out_edx = edx;
    d45 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d45);
    t46 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t47 = (uint32_t)(*out_ecx);
    t48 = (uint32_t)(*out_edx);
    arg_0x8 = t46;
    d49 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)((int32_t)arg_0x8))) * ((double)l_10.f_0)) + ((double)l_18.f_0)));
    l_14 = (float)((float)d49);
    eax = t46;
    ecx = t47;
    edx = t48;
    goto L_102a4ed4;
L_102a4e68:;
    *out_ecx = ecx;
    *out_edx = edx;
    d39 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d39);
    t40 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t41 = (uint32_t)(*out_ecx);
    t42 = (uint32_t)(*out_edx);
    arg_0x8 = t40;
    d43 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ebx[-11].f_0) - ((double)edi->f_4_4)) * ((double)((int32_t)arg_0x8))));
    l_8.f_0 = (float)((float)d43);
    d44 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)((int32_t)arg_0x8))) * ((double)l_10.f_0)) + ((double)l_18.f_0)));
    l_14 = (float)((float)d44);
    eax = t40;
    ecx = t41;
    edx = t42;
    goto L_102a4ed4;
L_102a4e9b:;
    *out_ecx = ecx;
    *out_edx = edx;
    d33 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d33);
    t34 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t35 = (uint32_t)(*out_ecx);
    t36 = (uint32_t)(*out_edx);
    arg_0x8 = t34;
    if (!(t34 & 1u))
    {
        eax = t34;
        ecx = t35;
        edx = t36;
        loc_8_f = cow_bits2f(0u);
        x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)((int32_t)arg_0x8)));
        goto L_102a4d99;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
    x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)((int32_t)arg_0x8)));
    d37 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - x0) * ((double)l_10.f_0)) + ((double)l_18.f_0)));
    l_14 = (float)((float)d37);
    goto L_102a4ed4;
L_102a4ecc:;
    t53 = arg_0x8;
    *(uint32_t *)&l_14 = t53;
    edx = t53;
    goto L_102a4ed4;
L_102a4efb:;
    t56 = *(uint32_t *)&l_14;
    l_2c.f_0 = t56;
    l_30.f_0 = (uintptr_t)esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t57 = fn_102a5080((struct o_102a5080_0 *)esi, in_fswx, xi_as_f32(t56), pnx_st, pnx_top, pnx_fcw);
    t58 = (uint32_t)(*out_ecx);
    t59 = (uint32_t)(*out_edx);
    l_34.f_0 = t56;
    t60 = &edi->a_0_48[(int32_t)((uint32_t)t57)];
    l_38.f_0 = (uintptr_t)t60;
    l_3c.f_0 = (uintptr_t)((t60 + (-12)));
    (XI_AT(-64) sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step((uintptr_t)((t60 + (-12))), (struct o_102a4f60_1 *)t60, reg_ebp, in_fswx, xi_as_f32(t56), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, out_ecx, out_edx));
    d61 = xi_fpop(pnx_st, pnx_top);
    d62 = xi_fr(pnx_fcw, d61 + ((double)l_8.f_0));
    esi->f_70 = (float)((float)d62);
    return (uintptr_t)(&esi->f_70);
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a5) sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
