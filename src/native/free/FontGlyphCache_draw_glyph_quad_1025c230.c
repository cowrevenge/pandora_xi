/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c230 */
#define XI_TYPED
#include "FontGlyphCache_draw_glyph_quad_1025c230.h"

uintptr_t FontGlyphCache_draw_glyph_quad(uint32_t pnx_entry, struct o_1025c230_1 *self, struct o_1025c230_2 *arg1, struct o_1025c230_2 *arg2, uint32_t arg3, uint32_t in_esi, struct o_1025c230_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_n22593 *)(uintptr_t)(xi_my + (-112)))
#define l_5c (*(struct o_n22592 *)(uintptr_t)(xi_my + (-92)))
#define l_54 (*(struct o_n22593 *)(uintptr_t)(xi_my + (-84)))
#define l_40 (*(struct o_100545a0_v33 *)(uintptr_t)(xi_my + (-64)))
#define l_38 (*(struct o_n22593 *)(uintptr_t)(xi_my + (-56)))
#define l_24 (*(struct o_n22592 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_n22593 *)(uintptr_t)(xi_my + (-28)))
#define l_8 (*(struct o_100545a0_v33 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_n22593 l_70;
    struct o_n22592 l_5c;
    struct o_n22593 l_54;
    struct o_100545a0_v33 l_40;
    struct o_n22593 l_38;
    struct o_n22592 l_24;
    struct o_n22593 l_1c;
    struct o_100545a0_v33 l_8;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    double loc_20_f;
    uint32_t loc_24;
    uint32_t loc_3c;
    double loc_40_f;
    double loc_4_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    double loc_8_f;
    uint32_t t1;
    struct o_1025c230_t32 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1025c230_t32 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_1025c230_t32 *t29;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1025c230_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_1025c230_t32 *t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1025c230_t32 *t38;
    uintptr_t t39;
    uintptr_t t40;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_74.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = *(uint32_t *)&(*((float *)&l_5c.p_4));
            loc_40_f = l_40.f_0;
            loc_3c = *(uint32_t *)&(*((float *)&l_40.p_4));
            loc_24 = *(uint32_t *)&l_24.f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_8.p_4)->f_0;
            *out_esi = l_74.f_0;
            goto E_1025c36b;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_74.f_0;
            loc_40_f = l_40.f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_8.p_4)->f_0;
            *out_esi = l_74.f_0;
            goto E_1025c3db;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1025c41b;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c422;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1025c432;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c439;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1025c449;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c450;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1025c460;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c467;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1025c477;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1025c47e;
        default:
            break;
    }
    l_74.f_0 = in_esi;
    ((struct o_100013c0_t3 *)&l_70.p_8)->f_0 = 0u;
    t1 = *(uint32_t *)&arg1->f_4;
    d2 = xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)arg1->f_0));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_4)->f_0 = t1;
    *(uint32_t *)&l_38.f_0 = *(uint32_t *)&arg1->f_0;
    ((struct o_100013c0_t3 *)&l_70.p_c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_54.p_8)->f_0 = 0u;
    l_54.f_0 = (float)((float)((double)((float)d2)));
    d3 = xi_fr(pnx_fcw, ((double)arg1->f_c) + ((double)arg1->f_4));
    ((struct o_100013c0_t3 *)&l_54.p_c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_70.p_10)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_54.p_10)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_38.p_10)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_1c.p_10)->f_0 = arg3;
    ((struct o_10005a40_v6653 *)&l_38.p_4)->f_0 = (float)((float)((double)((float)d3)));
    l_1c.f_0 = (float)((float)((double)((float)d2)));
    ((struct o_100013c0_t3 *)&l_38.p_8)->f_0 = 0u;
    ((struct o_10005a40_v6653 *)&l_1c.p_4)->f_0 = (float)((float)((double)((float)d3)));
    d4 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)g_10329a08));
    *(uint32_t *)&l_5c.f_0 = *(uint32_t *)&arg2->f_0;
    t5 = *(uint32_t *)&arg2->f_4;
    *(uint32_t *)&(*((float *)&l_5c.p_4)) = t5;
    l_70.f_0 = (float)((float)((double)((float)d4)));
    ((struct o_100013c0_t3 *)&l_38.p_c)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_1c.p_8)->f_0 = 0u;
    d6 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)g_10329a08));
    ((struct o_100013c0_t3 *)&l_1c.p_c)->f_0 = 0x3f800000u;
    *(uint32_t *)&(*((float *)&l_40.p_4)) = t5;
    *(uint32_t *)&l_24.f_0 = *(uint32_t *)&arg2->f_0;
    ((struct o_10005a40_v6653 *)&l_70.p_4)->f_0 = (float)((float)((double)((float)d6)));
    d7 = xi_fr(pnx_fcw, ((double)((float)d2)) - ((double)g_10329a08));
    l_54.f_0 = (float)((float)((double)((float)d7)));
    d8 = xi_fr(pnx_fcw, cow_bits2f(t1) - ((double)g_10329a08));
    ((struct o_10005a40_v6653 *)&l_54.p_4)->f_0 = (float)((float)((double)((float)d8)));
    d9 = xi_fr(pnx_fcw, cow_bits2f(*(uint32_t *)&arg1->f_0) - ((double)g_10329a08));
    l_38.f_0 = (float)((float)((double)((float)d9)));
    d10 = xi_fr(pnx_fcw, ((double)((float)d3)) - ((double)g_10329a08));
    ((struct o_10005a40_v6653 *)&l_38.p_4)->f_0 = (float)((float)((double)((float)d10)));
    d11 = xi_fr(pnx_fcw, ((double)((float)d2)) - ((double)g_10329a08));
    l_1c.f_0 = (float)((float)((double)((float)d11)));
    d12 = xi_fr(pnx_fcw, ((double)((float)d3)) - ((double)g_10329a08));
    ((struct o_10005a40_v6653 *)&l_1c.p_4)->f_0 = (float)((float)((double)((float)d12)));
    d13 = xi_fr(pnx_fcw, ((double)arg2->f_8) + ((double)arg2->f_0));
    l_40.f_0 = (float)((float)((double)((float)d13)));
    d14 = xi_fr(pnx_fcw, ((double)arg2->f_c) + ((double)arg2->f_4));
    ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0 = (float)((float)((double)((float)d14)));
    l_8.f_0 = (float)((float)((double)((float)d13)));
    ((struct o_10005a40_v6653 *)&l_8.p_4)->f_0 = (float)((float)((double)((float)d14)));
    if (self->f_c == 0u)
    {
        edx = *(uint32_t *)&arg2->f_0;
    }
    else
    {
        edx = *(uint32_t *)&arg2->f_0;
        loc_5c = *(uint32_t *)&arg2->f_0;
        loc_58 = t5;
        loc_3c = t5;
        loc_24 = *(uint32_t *)&arg2->f_0;
        loc_40_f = (double)((float)d13);
        loc_20_f = (double)((float)d14);
        loc_8_f = (double)((float)d13);
        loc_4_f = (double)((float)d14);
    E_1025c36b:;
        d15 = xi_fr(pnx_fcw, cow_bits2f(loc_5c) + ((double)g_10329a08));
        l_5c.f_0 = (float)((float)((double)((float)d15)));
        d16 = xi_fr(pnx_fcw, cow_bits2f(loc_58) + ((double)g_10329a08));
        *((float *)&l_5c.p_4) = (float)((float)((double)((float)d16)));
        d17 = xi_fr(pnx_fcw, loc_40_f - ((double)g_10329a08));
        l_40.f_0 = (float)((float)((double)((float)d17)));
        d18 = xi_fr(pnx_fcw, cow_bits2f(loc_3c) + ((double)g_10329a08));
        *((float *)&l_40.p_4) = (float)((float)((double)((float)d18)));
        d19 = xi_fr(pnx_fcw, cow_bits2f(loc_24) + ((double)g_10329a08));
        l_24.f_0 = (float)((float)((double)((float)d19)));
        d20 = xi_fr(pnx_fcw, loc_20_f - ((double)g_10329a08));
        ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0 = (float)((float)((double)((float)d20)));
        d21 = xi_fr(pnx_fcw, loc_8_f - ((double)g_10329a08));
        l_8.f_0 = (float)((float)((double)((float)d21)));
        d22 = xi_fr(pnx_fcw, loc_4_f - ((double)g_10329a08));
        ((struct o_10005a40_v6653 *)&l_8.p_4)->f_0 = (float)((float)((double)((float)d22)));
    }
