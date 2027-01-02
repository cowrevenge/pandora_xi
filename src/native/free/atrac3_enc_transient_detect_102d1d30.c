/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d1d30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_transient_detect_102d1d30.h"
#include "atrac3_enc_gain_decide_102d20c0.h"

uintptr_t atrac3_enc_transient_detect(uint32_t pnx_entry, struct o_102d1d30_1 *arg4, struct o_102d1d30_2 *arg1, uintptr_t arg2, struct o_102d1d30_4 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102d1d30_13 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10146340_v493 **)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_n23376 *)(uintptr_t)(xi_my + (-256)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c0 (*(struct o_n23409 *)(uintptr_t)(xi_my + (-192)))
#define l_80 ((uintptr_t *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_100013c0_t3 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_100013c0_t3 l_114;
    struct o_10005a40_v6146 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10146340_v493 *l_108;
    struct o_10005a40_v6732 l_104;
    struct o_n23376 l_100;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_n23409 l_c0;
    uintptr_t l_80[32];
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
    double d23;
    double d26;
    double d29;
    double d32;
    double d35;
    double d38;
    double d40;
    double d7;
    double d8;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_110;
    uintptr_t t1;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1d88;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1d97;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1d9b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1db4;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1dc7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1de3;
        case 7:
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1dea;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1def;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_108 = (uintptr_t)l_108;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_102d1df1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e14;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e20;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e28;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e2c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e36;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e40;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e4a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e5f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_10c = l_10c.f_0;
            goto E_102d1e6a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e77;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e7d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e7f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e83;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e85;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e8b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e92;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1e9f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1eb5;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1ec8;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1ecd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            goto E_102d1ee6;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = l_104.f_0;
            goto E_102d1f00;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = l_104.f_0;
            goto E_102d1f07;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = l_104.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_102d1f1a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = l_104.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_102d1f75;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = l_104.f_0;
            goto E_102d1f7f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = l_104.f_0;
            goto E_102d1f87;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = l_104.f_0;
            goto E_102d1f91;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = l_104.f_0;
            goto E_102d20a7;
        default:
            break;
    }
    l_114.f_0 = in_ebx;
    l_118.f_0 = in_ebp;
    l_10c.f_0 = 0x508b771fu;
    l_11c.f_0 = in_esi;
    l_120.f_0 = in_edi;
    l_110.f_0 = 0x508b771fu;
    t1 = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x2a28, 0x2e28) + ((int32_t)((uint32_t)arg2)) * 204));
    l_108 = (struct o_10146340_v493 *)t1;
    eax = 0xffffffe0u;
    ecx = t1 + 0x40u;
    ebx = (uint32_t)(((uintptr_t)(&l_c0) - t1) / XI_BY(1, 8) * XI_BY(1, 4));
    esi = t1;
    loc_110 = 0x508b771fu;
    loc_108 = t1;
L_102d1d88:;
E_102d1d88:;
    t2 = ((uintptr_t *)ecx)[0];
    l_80[(int32_t)((uint32_t)eax)] = t2;
    if ((uint32_t)loc_110 < (uint32_t)t2)
    {
        edx = t2;
    E_102d1d97:;
        l_110.f_0 = edx;
        loc_110 = edx;
    }
E_102d1d9b:;
    t3 = arg4->a_80[(int32_t)((uint32_t)eax)];
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uintptr_t *)ecx) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))) = (uint32_t)t3;
    *((uintptr_t *)ecx) = t3;
    if (((int32_t)((uint32_t)eax + 1u)) < 0)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        goto L_102d1d88;
    }
    edx = t3;
E_102d1db4:;
    if (arg1->f_2d64 == 0u)
    {
        eax = arg2;
        ecx = arg1->f_2d64;
    }
    else
    {
    E_102d1dc7:;
        if (arg3->a_b68[(int32_t)((uint32_t)arg2)] == arg3->a_b78[(int32_t)((uint32_t)arg2)])
        {
            ecx = arg3->a_b68[(int32_t)((uint32_t)arg2)];
        E_102d1dea:;
            if (ecx == 3u)
            {
                eax = 0xffffffffu;
                edx = (uintptr_t)arg3;
            }
            else
            {
            E_102d1def:;
                eax = 0u;
                edx = (uintptr_t)arg3;
            }
        }
        else
        {
            ecx = arg3->a_b68[(int32_t)((uint32_t)arg2)];
        E_102d1de3:;
            eax = 5u;
            edx = (uintptr_t)arg3;
        }
    }
