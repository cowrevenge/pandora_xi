/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4080 */
#define XI_TYPED
#include "XiFileImpl__clearDirectory_101c4080.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t XiFileImpl__clearDirectory(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_360 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-864)))
#define l_35c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-860)))
#define l_358 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-856)))
#define l_354 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-852)))
#define l_350 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-848)))
#define l_34c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-844)))
#define l_348 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-840)))
#define l_344 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-836)))
#define l_340 (*(struct o_10083230_v4 *)(uintptr_t)(xi_my + (-832)))
#define l_200 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-512)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_360;
    struct o_10005a40_v6732 l_35c;
    struct o_10005a40_v6732 l_358;
    struct o_10005a40_v6732 l_354;
    struct o_100013c0_t3 l_350;
    struct o_10005a40_v6732 l_34c;
    struct o_10005a40_v6732 l_348;
    struct o_100013c0_t3 l_344;
    struct o_10083230_v4 l_340;
    struct o_100f1f00_v251 l_200;
    struct o_100f1f00_v251 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_350.f_0;
            in_esi = l_34c.f_0;
            in_ebp = l_348.f_0;
            in_ebx = l_344.f_0;
            *out_ebp = l_348.f_0;
            *out_ebx = l_344.f_0;
            *out_edi = l_350.f_0;
            *out_esi = l_34c.f_0;
            goto E_101c40c1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_350.f_0;
            in_esi = l_34c.f_0;
            in_ebp = l_348.f_0;
            in_ebx = l_344.f_0;
            *out_ebp = l_348.f_0;
            *out_ebx = l_344.f_0;
            *out_edi = l_350.f_0;
            *out_esi = l_34c.f_0;
            goto E_101c40d0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_350.f_0;
            in_esi = l_34c.f_0;
            in_ebp = l_348.f_0;
            in_ebx = l_344.f_0;
            *out_ebp = l_348.f_0;
            *out_ebx = l_344.f_0;
            *out_edi = l_350.f_0;
            *out_esi = l_34c.f_0;
            goto E_101c40e4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_350.f_0;
            in_esi = l_34c.f_0;
            in_ebp = l_348.f_0;
            in_ebx = l_344.f_0;
            *out_ebp = l_348.f_0;
            *out_ebx = l_344.f_0;
            *out_edi = l_350.f_0;
            *out_esi = l_34c.f_0;
            goto E_101c40f8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_350.f_0;
            in_esi = l_34c.f_0;
            in_ebp = l_348.f_0;
            in_ebx = l_344.f_0;
            *out_ebp = l_348.f_0;
            *out_ebx = l_344.f_0;
            *out_edi = l_350.f_0;
            *out_esi = l_34c.f_0;
            goto E_101c4125;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c4135;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c4158;
        default:
            break;
    }
    l_344.f_0 = in_ebx;
    l_348.f_0 = in_ebp;
    l_34c.f_0 = in_esi;
    l_350.f_0 = in_edi;
    l_354.f_0 = arg1;
    l_358.f_0 = (uintptr_t)(&g_1037cbb4);
    l_35c.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    {
        l_354.f_0 = arg1;
        l_350.f_0 = in_edi;
        l_34c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((uint32_t)fn_10312031(-864, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbb4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbb4)));
    }
    l_354.f_0 = (uintptr_t)(&l_340);
    l_358.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    t2 = XI_CALL_AT(-848, (uintptr_t)g_10329128, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_100), (uintptr_t)(&l_340));
    t3 = (*out_edx);
    if (t2 != 0xffffffffu)
    {
        edx = t3;
        ebx = t2;
        goto L_101c40d0;
    }
    eax = t2;
E_101c40c1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_101c40d0:;
E_101c40d0:;
    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_340.p_2c));
    edi = (uintptr_t)(&g_10354054);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!((uint32_t)zf))
        {
            break;
        }
    }
    if ((uint32_t)zf)
    {
        goto L_101c4125;
    }
E_101c40e4:;
    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_340.p_2c));
    edi = (uintptr_t)(&g_1037cbc4);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!((uint32_t)zf))
        {
            break;
        }
    }
    if ((uint32_t)zf)
    {
        edx = 0u;
        goto L_101c4125;
    }
E_101c40f8:;
    l_354.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_340.p_2c));
    l_358.f_0 = arg1;
    l_35c.f_0 = (uintptr_t)(&g_10350670);
    l_360.f_0 = (uintptr_t)(&l_200);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(((struct x_menu_conf1 *)&l_340.p_2c));
    *out_ecx = (uintptr_t)(&l_200);
    {
        l_358.f_0 = arg1;
        l_354.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_340.p_2c));
        l_350.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t4 = ((uint32_t)fn_10312031(-868, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_10350670), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_10350670)));
    }
    t5 = (uint32_t)(*out_ecx);
    l_354.f_0 = (uintptr_t)(&l_200);
    *out_ecx = t5;
    *out_edx = (uintptr_t)(&l_200);
    t6 = XI_CALL_AT(-848, (uintptr_t)g_10329124, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_200));
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_101c4158;
    }
    ecx = t7;
    edx = t8;
L_101c4125:;
E_101c4125:;
    l_354.f_0 = (uintptr_t)(&l_340);
    l_358.f_0 = ebx;
    *out_eax = (uintptr_t)(&l_340);
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = XI_CALL_AT(-848, (uintptr_t)g_10329120, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ebx, (uintptr_t)(&l_340));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0)
    {
        edx = t12;
        goto L_101c40d0;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_101c4135:;
    l_354.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = XI_CALL_AT(-848, (uintptr_t)g_1032911c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_354.f_0 = arg1;
    t16 = XI_CALL_AT(-848, (uintptr_t)g_1032920c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    *out_ebx = l_344.f_0;
    *out_esi = l_34c.f_0;
    *out_edi = l_350.f_0;
    *out_ebp = l_348.f_0;
    return ((-(t16 != 0)) & 2u) - 1u;
L_101c4158:;
E_101c4158:;
    l_354.f_0 = ebx;
    *out_eax = eax;
    t9 = XI_CALL_AT(-848, (uintptr_t)g_1032911c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    *out_ebx = l_344.f_0;
    *out_esi = l_34c.f_0;
    *out_edi = l_350.f_0;
    *out_ebp = l_348.f_0;
    return 0xffffffffu;
}

#undef fn_10312031
#undef l_100
#undef l_200
#undef l_340
#undef l_344
#undef l_348
#undef l_34c
#undef l_350
#undef l_354
#undef l_358
#undef l_35c
#undef l_360

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl__clearDirectory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) XiFileImpl__clearDirectory(((a0) == 0x101c40c1u ? 1u : (a0) == 0x101c40d0u ? 2u : (a0) == 0x101c40e4u ? 3u : (a0) == 0x101c40f8u ? 4u : (a0) == 0x101c4125u ? 5u : (a0) == 0x101c4135u ? 6u : (a0) == 0x101c4158u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
