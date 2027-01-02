/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10105fe0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a_10105fe0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"
#include "FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step_101041e0.h"

uintptr_t FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a(uint32_t pnx_entry, struct o_10004f10_18 *arg4, struct o_10054f80_0 *arg5, uintptr_t arg6, uint16_t *arg7, uintptr_t arg8, uint32_t arg9, uintptr_t arg10, struct o_100e3070_v95 **arg1, struct o_10105fe0_9 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10001520_v178 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1984)))
#define l_7bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1980)))
#define l_7b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1976)))
#define l_7b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1972)))
#define l_7b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1968)))
#define l_7ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1964)))
#define l_7a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1960)))
#define l_7a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1956)))
#define l_7a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1952)))
#define l_79c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1948)))
#define l_798 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1944)))
#define l_794 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1940)))
#define l_790 (*(struct o_10104f00_19 *)(uintptr_t)(xi_my + (-1936)))
#define l_728 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-1832)))
#define l_724 (*(struct o_n23145 *)(uintptr_t)(xi_my + (-1828)))
#else
    struct o_10005a40_v6732 l_7c0;
    struct o_10005a40_v6732 l_7bc;
    struct o_10005a40_v6732 l_7b8;
    struct o_10005a40_v6732 l_7b4;
    struct o_10005a40_v6732 l_7b0;
    struct o_10005a40_v6732 l_7ac;
    struct o_10005a40_v6732 l_7a8;
    struct o_10005a40_v6732 l_7a4;
    struct o_10005a40_v6146 l_7a0;
    struct o_10005a40_v6146 l_79c;
    struct o_10005a40_v6732 l_798;
    struct o_100013c0_t3 l_794;
    struct o_10104f00_19 l_790;
    struct o_102e5039_v51 l_728;
    struct o_n23145 l_724;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_7a0.f_0;
            in_esi = l_79c.f_0;
            in_ebp = l_798.f_0;
            in_ebx = l_794.f_0;
            *out_ebp = l_798.f_0;
            *out_ebx = l_794.f_0;
            *out_edi = l_7a0.f_0;
            *out_esi = l_79c.f_0;
            goto E_10106013;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_10106025;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10106035;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010604e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010605c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10106065;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10106077;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010609d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101060a8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101060c1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101060d2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101060de;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101060f0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10106137;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10106153;
        default:
            break;
    }
    l_794.f_0 = in_ebx;
    l_798.f_0 = in_ebp;
    l_79c.f_0 = in_esi;
    l_7a0.f_0 = in_edi;
    l_7a4.f_0 = arg6;
    l_7a8.f_0 = (uintptr_t)arg5;
    l_7ac.f_0 = (uintptr_t)arg4;
    l_7b0.f_0 = arg3;
    l_7b4.f_0 = (uintptr_t)arg1;
    l_7b8.f_0 = (uintptr_t)(&l_790);
    *out_edx = (uintptr_t)(&l_790);
    {
        l_7a0.f_0 = in_edi;
        (XI_AT(-1980) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(0u, (void *)arg1, (uintptr_t)arg4, (struct o_10052800_0 *)arg5, arg1, arg3, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (struct o_10104f00_19 *)(*out_esi), (uintptr_t)(&l_790), arg6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10106013:;
    l_7bc.f_0 = (uintptr_t)arg2;
    l_7c0.f_0 = (uintptr_t)(&l_790);
    *out_eax = (uintptr_t)(&l_790);
    *out_edx = edx;
    t3 = (XI_AT(-1988) FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step((struct o_101041e0_0 *)(&l_790), (struct x_menu_conf1 *)arg2, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10106025:;
    if ((((struct o_1014a460_v24 *)&l_790.a_c[66])->f_0_1 & 4u) == 0u)
    {
        ebx = eax;
        ebp = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)eax))));
    }
    else
    {
        ebx = eax;
        ebp = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)eax))));
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1014a460_v24 *)&l_790.a_c[66])->f_0_1;
    E_10106035:;
        l_7a4.f_0 = 0xc8u;
        l_7a8.f_0 = (uintptr_t)(&l_724);
        l_7ac.f_0 = arg8;
        *out_eax = eax;
        *out_edx = arg8;
        t5 = XI_CALL_AT(-1964, (uintptr_t)arg9, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_724), (uintptr_t)0u, 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    E_1010604e:;
        l_728.f_0_2 = (uint16_t)((uint16_t)eax);
        if (((uint16_t)eax) > 0xc8u)
        {
        E_1010605c:;
            l_728.f_0_2 = (uint16_t)0xc8u;
            eax = ((uint32_t)eax & 0xffff0000u) | 0xc8u;
        }
    E_10106065:;
        ((struct o_100d8c60_v150 *)ebp)->f_0 = (uint16_t)((uint16_t)eax);
        t7 = l_728.f_0_2;
        if (((uint16_t)t7) == 0u)
        {
            ebx = (uint32_t)ebx + 2u;
            ebp = (uintptr_t)(&((struct o_100d8c60_v150 *)ebp)->p_2);
        }
        else
        {
            ebx = (uint32_t)ebx + 2u;
            ebp = (uintptr_t)(&((struct o_100d8c60_v150 *)ebp)->p_2);
        E_10106077:;
            t8 = ((uint32_t)((uint16_t)l_728.f_0_4)) << 2u;
            esi = (uintptr_t)(&l_724);
            edi = (uintptr_t)((struct o_100d8c60_v160 *)ebp);
            ecx = t8 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = t8 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            edx = t8;
            ebx = ((uint32_t)ebx) + t8;
            ebp = (uintptr_t)(((unsigned char *)((struct o_100d8c60_v160 *)ebp) + ((int32_t)t8)));
        }
    }
