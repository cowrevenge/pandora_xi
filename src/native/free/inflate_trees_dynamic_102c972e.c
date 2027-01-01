/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c972e */
#define XI_TYPED
#include "inflate_trees_dynamic_102c972e.h"

/* not converted yet: huft_build */
#ifdef XI_JUDGE32
#include "huft_build_102c93a5.h"
#ifdef XI_STACK
#define huft_build(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(huft_build)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#else
#define huft_build(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(huft_build)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#endif
#else
extern uintptr_t huft_build(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define huft_build(sp, ...) (huft_build)(__VA_ARGS__)
#endif
uintptr_t inflate_trees_dynamic(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102c972e_13 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *arg_0xc, uintptr_t *arg_0x10, uintptr_t *arg_0x14, struct o_10002760_0 *arg_0x18, struct o_10002760_0 *arg_0x1c, uint32_t arg_0x20, uintptr_t arg_0x24, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10004ed0_0 l_8;
    struct o_10010020_4 l_4;
#endif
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
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_102c71e6_v1787 *t15;
    uint32_t t16;
    uintptr_t *t17;
    struct o_10002760_0 *t18;
    uintptr_t t19;
    struct o_102c972e_23 *t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_102c71e6_v1787 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t *t7;
    struct o_10002760_0 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102c9747;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102c9751;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_102c9759;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102c9785;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102c978c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102c9794;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102c97bf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102c97c6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_102c97ce;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c97d2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c97d6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c97db;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c97e4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c97e9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c97f2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c97f7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c9800;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c9805;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c980e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c9813;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c981a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c981d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c981f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102c9828;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c982e;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_8.f_0 = 0u;
    l_c.f_0 = in_esi;
    l_10.f_0 = 4u;
    l_14.f_0 = 0x120u;
    t1 = ((struct o_102c972e_23 *)arg_0x24)->f_28;
    l_18.f_0 = t1;
    *out_edx = in_edx;
    t2 = ((struct o_102c972e_23 *)arg_0x24);
    t3 = (struct o_102c71e6_v1787 *)((struct o_102c71e6_v1787 *)(XI_CALL_AT(-12, (uintptr_t)t2->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x120u, (uintptr_t)4u)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
    esi = (uintptr_t)t2;
E_102c9747:;
    arg_0x24 = (uintptr_t)((struct o_102c71e6_v1787 *)eax);
    if (((struct o_102c71e6_v1787 *)eax) != 0)
    {
    E_102c9759:;
        l_10.f_0 = in_ebx;
        l_14.f_0 = in_edi;
        l_18.f_0 = (uintptr_t)((struct o_102c71e6_v1787 *)eax);
        l_1c.f_0 = (uintptr_t)(&l_8);
        t6 = arg_0x20;
        l_20.f_0 = t6;
        t7 = arg_0x10;
        l_24.f_0 = (uintptr_t)t7;
        t8 = arg_0x18;
        l_28.f_0 = (uintptr_t)t8;
        l_2c.f_0 = (uintptr_t)(&g_103434e0);
        l_30.f_0 = (uintptr_t)(&g_10343460);
        l_34.f_0 = 0x101u;
        t9 = arg_0x4;
        l_38.f_0 = t9;
        t10 = arg_0xc;
        l_3c.f_0 = (uintptr_t)t10;
        *out_eax = (uintptr_t)(&l_8);
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = huft_build(-64, 0x0u, (uintptr_t)(&g_10343460), (uintptr_t)(&g_103434e0), (uintptr_t)t8, t6, (uintptr_t)(&l_8), (uintptr_t)((struct o_102c71e6_v1787 *)eax), 0x101u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t10, t9, (uintptr_t)t7, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t9;
    E_102c9785:;
        if (eax != 0)
        {
            goto L_102c9800;
        }
    E_102c978c:;
        t14 = *arg_0x10;
        if (t14 == 0)
        {
            goto L_102c9813;
        }
    E_102c9794:;
        t15 = ((struct o_102c71e6_v1787 *)arg_0x24);
        l_18.f_0 = (uintptr_t)t15;
        l_1c.f_0 = (uintptr_t)(&l_8);
        t16 = arg_0x20;
        l_20.f_0 = t16;
        t17 = arg_0x14;
        l_24.f_0 = (uintptr_t)t17;
        t18 = arg_0x1c;
        l_28.f_0 = (uintptr_t)t18;
        l_2c.f_0 = (uintptr_t)(&g_103435d8);
        l_30.f_0 = (uintptr_t)(&g_10343560);
        l_34.f_0 = 0u;
        t19 = arg_0x8;
        l_38.f_0 = t19;
        t20 = &arg_0xc[(int32_t)((uint32_t)ebx)];
        l_3c.f_0 = (uintptr_t)t20;
        *out_eax = (uintptr_t)t20;
        *out_ecx = ecx;
        *out_edx = edx;
        t21 = huft_build(-64, 0x0u, (uintptr_t)(&g_10343560), (uintptr_t)(&g_103435d8), (uintptr_t)t18, t16, (uintptr_t)(&l_8), (uintptr_t)t15, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t20, t19, (uintptr_t)t17, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    E_102c97bf:;
        if (eax != 0)
        {
            goto L_102c97d6;
        }
    E_102c97c6:;
        t24 = *arg_0x14;
        if (t24 != 0)
        {
            eax = (uintptr_t)arg_0x14;
            goto L_102c97d2;
        }
        eax = (uintptr_t)arg_0x14;
    E_102c97ce:;
        if ((uint32_t)ebx > 0x101u)
        {
            goto L_102c97f7;
        }
    L_102c97d2:;
    E_102c97d2:;
        edi = 0u;
    L_102c981f:;
    E_102c981f:;
        t25 = (uintptr_t)((struct o_102c71e6_v1787 *)arg_0x24);
        l_18.f_0 = t25;
        t26 = ((struct o_102c972e_v260 *)esi)->f_28;
        l_1c.f_0 = t26;
        XI_CALL_AT(-20, (uintptr_t)((struct o_102c972e_v260 *)esi)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t26, (uintptr_t)t25);
    E_102c9828:;
        eax = edi;
        ebx = l_10.f_0;
        edi = l_14.f_0;
        loc_4 = l_4.f_0;
        loc_c = l_c.f_0;
    }
    else
    {
    E_102c9751:;
        l_10.f_0 = 0xfffffffcu;
        eax = 0xfffffffcu;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_c = in_esi;
    }
E_102c982e:;
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = loc_4;
    return eax;
L_102c97d6:;
E_102c97d6:;
    if (eax != 0xfffffffdu)
    {
        goto L_102c97e4;
    }
E_102c97db:;
    ((struct o_102c972e_v277 *)esi)->f_18 = (uintptr_t)(&g_103cac28);
L_102c981d:;
E_102c981d:;
    edi = eax;
    goto L_102c981f;
L_102c97e4:;
E_102c97e4:;
    if (eax != 0xfffffffbu)
    {
        goto L_102c97f2;
    }
E_102c97e9:;
    ((struct o_102c972e_v277 *)esi)->f_18 = (uintptr_t)(&g_103cac0c);
L_102c981a:;
E_102c981a:;
    l_18.f_0 = 0xfffffffdu;
    eax = 0xfffffffdu;
    goto L_102c981d;
L_102c97f2:;
E_102c97f2:;
    if (eax == 0xfffffffcu)
    {
        goto L_102c981d;
    }
L_102c97f7:;
E_102c97f7:;
    ((struct o_102c972e_v277 *)esi)->f_18 = (uintptr_t)(&g_103cabe8);
    goto L_102c981a;
L_102c9800:;
E_102c9800:;
    if (eax != 0xfffffffdu)
    {
        goto L_102c980e;
    }
E_102c9805:;
    ((struct o_102c972e_v277 *)esi)->f_18 = (uintptr_t)(&g_103cabc4);
    goto L_102c981d;
L_102c980e:;
E_102c980e:;
    if (eax == 0xfffffffcu)
    {
        goto L_102c981d;
    }
L_102c9813:;
E_102c9813:;
    ((struct o_102c972e_v277 *)esi)->f_18 = (uintptr_t)(&g_103caba4);
    goto L_102c981a;
    return 0u;
}

#undef huft_build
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
#define inflate_trees_dynamic(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a14) inflate_trees_dynamic(((a0) == 0x102c9747u ? 1u : (a0) == 0x102c9751u ? 2u : (a0) == 0x102c9759u ? 3u : (a0) == 0x102c9785u ? 4u : (a0) == 0x102c978cu ? 5u : (a0) == 0x102c9794u ? 6u : (a0) == 0x102c97bfu ? 7u : (a0) == 0x102c97c6u ? 8u : (a0) == 0x102c97ceu ? 9u : (a0) == 0x102c97d2u ? 10u : (a0) == 0x102c97d6u ? 11u : (a0) == 0x102c97dbu ? 12u : (a0) == 0x102c97e4u ? 13u : (a0) == 0x102c97e9u ? 14u : (a0) == 0x102c97f2u ? 15u : (a0) == 0x102c97f7u ? 16u : (a0) == 0x102c9800u ? 17u : (a0) == 0x102c9805u ? 18u : (a0) == 0x102c980eu ? 19u : (a0) == 0x102c9813u ? 20u : (a0) == 0x102c981au ? 21u : (a0) == 0x102c981du ? 22u : (a0) == 0x102c981fu ? 23u : (a0) == 0x102c9828u ? 24u : (a0) == 0x102c982eu ? 25u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_102c972e_13 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (struct o_10002760_0 *)(uintptr_t)(a20), (struct o_10002760_0 *)(uintptr_t)(a21), (a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
