/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c4a0 */
#define XI_TYPED
#include "FontGlyphCache_draw_glyph_quad_clipped_1025c4a0.h"

uintptr_t FontGlyphCache_draw_glyph_quad_clipped(uint32_t pnx_entry, struct o_1025c4a0_1 *self, struct o_1025c230_2 *arg1, struct o_1025c230_2 *arg2, uint32_t arg3, uint32_t in_esi, struct o_1025c4a0_1 *machine_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_n22593 *)(uintptr_t)(xi_my + (-112)))
#define l_5c (*(struct o_n22592 *)(uintptr_t)(xi_my + (-92)))
#define l_54 (*(struct o_n22593 *)(uintptr_t)(xi_my + (-84)))
#define l_40 (*(struct o_100545a0_v33 *)(uintptr_t)(xi_my + (-64)))
#define l_38 (*(struct o_n22594 *)(uintptr_t)(xi_my + (-56)))
#define l_24 (*(struct o_n22592 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_n22593 *)(uintptr_t)(xi_my + (-28)))
#define l_8 (*(struct o_100545a0_v33 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_n22593 l_70;
    struct o_n22592 l_5c;
    struct o_n22593 l_54;
    struct o_100545a0_v33 l_40;
    struct o_n22594 l_38;
    struct o_n22592 l_24;
    struct o_n22593 l_1c;
    struct o_100545a0_v33 l_8;
#endif
    double d1;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    double loc_18_f;
    double loc_1c_f;
    double loc_20_f;
    uint32_t loc_24;
    double loc_34_f;
    uint32_t loc_38;
    uint32_t loc_3c;
    double loc_40_f;
    double loc_4_f;
    uint32_t loc_50;
    double loc_54_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    double loc_6c_f;
    double loc_70_f;
    double loc_74_f;
    double loc_8_f;
    uint32_t t10;
    uint32_t t2;
    struct o_1003b5e0_v1 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_1003b5e0_v1 *t29;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1003b5e0_v1 *t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_1003b5e0_v1 *t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1003b5e0_v1 *t38;
    uintptr_t t39;
    uintptr_t t40;
    struct o_1003b5e0_v1 *t41;
    uintptr_t t42;
    uintptr_t t43;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = *(uint32_t *)&(*((float *)&l_54.p_4));
            loc_38 = *(uint32_t *)&l_38.f_0;
            loc_34_f = ((struct o_10005a40_v6653 *)&l_38.p_4)->f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = ((struct o_10005a40_v6653 *)&l_1c.p_4)->f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            *out_esi = l_78.f_0;
            goto E_1025c54d;
        case 2:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_70_f = l_70.f_0;
            loc_6c_f = ((struct o_10005a40_v6653 *)&l_70.p_4)->f_0;
            loc_54_f = l_54.f_0;
            loc_50 = *(uint32_t *)&(*((float *)&l_54.p_4));
            loc_38 = *(uint32_t *)&l_38.f_0;
            loc_34_f = ((struct o_10005a40_v6653 *)&l_38.p_4)->f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = ((struct o_10005a40_v6653 *)&l_1c.p_4)->f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            *out_esi = l_78.f_0;
            goto E_1025c57c;
        case 3:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_70_f = l_70.f_0;
            loc_6c_f = ((struct o_10005a40_v6653 *)&l_70.p_4)->f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = *(uint32_t *)&(*((float *)&l_5c.p_4));
            loc_54_f = l_54.f_0;
            loc_40_f = l_40.f_0;
            loc_3c = *(uint32_t *)&(*((float *)&l_40.p_4));
            loc_34_f = ((struct o_10005a40_v6653 *)&l_38.p_4)->f_0;
            loc_24 = *(uint32_t *)&l_24.f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = ((struct o_10005a40_v6653 *)&l_1c.p_4)->f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_8.p_4)->f_0;
            *out_esi = l_78.f_0;
            goto E_1025c64d;
        case 4:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_78.f_0;
            loc_74_f = l_74.f_0;
            loc_70_f = l_70.f_0;
            loc_6c_f = ((struct o_10005a40_v6653 *)&l_70.p_4)->f_0;
            loc_54_f = l_54.f_0;
            loc_40_f = l_40.f_0;
            loc_34_f = ((struct o_10005a40_v6653 *)&l_38.p_4)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = ((struct o_10005a40_v6653 *)&l_1c.p_4)->f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_8.p_4)->f_0;
            *out_esi = l_78.f_0;
            goto E_1025c6bd;
        case 5:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1025c6fd;
        case 6:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c704;
        case 7:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1025c714;
        case 8:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c71b;
        case 9:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1025c72b;
        case 10:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c732;
        case 11:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1025c742;
        case 12:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c749;
        case 13:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1025c759;
        case 14:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c760;
        default:
            break;
    }
    l_78.f_0 = in_esi;
    ((struct o_100013c0_t3 *)&l_70.p_8)->f_0 = 0u;
    d1 = xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)arg1->f_0));
    *(uint32_t *)&l_70.f_0 = *(uint32_t *)&arg1->f_0;
    t2 = *(uint32_t *)&arg1->f_4;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_70.p_4)->f_0 = t2;
    l_54.f_0 = (float)((float)((double)((float)d1)));
    d3 = xi_fr(pnx_fcw, ((double)arg1->f_c) + ((double)arg1->f_4));
    *(uint32_t *)&(*((float *)&l_54.p_4)) = t2;
    ((struct o_100013c0_t3 *)&l_70.p_c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_54.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_54.p_c)->f_0 = 0x3f800000u;
    *(uint32_t *)&l_38.f_0 = *(uint32_t *)&arg1->f_0;
    ((struct o_100013c0_t3 *)&l_38.p_8)->f_0 = 0u;
    ((struct o_10005a40_v6653 *)&l_38.p_4)->f_0 = (float)((float)((double)((float)d3)));
    ((struct o_100013c0_t3 *)&l_38.p_c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_1c.p_8)->f_0 = 0u;
    l_1c.f_0 = (float)((float)((double)((float)d1)));
    ((struct o_100013c0_t3 *)&l_1c.p_c)->f_0 = 0x3f800000u;
    ((struct o_10005a40_v6653 *)&l_1c.p_4)->f_0 = (float)((float)((double)((float)d3)));
    d4 = xi_fr(pnx_fcw, d1 * ((double)g_10329a08));
    l_74.f_0 = (float)((float)((double)((float)d4)));
    eax = (uintptr_t)(((struct o_10005a40_v6653 *)&l_70.p_4));
    ecx = 4u;
    loc_54_f = (double)((float)d1);
    loc_50 = t2;
    loc_38 = *(uint32_t *)&arg1->f_0;
    loc_34_f = (double)((float)d3);
    loc_1c_f = (double)((float)d1);
    loc_18_f = (double)((float)d3);
    loc_74_f = (double)((float)d4);
    x2 = xi_fr(pnx_fcw, cos((double)arg_0x10));
    x1 = xi_fr(pnx_fcw, sin((double)arg_0x10));
    x0 = xi_fr(pnx_fcw, d3 * ((double)g_10329a08));