E_1010609d:;
    t9 = ((struct o_1014a460_v24 *)&l_790.a_c[66])->f_0_1;
    if ((t9 & 8u) == 0u)
    {
        goto L_10106153;
    }
E_101060a8:;
    l_7a4.f_0 = 0x40u;
    l_7a8.f_0 = (uintptr_t)(((struct o_10001520_v178 *)&l_724.p_324));
    l_7ac.f_0 = arg8;
    *out_eax = (uintptr_t)(((struct o_10001520_v178 *)&l_724.p_324));
    t10 = XI_CALL_AT(-1964, (uintptr_t)arg10, 0x12u, (uintptr_t)0u, (uintptr_t)arg8, (uintptr_t)0u, 0u);
    eax = t10;
E_101060c1:;
    ((struct o_102e5039_v51 *)&l_724.p_320)->f_0_2 = (uint16_t)((uint16_t)eax);
    if (((uint16_t)eax) > 0x40u)
    {
    E_101060d2:;
        ((struct o_102e5039_v51 *)&l_724.p_320)->f_0_2 = (uint16_t)0x40u;
        eax = ((uint32_t)eax & 0xffff0000u) | 0x40u;
    }
E_101060de:;
    *((uint16_t *)ebp) = (uint16_t)((uint16_t)eax);
    t11 = ((struct o_102e5039_v51 *)&l_724.p_320)->f_0_2;
    if (((uint16_t)t11) == 0u)
    {
        ebx = (uint32_t)ebx + 2u;
        goto L_10106137;
    }
    ebx = (uint32_t)ebx + 2u;
E_101060f0:;
    t12 = ((uint32_t)((uint16_t)((struct o_102e5039_v51 *)&l_724.p_320)->f_0_4)) << 4u;
    esi = (uintptr_t)(((struct o_10001520_v178 *)&l_724.p_324));
    edi = (uint32_t)ebp + 2u;
    ecx = t12 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t12 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t13 = l_7a0.f_0;
    *arg7 = (uint16_t)((struct o_1014a460_v24 *)&l_790.a_c[66])->f_0_2;
    *out_ebx = l_794.f_0;
    *out_esi = l_79c.f_0;
    *out_edi = t13;
    *out_ebp = l_798.f_0;
    return ((uint32_t)ebx) + t12;
L_10106137:;
E_10106137:;
    t14 = l_79c.f_0;
    t15 = l_7a0.f_0;
    *arg7 = (uint16_t)((struct o_1014a460_v24 *)&l_790.a_c[66])->f_0_2;
    *out_ebx = l_794.f_0;
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = l_798.f_0;
    return (uint32_t)ebx;
L_10106153:;
E_10106153:;
    t16 = l_798.f_0;
    t17 = l_79c.f_0;
    t18 = l_7a0.f_0;
    *arg7 = (uint16_t)((struct o_1014a460_v24 *)&l_790.a_c[66])->f_0_2;
    *out_ebx = l_794.f_0;
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = t16;
    return ebx;
}

#undef l_724
#undef l_728
#undef l_790
#undef l_794
#undef l_798
#undef l_79c
#undef l_7a0
#undef l_7a4
#undef l_7a8
#undef l_7ac
#undef l_7b0
#undef l_7b4
#undef l_7b8
#undef l_7bc
#undef l_7c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a20) FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_a(((a0) == 0x10106013u ? 1u : (a0) == 0x10106025u ? 2u : (a0) == 0x10106035u ? 3u : (a0) == 0x1010604eu ? 4u : (a0) == 0x1010605cu ? 5u : (a0) == 0x10106065u ? 6u : (a0) == 0x10106077u ? 7u : (a0) == 0x1010609du ? 8u : (a0) == 0x101060a8u ? 9u : (a0) == 0x101060c1u ? 10u : (a0) == 0x101060d2u ? 11u : (a0) == 0x101060deu ? 12u : (a0) == 0x101060f0u ? 13u : (a0) == 0x10106137u ? 14u : (a0) == 0x10106153u ? 15u : 0u), (struct o_10004f10_18 *)(uintptr_t)(a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uint16_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_100e3070_v95 **)(uintptr_t)(a8), (struct o_10105fe0_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_10001520_v178 *)(uintptr_t)(a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
