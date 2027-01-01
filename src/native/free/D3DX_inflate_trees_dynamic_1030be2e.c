/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030be2e */
#define XI_TYPED
#include "D3DX_inflate_trees_dynamic_1030be2e.h"

/* not converted yet: D3DX_huft_build */
#ifdef XI_JUDGE32
#include "D3DX_huft_build_1030ba2a.h"
#ifdef XI_STACK
#define D3DX_huft_build(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(D3DX_huft_build)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#else
#define D3DX_huft_build(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(D3DX_huft_build)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#endif
#else
extern uintptr_t D3DX_huft_build(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_huft_build(sp, ...) (D3DX_huft_build)(__VA_ARGS__)
#endif
uintptr_t D3DX_inflate_trees_dynamic(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1030be2e_14 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *arg_0xc, struct o_10002780_0 *arg_0x10, struct o_10002780_0 *arg_0x14, struct o_10002760_0 *arg_0x18, struct o_10002760_0 *arg_0x1c, uint32_t arg_0x20, uintptr_t arg_0x24, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    uintptr_t l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10004ed0_0 l_8;
    struct o_100013c0_t3 l_4;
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
    uint32_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_103085d2_v1660 *t15;
    uint32_t t16;
    struct o_10002760_0 *t17;
    uintptr_t t18;
    uintptr_t *t19;
    struct o_1030be2e_24 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_103085d2_v1660 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10002760_0 *t7;
    uintptr_t t8;
    uintptr_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1030be47;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1030be51;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1030be59;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1030be85;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1030be8c;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1030be94;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1030bebf;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1030bec6;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1030bece;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bed2;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bed6;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bedb;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bee4;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bee9;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bef2;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bef7;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bf00;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bf05;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bf0e;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bf13;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bf1a;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bf1d;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bf1f;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1030bf28;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1030bf2e;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_8.f_0 = 0u;
    l_c.f_0 = in_esi;
    l_10.f_0 = 4u;
    l_14 = 0x120u;
    t1 = ((struct o_1030be2e_24 *)arg_0x24)->f_28;
    l_18.f_0 = t1;
    *out_edx = in_edx;
    t2 = ((struct o_1030be2e_24 *)arg_0x24);
    t3 = (struct o_103085d2_v1660 *)((struct o_103085d2_v1660 *)(XI_CALL_AT(-12, (uintptr_t)t2->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x120u, (uintptr_t)4u)));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
    esi = (uintptr_t)t2;
E_1030be47:;
    arg_0x24 = (uintptr_t)((struct o_103085d2_v1660 *)eax);
    if (((struct o_103085d2_v1660 *)eax) != 0)
    {
    E_1030be59:;
        l_10.f_0 = in_ebx;
        l_14 = in_edi;
        l_18.f_0 = (uintptr_t)((struct o_103085d2_v1660 *)eax);
        l_1c.f_0 = (uintptr_t)(&l_8);
        t6 = arg_0x20;
        l_20.f_0 = t6;
        t7 = arg_0x18;
        l_24.f_0 = (uintptr_t)t7;
        l_28.f_0 = (uintptr_t)(&g_10349760);
        l_2c.f_0 = (uintptr_t)(&g_103496e0);
        l_30.f_0 = 0x101u;
        t8 = arg_0x4;
        l_34.f_0 = t8;
        t9 = arg_0xc;
        l_38.f_0 = (uintptr_t)t9;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = (uintptr_t)arg_0x10;
        t11 = D3DX_huft_build(-60, 0x0u, (uintptr_t)(&g_103496e0), (uintptr_t)(&g_10349760), (uintptr_t)t7, t6, (uintptr_t)(&l_8), (uintptr_t)((struct o_103085d2_v1660 *)eax), 0x101u, 0u, t10, (uint32_t)(*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, t10, (*out_ebx), (*out_esi), (uintptr_t)t9, t8, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t8;
    E_1030be85:;
        if (eax != 0)
        {
            goto L_1030bf00;
        }
    E_1030be8c:;
        t14 = arg_0x10->f_0;
        if (t14 == 0)
        {
            goto L_1030bf13;
        }
    E_1030be94:;
        t15 = ((struct o_103085d2_v1660 *)arg_0x24);
        l_18.f_0 = (uintptr_t)t15;
        l_1c.f_0 = (uintptr_t)(&l_8);
        t16 = arg_0x20;
        l_20.f_0 = t16;
        t17 = arg_0x1c;
        l_24.f_0 = (uintptr_t)t17;
        l_28.f_0 = (uintptr_t)(&g_10349858);
        l_2c.f_0 = (uintptr_t)(&g_103497e0);
        l_30.f_0 = 0u;
        t18 = arg_0x8;
        l_34.f_0 = t18;
        t19 = &arg_0xc[(int32_t)((uint32_t)ebx)];
        l_38.f_0 = (uintptr_t)t19;
        *out_ecx = ecx;
        *out_edx = edx;
        t20 = (uintptr_t)arg_0x14;
        t21 = D3DX_huft_build(-60, 0x0u, (uintptr_t)(&g_103497e0), (uintptr_t)(&g_10349858), (uintptr_t)t17, t16, (uintptr_t)(&l_8), (uintptr_t)t15, 0u, 0u, t20, (uint32_t)(*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, t20, (*out_ebx), (*out_esi), (uintptr_t)t19, t18, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    E_1030bebf:;
        if (eax != 0)
        {
            goto L_1030bed6;
        }
    E_1030bec6:;
        t24 = arg_0x14->f_0;
        if (t24 != 0)
        {
            eax = (uintptr_t)arg_0x14;
            goto L_1030bed2;
        }
        eax = (uintptr_t)arg_0x14;
    E_1030bece:;
        if ((uint32_t)ebx > 0x101u)
        {
            goto L_1030bef7;
        }
    L_1030bed2:;
    E_1030bed2:;
        edi = 0u;
    L_1030bf1f:;
    E_1030bf1f:;
        t25 = (uintptr_t)((struct o_103085d2_v1660 *)arg_0x24);
        l_18.f_0 = t25;
        t26 = ((struct o_1030be2e_v255 *)esi)->f_28;
        l_1c.f_0 = t26;
        *out_edx = edx;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1030be2e_v255 *)esi)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t26, (uintptr_t)t25);
        t27 = (*out_edx);
        edx = t27;
    E_1030bf28:;
        eax = edi;
        ebx = l_10.f_0;
        edi = l_14;
        loc_4 = l_4.f_0;
        loc_c = l_c.f_0;
    }
    else
    {
    E_1030be51:;
        l_10.f_0 = 0xfffffffcu;
        eax = 0xfffffffcu;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_c = in_esi;
    }
E_1030bf2e:;
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1030bed6:;
E_1030bed6:;
    if (eax != 0xfffffffdu)
    {
        goto L_1030bee4;
    }
E_1030bedb:;
    ((struct o_1030be2e_v276 *)esi)->f_18 = (uintptr_t)(&g_103499a0);
L_1030bf1d:;
E_1030bf1d:;
    edi = eax;
    goto L_1030bf1f;
L_1030bee4:;
E_1030bee4:;
    if (eax != 0xfffffffbu)
    {
        goto L_1030bef2;
    }
E_1030bee9:;
    ((struct o_1030be2e_v276 *)esi)->f_18 = (uintptr_t)(&g_10349984);
L_1030bf1a:;
E_1030bf1a:;
    l_18.f_0 = 0xfffffffdu;
    eax = 0xfffffffdu;
    goto L_1030bf1d;
L_1030bef2:;
E_1030bef2:;
    if (eax == 0xfffffffcu)
    {
        goto L_1030bf1d;
    }
L_1030bef7:;
E_1030bef7:;
    ((struct o_1030be2e_v276 *)esi)->f_18 = (uintptr_t)(&g_10349960);
    goto L_1030bf1a;
L_1030bf00:;
E_1030bf00:;
    if (eax != 0xfffffffdu)
    {
        goto L_1030bf0e;
    }
E_1030bf05:;
    ((struct o_1030be2e_v276 *)esi)->f_18 = (uintptr_t)(&g_1034993c);
    goto L_1030bf1d;
L_1030bf0e:;
E_1030bf0e:;
    if (eax == 0xfffffffcu)
    {
        goto L_1030bf1d;
    }
L_1030bf13:;
E_1030bf13:;
    ((struct o_1030be2e_v276 *)esi)->f_18 = (uintptr_t)(&g_1034991c);
    goto L_1030bf1a;
    return 0u;
}

#undef D3DX_huft_build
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_trees_dynamic(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a15) D3DX_inflate_trees_dynamic(((a0) == 0x1030be47u ? 1u : (a0) == 0x1030be51u ? 2u : (a0) == 0x1030be59u ? 3u : (a0) == 0x1030be85u ? 4u : (a0) == 0x1030be8cu ? 5u : (a0) == 0x1030be94u ? 6u : (a0) == 0x1030bebfu ? 7u : (a0) == 0x1030bec6u ? 8u : (a0) == 0x1030beceu ? 9u : (a0) == 0x1030bed2u ? 10u : (a0) == 0x1030bed6u ? 11u : (a0) == 0x1030bedbu ? 12u : (a0) == 0x1030bee4u ? 13u : (a0) == 0x1030bee9u ? 14u : (a0) == 0x1030bef2u ? 15u : (a0) == 0x1030bef7u ? 16u : (a0) == 0x1030bf00u ? 17u : (a0) == 0x1030bf05u ? 18u : (a0) == 0x1030bf0eu ? 19u : (a0) == 0x1030bf13u ? 20u : (a0) == 0x1030bf1au ? 21u : (a0) == 0x1030bf1du ? 22u : (a0) == 0x1030bf1fu ? 23u : (a0) == 0x1030bf28u ? 24u : (a0) == 0x1030bf2eu ? 25u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_1030be2e_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (struct o_10002780_0 *)(uintptr_t)(a19), (struct o_10002780_0 *)(uintptr_t)(a20), (struct o_10002760_0 *)(uintptr_t)(a21), (struct o_10002760_0 *)(uintptr_t)(a22), (a23), (uintptr_t)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
