/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268820 */
#define XI_TYPED
#include "CBaseVideoWindow_Invoke_10268820.h"

uintptr_t CBaseVideoWindow_Invoke(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uintptr_t arg9, struct o_100083d0_v160 **arg1, uint32_t arg2, struct o_102678b0_v32 **arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)(uintptr_t)arg3;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10268836;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10268840;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026885a;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10268891;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    esi = (uintptr_t)(&g_1034a118);
    edi = (uintptr_t)arg3;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uintptr_t b = *((uintptr_t *)edi);
            uint32_t r = (uint32_t)(a - (uint32_t)b);
            cf = a < (uint32_t)b;
            of = (((a ^ (uint32_t)b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ (uint32_t)b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_10268840;
    }
E_10268836:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80020001u;
L_10268840:;
E_10268840:;
    l_c.f_0 = (uintptr_t)(&arg_at_c);
    l_10.f_0 = arg4;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)arg1;
    *out_eax = arg4;
    *out_edx = (uintptr_t)(&arg_at_c);
    t1 = XI_CALL_AT(-8, (uintptr_t)(*arg1)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)arg4, (uintptr_t)(&arg_at_c));
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
    E_1026885a:;
        l_c.f_0 = arg9;
        l_10.f_0 = arg8;
        l_14.f_0 = arg7;
        l_18.f_0 = arg6;
        l_1c.f_0 = arg5;
        l_20.f_0 = arg2;
        l_24.f_0 = (uintptr_t)arg1;
        l_28.f_0 = (uintptr_t)arg3;
        *out_eax = (uintptr_t)arg3;
        *out_edx = arg2;
        t3 = XI_CALL_AT(-8, (uintptr_t)(*arg3)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg3), (uintptr_t)0u, 8u, (uintptr_t)arg3, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg5, (uintptr_t)arg6, (uintptr_t)arg7, (uintptr_t)arg8, (uintptr_t)arg9);
        t4 = (uint32_t)(*out_edx);
        l_c.f_0 = (uintptr_t)arg3;
        *out_edx = t4;
        XI_CALL_AT(-8, (uintptr_t)(*arg3)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg3), (uintptr_t)0u, 1u, (uintptr_t)arg3);
        t5 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t5;
    }
E_10268891:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = edx;
    return eax;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoWindow_Invoke(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a21) CBaseVideoWindow_Invoke(((a0) == 0x10268836u ? 1u : (a0) == 0x10268840u ? 2u : (a0) == 0x1026885au ? 3u : (a0) == 0x10268891u ? 4u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_100083d0_v160 **)(uintptr_t)(a7), (a8), (struct o_102678b0_v32 **)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
