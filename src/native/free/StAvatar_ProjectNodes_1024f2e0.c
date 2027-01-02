/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024f2e0 */
#define XI_TYPED
#include "StAvatar_ProjectNodes_1024f2e0.h"
#include "M4fTranspose_1027f090.h"
#include "Mat4x4_TransformVec4_1027f000.h"
#include "scnCameraGetInfo_10273390.h"
#include "scnGetFlags_10271eb0.h"

void StAvatar_ProjectNodes(uint32_t pnx_entry, void *self, struct o_1024f2e0_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, float *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-212)))
#define l_c4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-192)))
#define l_b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-168)))
#define l_98 (*(uintptr_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-144)))
#define l_80 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6146 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_n22748 l_d4;
    struct o_10005a40_v6653 l_c4;
    struct o_n22748 l_c0;
    struct o_10005a40_v6653 l_b0;
    struct o_10005a40_v6653 l_ac;
    struct o_n22748 l_a8;
    uintptr_t l_98;
    struct x_XiDateTime l_94;
    struct o_100be760_v3108 l_90;
    struct x_YmKeyFrame l_80;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d18;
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
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_a8_f;
    double loc_ac_f;
    uint32_t loc_b0;
    double loc_c0_f;
    uintptr_t loc_c8;
    uintptr_t loc_f0;
    uintptr_t t1;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t44;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebp = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebp = l_dc.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_1024f307;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebp = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebp = l_dc.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_1024f312;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_f0 = l_f0.f_0;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebp = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebp = l_dc.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_1024f31d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_f0 = l_f0.f_0;
            loc_c8 = *(uint32_t *)&(*((float *)&l_d4.a_4[2]));
            loc_c0_f = l_c0.f_0;
            loc_b0 = *(uint32_t *)&l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            goto E_1024f3d8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_f0 = l_f0.f_0;
            loc_c8 = *(uint32_t *)&(*((float *)&l_d4.a_4[2]));
            loc_c0_f = l_c0.f_0;
            loc_b0 = *(uint32_t *)&l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            goto E_1024f3e2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f4d3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f4e2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f4f3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f502;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f515;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f526;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f535;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f53a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f53d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_ac_f = l_ac.f_0;
            goto E_1024f540;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c0_f = l_c0.f_0;
            loc_ac_f = l_ac.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            goto E_1024f580;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c0_f = l_c0.f_0;
            loc_ac_f = l_ac.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            goto E_1024f58b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c0_f = l_c0.f_0;
            loc_ac_f = l_ac.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            goto E_1024f596;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c0_f = l_c0.f_0;
            loc_ac_f = l_ac.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            goto E_1024f5bc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c0_f = l_c0.f_0;
            loc_ac_f = l_ac.f_0;
            goto E_1024f5c2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c0_f = l_c0.f_0;
            loc_ac_f = l_ac.f_0;
            goto E_1024f5c8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_c0_f = l_c0.f_0;
            loc_ac_f = l_ac.f_0;
            goto E_1024f5d6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_f0 = l_f0.f_0;
            loc_c8 = *(uint32_t *)&(*((float *)&l_d4.a_4[2]));
            loc_c0_f = l_c0.f_0;
            loc_b0 = *(uint32_t *)&l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            goto E_1024f5e0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_f0 = l_f0.f_0;
            loc_c8 = *(uint32_t *)&(*((float *)&l_d4.a_4[2]));
            loc_c0_f = l_c0.f_0;
            loc_b0 = *(uint32_t *)&l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            goto E_1024f5ed;
        default:
            break;
    }
    l_d8.f_0 = in_ebx;
    l_dc.f_0 = in_ebp;
    l_e0.f_0 = in_esi;
    l_e4.f_0 = in_edi;
    l_e8.f_0 = (uintptr_t)(&l_98);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    scnGetFlags((struct o_10004ed0_0 *)(&l_98));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (!(((uint32_t)l_98 >> 8u) & 1u))
    {
        ecx = t1;
    E_1024f312:;
        l_e8.f_0 = (uintptr_t)(&l_94);
        l_ec.f_0 = 0u;
        t3 = arg1->f_1c;
        l_f0.f_0 = t3;
        eax = t3;
        edx = (uintptr_t)(&l_94);
        loc_f0 = t3;
    }
    else
    {
        eax = l_98;
        edx = t2;
    E_1024f307:;
        l_e8.f_0 = (uintptr_t)(&l_94);
        l_ec.f_0 = 0u;
        l_f0.f_0 = 6u;
        ecx = (uintptr_t)(&l_94);
        loc_f0 = 6u;
    }
