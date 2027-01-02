/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da371 */
#define XI_TYPED
#include "c_D3DXQuaternionSquadSetup_102da371.h"
#include "D3DXQuaternionExp_102d902c.h"
#include "D3DXQuaternionLn_102d8f9b.h"

uintptr_t c_D3DXQuaternionSquadSetup(void *self, struct o_10005a40_v6653 *arg4, struct o_10005a40_v6653 *arg5, struct o_10005a40_v6653 *arg6, struct o_10005a40_v6653 *arg7, struct o_100013c0_t3 *arg1, struct o_100013c0_t3 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-164)))
#define l_84 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-132)))
#define l_74 (*(struct o_102da371_v31 *)(uintptr_t)(xi_my + (-116)))
#define l_54 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-84)))
#define l_44 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-68)))
#define l_34 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-52)))
#define l_24 (*(struct o_102da371_v22 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_10023290_v4 l_a4;
    struct o_1003e0d0_5 l_84;
    struct o_102da371_v31 l_74;
    struct o_1003e0d0_5 l_54;
    struct o_1003e0d0_5 l_44;
    struct o_1003e0d0_5 l_34;
    struct o_102da371_v22 l_24;
#endif
    double d1;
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
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d5;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d7;
    double d78;
    double d79;
    double d8;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d9;
    uint32_t eax;
    uintptr_t edi;
    uintptr_t esi;
    double loc_10_f;
    double loc_8_f;
    double loc_c_f;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    ((struct o_100013c0_t3 *)&l_24.p_20)->f_0 = in_ebp;
    l_a8.f_0 = in_esi;
    l_ac.f_0 = in_edi;
    esi = (uintptr_t)arg4;
    edi = (uintptr_t)(&l_84);
    *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    esi = (uintptr_t)arg5;
    edi = (uintptr_t)(&l_54);
    *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    d1 = (double)((struct o_10005a40_v6653 *)&l_54.p_8)->f_0;
    d2 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_4)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_84.p_4)->f_0));
    d3 = xi_fr(pnx_fcw, ((double)l_54.f_0) + ((double)l_84.f_0));
    esi = (uintptr_t)arg6;
    edi = (uintptr_t)(&l_24);
    *(uint32_t *)&((struct o_102da371_v22 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    d4 = (double)l_84.f_0;
    d5 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_c)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_84.p_c)->f_0));
    d6 = xi_fr(pnx_fcw, d1 + ((double)((struct o_10005a40_v6653 *)&l_84.p_8)->f_0));
    *(uint32_t *)&((struct o_102da371_v22 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    d7 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_4)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_54.p_4)->f_0));
    d8 = xi_fr(pnx_fcw, d4 - ((double)l_54.f_0));
    *(uint32_t *)&((struct o_102da371_v22 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    ((struct o_10005a40_v6653 *)&l_24.p_14)->f_0 = (float)((float)((double)((float)d7)));
    d9 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_8)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_54.p_8)->f_0));
    *(uint32_t *)&((struct o_102da371_v22 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    ((struct o_10005a40_v6653 *)&l_24.p_18)->f_0 = (float)((float)((double)((float)d9)));
    d10 = (double)((struct o_10005a40_v6653 *)&l_84.p_c)->f_0;
    esi = (uintptr_t)arg7;
    edi = (uintptr_t)(&l_74);
    *(uint32_t *)&((struct o_102da371_v31 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    d11 = xi_fr(pnx_fcw, d10 - ((double)((struct o_10005a40_v6653 *)&l_54.p_c)->f_0));
    *(uint32_t *)&((struct o_102da371_v31 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    ((struct o_10005a40_v6653 *)&l_24.p_1c)->f_0 = (float)((float)((double)((float)d11)));
    *(uint32_t *)&((struct o_102da371_v31 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    *(uint32_t *)&((struct o_102da371_v31 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d11)) * ((double)((float)d11))) + xi_fr(pnx_fcw, ((double)((float)d9)) * ((double)((float)d9)))) + xi_fr(pnx_fcw, ((double)((float)d7)) * ((double)((float)d7)))) + xi_fr(pnx_fcw, d8 * d8));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d5) + xi_fr(pnx_fcw, d6 * d6)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3));
    if (((xi_fsw(d12, d13, (*pnx_top), 2u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, d13, (*pnx_top), 2u, in_fswx));
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, d13, (*pnx_top), 2u, in_fswx));
        d14 = (double)((float)(-((double)l_84.f_0)));
        l_34.f_0 = (float)((float)d14);
        d15 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_84.p_4)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_4)->f_0 = (float)((float)d15);
        d16 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_84.p_8)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_8)->f_0 = (float)((float)d16);
        d17 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_84.p_c)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_c)->f_0 = (float)((float)d17);
        esi = (uintptr_t)(&l_34);
        edi = (uintptr_t)(&l_84);
        *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_1003e0d0_5 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    }
    d18 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_4)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_24.p_4)->f_0)));
    ((struct o_10005a40_v6653 *)&l_24.p_14)->f_0 = (float)((float)d18);
    d19 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_8)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_24.p_8)->f_0)));
    ((struct o_10005a40_v6653 *)&l_24.p_18)->f_0 = (float)((float)d19);
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_c)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_24.p_c)->f_0)));
    ((struct o_10005a40_v6653 *)&l_24.p_1c)->f_0 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_c)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_54.p_c)->f_0));
    d22 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_8)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_54.p_8)->f_0));
    d23 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_4)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_54.p_4)->f_0));
    d24 = xi_fr(pnx_fcw, ((double)l_24.f_0) + ((double)l_54.f_0));
    d25 = xi_fr(pnx_fcw, ((double)l_54.f_0) - ((double)l_24.f_0));
    d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * d20) + xi_fr(pnx_fcw, d19 * d19)) + xi_fr(pnx_fcw, d18 * d18)) + xi_fr(pnx_fcw, d25 * d25));
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * d21) + xi_fr(pnx_fcw, d22 * d22)) + xi_fr(pnx_fcw, d23 * d23)) + xi_fr(pnx_fcw, d24 * d24));
    if (((xi_fsw(d26, d27, (*pnx_top), 2u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, d27, (*pnx_top), 2u, in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, d27, (*pnx_top), 2u, in_fswx));
        d28 = (double)((float)(-((double)l_24.f_0)));
        l_34.f_0 = (float)((float)d28);
        d29 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_24.p_4)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_4)->f_0 = (float)((float)d29);
        d30 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_24.p_8)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_8)->f_0 = (float)((float)d30);
        d31 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_24.p_c)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_c)->f_0 = (float)((float)d31);
        esi = (uintptr_t)(&l_34);
        edi = (uintptr_t)(&l_24);
        *(uint32_t *)&((struct o_102da371_v22 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_102da371_v22 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_102da371_v22 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_102da371_v22 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    }
    d32 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_4)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_74.p_4)->f_0)));
    ((struct o_10005a40_v6653 *)&l_24.p_14)->f_0 = (float)((float)d32);
    d33 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_8)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_74.p_8)->f_0)));
    ((struct o_10005a40_v6653 *)&l_24.p_18)->f_0 = (float)((float)d33);
    d34 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_c)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_74.p_c)->f_0)));
    ((struct o_10005a40_v6653 *)&l_24.p_1c)->f_0 = (float)((float)d34);
    d35 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_74.p_c)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_c)->f_0));
    d36 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_74.p_8)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_8)->f_0));
    d37 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_74.p_4)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_4)->f_0));
    d38 = xi_fr(pnx_fcw, ((double)l_74.f_0) + ((double)l_24.f_0));
    d39 = xi_fr(pnx_fcw, ((double)l_24.f_0) - ((double)l_74.f_0));
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d34 * d34) + xi_fr(pnx_fcw, d33 * d33)) + xi_fr(pnx_fcw, d32 * d32)) + xi_fr(pnx_fcw, d39 * d39));
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * d35) + xi_fr(pnx_fcw, d36 * d36)) + xi_fr(pnx_fcw, d37 * d37)) + xi_fr(pnx_fcw, d38 * d38));
    if (((xi_fsw(d40, d41, (*pnx_top), 2u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        loc_10_f = d32;
        loc_c_f = d33;
        loc_8_f = d34;
    }
    else
    {
        loc_10_f = d32;
        loc_c_f = d33;
        loc_8_f = d34;
        d42 = (double)((float)(-((double)l_74.f_0)));
        l_34.f_0 = (float)((float)d42);
        d43 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_74.p_4)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_4)->f_0 = (float)((float)d43);
        d44 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_74.p_8)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_8)->f_0 = (float)((float)d44);
        d45 = (double)((float)(-((double)((struct o_10005a40_v6653 *)&l_74.p_c)->f_0)));
        ((struct o_10005a40_v6653 *)&l_34.p_c)->f_0 = (float)((float)d45);
        esi = (uintptr_t)(&l_34);
        edi = (uintptr_t)(&l_74);
        *(uint32_t *)&((struct o_102da371_v31 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_102da371_v31 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_102da371_v31 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
        *(uint32_t *)&((struct o_102da371_v31 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    }
    l_b0.f_0 = (uintptr_t)(&l_54);
    l_b4.f_0 = (uintptr_t)(&l_34);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-172, (uintptr_t)c_102d8ed4, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_34), (uintptr_t)(&l_54));
    t46 = (*out_ecx);
    t47 = (uint32_t)(*out_edx);
    l_b0.f_0 = (uintptr_t)(&l_84);
    l_b4.f_0 = (uintptr_t)(&l_34);
    l_b8.f_0 = (uintptr_t)(&l_44);
    *out_ecx = t46;
    *out_edx = t47;
    XI_CALL_AT(-172, (uintptr_t)c_102d8d5f, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_44), (uintptr_t)(&l_34), (uintptr_t)(&l_84));
    t48 = (*out_ecx);
    t49 = (uint32_t)(*out_edx);
    esi = (uintptr_t)(&l_44);
    edi = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    l_b0.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    l_b4.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_a4.p_10));
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *out_ecx = t48;
    *out_edx = t49;
    D3DXQuaternionLn((uint32_t)(*out_eax), (uint32_t)(*out_edx));
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    l_b0.f_0 = (uintptr_t)(&l_24);
    l_b4.f_0 = (uintptr_t)(&l_34);
    l_b8.f_0 = (uintptr_t)(&l_44);
    *out_ecx = t50;
    *out_edx = t51;
    XI_CALL_AT(-172, (uintptr_t)c_102d8d5f, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_44), (uintptr_t)(&l_34), (uintptr_t)(&l_24));
    t52 = (*out_ecx);
    t53 = (uint32_t)(*out_edx);
    esi = (uintptr_t)(&l_44);
    edi = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    l_b0.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    l_b4.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_24.p_10));
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *out_ecx = t52;
    *out_edx = t53;
    D3DXQuaternionLn((uint32_t)(*out_eax), (uint32_t)(*out_edx));
    t54 = (*out_ecx);
    t55 = (uint32_t)(*out_edx);
    l_b0.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    l_b4.f_0 = (uintptr_t)(&l_a4);
    d56 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_a4.p_14)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_14)->f_0)));
    ((struct o_10005a40_v6653 *)&l_44.p_4)->f_0 = (float)((float)d56);
    d57 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_a4.p_18)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_18)->f_0)));
    ((struct o_10005a40_v6653 *)&l_44.p_8)->f_0 = (float)((float)d57);
    d58 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_a4.p_10)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_10)->f_0));
    d59 = (double)((float)xi_fr(pnx_fcw, d58 * ((double)g_10336640)));
    ((struct o_10005a40_v6653 *)&l_74.p_10)->f_0 = (float)((float)d59);
    d60 = (double)((float)xi_fr(pnx_fcw, d56 * ((double)g_10336640)));
    ((struct o_10005a40_v6653 *)&l_74.p_14)->f_0 = (float)((float)d60);
    d61 = (double)((float)xi_fr(pnx_fcw, d57 * ((double)g_10336640)));
    ((struct o_10005a40_v6653 *)&l_74.p_18)->f_0 = (float)((float)d61);
    d62 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_a4.p_1c)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_1c)->f_0));
    d63 = (double)((float)xi_fr(pnx_fcw, d62 * ((double)g_10336640)));
    ((struct o_10005a40_v6653 *)&l_74.p_1c)->f_0 = (float)((float)d63);
    *out_ecx = t54;
    *out_edx = t55;
    D3DXQuaternionExp((uint32_t)(*out_eax), (uint32_t)(*out_edx));
    t64 = (*out_ecx);
    t65 = (uint32_t)(*out_edx);
    l_b0.f_0 = (uintptr_t)(&l_a4);
    l_b4.f_0 = (uintptr_t)(&l_54);
    l_b8.f_0 = (uintptr_t)(&l_44);
    *out_ecx = t64;
    *out_edx = t65;
    XI_CALL_AT(-172, (uintptr_t)c_102d8d5f, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_44), (uintptr_t)(&l_54), (uintptr_t)(&l_a4));
    t66 = (*out_ecx);
    t67 = (uint32_t)(*out_edx);
    esi = (uintptr_t)(&l_44);
    edi = (uintptr_t)arg1;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    l_b0.f_0 = (uintptr_t)(&l_24);
    l_b4.f_0 = (uintptr_t)(&l_34);
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *out_ecx = t66;
    *out_edx = t67;
    XI_CALL_AT(-172, (uintptr_t)c_102d8ed4, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_34), (uintptr_t)(&l_24));
    t68 = (*out_ecx);
    t69 = (uint32_t)(*out_edx);
    l_b0.f_0 = (uintptr_t)(&l_54);
    l_b4.f_0 = (uintptr_t)(&l_34);
    l_b8.f_0 = (uintptr_t)(&l_44);
    *out_ecx = t68;
    *out_edx = t69;
    XI_CALL_AT(-172, (uintptr_t)c_102d8d5f, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_44), (uintptr_t)(&l_34), (uintptr_t)(&l_54));
    t70 = (*out_ecx);
    t71 = (uint32_t)(*out_edx);
    esi = (uintptr_t)(&l_44);
    edi = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    l_b0.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    l_b4.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_a4.p_10));
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *out_ecx = t70;
    *out_edx = t71;
    D3DXQuaternionLn((uint32_t)(*out_eax), (uint32_t)(*out_edx));
    t72 = (*out_ecx);
    t73 = (uint32_t)(*out_edx);
    l_b0.f_0 = (uintptr_t)(&l_74);
    l_b4.f_0 = (uintptr_t)(&l_34);
    l_b8.f_0 = (uintptr_t)(&l_44);
    *out_ecx = t72;
    *out_edx = t73;
    XI_CALL_AT(-172, (uintptr_t)c_102d8d5f, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_44), (uintptr_t)(&l_34), (uintptr_t)(&l_74));
    t74 = (*out_ecx);
    t75 = (uint32_t)(*out_edx);
    esi = (uintptr_t)(&l_44);
    edi = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    l_b0.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    l_b4.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_24.p_10));
    *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    *out_ecx = t74;
    *out_edx = t75;
    D3DXQuaternionLn((uint32_t)(*out_eax), (uint32_t)(*out_edx));
    t76 = (*out_ecx);
    t77 = (uint32_t)(*out_edx);
    d78 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_a4.p_14)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_14)->f_0)));
    ((struct o_10005a40_v6653 *)&l_44.p_4)->f_0 = (float)((float)d78);
    d79 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_a4.p_18)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_18)->f_0)));
    ((struct o_10005a40_v6653 *)&l_44.p_8)->f_0 = (float)((float)d79);
    d80 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_a4.p_10)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_10)->f_0));
    d81 = (double)((float)xi_fr(pnx_fcw, d80 * ((double)g_10336640)));
    ((struct o_10005a40_v6653 *)&l_74.p_10)->f_0 = (float)((float)d81);
    d82 = (double)((float)xi_fr(pnx_fcw, d78 * ((double)g_10336640)));
    ((struct o_10005a40_v6653 *)&l_74.p_14)->f_0 = (float)((float)d82);
    d83 = (double)((float)xi_fr(pnx_fcw, d79 * ((double)g_10336640)));
    ((struct o_10005a40_v6653 *)&l_74.p_18)->f_0 = (float)((float)d83);
    d84 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_a4.p_1c)->f_0) + ((double)((struct o_10005a40_v6653 *)&l_24.p_1c)->f_0));
    d85 = (double)((float)xi_fr(pnx_fcw, d84 * ((double)g_10336640)));
    ((struct o_10005a40_v6653 *)&l_74.p_1c)->f_0 = (float)((float)d85);
    l_b0.f_0 = (uintptr_t)(((struct o_10005a40_v6653 *)&l_74.p_10));
    l_b4.f_0 = (uintptr_t)(&l_a4);
    *out_ecx = t76;
    *out_edx = t77;
    D3DXQuaternionExp((uint32_t)(*out_eax), (uint32_t)(*out_edx));
    t86 = (*out_ecx);
    t87 = (uint32_t)(*out_edx);
    l_b0.f_0 = (uintptr_t)(&l_a4);
    l_b4.f_0 = (uintptr_t)(&l_24);
    l_b8.f_0 = (uintptr_t)(&l_44);
    *out_eax = (uintptr_t)(&l_44);
    *out_edx = t87;
    t88 = XI_CALL_AT(-172, (uintptr_t)c_102d8d5f, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_44), (uintptr_t)(&l_24), (uintptr_t)(&l_a4));
    t89 = (uint32_t)(*out_edx);
    esi = (uintptr_t)(&l_44);
    edi = (uintptr_t)arg2;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_1003e0d0_5 *)esi)->f_0;
    esi = (uintptr_t)(&l_24);
    edi = (uintptr_t)arg3;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_102da371_v22 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_102da371_v22 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_102da371_v22 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_102da371_v22 *)esi)->f_0;
    *out_edx = t89;
    return t88;
}

#undef l_24
#undef l_34
#undef l_44
#undef l_54
#undef l_74
#undef l_84
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionSquadSetup(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a15) c_D3DXQuaternionSquadSetup((void *)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (struct o_10005a40_v6653 *)(uintptr_t)(a3), (struct o_10005a40_v6653 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (struct o_100013c0_t3 *)(uintptr_t)(a6), (struct o_100013c0_t3 *)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
