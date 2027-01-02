/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016cc50 */
#define XI_TYPED
#include "ZoneMapLoad_float_math_large_routine_1016cc50.h"
#include "CollisionDetect_shared_step_1016d520.h"
#include "CollisionDetect_shared_step_a_1016d4c0.h"

uint32_t ZoneMapLoad_float_math_large_routine(uint32_t pnx_entry, struct o_1016cc50_1 *self, struct o_10003890_v392 *arg4, struct o_100235c0_2 *arg1, struct o_1016cc50_4 *arg2, struct o_1003f8a0_v79 *arg3, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1016cc50_1 *machine_ebp, void *machine_ebx, void *machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_1016cc50_v279 **)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_n23187 *)(uintptr_t)(xi_my + (-264)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_n23188 *)(uintptr_t)(xi_my + (-192)))
#define l_ac (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-168)))
#define l_9c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-156)))
#define l_90 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-144)))
#define l_84 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-132)))
#define l_78 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-120)))
#define l_6c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-108)))
#define l_60 (*(struct o_n23188 *)(uintptr_t)(xi_my + (-96)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-72)))
#define l_3c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6146 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6146 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_100013c0_t3 l_110;
    struct o_1016cc50_v279 *l_10c;
    struct o_n23187 l_108;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_10005a40_v6653 l_c8;
    struct o_10005a40_v6653 l_c4;
    struct o_n23188 l_c0;
    struct o_10005a40_v6653 l_ac;
    struct o_1006bb60_0 l_a8;
    struct o_100c63d0_v5265 l_9c;
    struct o_1006bb60_0 l_90;
    struct o_100c63d0_v5265 l_84;
    struct o_1006bb60_0 l_78;
    struct o_100c63d0_v5265 l_6c;
    struct o_n23188 l_60;
    struct o_10005a40_v6653 l_4c;
    struct o_100c63d0_v5265 l_48;
    struct o_100c63d0_v5265 l_3c;
    struct o_100c63d0_v5265 l_30;
    struct o_100c63d0_v5265 l_24;
    struct o_100c63d0_v5265 l_18;
    struct o_100c63d0_v5265 l_c;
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
    double d46;
    double d47;
    double d48;
    double d49;
    double d5;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d7;
    double d70;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_10c;
    uint32_t loc_110;
    uint32_t t1;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    uint32_t t104;
    uintptr_t t105;
    uint32_t t34;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_1016cc50_v202 *t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_110.f_0;
            *out_ebp = l_110.f_0;
            goto E_1016cc69;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016d2ed;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016d305;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016d31d;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016d335;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016d34d;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016d365;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_10c = (uintptr_t)l_10c;
            goto E_1016d386;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_10c = (uintptr_t)l_10c;
            goto E_1016d38a;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016d475;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_1016d485;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10c = (uintptr_t)l_10c;
            goto E_1016d4a2;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_110 = l_110.f_0;
            goto E_1016d4b4;
        default:
            break;
    }
    l_110.f_0 = in_ebp;
    t1 = self->f_34120;
    if (((int32_t)t1) >= 1020)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)in_ebx;
        esi = in_esi;
        edi = (uint32_t)in_edi;
        loc_110 = in_ebp;
    }
    else
    {
    E_1016cc69:;
        l_114.f_0 = in_ebx;
        l_118.f_0 = in_esi;
        l_11c.f_0 = in_edi;
        d2 = xi_fr(pnx_fcw, cos((double)arg4->f_0));
        ((struct o_100013c0_t3 *)&l_108.p_c)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_108.p_1c)->f_0 = 0u;
        l_dc.f_0 = 0u;
        l_cc.f_0 = 0x3f800000u;
        d3 = xi_fr(pnx_fcw, sin((double)arg4->f_8));
        d4 = xi_fr(pnx_fcw, sin((double)arg4->f_4));
        d5 = xi_fr(pnx_fcw, sin((double)arg4->f_0));
        d6 = xi_fr(pnx_fcw, cos((double)arg4->f_8));
        d7 = xi_fr(pnx_fcw, cos((double)arg4->f_4));
        l_d8.f_0 = arg3->f_0;
        t8 = arg3->f_8;
        l_d0.f_0 = t8;
        t9 = arg3->f_4;
        l_d4.f_0 = t9;
        d10 = (double)((float)xi_fr(pnx_fcw, d6 * d7));
        l_108.f_0 = (float)((float)d10);
        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d3 * d2);
        d11 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d5) * d6) - xi_fr(pnx_fcw, d3 * d2)));
        ((struct o_10005a40_v6653 *)&l_108.p_10)->f_0 = (float)((float)d11);
        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d3 * d5);
        d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d6) * d2) + xi_fr(pnx_fcw, d3 * d5)));
        ((struct o_10005a40_v6653 *)&l_108.p_20)->f_0 = (float)((float)d12);
        d13 = (double)((float)xi_fr(pnx_fcw, d3 * d7));
        ((struct o_10005a40_v6653 *)&l_108.p_4)->f_0 = (float)((float)d13);
        d14 = xi_fr(pnx_fcw, d3 * d4);
        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d14 * d5);
        d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * d2) + xi_fr(pnx_fcw, d14 * d5)));
        ((struct o_10005a40_v6653 *)&l_108.p_14)->f_0 = (float)((float)d15);
        d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d2) - xi_fr(pnx_fcw, d5 * d6)));
        ((struct o_10005a40_v6653 *)&l_108.p_24)->f_0 = (float)((float)d16);
        ((struct o_10005a40_v6653 *)&l_108.p_8)->f_0 = (float)((float)((double)((float)(-d4))));
        d17 = (double)((float)xi_fr(pnx_fcw, d5 * d7));
        ((struct o_10005a40_v6653 *)&l_108.p_18)->f_0 = (float)((float)d17);
        d18 = (double)((float)xi_fr(pnx_fcw, d7 * d2));
        ((struct o_10005a40_v6653 *)&l_108.p_28)->f_0 = (float)((float)d18);
        d19 = (double)((float)((double)arg2->f_4c));
        ((struct o_10005a40_v6653 *)&l_c0.p_c)->f_0 = (float)((float)d19);
        d20 = (double)((float)((double)arg2->f_5c));
        l_ac.f_0 = (float)((float)d20);
        d21 = (double)((float)((double)arg2->f_58));
        ((struct o_10005a40_v6653 *)&l_a8.p_8)->f_0 = (float)((float)d21);
        d22 = (double)((float)((double)arg2->f_4c));
        l_9c.f_0 = (float)((float)d22);
        d23 = (double)((float)((double)arg2->f_58));
        ((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0 = (float)((float)d23);
        d24 = (double)((float)((double)arg2->f_54));
        ((struct o_10005a40_v6653 *)&l_90.p_4)->f_0 = (float)((float)d24);
        d25 = (double)((float)((double)arg2->f_5c));
        ((struct o_10005a40_v6653 *)&l_90.p_8)->f_0 = (float)((float)d25);
        d26 = (double)((float)((double)arg2->f_4c));
        l_84.f_0 = (float)((float)d26);
        d27 = (double)((float)((double)arg2->f_54));
        ((struct o_10005a40_v6653 *)&l_84.p_4)->f_0 = (float)((float)d27);
        d28 = (double)((float)((double)arg2->f_5c));
        ((struct o_10005a40_v6653 *)&l_84.p_8)->f_0 = (float)((float)d28);
        d29 = (double)((float)((double)arg2->f_54));
        ((struct o_10005a40_v6653 *)&l_78.p_4)->f_0 = (float)((float)d29);
        d30 = (double)((float)((double)arg2->f_58));
        ((struct o_10005a40_v6653 *)&l_78.p_8)->f_0 = (float)((float)d30);
        d31 = (double)((float)((double)arg2->f_4c));
        l_6c.f_0 = (float)((float)d31);
        d32 = (double)((float)((double)arg2->f_54));
        ((struct o_10005a40_v6653 *)&l_6c.p_4)->f_0 = (float)((float)d32);
        d33 = (double)((float)((double)arg2->f_58));
        ((struct o_10005a40_v6653 *)&l_6c.p_8)->f_0 = (float)((float)d33);
        t34 = *(uint32_t *)&arg2->f_48;
        d35 = xi_fr(pnx_fcw, d11 * ((double)g_1032a3f0));
        l_a8.f_0 = t34;
        l_90.f_0 = t34;
        l_78.f_0 = t34;
        l_c4.f_0 = (float)((float)((double)((float)d35)));
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * ((double)arg2->f_5c)) + xi_fr(pnx_fcw, d10 * ((double)arg2->f_48))) + ((double)((float)d35))) + cow_bits2f(arg3->f_0));
        l_60.f_0_4 = (float)((float)((double)((float)d36)));
        d37 = xi_fr(pnx_fcw, d15 * ((double)g_1032a3f0));
        l_c8.f_0 = (float)((float)((double)((float)d37)));
        d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * ((double)arg2->f_5c)) + xi_fr(pnx_fcw, d13 * ((double)arg2->f_48))) + ((double)((float)d37))) + cow_bits2f(t9));
        ((struct o_n22270 *)&l_60.a_0_12[0].p_4)->f_0_4 = (float)((float)((double)((float)d38)));
        d39 = xi_fr(pnx_fcw, d17 * ((double)g_1032a3f0));
        *(float *)((unsigned char *)&l_10c) = (float)((float)((double)((float)d39)));
        d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * ((double)arg2->f_5c)) + xi_fr(pnx_fcw, ((double)((float)(-d4))) * ((double)arg2->f_48))) + ((double)((float)d39))) + cow_bits2f(t8));
        ((struct o_n22270 *)&l_60.a_0_12[0].p_8)->f_0_4 = (float)((float)((double)((float)d40)));
        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d20) + xi_fr(pnx_fcw, d10 * d19)) + ((double)((float)d35))) + cow_bits2f(arg3->f_0));
        ((struct o_10005a40_v6653 *)&l_60.p_c)->f_0 = (float)((float)((double)((float)d41)));
        d42 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d20) + xi_fr(pnx_fcw, d13 * d19)) + ((double)((float)d37))) + cow_bits2f(t9)));
        ((struct o_10005a40_v6653 *)&l_60.p_10)->f_0 = (float)((float)d42);
        d43 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d20) + xi_fr(pnx_fcw, ((double)((float)(-d4))) * d19)) + ((double)((float)d39))) + cow_bits2f(t8)));
        l_4c.f_0 = (float)((float)d43);
        d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d21) + xi_fr(pnx_fcw, d10 * cow_bits2f(t34))) + ((double)((float)d35))) + cow_bits2f(arg3->f_0));
        l_48.f_0 = (float)((float)((double)((float)d44)));
        d45 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d21) + xi_fr(pnx_fcw, d13 * cow_bits2f(t34))) + ((double)((float)d37))) + cow_bits2f(t9)));
        ((struct o_10005a40_v6653 *)&l_48.p_4)->f_0 = (float)((float)d45);
        d46 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d21) + xi_fr(pnx_fcw, ((double)((float)(-d4))) * cow_bits2f(t34))) + ((double)((float)d39))) + cow_bits2f(t8)));
        ((struct o_10005a40_v6653 *)&l_48.p_8)->f_0 = (float)((float)d46);
        d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d23) + xi_fr(pnx_fcw, d10 * d22)) + ((double)((float)d35))) + cow_bits2f(arg3->f_0));
        l_3c.f_0 = (float)((float)((double)((float)d47)));
        d48 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d23) + xi_fr(pnx_fcw, d13 * d22)) + ((double)((float)d37))) + cow_bits2f(t9)));
        ((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0 = (float)((float)d48);
        d49 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d23) + xi_fr(pnx_fcw, ((double)((float)(-d4))) * d22)) + ((double)((float)d39))) + cow_bits2f(t8)));
        ((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0 = (float)((float)d49);
        d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d25) + xi_fr(pnx_fcw, d11 * d24)) + xi_fr(pnx_fcw, d10 * cow_bits2f(t34))) + cow_bits2f(arg3->f_0));
        l_30.f_0 = (float)((float)((double)((float)d50)));
        d51 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d25) + xi_fr(pnx_fcw, d15 * d24)) + xi_fr(pnx_fcw, d13 * cow_bits2f(t34))) + cow_bits2f(t9)));
        ((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (float)((float)d51);
        d52 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d25) + xi_fr(pnx_fcw, d17 * d24)) + xi_fr(pnx_fcw, ((double)((float)(-d4))) * cow_bits2f(t34))) + cow_bits2f(t8)));
        ((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (float)((float)d52);
        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d28) + xi_fr(pnx_fcw, d11 * d27)) + xi_fr(pnx_fcw, d10 * d26)) + cow_bits2f(arg3->f_0));
        l_24.f_0 = (float)((float)((double)((float)d53)));
        d54 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d28) + xi_fr(pnx_fcw, d15 * d27)) + xi_fr(pnx_fcw, d13 * d26)) + cow_bits2f(t9)));
        ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0 = (float)((float)d54);
        d55 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d28) + xi_fr(pnx_fcw, d17 * d27)) + xi_fr(pnx_fcw, ((double)((float)(-d4))) * d26)) + cow_bits2f(t8)));
        ((struct o_10005a40_v6653 *)&l_24.p_8)->f_0 = (float)((float)d55);
        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d30) + xi_fr(pnx_fcw, d11 * d29)) + xi_fr(pnx_fcw, d10 * cow_bits2f(t34))) + cow_bits2f(arg3->f_0));
        l_18.f_0 = (float)((float)((double)((float)d56)));
        d57 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d30) + xi_fr(pnx_fcw, d15 * d29)) + xi_fr(pnx_fcw, d13 * cow_bits2f(t34))) + cow_bits2f(t9)));
        ((struct o_10005a40_v6653 *)&l_18.p_4)->f_0 = (float)((float)d57);
        d58 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d30) + xi_fr(pnx_fcw, d17 * d29)) + xi_fr(pnx_fcw, ((double)((float)(-d4))) * cow_bits2f(t34))) + cow_bits2f(t8)));
        ((struct o_10005a40_v6653 *)&l_18.p_8)->f_0 = (float)((float)d58);
        d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d33) + xi_fr(pnx_fcw, d11 * d32)) + xi_fr(pnx_fcw, d10 * d31)) + cow_bits2f(arg3->f_0));
        l_c.f_0 = (float)((float)((double)((float)d59)));
        d60 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d33) + xi_fr(pnx_fcw, d15 * d32)) + xi_fr(pnx_fcw, d13 * d31)) + cow_bits2f(t9)));
        ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = (float)((float)d60);
        d61 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * d33) + xi_fr(pnx_fcw, d17 * d32)) + xi_fr(pnx_fcw, ((double)((float)(-d4))) * d31)) + cow_bits2f(t8)));
        ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0 = (float)((float)d61);
        d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d40)) * ((double)arg1->f_20)) + xi_fr(pnx_fcw, ((double)((float)d38)) * ((double)arg1->f_10))) + xi_fr(pnx_fcw, ((double)((float)d36)) * ((double)arg1->f_0))) + ((double)arg1->f_30));
        l_c0.f_0_4 = (float)((float)((double)((float)d62)));
        d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d36)) * ((double)arg1->f_4)) + xi_fr(pnx_fcw, ((double)((float)d40)) * ((double)arg1->f_24))) + xi_fr(pnx_fcw, ((double)((float)d38)) * ((double)arg1->f_14))) + ((double)arg1->f_34));
        ((struct o_n22270 *)&l_c0.a_0_12[0].p_4)->f_0_4 = (float)((float)((double)((float)d63)));
        d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d36)) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((float)d40)) * ((double)arg1->f_28))) + xi_fr(pnx_fcw, ((double)((float)d38)) * ((double)arg1->f_18))) + ((double)arg1->f_38));
        ((struct o_n22270 *)&l_c0.a_0_12[0].p_8)->f_0_4 = (float)((float)((double)((float)d64)));
        d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d41)) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d43 * ((double)arg1->f_20))) + xi_fr(pnx_fcw, d42 * ((double)arg1->f_10))) + ((double)arg1->f_30));
        ((struct o_10005a40_v6653 *)&l_c0.p_c)->f_0 = (float)((float)((double)((float)d65)));
        d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 * ((double)arg1->f_24)) + xi_fr(pnx_fcw, d42 * ((double)arg1->f_14))) + xi_fr(pnx_fcw, ((double)((float)d41)) * ((double)arg1->f_4))) + ((double)arg1->f_34));
        ((struct o_10005a40_v6653 *)&l_c0.p_10)->f_0 = (float)((float)((double)((float)d66)));
        d67 = xi_fr(pnx_fcw, d43 * ((double)arg1->f_28));
        d68 = xi_fr(pnx_fcw, ((double)((float)d41)) * ((double)arg1->f_8));
        l_120.f_0 = (uintptr_t)(&l_48);
        l_124.f_0 = (uintptr_t)arg1;
        d69 = xi_fr(pnx_fcw, d42 * ((double)arg1->f_18));
        l_128.f_0 = (uintptr_t)(&l_a8);
        d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d68 + d67) + d69) + ((double)arg1->f_38));
        l_ac.f_0 = (float)((float)((double)((float)d70)));
        *out_eax = (uintptr_t)(&l_a8);
        t71 = CollisionDetect_shared_step((struct o_10003890_v392 *)(&l_a8), arg1, (struct o_10003890_v392 *)(&l_48), pnx_st, pnx_top, pnx_fcw);
        eax = t71;
    E_1016d2ed:;
        l_120.f_0 = (uintptr_t)(&l_3c);
        l_124.f_0 = (uintptr_t)arg1;
        l_128.f_0 = (uintptr_t)(&l_9c);
        *out_edx = (uintptr_t)(&l_9c);
        CollisionDetect_shared_step((struct o_10003890_v392 *)(&l_9c), arg1, (struct o_10003890_v392 *)(&l_3c), pnx_st, pnx_top, pnx_fcw);
        t72 = (*out_edx);
        edx = t72;
    E_1016d305:;
        l_120.f_0 = (uintptr_t)(&l_30);
        l_124.f_0 = (uintptr_t)arg1;
        l_128.f_0 = (uintptr_t)(&l_90);
        CollisionDetect_shared_step((struct o_10003890_v392 *)(&l_90), arg1, (struct o_10003890_v392 *)(&l_30), pnx_st, pnx_top, pnx_fcw);
    E_1016d31d:;
        l_120.f_0 = (uintptr_t)(&l_24);
        l_124.f_0 = (uintptr_t)arg1;
        l_128.f_0 = (uintptr_t)(&l_84);
        *out_eax = (uintptr_t)(&l_84);
        t73 = CollisionDetect_shared_step((struct o_10003890_v392 *)(&l_84), arg1, (struct o_10003890_v392 *)(&l_24), pnx_st, pnx_top, pnx_fcw);
        eax = t73;
    E_1016d335:;
        l_120.f_0 = (uintptr_t)(&l_18);
        l_124.f_0 = (uintptr_t)arg1;
        l_128.f_0 = (uintptr_t)(&l_78);
        *out_edx = (uintptr_t)(&l_78);
        CollisionDetect_shared_step((struct o_10003890_v392 *)(&l_78), arg1, (struct o_10003890_v392 *)(&l_18), pnx_st, pnx_top, pnx_fcw);
        t74 = (*out_edx);
        edx = t74;
    E_1016d34d:;
        l_120.f_0 = (uintptr_t)(&l_c);
        l_124.f_0 = (uintptr_t)arg1;
        l_128.f_0 = (uintptr_t)(&l_6c);
        CollisionDetect_shared_step((struct o_10003890_v392 *)(&l_6c), arg1, (struct o_10003890_v392 *)(&l_c), pnx_st, pnx_top, pnx_fcw);
    E_1016d365:;
        t75 = &self->a_1a120[(int32_t)(self->f_34120)];
        l_10c = (struct o_1016cc50_v279 *)t75;
        ecx = (uintptr_t)t75;
        ebx = (uintptr_t)(&t75->p_18);
        edi = (uintptr_t)(&g_103769ca);
        loc_10c = (uintptr_t)t75;
    L_1016d38a:;
    E_1016d38a:;
        t76 = l_c0.a_0_12[(int32_t)((uint32_t)((int16_t)((uint16_t *)edi)[-1]))].f_0;
        t77 = ((uint16_t *)edi)[-1];
        ((struct o_1000d950_0 *)ecx)->f_0 = t76;
        t78 = ((struct o_n22270 *)&l_c0.a_0_12[0].p_4)->a_0_12[(int32_t)((uint32_t)((int16_t)t77))].f_0;
        ((struct o_1000d950_0 *)ecx)->f_4 = t78;
        t79 = ((struct o_n22270 *)&l_c0.a_0_12[0].p_8)->a_0_12[(int32_t)((uint32_t)((int16_t)t77))].f_0;
        ((struct o_1000d950_0 *)ecx)->f_8 = t79;
        t80 = l_c0.a_0_12[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)edi))))].f_0;
        t81 = *((uint16_t *)edi);
        ((uint32_t *)ebx)[-3] = t80;
        t82 = ((struct o_n22270 *)&l_c0.a_0_12[0].p_4)->a_0_12[(int32_t)((uint32_t)((int16_t)t81))].f_0;
        ((uint32_t *)ebx)[-2] = t82;
        t83 = ((struct o_n22270 *)&l_c0.a_0_12[0].p_8)->a_0_12[(int32_t)((uint32_t)((int16_t)t81))].f_0;
        ((uint32_t *)ebx)[-1] = t83;
        t84 = l_c0.a_0_12[(int32_t)((uint32_t)((int16_t)((uint16_t *)edi)[1]))].f_0;
        t85 = ((uint16_t *)edi)[1];
        *((uint32_t *)ebx) = t84;
        t86 = ((struct o_n22270 *)&l_c0.a_0_12[0].p_4)->a_0_12[(int32_t)((uint32_t)((int16_t)t85))].f_0;
        ((uint32_t *)ebx)[1] = t86;
        t87 = ((struct o_n22270 *)&l_c0.a_0_12[0].p_8)->a_0_12[(int32_t)((uint32_t)((int16_t)t85))].f_0;
        ((uint32_t *)ebx)[2] = t87;
        t88 = l_60.a_0_12[(int32_t)((uint32_t)((int16_t)((uint16_t *)edi)[-1]))].f_0;
        t89 = ((uint16_t *)edi)[-1];
        ((uint32_t *)ebx)[6] = t88;
        t90 = ((struct o_n22270 *)&l_60.a_0_12[0].p_4)->a_0_12[(int32_t)((uint32_t)((int16_t)t89))].f_0;
        ((uint32_t *)ebx)[7] = t90;
        t91 = ((struct o_n22270 *)&l_60.a_0_12[0].p_8)->a_0_12[(int32_t)((uint32_t)((int16_t)t89))].f_0;
        ((uint32_t *)ebx)[8] = t91;
        t92 = l_60.a_0_12[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)edi))))].f_0;
        t93 = *((uint16_t *)edi);
        ((uint32_t *)ebx)[9] = t92;
        t94 = ((struct o_n22270 *)&l_60.a_0_12[0].p_4)->a_0_12[(int32_t)((uint32_t)((int16_t)t93))].f_0;
        ((uint32_t *)ebx)[10] = t94;
        t95 = ((struct o_n22270 *)&l_60.a_0_12[0].p_8)->a_0_12[(int32_t)((uint32_t)((int16_t)t93))].f_0;
        ((uint32_t *)ebx)[11] = t95;
        t96 = l_60.a_0_12[(int32_t)((uint32_t)((int16_t)((uint16_t *)edi)[1]))].f_0;
        t97 = ((uint16_t *)edi)[1];
        ((uint32_t *)ebx)[12] = t96;
        t98 = ((struct o_n22270 *)&l_60.a_0_12[0].p_4)->a_0_12[(int32_t)((uint32_t)((int16_t)t97))].f_0;
        ((uint32_t *)ebx)[13] = t98;
        t99 = ((struct o_n22270 *)&l_60.a_0_12[0].p_8)->a_0_12[(int32_t)((uint32_t)((int16_t)t97))].f_0;
        ((uint32_t *)ebx)[14] = t99;
        t100 = (uintptr_t)(&g_10376a28.a_0[(int32_t)((uint32_t)((int16_t)((uint16_t *)edi)[2]))]);
        l_120.f_0 = t100;
        l_124.f_0 = (uintptr_t)(&l_108);
        l_128.f_0 = (uintptr_t)(((uint32_t *)ebx) + (15));
        *out_edx = (uintptr_t)(&l_108);
        CollisionDetect_shared_step_a((uintptr_t)(((uint32_t *)ebx) + (15)), (struct o_100282c0_0 *)(&l_108), t100, pnx_st, pnx_top, pnx_fcw);
        t101 = (*out_edx);
        edx = t101;
    E_1016d475:;
        l_120.f_0 = (uint32_t)((uint32_t)ebx + 0x3cu);
        l_124.f_0 = (uintptr_t)arg1;
        l_128.f_0 = (uint32_t)((uint32_t)ebx + 0xcu);
        CollisionDetect_shared_step_a((uint32_t)ebx + 0xcu, (struct o_100282c0_0 *)arg1, (uint32_t)ebx + 0x3cu, pnx_st, pnx_top, pnx_fcw);
    E_1016d485:;
        t102 = (uintptr_t)((l_10c + (1)));
        l_10c = (struct o_1016cc50_v279 *)t102;
        if (((int32_t)((uint32_t)edi + 8u)) < (uintptr_t)(&g_10376a2a))
        {
            ebx = (uint32_t)ebx + 0x68u;
            edi = (uint32_t)edi + 8u;
            loc_10c = t102;
            goto L_1016d386;
        }
        edx = t102;
    E_1016d4a2:;
        t103 = self->f_34120 + 0xcu;
        t104 = l_118.f_0;
        t105 = l_11c.f_0;
        self->f_34120 = t103;
        eax = t103;
        ebx = l_114.f_0;
        esi = t104;
        edi = t105;
        loc_110 = l_110.f_0;
    }