E_102d1df1:;
    l_124.f_0 = eax;
    l_128.f_0 = (uintptr_t)(&l_100);
    l_12c.f_0 = (uintptr_t)((struct o_102d1d30_v258 *)esi);
    *out_eax = (uintptr_t)(&l_100);
    {
        l_120.f_0 = in_edi;
        l_11c.f_0 = in_esi;
        l_118.f_0 = in_ebp;
        l_114.f_0 = in_ebx;
        l_110.f_0 = loc_110;
        l_10c.f_0 = 0x508b771fu;
        l_108 = ((struct o_10146340_v493 *)loc_108);
        l_104.f_0 = l_104.f_0;
        l_100.f_0_4 = l_100.f_0_4;
        ((struct o_100013c0_t3 *)&l_100.a_0_4[1])->f_0 = ((struct o_100013c0_t3 *)&l_100.a_0_4[1])->f_0;
        l_f8.f_0 = l_f8.f_0;
        l_f4.f_0 = l_f4.f_0;
        l_f0.f_0 = l_f0.f_0;
        l_ec.f_0 = l_ec.f_0;
        l_e8.f_0 = l_e8.f_0;
        l_e4.f_0 = l_e4.f_0;
        l_e0.f_0 = l_e0.f_0;
        l_dc.f_0 = l_dc.f_0;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = l_d4.f_0;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = l_cc.f_0;
        t4 = atrac3_enc_gain_decide((uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), in_fswx, (uintptr_t)((struct o_102d1d30_v258 *)esi), (uintptr_t)(&l_100), eax, pnx_st, pnx_top, pnx_fcw);
    }
    t5 = l_110.f_0;
    ((struct o_102d1d30_v258 *)esi)->f_c0 = t5;
    l_10c.f_0 = t4;
    if (arg2 != 0)
    {
        edx = t4;
        loc_10c = t4;
    }
    else
    {
        edx = t4;
        loc_10c = t4;
    E_102d1e14:;
        t6 = ((struct o_102d1d30_v280 *)esi)->f_c8;
        arg1->f_2d58 = t6;
    }
E_102d1e20:;
    if (edx != 0)
    {
        goto L_102d1ee6;
    }
E_102d1e28:;
    if (arg2 != 0)
    {
        goto L_102d1e92;
    }
E_102d1e2c:;
    if (arg1->f_2d64 != 0u)
    {
        goto L_102d1e92;
    }
E_102d1e36:;
    if (((struct o_102d1d30_v280 *)esi)->f_c8 != 0u)
    {
        goto L_102d1e92;
    }
    eax = ((struct o_102d1d30_v280 *)esi)->f_c8;
E_102d1e40:;
    if (arg1->f_2bbc == 0)
    {
        goto L_102d1e92;
    }
    ecx = arg1->f_2bbc;
E_102d1e4a:;
    d7 = (double)((struct o_102d1d30_v290 *)esi)->f_c0;
    if ((xi_fsw(d7, (double)g_103456e0, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_102d1e92;
    }
E_102d1e5f:;
    if (((int32_t)ecx) <= 0)
    {
        ebx = 4u;
        edi = 4u;
    }
    else
    {
    E_102d1e6a:;
        edx = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x2b14, 0x2f14)));
        ebx = 4u;
        edi = 4u;
    L_102d1e77:;
    E_102d1e77:;
        if (((int32_t)ebx) <= ((int32_t)(*((uintptr_t *)edx))))
        {
            eax = *((uintptr_t *)edx);
        }
        else
        {
            eax = *((uintptr_t *)edx);
        E_102d1e7d:;
            ebx = eax;
        }
    E_102d1e7f:;
        if (((int32_t)edi) < ((int32_t)eax))
        {
        E_102d1e83:;
            edi = eax;
        }
    E_102d1e85:;
        if (ecx != 1u)
        {
            ecx = (uint32_t)ecx - 1u;
            edx = (uint32_t)edx + 4u;
            goto L_102d1e77;
        }
    }
E_102d1e8b:;
    if (((int32_t)((uint32_t)edi - (uint32_t)ebx)) >= 2)
    {
        goto L_102d1e9f;
    }
L_102d1e92:;
E_102d1e92:;
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    return 0u;
L_102d1e9f:;
E_102d1e9f:;
    if (((int32_t)(arg1->f_2af4 + 1u)) <= 0)
    {
        edi = arg1->f_2af4;
        goto L_102d1ecd;
    }
    eax = (uintptr_t)arg1;
    ecx = 0u;
    edx = arg1->f_2af4 + 1u;
    edi = arg1->f_2af4;
L_102d1eb5:;
E_102d1eb5:;
    d8 = (double)l_100.a_0_4[(int32_t)((uint32_t)ecx)];
    if ((xi_fsw(d8, (double)g_103456e0, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_102d1e92;
    }
    eax = xi_fsw(d8, (double)g_103456e0, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102d1ec8:;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edx))
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_102d1eb5;
    }
