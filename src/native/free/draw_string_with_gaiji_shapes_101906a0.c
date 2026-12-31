/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101906a0 */
#define XI_TYPED
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "font_find_gaiji_shape_for_char_10190830.h"

/* not converted yet: Text_CountChars_wrapper */
#ifdef XI_JUDGE32
#include "Text_CountChars_wrapper_10190680.h"
#ifdef XI_STACK
#define Text_CountChars_wrapper(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Text_CountChars_wrapper)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Text_CountChars_wrapper(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Text_CountChars_wrapper)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Text_CountChars_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Text_CountChars_wrapper(sp, ...) (Text_CountChars_wrapper)(__VA_ARGS__)
#endif
uintptr_t draw_string_with_gaiji_shapes(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct x_menu_conf1 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, struct o_10001e70_v183 *arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_43c (*(uint32_t *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(uintptr_t *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(uintptr_t *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(uintptr_t *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(uint32_t *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(uint32_t *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(uint32_t *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(uint32_t *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_10109000_v21 *)(uintptr_t)(xi_my + (-1052)))
#else
    uint32_t l_43c;
    uintptr_t l_438;
    uintptr_t l_434;
    uintptr_t l_430;
    uint32_t l_42c;
    uint32_t l_428;
    uint32_t l_424;
    uint32_t l_420;
    struct o_10109000_v21 l_41c;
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
    struct o_10001e70_v183 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
            edx = (uint32_t)(*out_edx);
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
E_101906a0:;
    l_420 = in_ebx;
    l_424 = in_ebp;
    l_428 = in_esi;
    l_42c = in_edi;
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
            uint8_t b = *((uint8_t *)edi);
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
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t2 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    l_41c.a_0[(int32_t)((uint32_t)t2)] = (uint8_t)0u;
    l_430 = (uintptr_t)(&l_41c);
    *out_edx = in_edx;
    t4 = (XI_AT(-1076) font_find_gaiji_shape_for_char((uintptr_t)(&l_41c), (struct o_1011cf70_4 *)(&l_41c), t2, (*out_edx), out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = t2;
    ebp = (uintptr_t)t1;
E_101906e2:;
    if (((int32_t)eax) <= ((int32_t)(arg_0x14 - 0xeu)))
    {
        esi = eax;
        goto L_10190715;
    }
    edi = arg_0x14 - 0xeu;
L_101906f5:;
E_101906f5:;
    l_430 = ebx;
    l_434 = (uintptr_t)(&l_41c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_41c);
    t7 = Text_CountChars_wrapper(-1080, 0x0u, (uintptr_t)(&l_41c), ebx, eax, (uint32_t)edi, esi, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
E_10190700:;
    l_438 = (uintptr_t)(&l_41c);
    *out_edx = edx;
    t10 = (XI_AT(-1084) font_find_gaiji_shape_for_char((uintptr_t)((void *)ecx), (struct o_1011cf70_4 *)(&l_41c), (uintptr_t)(&l_41c), (*out_edx), out_ecx, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    edx = t12;
    ebx = eax;
    eax = t10;
E_1019070c:;
    if (((int32_t)eax) > ((int32_t)((uint32_t)edi)))
    {
        goto L_101906f5;
    }
    esi = eax;
L_10190715:;
E_10190715:;
    edi = (uintptr_t)((struct x_menu_conf1 *)ebp);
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
            uint8_t b = *((uint8_t *)edi);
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
    l_430 = t13;
    l_434 = (uintptr_t)(&l_41c);
    t14 = arg_0x8;
    l_438 = t14;
    t15 = arg_0x4;
    l_43c = t15;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_41c);
    *out_edx = edx;
    t16 = ((XI_AT(-1088) YmDrawString_wrapper(t15, t14, (uintptr_t)(&l_41c), (uint32_t)t13, &pnx_callee_eax, out_ecx, out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    ebx = t14;
    ebp = t15;
    edi = t13;
E_10190747:;
    if (arg_0x18 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg_0x18;
        goto L_10190793;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg_0x18;
E_10190755:;
    l_430 = edi;
    l_434 = (uintptr_t)(&g_1036c9a4);
    l_438 = ebx;
    l_43c = (uint32_t)((uint32_t)ebp + (uint32_t)esi);
    *out_eax = eax;
    t19 = ((XI_AT(-1088) YmDrawString_wrapper((uint32_t)ebp + (uint32_t)esi, ebx, (uintptr_t)(&g_1036c9a4), (uint32_t)edi, &pnx_callee_eax, out_ecx, out_edx)), 0u);
    eax = t19;
E_10190764:;
    *out_ebx = l_420;
    *out_esi = l_428;
    *out_edi = l_42c;
    *out_ebp = l_424;
    return eax;
L_10190772:;
E_10190772:;
    t20 = arg_0x10;
    l_430 = t20;
    l_434 = ebp;
    t21 = arg_0x8;
    l_438 = t21;
    t22 = arg_0x4;
    l_43c = t22;
    *out_eax = t21;
    t23 = ((XI_AT(-1088) YmDrawString_wrapper(t22, t21, ebp, (uint32_t)t20, &pnx_callee_eax, out_ecx, out_edx)), 0u);
    eax = t23;
E_10190790:;
L_10190793:;
E_10190793:;
    *out_ebx = l_420;
    *out_esi = l_428;
    *out_edi = l_42c;
    *out_ebp = l_424;
    return eax;
}

#undef Text_CountChars_wrapper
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
#define draw_string_with_gaiji_shapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a17) draw_string_with_gaiji_shapes(((a0) == 0x101906e2u ? 1u : (a0) == 0x101906f5u ? 2u : (a0) == 0x10190700u ? 3u : (a0) == 0x1019070cu ? 4u : (a0) == 0x10190715u ? 5u : (a0) == 0x10190725u ? 6u : (a0) == 0x10190747u ? 7u : (a0) == 0x10190755u ? 8u : (a0) == 0x10190764u ? 9u : (a0) == 0x10190772u ? 10u : (a0) == 0x10190790u ? 11u : (a0) == 0x10190793u ? 12u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (struct x_menu_conf1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a18), (a19), (struct o_10001e70_v183 *)(uintptr_t)(a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
