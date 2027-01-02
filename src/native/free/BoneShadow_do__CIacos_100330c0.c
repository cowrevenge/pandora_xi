/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100330c0 */
#define XI_TYPED
#include "BoneShadow_do__CIacos_100330c0.h"

uintptr_t BoneShadow_do__CIacos(uint32_t pnx_entry, struct o_100330c0_1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_100330c0_1 *machine_esi, uintptr_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_c0)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d1;
    double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d3;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_100330fb;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_10033118;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_10033129;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_10033158;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_10033173;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1003318c;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10033195;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_100331c9;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100331d7;
        default:
            break;
    }
E_100330c0:;
    l_18.f_0 = in_esi;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x4)->f_8) * ((double)self->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x4)->f_4) * ((double)self->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x4)->f_0) * ((double)self->f_0))) + xi_fr(pnx_fcw, ((double)self->f_c) * ((double)((struct o_10026ef0_0 *)arg_0x4)->f_c)));
    t2 = (uintptr_t)((struct o_10026ef0_0 *)arg_0x4);
    arg_0x4 = (float)((float)d1);
    d3 = (double)arg_0x8;
    if (d3 != ((double)g_1032961c))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        ecx = t2;
        goto L_10033118;
    }
    ecx = t2;
E_100330fb:;
    self = ((struct o_100330c0_v46 *)ecx)->f_0;
    t4 = *(uint32_t *)&((struct o_100330c0_v46 *)ecx)->f_4;
    *(uint32_t *)&self->f_4 = t4;
    t5 = *(uint32_t *)&((struct o_100330c0_v46 *)ecx)->f_8;
    *(uint32_t *)&self->f_8 = (uint32_t)t5;
    t6 = *(uint32_t *)&((struct o_100330c0_v46 *)ecx)->f_c;
    *(uint32_t *)&self->f_c = t6;
    *out_esi = in_esi;
    *out_edx = t4;
    return t5;
L_10033118:;
E_10033118:;
    d7 = (double)arg_0x4;
    if (!(d7 < ((double)g_103295d8)))
    {
    E_10033158:;
        *(uint32_t *)&l_10.f_0 = *(uint32_t *)&((struct o_10026ef0_0 *)ecx)->f_0;
        t13 = *(uint32_t *)&((struct o_10026ef0_0 *)ecx)->f_4;
        *(uint32_t *)&l_c.f_0 = t13;
        t14 = *(uint32_t *)&((struct o_10026ef0_0 *)ecx)->f_8;
        *(uint32_t *)&l_8.f_0 = t14;
        t15 = *(uint32_t *)&((struct o_10026ef0_0 *)ecx)->f_c;
        *(uint32_t *)&l_4.f_0 = t15;
        eax = t15;
        edx = t14;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    E_10033129:;
        d8 = (double)arg_0x4;
        arg_0x4 = (float)((float)(-d8));
        d9 = (double)((float)(-((double)((struct o_10026ef0_0 *)ecx)->f_0)));
        l_10.f_0 = (float)((float)d9);
        d10 = (double)((float)(-((double)((struct o_10026ef0_0 *)ecx)->f_4)));
        l_c.f_0 = (float)((float)d10);
        d11 = (double)((float)(-((double)((struct o_10026ef0_0 *)ecx)->f_8)));
        l_8.f_0 = (float)((float)d11);
        d12 = (double)((float)(-((double)((struct o_10026ef0_0 *)ecx)->f_c)));
        l_4.f_0 = (float)((float)d12);
        edx = in_edx;
    }
E_10033173:;
    d16 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x4));
    if ((xi_fsw(d16, (double)g_1032a42c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d16, (double)g_1032a42c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100331c9:;
        loc_18 = in_esi;
        x1 = (double)arg_0x8;
        x0 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x8));
    }
    else
    {
        eax = xi_fsw(d16, (double)g_1032a42c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1003318c:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        d17 = (double)arg_0x4;
        xi_fpush(pnx_st, pnx_top, d17);
        t18 = XI_CALL_AT(-16, (uintptr_t)c_10313820, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)in_esi, (uintptr_t)(*(uint32_t *)&l_14.f_0));
        t19 = (uint32_t)(*out_edx);
        d20 = xi_fpop(pnx_st, pnx_top);
        eax = t18;
        edx = t19;
        x0 = d20;
    E_10033195:;
        arg_0x4 = (float)((float)x0);
        d21 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sin(x0)));
        l_14.f_0 = (float)((float)((double)((float)d21)));
        loc_18 = l_18.f_0;
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x4)) * ((double)arg_0x8)))) * ((double)((float)d21)));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x8)) * ((double)((uint32_t)arg_0x4))))) * ((double)((float)d21)));
    }
E_100331d7:;
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)self->f_0)) + xi_fr(pnx_fcw, x1 * ((double)l_10.f_0)));
    self->f_0 = (float)((float)d22);
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_c.f_0) * x1) + xi_fr(pnx_fcw, x0 * ((double)self->f_4)));
    self->f_4 = (float)((float)d23);
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_8.f_0) * x1) + xi_fr(pnx_fcw, x0 * ((double)self->f_8)));
    self->f_8 = (float)((float)d24);
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)self->f_c)) + xi_fr(pnx_fcw, x1 * ((double)l_4.f_0)));
    self->f_c = (float)((float)d25);
    *out_esi = loc_18;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BoneShadow_do__CIacos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a7) BoneShadow_do__CIacos(((a0) == 0x100330fbu ? 1u : (a0) == 0x10033118u ? 2u : (a0) == 0x10033129u ? 3u : (a0) == 0x10033158u ? 4u : (a0) == 0x10033173u ? 5u : (a0) == 0x1003318cu ? 6u : (a0) == 0x10033195u ? 7u : (a0) == 0x100331c9u ? 8u : (a0) == 0x100331d7u ? 9u : 0u), (struct o_100330c0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_100330c0_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (a17))))