L_1025c54d:;
E_1025c54d:;
    d5 = xi_fr(pnx_fcw, ((double)((float *)eax)[-1]) - loc_74_f);
    d6 = xi_fr(pnx_fcw, ((double)(*((float *)eax))) - x0);
    ((float *)eax)[-1] = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * x2) - xi_fr(pnx_fcw, d6 * x1)) + loc_74_f));
    *((float *)eax) = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * x2) + xi_fr(pnx_fcw, d5 * x1)) + x0));
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (7));
        ecx = ecx - 1u;
        goto L_1025c54d;
    }
    loc_70_f = (double)l_70.f_0;
    loc_6c_f = (double)((struct o_10005a40_v6653 *)&l_70.p_4)->f_0;
E_1025c57c:;
    d7 = xi_fr(pnx_fcw, loc_70_f - ((double)g_10329a08));
    ((struct o_100013c0_t3 *)&l_70.p_10)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_54.p_10)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_38.p_10)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_1c.p_10)->f_0 = arg3;
    l_70.f_0 = (float)((float)((double)((float)d7)));
    d8 = xi_fr(pnx_fcw, loc_6c_f - ((double)g_10329a08));
    ((struct o_10005a40_v6653 *)&l_70.p_4)->f_0 = (float)((float)((double)((float)d8)));
    d9 = xi_fr(pnx_fcw, loc_54_f - ((double)g_10329a08));
    *(uint32_t *)&l_5c.f_0 = *(uint32_t *)&arg2->f_0;
    t10 = *(uint32_t *)&arg2->f_4;
    *(uint32_t *)&(*((float *)&l_5c.p_4)) = t10;
    *(uint32_t *)&(*((float *)&l_40.p_4)) = t10;
    *(uint32_t *)&l_24.f_0 = *(uint32_t *)&arg2->f_0;
    l_54.f_0 = (float)((float)((double)((float)d9)));
    d11 = xi_fr(pnx_fcw, cow_bits2f(loc_50) - ((double)g_10329a08));
    *((float *)&l_54.p_4) = (float)((float)((double)((float)d11)));
    d12 = xi_fr(pnx_fcw, cow_bits2f(loc_38) - ((double)g_10329a08));
    l_38.f_0 = (float)((float)((double)((float)d12)));
    d13 = xi_fr(pnx_fcw, loc_34_f - ((double)g_10329a08));
    ((struct o_10005a40_v6653 *)&l_38.p_4)->f_0 = (float)((float)((double)((float)d13)));
    d14 = xi_fr(pnx_fcw, loc_1c_f - ((double)g_10329a08));
    l_1c.f_0 = (float)((float)((double)((float)d14)));
    d15 = xi_fr(pnx_fcw, loc_18_f - ((double)g_10329a08));
    ((struct o_10005a40_v6653 *)&l_1c.p_4)->f_0 = (float)((float)((double)((float)d15)));
    d16 = xi_fr(pnx_fcw, ((double)arg2->f_8) + ((double)arg2->f_0));
    l_40.f_0 = (float)((float)((double)((float)d16)));
    d17 = xi_fr(pnx_fcw, ((double)arg2->f_c) + ((double)arg2->f_4));
    ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0 = (float)((float)((double)((float)d17)));
    l_8.f_0 = (float)((float)((double)((float)d16)));
    ((struct o_10005a40_v6653 *)&l_8.p_4)->f_0 = (float)((float)((double)((float)d17)));
    if (self->f_c == 0u)
    {
        edx = *(uint32_t *)&arg2->f_0;
    }
    else
    {
        edx = *(uint32_t *)&arg2->f_0;
        loc_5c = *(uint32_t *)&arg2->f_0;
        loc_58 = t10;
        loc_3c = t10;
        loc_24 = *(uint32_t *)&arg2->f_0;
        loc_40_f = (double)((float)d16);
        loc_20_f = (double)((float)d17);
        loc_8_f = (double)((float)d16);
        loc_4_f = (double)((float)d17);
    E_1025c64d:;
        d18 = xi_fr(pnx_fcw, cow_bits2f(loc_5c) + ((double)g_10329a08));
        l_5c.f_0 = (float)((float)((double)((float)d18)));
        d19 = xi_fr(pnx_fcw, cow_bits2f(loc_58) + ((double)g_10329a08));
        *((float *)&l_5c.p_4) = (float)((float)((double)((float)d19)));
        d20 = xi_fr(pnx_fcw, loc_40_f - ((double)g_10329a08));
        l_40.f_0 = (float)((float)((double)((float)d20)));
        d21 = xi_fr(pnx_fcw, cow_bits2f(loc_3c) + ((double)g_10329a08));
        *((float *)&l_40.p_4) = (float)((float)((double)((float)d21)));
        d22 = xi_fr(pnx_fcw, cow_bits2f(loc_24) + ((double)g_10329a08));
        l_24.f_0 = (float)((float)((double)((float)d22)));
        d23 = xi_fr(pnx_fcw, loc_20_f - ((double)g_10329a08));
        ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0 = (float)((float)((double)((float)d23)));
        d24 = xi_fr(pnx_fcw, loc_8_f - ((double)g_10329a08));
        l_8.f_0 = (float)((float)((double)((float)d24)));
        d25 = xi_fr(pnx_fcw, loc_4_f - ((double)g_10329a08));
        ((struct o_10005a40_v6653 *)&l_8.p_4)->f_0 = (float)((float)((double)((float)d25)));
    }
