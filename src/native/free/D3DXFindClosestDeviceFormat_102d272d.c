/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d272d */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DXFindClosestDeviceFormat_102d272d.h"
#include "D3DXDebugMute_102daf63.h"

/* not converted yet: D3DXScoreFormat */
#ifdef XI_JUDGE32
#include "D3DXScoreFormat_102d264a.h"
#define D3DXScoreFormat(a0, a1, a2) ((uintptr_t)(uint32_t)(D3DXScoreFormat)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t D3DXScoreFormat(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t D3DXFindClosestDeviceFormat(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, struct o_102d26bf_v45 *machine_edi, struct o_102d272d_10 *machine_esi, struct o_102d272d_12 *arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, struct o_102d272d_15 *arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_n22799 *)(uintptr_t)(xi_my + (-236)))
#define l_18 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_n22799 l_ec;
    struct o_10003710_v59 l_18;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_f0;
    uintptr_t loc_f4;
    uintptr_t loc_f8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_f8.f_0;
            in_esi = l_f4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_f8.f_0;
            *out_esi = l_f4.f_0;
            goto E_102d2744;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_f8.f_0;
            in_esi = l_f4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_f8.f_0;
            *out_esi = l_f4.f_0;
            goto E_102d274c;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d2756;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d2763;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d276d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2784;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d278a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2790;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d27af;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d27b3;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d27bc;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d27c2;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d27c9;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d27ce;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d27d2;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d27d4;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d27dc;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d27e0;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d27eb;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d27ed;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d27ef;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d27f6;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d27fc;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_f0 = l_f0.f_0;
            loc_4 = l_4.f_0;
            goto E_102d2800;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102d26bf_v45 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102d2807;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    t1 = l_8;
    l_8 = 0u;
    l_f0.f_0 = in_ebx;
    l_f4.f_0 = in_esi;
    l_f8.f_0 = in_edi;
    l_fc.f_0 = 1u;
    ((XI_AT(-256) D3DXDebugMute(0u, self, 1u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    edx = t2;
E_102d2744:;
    if (arg_0x4 == 0)
    {
        ecx = 1u;
        loc_4 = in_ebp;
        loc_f0 = in_ebx;
        loc_f4 = in_esi;
        loc_f8 = in_edi;
    }
    else
    {
        esi = (uintptr_t)arg_0x4;
    E_102d274c:;
        l_fc.f_0 = (uintptr_t)(&l_8);
        l_100.f_0 = (uintptr_t)((struct o_102d272d_12 *)esi);
        *out_edx = edx;
        XI_CALL_AT(-248, (uintptr_t)((struct o_102d272d_12 *)esi)->f_0->a_0[0].f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, 2u, (uintptr_t)((struct o_102d272d_12 *)esi), (uintptr_t)(&l_8));
        t3 = (*out_edx);
        edx = t3;
    E_102d2756:;
        l_fc.f_0 = (uintptr_t)(&l_ec);
        l_100.f_0 = (uintptr_t)((struct o_102d272d_12 *)esi);
        *out_edx = edx;
        XI_CALL_AT(-248, (uintptr_t)((struct o_102d272d_12 *)esi)->f_0->a_0[0].f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_ec), (uintptr_t)0u, 2u, (uintptr_t)((struct o_102d272d_12 *)esi), (uintptr_t)(&l_ec));
        t4 = (*out_edx);
        edx = t4;
    E_102d2763:;
        l_fc.f_0 = (uintptr_t)(&l_18);
        l_100.f_0 = (uintptr_t)((struct o_102d272d_12 *)esi);
        *out_edx = edx;
        XI_CALL_AT(-248, (uintptr_t)((struct o_102d272d_12 *)esi)->f_0->a_0[0].f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_18), (uintptr_t)0u, 2u, (uintptr_t)((struct o_102d272d_12 *)esi), (uintptr_t)(&l_18));
        t5 = ((void *)(*out_ecx));
        t6 = (*out_edx);
        ecx = (uintptr_t)t5;
        edx = t6;
        loc_4 = l_4.f_0;
        loc_f0 = l_f0.f_0;
        loc_f4 = l_f4.f_0;
        loc_f8 = l_f8.f_0;
    }
E_102d276d:;
    t7 = g_103cc408;
    if (t7 <= (uintptr_t)(((struct o_10345730 *)&g_10345708.a_28[0])))
    {
        edi = (uintptr_t)(&g_10345708);
        goto L_102d27ef;
    }
    ebx = 0xffffffffu;
    esi = (uintptr_t)(((struct o_10345730 *)&g_10345708.a_28[0]));
    edi = (uintptr_t)(&g_10345708);
L_102d2784:;
E_102d2784:;
    if (((struct o_102d272d_v225 *)esi)->a_0[0].f_0 == 0)
    {
        ecx = (uintptr_t)((struct o_102d272d_v225 *)esi)->a_0[0].f_0;
        goto L_102d27e0;
    }
    ecx = (uintptr_t)((struct o_102d272d_v225 *)esi)->a_0[0].f_0;
E_102d278a:;
    t8 = (uintptr_t)arg_0x4;
    if (t8 == 0)
    {
        goto L_102d27b3;
    }
E_102d2790:;
    l_fc.f_0 = ecx;
    t9 = arg_0xc;
    l_100.f_0 = t9;
    t10 = arg_0x8;
    l_104.f_0 = t10;
    t11 = ((struct o_100013c0_t3 *)&l_18.p_c)->f_0;
    l_108.f_0 = t11;
    t12 = l_ec.f_0;
    l_10c.f_0 = t12;
    t13 = ((struct o_100013c0_t3 *)&l_ec.f_4)->f_0;
    l_110.f_0 = t13;
    t14 = l_8;
    l_114.f_0 = t14;
    *out_eax = t14;
    *out_edx = ((struct o_102d272d_16 *)l_8)->f_0;
    t15 = ((struct o_102d272d_16 *)l_8)->f_0;
    t16 = XI_CALL_AT(-248, (uintptr_t)((struct o_102670b0_v52 *)t15)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 7u, (uintptr_t)t14, (uintptr_t)t13, (uintptr_t)t12, (uintptr_t)t11, (uintptr_t)t10, (uintptr_t)t9, (uintptr_t)ecx);
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    eax = t16;
    ecx = (uintptr_t)t17;
    edx = t18;
E_102d27af:;
    if (((int32_t)eax) < 0)
    {
        loc_4 = l_4.f_0;
        loc_f0 = l_f0.f_0;
        loc_f4 = l_f4.f_0;
        loc_f8 = l_f8.f_0;
        goto L_102d27e0;
    }
    loc_4 = l_4.f_0;
    loc_f0 = l_f0.f_0;
    loc_f4 = l_f4.f_0;
    loc_f8 = l_f8.f_0;
L_102d27b3:;
E_102d27b3:;
    if (arg_0x10->f_0 == ((struct o_102d272d_v256 *)esi)->f_0)
    {
        ecx = (uintptr_t)arg_0x10;
        goto L_102d27ed;
    }
    eax = arg_0x10->f_0;
    ecx = (uintptr_t)arg_0x10;
E_102d27bc:;
    t19 = ((struct o_102d272d_v260 *)esi)->a_0[0].f_20;
    if (t19 != 0)
    {
    E_102d27c2:;
        *out_eax = eax;
        t20 = D3DXScoreFormat((uintptr_t)((struct o_102d26bf_v45 *)ecx), esi, out_edx);
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        eax = t20;
        ecx = (uintptr_t)t21;
        edx = t22;
    E_102d27c9:;
        if (eax == 0xffffffffu)
        {
            loc_4 = l_4.f_0;
            loc_f0 = l_f0.f_0;
            loc_f4 = l_f4.f_0;
            loc_f8 = l_f8.f_0;
        }
        else
        {
        E_102d27ce:;
            if ((uint32_t)eax > (uint32_t)ebx)
            {
                loc_4 = l_4.f_0;
                loc_f0 = l_f0.f_0;
                loc_f4 = l_f4.f_0;
                loc_f8 = l_f8.f_0;
            }
            else
            {
                zf = eax == ebx;
            E_102d27d2:;
                if (!zf)
                {
                    goto L_102d27dc;
                }
            E_102d27d4:;
                if ((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102d272d_v277 *)esi) + XI_BY(0x8, 0x10))) >= (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102d272d_v278 *)edi) + XI_BY(0x8, 0x10))))
                {
                    ecx = *(uintptr_t *)((unsigned char *)((struct o_102d272d_v277 *)esi) + XI_BY(0x8, 0x10));
                    loc_4 = l_4.f_0;
                    loc_f0 = l_f0.f_0;
                    loc_f4 = l_f4.f_0;
                    loc_f8 = l_f8.f_0;
                    goto L_102d27e0;
                }
                ecx = *(uintptr_t *)((unsigned char *)((struct o_102d272d_v277 *)esi) + XI_BY(0x8, 0x10));
            L_102d27dc:;
            E_102d27dc:;
                ebx = eax;
                edi = (uintptr_t)((struct o_102d272d_v282 *)esi);
                loc_4 = l_4.f_0;
                loc_f0 = l_f0.f_0;
                loc_f4 = l_f4.f_0;
                loc_f8 = l_f8.f_0;
            }
        }
    }