E_1024f31d:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (scnCameraGetInfo(loc_f0, 0, (struct o_10004ed0_0 *)(&l_94), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = g_1099d200 + 0x208u;
    l_e8.f_0 = t5;
    l_ec.f_0 = (uintptr_t)(&l_80);
    *out_edx = (uintptr_t)(&l_80);
    M4fTranspose((struct o_10003890_v407 *)(&l_80), (struct o_10003890_v407 *)t5);
    t6 = (*out_edx);
    t7 = g_1099d200 + 0x2ecu;
    l_f0.f_0 = t7;
    l_f4.f_0 = (uintptr_t)(&l_40);
    M4fTranspose((struct o_10003890_v407 *)(&l_40), (struct o_10003890_v407 *)t7);
    l_f8.f_0 = (uintptr_t)(&arg1->f_88);
    l_fc.f_0 = (uintptr_t)(&l_80);
    l_100.f_0 = (uintptr_t)(&l_90);
    t8 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_750_4;
    *(uint32_t *)&l_c4.f_0 = t8;
    Mat4x4_TransformVec4((struct o_1005ed30_2 *)(&l_90), (struct o_10027e90_1 *)(&l_80), (struct o_1005ed30_2 *)(&arg1->f_88), pnx_st, pnx_top, pnx_fcw);
    l_104.f_0 = (uintptr_t)(&l_90);
    l_108.f_0 = (uintptr_t)(&l_40);
    l_10c.f_0 = (uintptr_t)(&l_a8);
    Mat4x4_TransformVec4((struct o_1005ed30_2 *)(&l_a8), (struct o_10027e90_1 *)(&l_40), (struct o_1005ed30_2 *)(&l_90), pnx_st, pnx_top, pnx_fcw);
    d9 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)(*((float *)&l_a8.a_4[2]))));
    *(uint32_t *)&(*((float *)&l_a8.a_4[2])) = 0x3f800000u;
    arg1->f_20 = 0xffffffffu;
    *(uint32_t *)&l_b0.f_0 = 0x47c35000u;
    d10 = xi_fr(pnx_fcw, ((double)l_a8.f_0) * d9);
    l_a8.f_0 = (float)((float)((double)((float)d10)));
    d11 = xi_fr(pnx_fcw, ((double)(*((float *)&l_a8.a_4[0]))) * d9);
    *((float *)&l_a8.a_4[0]) = (float)((float)((double)((float)d11)));
    d12 = xi_fr(pnx_fcw, d9 * ((double)(*((float *)&l_a8.a_4[1]))));
    *((float *)&l_a8.a_4[1]) = (float)((float)((double)((float)d12)));
    ebp = 0u;
    esi = (uintptr_t)(((struct o_103890fc *)&g_103890e8.a_10[1]));
    loc_b0 = 0x47c35000u;
    loc_a8_f = (double)((float)d10);
    loc_c8 = *(uint32_t *)&(*((float *)&l_d4.a_4[2]));
