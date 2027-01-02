/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283440 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxColorUpdate_10283440.h"

uintptr_t sqgxColorUpdate(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-172)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_1016f0e0_8 *)(uintptr_t)(xi_my + (-104)))
#else
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_100c63d0_v5265 l_ac;
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6653 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_1016f0e0_8 l_68;
#endif
    uintptr_t reg_eax = in_eax;
    double d1;
    double d10;
    double d17;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_b0;
    uintptr_t loc_b4;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_102834e5;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_102834f7;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10283500;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10283508;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_1028353a;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1028354d;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1028355f;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10283563;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1028356c;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10283570;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10283585;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10283587;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1028358d;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_102835a0;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_102835b5;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102835b7;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102835bc;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102835ca;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102835cd;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102835e1;
        case 21:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102835f6;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_10283607;
        case 23:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1028361b;
        case 24:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10283665;
        case 25:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10283685;
        case 26:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1028369d;
        case 27:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102836b9;
        case 28:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102836bb;
        case 29:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_102836cc;
        case 30:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_102836d6;
        default:
            break;
    }
    l_b0.f_0 = in_edi;
    edi = (uintptr_t)(&l_ac);
    eax = 0u;
    ecx = 0x11u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    d1 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_758) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_768));
    l_7c.f_0 = (float)((float)((double)((float)d1)));
    d2 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_75c) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_768));
    l_78.f_0 = (float)((float)((double)((float)d2)));
    d3 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_760) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_768));
    l_74.f_0 = (float)((float)((double)((float)d3)));
    d4 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_764) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_768));
    l_70.f_0 = (float)((float)((double)((float)d4)));
    d5 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_76c) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_758));
    l_ac.f_0 = (float)((float)((double)((float)d5)));
    d6 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_76c) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_75c));
    ((struct o_10005a40_v6653 *)&l_ac.p_4)->f_0 = (float)((float)((double)((float)d6)));
    d7 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_76c) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_760));
    ((struct o_10005a40_v6653 *)&l_ac.p_8)->f_0 = (float)((float)((double)((float)d7)));
    t8 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_764;
    l_a0.f_0 = t8;
    d9 = (double)((struct o_1024d2e0_v104 *)g_1099d200)->f_14;
    if (d9 < g_10340b68)
    {
        ecx = g_1099d200;
        goto L_10283500;
    }
    eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d9, g_10340b68, (*pnx_top), 0u, in_fswx));
    ecx = g_1099d200;
E_102834e5:;
    d10 = (double)((struct o_10283440_v160 *)ecx)->f_14;
    if ((xi_fsw(d10, g_10340b60, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_10283500;
    }
E_102834f7:;
    t11 = ((struct o_10283440_v162 *)ecx)->f_14;
    l_6c.f_0 = t11;
    ecx = t11;
L_10283508:;
E_10283508:;
    l_8c.f_0 = 0u;
    l_88.f_0 = 0u;
    l_84.f_0 = 0u;
    l_80.f_0 = 0u;
    l_b0.f_0 = 0u;
    l_b4.f_0 = 0x1du;
    l_b8.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-172, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x1du, (uintptr_t)0u);
E_1028353a:;
    l_b0.f_0 = (uintptr_t)(&l_ac);
    l_b4.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = (uintptr_t)(&l_ac);
    XI_CALL_AT(-172, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)(&l_ac));
    t12 = (*out_edx);
    edx = t12;
E_1028354d:;
    t13 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a30_4;
    if (((uint32_t)t13 & 8u) == 0u)
    {
        eax = t13;
        ecx = (uint32_t)t13 & 8u;
        goto L_1028356c;
    }
    eax = t13;
    ecx = (uint32_t)t13 & 8u;
E_1028355f:;
    if (((uint32_t)eax & 2u) != 0u)
    {
        goto L_1028356c;
    }
E_10283563:;
    l_b0.f_0 = 1u;
    l_b4.f_0 = 0x94u;
    loc_b0 = 1u;
    loc_b4 = 0x94u;
L_102835bc:;
E_102835bc:;
    l_b8.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-172, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)loc_b4, (uintptr_t)loc_b0);
L_102835ca:;
E_102835ca:;
    l_b0.f_0 = in_esi;
    esi = 0u;
    loc_b0 = in_esi;
L_102835cd:;
E_102835cd:;
    if ((*(uint32_t *)((unsigned char *)g_1099d200 + XI_BY(0x854, 0x888) + ((int32_t)((uint32_t)esi)) * 4)) == 0u)
    {
        ecx = *(uint32_t *)((unsigned char *)g_1099d200 + XI_BY(0x854, 0x888) + ((int32_t)((uint32_t)esi)) * 4);
        goto L_102836bb;
    }
    eax = g_1099d200;
E_102835e1:;
    if (((uint32_t)((struct o_10283440_v180 *)eax)->a_a20[0].f_0_4 & 0x40000u) != 0u)
    {
        ecx = 0u;
        goto L_102836bb;
    }
E_102835f6:;
    l_b4.f_0 = 1u;
    l_b8.f_0 = esi;
    l_bc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-176, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)1u);
E_10283607:;
    l_b4.f_0 = (uintptr_t)(&l_68);
    l_b8.f_0 = esi;
    l_bc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-176, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)(&l_68));