E_1025c3db:;
    l_78.f_0 = (uintptr_t)(&l_5c);
    XI_CALL_AT(-116, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_5c));
    l_78.f_0 = (uintptr_t)(&l_40);
    XI_CALL_AT(-116, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_40));
    l_78.f_0 = (uintptr_t)(&l_24);
    XI_CALL_AT(-116, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_24));
    l_78.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-116, (uintptr_t)self->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
    l_78.f_0 = (uintptr_t)(&l_70);
    *out_eax = (uintptr_t)(&l_70);
    *out_edx = (uintptr_t)self->f_0;
    t23 = self->f_0;
    t24 = XI_CALL_AT(-116, (uintptr_t)t23->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_70));
    t25 = (*out_edx);
    if (((uint8_t)t24) != 0u)
    {
        goto L_1025c422;
    }
    eax = t24;
    edx = t25;
E_1025c41b:;
    *out_esi = l_74.f_0;
    *out_edx = edx;
    return eax;
L_1025c422:;
E_1025c422:;
    l_78.f_0 = (uintptr_t)(&l_54);
    *out_eax = (uintptr_t)(&l_54);
    *out_edx = (uintptr_t)self->f_0;
    t26 = self->f_0;
    t27 = XI_CALL_AT(-116, (uintptr_t)t26->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_54));
    t28 = (*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        goto L_1025c439;
    }
    eax = t27;
    edx = t28;