E_1025c6bd:;
    l_7c.f_0 = (uintptr_t)(&l_5c);
    XI_CALL_AT(-120, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_5c));
    l_7c.f_0 = (uintptr_t)(&l_40);
    XI_CALL_AT(-120, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_40));
    l_7c.f_0 = (uintptr_t)(&l_24);
    XI_CALL_AT(-120, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_24));
    l_7c.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-120, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
    l_7c.f_0 = (uintptr_t)(&l_70);
    *out_eax = (uintptr_t)(&l_70);
    *out_edx = (uintptr_t)self->f_0;
    t26 = self->f_0;
    t27 = XI_CALL_AT(-120, (uintptr_t)t26->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_70));
    t28 = (*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        goto L_1025c704;
    }
    eax = t27;
    edx = t28;
E_1025c6fd:;
    *out_esi = l_78.f_0;
    *out_edx = edx;
    return eax;
L_1025c704:;
E_1025c704:;
    l_7c.f_0 = (uintptr_t)(&l_54);
    *out_eax = (uintptr_t)(&l_54);
    *out_edx = (uintptr_t)self->f_0;
    t29 = self->f_0;
    t30 = XI_CALL_AT(-120, (uintptr_t)t29->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_54));
    t31 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        goto L_1025c71b;
    }
    eax = t30;
    edx = t31;