L_102d27e0:;
E_102d27e0:;
    if (((uint32_t)esi + 0x24u) < g_103cc408)
    {
        esi = (uint32_t)esi + 0x24u;
        goto L_102d2784;
    }
E_102d27eb:;
L_102d27ef:;
E_102d27ef:;
    if (l_8 == 0)
    {
        eax = l_8;
    }
    else
    {
        eax = l_8;
    E_102d27f6:;
        l_fc.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t23 = ((struct o_102d272d_16 *)eax)->f_0;
        t24 = XI_CALL_AT(-248, (uintptr_t)((struct o_102670b0_v52 *)t23)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t25 = ((void *)(*out_ecx));
        t26 = (*out_edx);
        eax = t24;
        ecx = (uintptr_t)t25;
        edx = t26;
    E_102d27fc:;
        t27 = l_8;
        l_8 = 0u;
        loc_4 = l_4.f_0;
        loc_f0 = l_f0.f_0;
        loc_f4 = l_f4.f_0;
        loc_f8 = l_f8.f_0;
    }
E_102d2800:;
    l_fc.f_0 = 0u;
    ((XI_AT(-256) D3DXDebugMute(0u, ((void *)ecx), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t28 = (*out_edx);
    edx = t28;
E_102d2807:;
    *out_ebx = l_f0.f_0;
    *out_esi = l_f4.f_0;
    *out_edi = l_f8.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return ((struct o_102d272d_v256 *)edi)->f_0;
L_102d27ed:;
E_102d27ed:;
    edi = (uintptr_t)((struct o_102d26bf_5 *)esi);
    goto L_102d27ef;
    return 0u;
}

#undef D3DXScoreFormat
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_18
#undef l_4
#undef l_8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXFindClosestDeviceFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DXFindClosestDeviceFormat(((a0) == 0x102d2744u ? 1u : (a0) == 0x102d274cu ? 2u : (a0) == 0x102d2756u ? 3u : (a0) == 0x102d2763u ? 4u : (a0) == 0x102d276du ? 5u : (a0) == 0x102d2784u ? 6u : (a0) == 0x102d278au ? 7u : (a0) == 0x102d2790u ? 8u : (a0) == 0x102d27afu ? 9u : (a0) == 0x102d27b3u ? 10u : (a0) == 0x102d27bcu ? 11u : (a0) == 0x102d27c2u ? 12u : (a0) == 0x102d27c9u ? 13u : (a0) == 0x102d27ceu ? 14u : (a0) == 0x102d27d2u ? 15u : (a0) == 0x102d27d4u ? 16u : (a0) == 0x102d27dcu ? 17u : (a0) == 0x102d27e0u ? 18u : (a0) == 0x102d27ebu ? 19u : (a0) == 0x102d27edu ? 20u : (a0) == 0x102d27efu ? 21u : (a0) == 0x102d27f6u ? 22u : (a0) == 0x102d27fcu ? 23u : (a0) == 0x102d2800u ? 24u : (a0) == 0x102d2807u ? 25u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_102d26bf_v45 *)(uintptr_t)(a9), (struct o_102d272d_10 *)(uintptr_t)(a10), (struct o_102d272d_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (struct o_102d272d_15 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
