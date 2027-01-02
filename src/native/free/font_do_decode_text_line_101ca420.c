/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca420 */
#define XI_TYPED
#include "font_do_decode_text_line_101ca420.h"
#include "YkWndBazarMessage_decode_text_line_101ca570.h"
#include "mojishadow_10129f00.h"

uint32_t font_do_decode_text_line(uint32_t pnx_entry, uint32_t arg4, void *arg6, uintptr_t arg7, uint32_t arg1, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct x_menu_conf1 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101ca44a;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101ca454;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101ca476;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101ca477;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101ca4c2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101ca4cc;
        default:
            break;
    }
    t1 = ((struct x_menu_conf1 *)arg_0x14);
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
    if (((int32_t)((~((uint32_t)ecx)) - 1u)) <= 0)
    {
        goto L_101ca4cc;
    }
    ebp = (uintptr_t)t1;
    loc_4 = t2;
E_101ca44a:;
    t3 = (uint32_t)((int16_t)((uint16_t)arg_0x8));
    arg_0x14 = t3;
    eax = t3;
    esi = 0u;
    loc_8 = 0u;
L_101ca454:;
E_101ca454:;
    *out_eax = (uint32_t)eax;
    *out_edx = arg3;
    t4 = (XI_AT(-40) YkWndBazarMessage_decode_text_line((uintptr_t)arg6, (uintptr_t)arg6, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), arg3, (uint32_t)ebp + (uint32_t)esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if ((*(uint8_t *)(ebp + esi + t4 - 1)) != 0xau)
    {
        eax = t4;
        edx = t5;
        ebx = (uint32_t)esi + (uint32_t)t4;
        edi = (uint32_t)ebp + (uint32_t)esi;
        esi = (uint32_t)esi + (uint32_t)t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        ebx = (uint32_t)esi + (uint32_t)t4;
        edi = (uint32_t)ebp + (uint32_t)esi;
        esi = (uint32_t)esi + (uint32_t)t4;
    E_101ca476:;
        esi = ((uint32_t)esi) - 1u;
    }
E_101ca477:;
    arg_0x8 = (arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(*(uint8_t *)(ebp + esi)))) << 0);
    t6 = arg_0x14;
    *(uint8_t *)(ebp + esi) = (uint8_t)0u;
    *out_edx = edx;
    {
        l_18.f_0 = in_ebx;
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        l_8.f_0 = loc_8;
        l_4 = loc_4;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-48) mojishadow((uint32_t)((int16_t)arg1), t6, edi, 0u, arg7, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *(uint8_t *)(ebp + esi) = (uint8_t)((uint8_t)arg_0x8);
    t8 = (uint32_t)t6 + ((uint32_t)((int16_t)arg4));
    arg_0x14 = t8;
    if (((int32_t)ebx) < ((int32_t)loc_4))
    {
        eax = loc_4;
        esi = ebx;
        loc_8 = loc_8 + 1u;
        goto L_101ca454;
    }
    edx = loc_8 + 1u;
E_101ca4c2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return (uint32_t)edx;
L_101ca4cc:;
E_101ca4cc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = 0u;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_do_decode_text_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a21) font_do_decode_text_line(((a0) == 0x101ca44au ? 1u : (a0) == 0x101ca454u ? 2u : (a0) == 0x101ca476u ? 3u : (a0) == 0x101ca477u ? 4u : (a0) == 0x101ca4c2u ? 5u : (a0) == 0x101ca4ccu ? 6u : 0u), (a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