E_1028361b:;
    ((struct o_100013c0_t3 *)&l_68.p_24)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_68.p_28)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_68.p_2c)->f_0 = 0u;
    t16 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_794[(int32_t)((uint32_t)esi)].f_0;
    ((struct o_100013c0_t3 *)&l_68.p_4)->f_0 = t16;
    d17 = (double)((float)((double)((struct o_1024d2e0_v104 *)g_1099d200)->a_794[(int32_t)((uint32_t)esi)].f_4));
    ((struct o_10005a40_v6653 *)&l_68.p_8)->f_0 = (float)((float)d17);
    t18 = ((struct o_1024d2e0_v104 *)g_1099d200)->a_794[(int32_t)((uint32_t)esi)].f_8;
    ((struct o_100013c0_t3 *)&l_68.p_c)->f_0 = t18;
    if (esi != 0)
    {
    E_10283685:;
        ((struct o_100013c0_t3 *)&l_68.p_14)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_68.p_18)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_68.p_1c)->f_0 = 0u;
    }
    else
    {
        ecx = g_1099d200;
    E_10283665:;
        t19 = ((struct o_10283440_v191 *)ecx)->f_794;
        ((struct o_100013c0_t3 *)&l_68.p_14)->f_0 = t19;
        t20 = ((struct o_10283440_v191 *)ecx)->f_798;
        ((struct o_100013c0_t3 *)&l_68.p_18)->f_0 = t20;
        t21 = ((struct o_10283440_v191 *)ecx)->f_79c;
        ((struct o_100013c0_t3 *)&l_68.p_1c)->f_0 = t21;
    }
E_1028369d:;
    ((struct o_100013c0_t3 *)&l_68.p_20)->f_0 = 0u;
    l_b4.f_0 = (uintptr_t)(&l_68);
    l_b8.f_0 = esi;
    l_bc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-176, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b0, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_68), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)(&l_68));
E_102836b9:;
L_102836cc:;
E_102836cc:;
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        esi = (uint32_t)esi + 1u;
        loc_b0 = l_b0.f_0;
        goto L_102835cd;
    }
E_102836d6:;
    g_109a2720 = 0u;
    *out_esi = l_b0.f_0;
    *out_edi = in_edi;
    return reg_eax;
L_10283500:;
E_10283500:;
    l_6c.f_0 = 0u;
    goto L_10283508;
L_1028356c:;
E_1028356c:;
    if (ecx == 0)
    {
        goto L_10283587;
    }
E_10283570:;
    l_b0.f_0 = 1u;
    l_b4.f_0 = 0x91u;
    l_b8.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-172, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x91u, (uintptr_t)1u);
E_10283585:;
    goto L_102835ca;
L_10283587:;
E_10283587:;
    l_b0.f_0 = 0u;
    if (((uint32_t)eax & 2u) != 0u)
    {
        goto L_102835b7;
    }
E_1028358d:;
    l_b4.f_0 = 0x94u;
    l_b8.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t14 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-176, (uintptr_t)((struct o_102501e0_v26 *)t14)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x94u);
    t15 = (uintptr_t)((struct o_10283440_12 *)(*out_ecx));
    ecx = t15;
E_102835a0:;
    l_b4.f_0 = 0u;
    l_b8.f_0 = 0x91u;
    l_bc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-172, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x91u, (uintptr_t)0u, (uintptr_t)l_b0.f_0);
E_102835b5:;
    goto L_102835ca;
L_102835b7:;
E_102835b7:;
    l_b4.f_0 = 0x91u;
    loc_b0 = 0u;
    loc_b4 = 0x91u;
    goto L_102835bc;
L_102836bb:;
E_102836bb:;
    l_b4.f_0 = 0u;
    l_b8.f_0 = esi;
    l_bc.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-176, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)0u);
    goto L_102836cc;
    return 0u;
}

#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_a0
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxColorUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) sqgxColorUpdate(((a0) == 0x102834e5u ? 1u : (a0) == 0x102834f7u ? 2u : (a0) == 0x10283500u ? 3u : (a0) == 0x10283508u ? 4u : (a0) == 0x1028353au ? 5u : (a0) == 0x1028354du ? 6u : (a0) == 0x1028355fu ? 7u : (a0) == 0x10283563u ? 8u : (a0) == 0x1028356cu ? 9u : (a0) == 0x10283570u ? 10u : (a0) == 0x10283585u ? 11u : (a0) == 0x10283587u ? 12u : (a0) == 0x1028358du ? 13u : (a0) == 0x102835a0u ? 14u : (a0) == 0x102835b5u ? 15u : (a0) == 0x102835b7u ? 16u : (a0) == 0x102835bcu ? 17u : (a0) == 0x102835cau ? 18u : (a0) == 0x102835cdu ? 19u : (a0) == 0x102835e1u ? 20u : (a0) == 0x102835f6u ? 21u : (a0) == 0x10283607u ? 22u : (a0) == 0x1028361bu ? 23u : (a0) == 0x10283665u ? 24u : (a0) == 0x10283685u ? 25u : (a0) == 0x1028369du ? 26u : (a0) == 0x102836b9u ? 27u : (a0) == 0x102836bbu ? 28u : (a0) == 0x102836ccu ? 29u : (a0) == 0x102836d6u ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
