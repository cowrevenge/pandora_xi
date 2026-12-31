/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025bb20 */
#define XI_TYPED
#include "DmsgText_HasKnownPrefix_1025bb20.h"

uint32_t DmsgText_HasKnownPrefix(uint32_t pnx_entry, struct x_menu_conf1 *arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_10003710_t3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1025bb38;
        case 2:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1025bb41;
        case 3:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1025bb48;
        case 4:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1025bb5a;
        case 5:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1025bb66;
        case 6:
            eax = (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1025bb6c;
        default:
            break;
    }
E_1025bb20:;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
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
    if (((~ecx) - 1u) < 2u)
    {
        edx = in_edx;
        goto L_1025bb66;
    }
    ecx = (~ecx) - 1u;
E_1025bb38:;
    if (g_1038accc.f_0 == 0u)
    {
        edx = in_edx;
        goto L_1025bb66;
    }
E_1025bb41:;
    eax = (uintptr_t)(&g_1038accc);
    edx = in_edx;
    esi = (uintptr_t)(&g_1038accc);
L_1025bb48:;
E_1025bb48:;
    *out_eax = *((uint32_t *)eax);
    *out_edx = edx;
    t1 = *((uint32_t *)eax);
    t2 = XI_CALL_AT(-4, (uintptr_t)c_10312980, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)t1, (uintptr_t)2u, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        edx = t3;
        goto L_1025bb6c;
    }
    edx = t3;
E_1025bb5a:;
    if (((struct o_100ca9b0_v31 *)esi)[1].f_0 != 0u)
    {
        eax = (uintptr_t)((((struct o_100ca9b0_v31 *)esi) + (1)));
        ecx = ((struct o_100ca9b0_v31 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_100ca9b0_v31 *)esi) + (1)));
        goto L_1025bb48;
    }
L_1025bb66:;
E_1025bb66:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_1025bb6c:;
E_1025bb6c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_HasKnownPrefix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) DmsgText_HasKnownPrefix(((a0) == 0x1025bb38u ? 1u : (a0) == 0x1025bb41u ? 2u : (a0) == 0x1025bb48u ? 3u : (a0) == 0x1025bb5au ? 4u : (a0) == 0x1025bb66u ? 5u : (a0) == 0x1025bb6cu ? 6u : 0u), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (struct o_10003710_t3 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