E_1016d4b4:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_110;
    *out_edx = edx;
    return (uint32_t)eax;
L_1016d386:;
E_1016d386:;
    ecx = (uintptr_t)((struct o_10003640_1 *)loc_10c);
    goto L_1016d38a;
    return 0u;
}

#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_18
#undef l_24
#undef l_30
#undef l_3c
#undef l_48
#undef l_4c
#undef l_60
#undef l_6c
#undef l_78
#undef l_84
#undef l_90
#undef l_9c
#undef l_a8
#undef l_ac
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_float_math_large_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a16) ZoneMapLoad_float_math_large_routine(((a0) == 0x1016cc69u ? 1u : (a0) == 0x1016d2edu ? 2u : (a0) == 0x1016d305u ? 3u : (a0) == 0x1016d31du ? 4u : (a0) == 0x1016d335u ? 5u : (a0) == 0x1016d34du ? 6u : (a0) == 0x1016d365u ? 7u : (a0) == 0x1016d386u ? 8u : (a0) == 0x1016d38au ? 9u : (a0) == 0x1016d475u ? 10u : (a0) == 0x1016d485u ? 11u : (a0) == 0x1016d4a2u ? 12u : (a0) == 0x1016d4b4u ? 13u : 0u), (struct o_1016cc50_1 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_100235c0_2 *)(uintptr_t)(a3), (struct o_1016cc50_4 *)(uintptr_t)(a4), (struct o_1003f8a0_v79 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (struct o_1016cc50_1 *)(uintptr_t)(a12), (void *)(uintptr_t)(a13), (void *)(uintptr_t)(a14), (a15), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