L_102d1ecd:;
E_102d1ecd:;
    l_10c.f_0 = 1u;
    ((struct o_102d1d30_v318 *)esi)->f_0 = edi;
    ((struct o_102d1d30_v318 *)esi)->f_20 = 5u;
    edx = 1u;
    loc_10c = 1u;
L_102d1ee6:;
E_102d1ee6:;
    t9 = (uintptr_t)(&arg1->a_1000[(int32_t)((uint32_t)arg2)]);
    l_104.f_0 = t9;
    ((struct o_102d1d30_v325 *)esi)->a_20[(int32_t)((uint32_t)edx)] = 4u;
    eax = t9;
    ecx = t9;
    ebx = (uintptr_t)(&((struct o_102d1d30_v325 *)esi)->a_20[0]);
    edi = 0u;
    loc_104 = t9;
L_102d1f00:;
E_102d1f00:;
    if ((*((uint32_t *)ebx)) == 4u)
    {
        ebp = *((uint32_t *)ebx);
        goto L_102d1f7f;
    }
    ebp = *((uint32_t *)ebx);
E_102d1f07:;
    if ((uint32_t)ecx >= ((uint32_t)eax + (((uint32_t *)esi)[(int32_t)((uint32_t)edi)] * 0x80u)))
    {
        x0 = (double)g_10345680[(int32_t)ebp];
        goto L_102d1f75;
    }
    edx = (uint32_t)eax + (((uint32_t *)esi)[(int32_t)((uint32_t)edi)] * 0x80u);
    x0 = (double)g_10345680[(int32_t)ebp];
L_102d1f1a:;
E_102d1f1a:;
    d10 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_0));
    ((struct o_102d1d30_v342 *)ecx)->f_0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_10));
    ((struct o_102d1d30_v342 *)ecx)->f_10 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_20));
    ((struct o_102d1d30_v342 *)ecx)->f_20 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_30));
    ((struct o_102d1d30_v342 *)ecx)->f_30 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_40));
    ((struct o_102d1d30_v342 *)ecx)->f_40 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_50));
    ((struct o_102d1d30_v342 *)ecx)->f_50 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_60));
    ((struct o_102d1d30_v342 *)ecx)->f_60 = (float)((float)d16);
    d17 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_70));
    ((struct o_102d1d30_v342 *)ecx)->f_70 = (float)((float)d17);
    if ((uintptr_t)((((struct o_102d1d30_v342 *)ecx) + (1))) < edx)
    {
        ecx = (uintptr_t)((((struct o_102d1d30_v342 *)ecx) + (1)));
        goto L_102d1f1a;
    }
    ecx = (uintptr_t)((((struct o_102d1d30_v342 *)ecx) + (1)));
L_102d1f75:;
E_102d1f75:;
    d18 = xi_fr(pnx_fcw, x0 * ((double)((struct o_102d1d30_v342 *)ecx)->f_0));
    ((struct o_102d1d30_v342 *)ecx)->f_0 = (float)((float)d18);
    ecx = (uintptr_t)(&((struct o_102d1d30_v342 *)ecx)->f_10);