L_1024f3d8:;
E_1024f3d8:;
    if (((uint8_t *)esi)[-20] & 1u)
    {
    E_1024f3e2:;
        t13 = *(uint32_t *)&((float *)esi)[-2];
        *(uint32_t *)&l_c0.f_0 = (uint32_t)t13;
        t14 = *(uint32_t *)&((float *)esi)[-1];
        *(uint32_t *)&(*((float *)&l_c0.a_4[1])) = (uint32_t)t14;
        l_e8.f_0 = (uintptr_t)(&l_c0);
        l_ec.f_0 = (uintptr_t)(&l_80);
        l_f0.f_0 = (uintptr_t)(&l_90);
        *(&l_c0.a_4[0]) = 0x40000000u;
        *(&l_c0.a_4[2]) = 0x3f800000u;
        Mat4x4_TransformVec4((struct o_1005ed30_2 *)(&l_90), (struct o_10027e90_1 *)(&l_80), (struct o_1005ed30_2 *)(&l_c0), pnx_st, pnx_top, pnx_fcw);
        l_f4.f_0 = (uintptr_t)(&l_90);
        l_f8.f_0 = (uintptr_t)(&l_40);
        l_fc.f_0 = (uintptr_t)(&l_d4);
        Mat4x4_TransformVec4((struct o_1005ed30_2 *)(&l_d4), (struct o_10027e90_1 *)(&l_40), (struct o_1005ed30_2 *)(&l_90), pnx_st, pnx_top, pnx_fcw);
        d15 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)(*((float *)&l_d4.a_4[2]))));
        l_100.f_0 = (uintptr_t)(&l_c0);
        l_104.f_0 = (uintptr_t)(&l_80);
        l_108.f_0 = (uintptr_t)(&l_90);
        *(uint32_t *)&(*((float *)&l_d4.a_4[2])) = 0x3f800000u;
        *(&l_c0.a_4[0]) = 0x420c0000u;
        d16 = xi_fr(pnx_fcw, ((double)l_d4.f_0) * d15);
        l_d4.f_0 = (float)((float)((double)((float)d16)));
        d17 = xi_fr(pnx_fcw, ((double)(*((float *)&l_d4.a_4[0]))) * d15);
        *((float *)&l_d4.a_4[0]) = (float)((float)((double)((float)d17)));
        d18 = xi_fr(pnx_fcw, d15 * ((double)(*((float *)&l_d4.a_4[1]))));
        *((float *)&l_d4.a_4[1]) = (float)((float)((double)((float)d18)));
        *out_ecx = (uintptr_t)(&l_90);
        Mat4x4_TransformVec4((struct o_1005ed30_2 *)(&l_90), (struct o_10027e90_1 *)(&l_80), (struct o_1005ed30_2 *)(&l_c0), pnx_st, pnx_top, pnx_fcw);
        t19 = (*out_ecx);
        l_10c.f_0 = (uintptr_t)(&l_90);
        l_110.f_0 = (uintptr_t)(&l_40);
        l_114.f_0 = (uintptr_t)((float *)esi);
        *out_eax = (uintptr_t)(&l_40);
        Mat4x4_TransformVec4((struct o_1005ed30_2 *)((float *)esi), (struct o_10027e90_1 *)(&l_40), (struct o_1005ed30_2 *)(&l_90), pnx_st, pnx_top, pnx_fcw);
        t20 = 0u;
        t21 = *(uint32_t *)&((float *)esi)[-5];
        d22 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((float *)esi)[3]));
        *(uint32_t *)&((float *)esi)[3] = 0x3f800000u;
        *(uint32_t *)&((float *)esi)[-5] = (uint32_t)((uint32_t)t21 & 0xfffffff9u);
        d23 = xi_fr(pnx_fcw, d22 * ((double)(*((float *)esi))));
        *((float *)esi) = (float)((float)d23);
        d24 = xi_fr(pnx_fcw, d22 * ((double)((float *)esi)[1]));
        ((float *)esi)[1] = (float)((float)d24);
        d25 = xi_fr(pnx_fcw, d22 * ((double)((float *)esi)[2]));
        ((float *)esi)[2] = (float)((float)d25);
        d26 = (double)((float)(-((double)l_c4.f_0)));
        l_ac.f_0 = (float)((float)d26);
        d27 = (double)l_d4.f_0;
        if ((xi_fsw(d27, d26, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
        {
            eax = xi_fsw(d27, d26, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
            ecx = (uint32_t)t21 & 0xfffffff9u;
            loc_ac_f = d26;
        E_1024f4d3:;
            d28 = (double)l_d4.f_0;
            d29 = (double)l_c4.f_0;
            if (d28 <= d29)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d28, d29, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_1024f4e2:;
                d30 = (double)(*((float *)&l_d4.a_4[0]));
                if ((xi_fsw(d30, loc_ac_f, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
                {
                    eax = xi_fsw(d30, loc_ac_f, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                E_1024f4f3:;
                    d31 = (double)(*((float *)&l_d4.a_4[0]));
                    d32 = (double)l_c4.f_0;
                    if (d31 <= d32)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, d32, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_1024f502:;
                        d33 = (double)(*((float *)&l_d4.a_4[1]));
                        if ((xi_fsw(d33, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
                        {
                            eax = xi_fsw(d33, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                        E_1024f515:;
                            d34 = (double)(*((float *)&l_d4.a_4[1]));
                            if (d34 <= ((double)g_1032961c))
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
                            E_1024f526:;
                                d35 = (double)l_d4.f_0;
                                d36 = (double)l_a8.f_0;
                                if (!(d35 < d36))
                                {
                                E_1024f53a:;
                                    ecx = (uint32_t)ecx | 4u;
                                }
                                else
                                {
                                E_1024f535:;
                                    ecx = (uint32_t)ecx | 2u;
                                }
                            E_1024f53d:;
                                *(uint32_t *)&((float *)esi)[-5] = (uint32_t)ecx;
                            }
                        }
                    }
                }
            }
        }
    E_1024f540:;
        d37 = xi_fr(pnx_fcw, ((double)arg1->f_88) - ((double)((float *)esi)[-2]));
        *(&l_c0.a_4[0]) = 0x40000000u;
        *(&l_c0.a_4[2]) = 0x3f800000u;
        l_c0.f_0 = (float)((float)((double)((float)d37)));
        d38 = xi_fr(pnx_fcw, ((double)arg1->f_90) - ((double)((float *)esi)[-1]));
        ((float *)esi)[-3] = (float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * d38) + xi_fr(pnx_fcw, ((double)((float)d37)) * ((double)((float)d37)))))));
        if (arg1->f_8 != 7u)
        {
            eax = arg1->f_8;
            loc_c0_f = (double)((float)d37);
            x2 = (double)((float *)esi)[-4];
            x1 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * d38) + xi_fr(pnx_fcw, ((double)((float)d37)) * ((double)((float)d37))))));
            x0 = d38;
        }
        else
        {
            eax = arg1->f_8;
            loc_c0_f = (double)((float)d37);
            x2 = (double)((float *)esi)[-4];
            x1 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * d38) + xi_fr(pnx_fcw, ((double)((float)d37)) * ((double)((float)d37))))));
            x0 = d38;
        E_1024f580:;
            x2 = xi_fr(pnx_fcw, ((double)((float *)esi)[-4]) * ((double)g_1032a3ac));
        }
    E_1024f58b:;
        if (!(x1 < x2))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, x2, (*pnx_top), 3u, (uint32_t)in_fswx));
        E_1024f5bc:;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x1, x2, (*pnx_top), 3u, (uint32_t)in_fswx));
        E_1024f596:;
            d39 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 / x1) * x0));
            *((float *)&l_c0.a_4[1]) = (float)((float)d39);
            d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c0_f * xi_fr(pnx_fcw, x2 / x1)) + ((double)((float *)esi)[-2]));
            arg1->f_88 = (float)((float)d40);
            d41 = xi_fr(pnx_fcw, d39 + ((double)((float *)esi)[-1]));
            arg1->f_90 = (float)((float)d41);
        }
    E_1024f5c2:;
        if ((((uint8_t *)esi)[-20] & 6u) == 0u)
        {
            loc_b0 = *(uint32_t *)&l_b0.f_0;
            loc_a8_f = (double)l_a8.f_0;
            loc_c8 = 0x3f800000u;
        }
        else
        {
        E_1024f5c8:;
            d42 = (double)((float *)esi)[-3];
            d43 = (double)l_b0.f_0;
            if (!(d42 < d43))
            {
                loc_b0 = *(uint32_t *)&l_b0.f_0;
                loc_a8_f = (double)l_a8.f_0;
                loc_c8 = 0x3f800000u;
            }
            else
            {
            E_1024f5d6:;
                arg1->f_20 = ebp;
                t44 = *(uint32_t *)&((float *)esi)[-3];
                *(uint32_t *)&l_b0.f_0 = t44;
                loc_b0 = t44;
                loc_a8_f = (double)l_a8.f_0;
                loc_c8 = 0x3f800000u;
            }
        }
    }