E_1025c432:;
    *out_esi = l_74.f_0;
    *out_edx = edx;
    return eax;
L_1025c439:;
E_1025c439:;
    l_78.f_0 = (uintptr_t)(&l_38);
    *out_eax = (uintptr_t)(&l_38);
    *out_edx = (uintptr_t)self->f_0;
    t29 = self->f_0;
    t30 = XI_CALL_AT(-116, (uintptr_t)t29->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_38));
    t31 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        goto L_1025c450;
    }
    eax = t30;
    edx = t31;
E_1025c449:;
    *out_esi = l_74.f_0;
    *out_edx = edx;
    return eax;
L_1025c450:;
E_1025c450:;
    l_78.f_0 = (uintptr_t)(&l_1c);
    *out_eax = (uintptr_t)(&l_1c);
    *out_edx = (uintptr_t)self->f_0;
    t32 = self->f_0;
    t33 = XI_CALL_AT(-116, (uintptr_t)t32->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_1c));
    t34 = (*out_edx);
    if (((uint8_t)t33) != 0u)
    {
        goto L_1025c467;
    }
    eax = t33;
    edx = t34;
E_1025c460:;
    *out_esi = l_74.f_0;
    *out_edx = edx;
    return eax;
L_1025c467:;
E_1025c467:;
    l_78.f_0 = (uintptr_t)(&l_38);
    *out_eax = (uintptr_t)(&l_38);
    *out_edx = (uintptr_t)self->f_0;
    t35 = self->f_0;
    t36 = XI_CALL_AT(-116, (uintptr_t)t35->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_38));
    t37 = (*out_edx);
    if (((uint8_t)t36) != 0u)
    {
        goto L_1025c47e;
    }
    eax = t36;
    edx = t37;
E_1025c477:;
    *out_esi = l_74.f_0;
    *out_edx = edx;
    return eax;
L_1025c47e:;
E_1025c47e:;
    l_78.f_0 = (uintptr_t)(&l_54);
    *out_eax = (uintptr_t)(&l_54);
    *out_edx = (uintptr_t)self->f_0;
    t38 = self->f_0;
    t39 = XI_CALL_AT(-116, (uintptr_t)t38->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_54));
    t40 = (*out_edx);
    *out_esi = l_74.f_0;
    *out_edx = t40;
    return ((uint32_t)t39 & 0xffffff00u) | (((uint8_t)t39) != 0u);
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
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_draw_glyph_quad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) FontGlyphCache_draw_glyph_quad(((a0) == 0x1025c36bu ? 1u : (a0) == 0x1025c3dbu ? 2u : (a0) == 0x1025c41bu ? 3u : (a0) == 0x1025c422u ? 4u : (a0) == 0x1025c432u ? 5u : (a0) == 0x1025c439u ? 6u : (a0) == 0x1025c449u ? 7u : (a0) == 0x1025c450u ? 8u : (a0) == 0x1025c460u ? 9u : (a0) == 0x1025c467u ? 10u : (a0) == 0x1025c477u ? 11u : (a0) == 0x1025c47eu ? 12u : 0u), (struct o_1025c230_1 *)(uintptr_t)(a1), (struct o_1025c230_2 *)(uintptr_t)(a2), (struct o_1025c230_2 *)(uintptr_t)(a3), (a4), (a5), (struct o_1025c230_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