E_1025c714:;
    *out_esi = l_78.f_0;
    *out_edx = edx;
    return eax;
L_1025c71b:;
E_1025c71b:;
    l_7c.f_0 = (uintptr_t)(&l_38);
    *out_eax = (uintptr_t)(&l_38);
    *out_edx = (uintptr_t)self->f_0;
    t32 = self->f_0;
    t33 = XI_CALL_AT(-120, (uintptr_t)t32->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_38));
    t34 = (*out_edx);
    if (((uint8_t)t33) != 0u)
    {
        goto L_1025c732;
    }
    eax = t33;
    edx = t34;
E_1025c72b:;
    *out_esi = l_78.f_0;
    *out_edx = edx;
    return eax;
L_1025c732:;
E_1025c732:;
    l_7c.f_0 = (uintptr_t)(&l_1c);
    *out_eax = (uintptr_t)(&l_1c);
    *out_edx = (uintptr_t)self->f_0;
    t35 = self->f_0;
    t36 = XI_CALL_AT(-120, (uintptr_t)t35->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_1c));
    t37 = (*out_edx);
    if (((uint8_t)t36) != 0u)
    {
        goto L_1025c749;
    }
    eax = t36;
    edx = t37;
E_1025c742:;
    *out_esi = l_78.f_0;
    *out_edx = edx;
    return eax;
L_1025c749:;
E_1025c749:;
    l_7c.f_0 = (uintptr_t)(&l_38);
    *out_eax = (uintptr_t)(&l_38);
    *out_edx = (uintptr_t)self->f_0;
    t38 = self->f_0;
    t39 = XI_CALL_AT(-120, (uintptr_t)t38->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_38));
    t40 = (*out_edx);
    if (((uint8_t)t39) != 0u)
    {
        goto L_1025c760;
    }
    eax = t39;
    edx = t40;
E_1025c759:;
    *out_esi = l_78.f_0;
    *out_edx = edx;
    return eax;
L_1025c760:;
E_1025c760:;
    l_7c.f_0 = (uintptr_t)(&l_54);
    *out_eax = (uintptr_t)(&l_54);
    *out_edx = (uintptr_t)self->f_0;
    t41 = self->f_0;
    t42 = XI_CALL_AT(-120, (uintptr_t)t41->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_54));
    t43 = (*out_edx);
    *out_esi = l_78.f_0;
    *out_edx = t43;
    return ((uint32_t)t42 & 0xffffff00u) | (((uint8_t)t42) != 0u);
}

#undef l_1c
#undef l_24
#undef l_38
#undef l_40
#undef l_54
#undef l_5c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_draw_glyph_quad_clipped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) FontGlyphCache_draw_glyph_quad_clipped(((a0) == 0x1025c54du ? 1u : (a0) == 0x1025c57cu ? 2u : (a0) == 0x1025c64du ? 3u : (a0) == 0x1025c6bdu ? 4u : (a0) == 0x1025c6fdu ? 5u : (a0) == 0x1025c704u ? 6u : (a0) == 0x1025c714u ? 7u : (a0) == 0x1025c71bu ? 8u : (a0) == 0x1025c72bu ? 9u : (a0) == 0x1025c732u ? 10u : (a0) == 0x1025c742u ? 11u : (a0) == 0x1025c749u ? 12u : (a0) == 0x1025c759u ? 13u : (a0) == 0x1025c760u ? 14u : 0u), (struct o_1025c4a0_1 *)(uintptr_t)(a1), (struct o_1025c230_2 *)(uintptr_t)(a2), (struct o_1025c230_2 *)(uintptr_t)(a3), (a4), (a5), (struct o_1025c4a0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