E_1024f5e0:;
    if (((int32_t)((uint32_t)ebp + 1u)) < 15)
    {
        ebp = (uint32_t)ebp + 1u;
        esi = (uint32_t)esi + 0x24u;
        goto L_1024f3d8;
    }
E_1024f5ed:;
    *out_ebx = l_d8.f_0;
    *out_esi = l_e0.f_0;
    *out_edi = l_e4.f_0;
    *out_ebp = l_dc.f_0;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_40
#undef l_80
#undef l_90
#undef l_94
#undef l_98
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_c0
#undef l_c4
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
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ProjectNodes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) StAvatar_ProjectNodes(((a0) == 0x1024f307u ? 1u : (a0) == 0x1024f312u ? 2u : (a0) == 0x1024f31du ? 3u : (a0) == 0x1024f3d8u ? 4u : (a0) == 0x1024f3e2u ? 5u : (a0) == 0x1024f4d3u ? 6u : (a0) == 0x1024f4e2u ? 7u : (a0) == 0x1024f4f3u ? 8u : (a0) == 0x1024f502u ? 9u : (a0) == 0x1024f515u ? 10u : (a0) == 0x1024f526u ? 11u : (a0) == 0x1024f535u ? 12u : (a0) == 0x1024f53au ? 13u : (a0) == 0x1024f53du ? 14u : (a0) == 0x1024f540u ? 15u : (a0) == 0x1024f580u ? 16u : (a0) == 0x1024f58bu ? 17u : (a0) == 0x1024f596u ? 18u : (a0) == 0x1024f5bcu ? 19u : (a0) == 0x1024f5c2u ? 20u : (a0) == 0x1024f5c8u ? 21u : (a0) == 0x1024f5d6u ? 22u : (a0) == 0x1024f5e0u ? 23u : (a0) == 0x1024f5edu ? 24u : 0u), (void *)(uintptr_t)(a1), (struct o_1024f2e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (float *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
