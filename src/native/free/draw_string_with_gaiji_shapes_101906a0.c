/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101906a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "Text_CountChars_wrapper_10190680.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "font_find_gaiji_shape_for_char_10190830.h"

uintptr_t draw_string_with_gaiji_shapes(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10076ff0_v2252 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, struct o_100873b0_v102 *arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uint32_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_43c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_1018fe70_0 *)(uintptr_t)(xi_my + (-1052)))
#else
    struct o_10005a40_v6732 l_43c;
    struct o_10005a40_v6732 l_438;
    struct o_10005a40_v6732 l_434;
    struct o_10005a40_v6732 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6146 l_428;
    struct o_10005a40_v6146 l_424;
    struct o_10005a40_v6146 l_420;
    struct o_1018fe70_0 l_41c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_100873b0_v102 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101906e2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101906f5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190700;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019070c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190715;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190725;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190747;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190755;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190764;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190772;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190790;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190793;
        default:
            break;
    }
    l_420.f_0 = in_ebx;
    l_424.f_0 = in_ebp;
    l_428.f_0 = in_esi;
    l_42c.f_0 = in_edi;
    t1 = arg_0xc;
    edi = (uintptr_t)t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (~((uint32_t)ecx)) - 1u;
    t3 = (uint32_t)ecx;
    esi = (uintptr_t)t1;
    edi = (uintptr_t)(&l_41c);
    ecx = (uint32_t)t2 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10190280_v1192 *)edi)->f_0 = ((struct o_101906a0_v175 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t2 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_1011bfd0_v99 *)edi)->f_0_1 = (uint8_t)((struct o_100dde40_v19 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)&l_41c + ((int32_t)((uint32_t)t2)) * XI_BY(1, 5)) = (uint8_t)0u;
    l_430.f_0 = (uintptr_t)(&l_41c);
    *out_edx = in_edx;
    t4 = (XI_AT(-1076) font_find_gaiji_shape_for_char((uintptr_t)(&l_41c), (struct o_10190830_1 *)(&l_41c), t2, (*out_edx), out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = t2;
    ebp = (uintptr_t)t1;
E_101906e2:;
    if (((int32_t)eax) <= ((int32_t)((uint32_t)arg_0x14 - 0xeu)))
    {
        esi = eax;
        goto L_10190715;
    }
    edi = (uint32_t)arg_0x14 - 0xeu;
L_101906f5:;
E_101906f5:;
    l_430.f_0 = ebx;
    l_434.f_0 = (uintptr_t)(&l_41c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_41c);
    t7 = (XI_AT(-1080) Text_CountChars_wrapper(0u, (uintptr_t)(&l_41c), ebx, (*out_eax), (*out_edi), (*out_esi), out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
E_10190700:;
    l_438.f_0 = (uintptr_t)(&l_41c);
    *out_edx = edx;
    t10 = (XI_AT(-1084) font_find_gaiji_shape_for_char((uintptr_t)((void *)ecx), (struct o_10190830_1 *)(&l_41c), (uintptr_t)(&l_41c), (*out_edx), out_ecx, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    edx = t12;
    ebx = eax;
    eax = t10;
E_1019070c:;
    if (((int32_t)eax) > ((int32_t)edi))
    {
        goto L_101906f5;
    }
    esi = eax;
L_10190715:;
E_10190715:;
    edi = (uintptr_t)((struct o_10076ff0_v2252 *)ebp);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((uint32_t)ebx >= ((~((uint32_t)ecx)) - 1u))
    {
        goto L_10190772;
    }
E_10190725:;
    t13 = arg_0x10;
    l_430.f_0 = t13;
    l_434.f_0 = (uintptr_t)(&l_41c);
    t14 = arg_0x8;
    l_438.f_0 = t14;
    t15 = arg_0x4;
    l_43c.f_0 = t15;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_41c);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-1088) YmDrawString_wrapper(t15, t14, (struct o_10076ff0_v2252 *)(&l_41c), t13, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    ebx = t14;
    ebp = t15;
    edi = t13;
E_10190747:;
    if (((uint8_t)arg_0x18) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x18);
        goto L_10190793;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x18);
E_10190755:;
    l_430.f_0 = edi;
    l_434.f_0 = (uintptr_t)(&g_1036c9a4);
    l_438.f_0 = ebx;
    l_43c.f_0 = (uint32_t)((uint32_t)ebp + (uint32_t)esi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-1088) YmDrawString_wrapper((uint32_t)ebp + (uint32_t)esi, ebx, (struct o_10076ff0_v2252 *)(&g_1036c9a4), edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t19;
E_10190764:;
    *out_ebx = l_420.f_0;
    *out_esi = l_428.f_0;
    *out_edi = l_42c.f_0;
    *out_ebp = l_424.f_0;
    return eax;
L_10190772:;
E_10190772:;
    t20 = arg_0x10;
    l_430.f_0 = t20;
    l_434.f_0 = (uintptr_t)((struct o_10076ff0_v2252 *)ebp);
    t21 = arg_0x8;
    l_438.f_0 = t21;
    t22 = arg_0x4;
    l_43c.f_0 = t22;
    *out_eax = t21;
    {
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-1088) YmDrawString_wrapper(t22, t21, ((struct o_10076ff0_v2252 *)ebp), t20, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t23;
E_10190790:;
L_10190793:;
E_10190793:;
    *out_ebx = l_420.f_0;
    *out_esi = l_428.f_0;
    *out_edi = l_42c.f_0;
    *out_ebp = l_424.f_0;
    return eax;
}

#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c

/* the judge's shim includes this file and calls it with 32-bit words */
#define draw_string_with_gaiji_shapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a17) draw_string_with_gaiji_shapes(((a0) == 0x101906e2u ? 1u : (a0) == 0x101906f5u ? 2u : (a0) == 0x10190700u ? 3u : (a0) == 0x1019070cu ? 4u : (a0) == 0x10190715u ? 5u : (a0) == 0x10190725u ? 6u : (a0) == 0x10190747u ? 7u : (a0) == 0x10190755u ? 8u : (a0) == 0x10190764u ? 9u : (a0) == 0x10190772u ? 10u : (a0) == 0x10190790u ? 11u : (a0) == 0x10190793u ? 12u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_10076ff0_v2252 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (a19), (struct o_100873b0_v102 *)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