L_102d1f91:;
E_102d1f91:;
    t19 = (ebp * 7u) + ((struct o_102d1d30_v367 *)esi)->a_24[(int32_t)((uint32_t)edi)];
    t20 = (t19 + ((struct o_102d1d30_v367 *)esi)->a_24[(int32_t)((uint32_t)edi)]) - ebp;
    t21 = (t19 << 0x14u) + g_103456c0[(int32_t)(t19 & 7u)];
    l_110.f_0 = t21;
    t22 = ((struct o_102d1d30_v367 *)esi)->a_24[(int32_t)((uint32_t)edi)];
    d23 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t21) * ((double)((struct o_102d1d30_v378 *)ecx)->f_0));
    ((struct o_102d1d30_v378 *)ecx)->f_0 = (float)((float)d23);
    t24 = (t20 + t22) - ebp;
    t25 = (t20 << 0x14u) + g_103456c0[(int32_t)(t20 & 7u)];
    l_110.f_0 = t25;
    d26 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t25) * ((double)((struct o_102d1d30_v378 *)ecx)->f_10));
    ((struct o_102d1d30_v378 *)ecx)->f_10 = (float)((float)d26);
    t27 = (t22 + t24) - ebp;
    t28 = (t24 << 0x14u) + g_103456c0[(int32_t)(t24 & 7u)];
    l_110.f_0 = t28;
    d29 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t28) * ((double)((struct o_102d1d30_v378 *)ecx)->f_20));
    ((struct o_102d1d30_v378 *)ecx)->f_20 = (float)((float)d29);
    t30 = (t22 + t27) - ebp;
    t31 = (t27 << 0x14u) + g_103456c0[(int32_t)(t27 & 7u)];
    l_110.f_0 = t31;
    d32 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t31) * ((double)((struct o_102d1d30_v378 *)ecx)->f_30));
    ((struct o_102d1d30_v378 *)ecx)->f_30 = (float)((float)d32);
    t33 = (t22 + t30) - ebp;
    t34 = (t30 << 0x14u) + g_103456c0[(int32_t)(t30 & 7u)];
    l_110.f_0 = t34;
    d35 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t34) * ((double)((struct o_102d1d30_v378 *)ecx)->f_40));
    ((struct o_102d1d30_v378 *)ecx)->f_40 = (float)((float)d35);
    t36 = (t22 + t33) - ebp;
    t37 = (t33 << 0x14u) + g_103456c0[(int32_t)(t33 & 7u)];
    l_110.f_0 = t37;
    d38 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t37) * ((double)((struct o_102d1d30_v378 *)ecx)->f_50));
    ((struct o_102d1d30_v378 *)ecx)->f_50 = (float)((float)d38);
    t39 = (t36 << 0x14u) + g_103456c0[(int32_t)(t36 & 7u)];
    l_110.f_0 = t39;
    d40 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t39) * ((double)((struct o_102d1d30_v378 *)ecx)->f_60));
    ((struct o_102d1d30_v378 *)ecx)->f_60 = (float)((float)d40);
    eax = loc_104;
    ecx = (uintptr_t)(((unsigned char *)((struct o_102d1d30_v378 *)ecx) + XI_BY(0x70, 0x8c)));
    edx = loc_10c;
    ebx = (uintptr_t)(&((struct o_102d1d30_v367 *)esi)->a_24[(int32_t)((uint32_t)edi)]);
    esi = (uintptr_t)l_108;
    edi = (uint32_t)edi + 1u;
    goto L_102d1f00;
L_102d1f7f:;
E_102d1f7f:;
    if (edi == edx)
    {
        goto L_102d20a7;
    }
E_102d1f87:;
    ecx = ((uint32_t)eax + (((uint32_t *)esi)[(int32_t)((uint32_t)edi)] * 0x80u)) + 0x10u;
    goto L_102d1f91;
L_102d20a7:;
E_102d20a7:;
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    return edx;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_80
#undef l_c0
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_transient_detect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a14) atrac3_enc_transient_detect(((a0) == 0x102d1d88u ? 1u : (a0) == 0x102d1d97u ? 2u : (a0) == 0x102d1d9bu ? 3u : (a0) == 0x102d1db4u ? 4u : (a0) == 0x102d1dc7u ? 5u : (a0) == 0x102d1de3u ? 6u : (a0) == 0x102d1deau ? 7u : (a0) == 0x102d1defu ? 8u : (a0) == 0x102d1df1u ? 9u : (a0) == 0x102d1e14u ? 10u : (a0) == 0x102d1e20u ? 11u : (a0) == 0x102d1e28u ? 12u : (a0) == 0x102d1e2cu ? 13u : (a0) == 0x102d1e36u ? 14u : (a0) == 0x102d1e40u ? 15u : (a0) == 0x102d1e4au ? 16u : (a0) == 0x102d1e5fu ? 17u : (a0) == 0x102d1e6au ? 18u : (a0) == 0x102d1e77u ? 19u : (a0) == 0x102d1e7du ? 20u : (a0) == 0x102d1e7fu ? 21u : (a0) == 0x102d1e83u ? 22u : (a0) == 0x102d1e85u ? 23u : (a0) == 0x102d1e8bu ? 24u : (a0) == 0x102d1e92u ? 25u : (a0) == 0x102d1e9fu ? 26u : (a0) == 0x102d1eb5u ? 27u : (a0) == 0x102d1ec8u ? 28u : (a0) == 0x102d1ecdu ? 29u : (a0) == 0x102d1ee6u ? 30u : (a0) == 0x102d1f00u ? 31u : (a0) == 0x102d1f07u ? 32u : (a0) == 0x102d1f1au ? 33u : (a0) == 0x102d1f75u ? 34u : (a0) == 0x102d1f7fu ? 35u : (a0) == 0x102d1f87u ? 36u : (a0) == 0x102d1f91u ? 37u : (a0) == 0x102d20a7u ? 38u : 0u), (struct o_102d1d30_1 *)(uintptr_t)(a1), (struct o_102d1d30_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_102d1d30_4 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_102d1d30_13 *)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
