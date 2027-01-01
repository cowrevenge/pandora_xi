/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017d90 */
#define XI_TYPED
#include "XiErrMsgGetErrCode_10017d90.h"
#include "sqPlayOnlineGetFixedFormResourceString_103118b7.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t XiErrMsgGetErrCode(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017da3;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017db9;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017dbc;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017dc9;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017dd1;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017dd9;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017de7;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017dec;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017df0;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017dfe;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017e02;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017e18;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10017d90_16 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10017e1d;
        default:
            break;
    }
    edi = (uintptr_t)(&g_10456c18);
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
    if ((~((uint32_t)ecx)) != 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (~((uint32_t)ecx)) - 1u;
    E_10017da3:;
        *out_edx = in_edx;
        sqPlayOnlineGetFixedFormResourceString((void *)((struct o_10017d90_16 *)(*out_ecx)), (*out_edx));
        t1 = (*out_edx);
        edx = t1;
    E_10017db9:;
    }
E_10017dbc:;
    if (arg1 == 0xcf1u)
    {
        goto L_10017e1d;
    }
E_10017dc9:;
    if (arg1 == 0xcfau)
    {
        goto L_10017e1d;
    }
E_10017dd1:;
    if (arg1 == 0xd07u)
    {
        goto L_10017e1d;
    }
E_10017dd9:;
    if (g_10350988.a_0[0].f_0 == 0x270fu)
    {
        edx = 0u;
        goto L_10017dfe;
    }
    eax = g_10350988.a_0[0].f_0;
E_10017de7:;
    ecx = (uintptr_t)(&g_10350988);
    edx = 0u;
L_10017dec:;
E_10017dec:;
    if ((uint32_t)eax == arg1)
    {
        goto L_10017e02;
    }
E_10017df0:;
    if (((struct o_10017d90_v152 *)ecx)[1].f_0 != 0x270fu)
    {
        eax = ((struct o_10017d90_v152 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10017d90_v152 *)ecx) + (1)));
        edx = (uint32_t)edx + 1u;
        goto L_10017dec;
    }
    edx = (uint32_t)edx + 1u;
L_10017dfe:;
E_10017dfe:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10017e02:;
E_10017e02:;
    t2 = ((struct o_10350994 *)&g_10350988.a_0[0].a_8[1])->a_0[(int32_t)((uint32_t)edx)].f_0;
    t3 = ((struct o_10350990 *)&g_10350988.a_0[0].a_8[0])->a_0[(int32_t)((uint32_t)edx)].f_0;
    *out_eax = t2;
    *out_edx = (uint32_t)edx << 4u;
    t4 = StringPageDestroyAll(-16, (uintptr_t)((struct o_10017d90_16 *)(*out_ecx)), t2, (*out_edx), t3, t2, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10017e18:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10017e1d:;
E_10017e1d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uintptr_t)(&g_10456c18);
}

#undef StringPageDestroyAll
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiErrMsgGetErrCode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) XiErrMsgGetErrCode(((a0) == 0x10017da3u ? 1u : (a0) == 0x10017db9u ? 2u : (a0) == 0x10017dbcu ? 3u : (a0) == 0x10017dc9u ? 4u : (a0) == 0x10017dd1u ? 5u : (a0) == 0x10017dd9u ? 6u : (a0) == 0x10017de7u ? 7u : (a0) == 0x10017decu ? 8u : (a0) == 0x10017df0u ? 9u : (a0) == 0x10017dfeu ? 10u : (a0) == 0x10017e02u ? 11u : (a0) == 0x10017e18u ? 12u : (a0) == 0x10017e1du ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
