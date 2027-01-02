/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2ef9 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_parse_response_code_101c2ef9.h"
#include "TextInputFiles_OpenHexPath_101c2dc0.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_read_timestamp_dat_101c4260.h"
#include "fn_10313979_10313979.h"

uintptr_t XiFileImpl_XiFileImpl_parse_response_code(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct o_101bf7f0_1 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1248)))
#define l_4dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1244)))
#define l_4d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1240)))
#define l_4d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1236)))
#define l_4d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1232)))
#define l_4cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1228)))
#define l_4c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1224)))
#define l_4c4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1220)))
#define l_4c0 (*(struct o_n22378 *)(uintptr_t)(xi_my + (-1216)))
#else
    struct o_10005a40_v6732 l_4e0;
    struct o_10005a40_v6732 l_4dc;
    struct o_10005a40_v6732 l_4d8;
    struct o_10005a40_v6732 l_4d4;
    struct o_10005a40_v6732 l_4d0;
    struct o_100013c0_t3 l_4cc;
    struct o_100013c0_t3 l_4c8;
    struct o_10005a40_v6146 l_4c4;
    struct o_n22378 l_4c0;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4c4;
    uint32_t loc_4cc;
    uintptr_t loc_4d0;
    uintptr_t loc_4d4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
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
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4d4 = l_4d4.f_0;
            loc_4d0 = l_4d0.f_0;
            loc_4cc = l_4cc.f_0;
            goto E_101c2efe;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4d4 = l_4d4.f_0;
            loc_4d0 = l_4d0.f_0;
            loc_4cc = l_4cc.f_0;
            goto E_101c2f12;
        case 3:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4d4 = l_4d4.f_0;
            loc_4d0 = l_4d0.f_0;
            loc_4cc = l_4cc.f_0;
            goto E_101c2f26;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c2f33;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4d4 = l_4d4.f_0;
            loc_4d0 = l_4d0.f_0;
            loc_4cc = l_4cc.f_0;
            goto E_101c2f46;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c2f56;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c2f5a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c2f65;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c2f6c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c2f7b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4c4 = l_4c4.f_0;
            goto E_101c2f8e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c2f9d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c2fa1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4c4 = l_4c4.f_0;
            goto E_101c2fa7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4c4 = l_4c4.f_0;
            goto E_101c2fac;
        case 16:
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
            goto E_101c2fbf;
        default:
            break;
    }
    l_4cc.f_0 = in_ebx;
    l_4d0.f_0 = in_esi;
    l_4d4.f_0 = in_edi;
    ebx = 0u;
    loc_4cc = in_ebx;
    loc_4d0 = in_esi;
    loc_4d4 = in_edi;
L_101c2efe:;
E_101c2efe:;
    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_4c0.p_2c));
    edi = (uintptr_t)(&g_10354054);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        goto L_101c2f46;
    }
E_101c2f12:;
    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_4c0.p_2c));
    edi = (uintptr_t)(&g_1037cbc4);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
        goto L_101c2f46;
    }
E_101c2f26:;
    l_4d8.f_0 = 0x10u;
    l_4dc.f_0 = 0u;
    l_4e0.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_4c0.p_2c));
    *out_ebx = ebx;
    *out_eax = 0u;
    *out_edx = 0u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)(((struct x_menu_conf1 *)&l_4c0.p_2c));
        t1 = ((XI_AT(-1252) fn_10313979((uintptr_t)(((struct x_menu_conf1 *)&l_4c0.p_2c)), 0u, 0x10u, (*out_ebx), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101c2f33:;
    (&l_4c0.a_240[0])[(int32_t)ebx] = eax;
    if (((int32_t)(ebx + 1u)) > 160)
    {
        ebx = ebx + 1u;
        goto L_101c2f5a;
    }
    ebx = ebx + 1u;
    loc_4cc = l_4cc.f_0;
    loc_4d0 = l_4d0.f_0;
    loc_4d4 = l_4d4.f_0;
L_101c2f46:;
E_101c2f46:;
    l_4d8.f_0 = (uintptr_t)(&l_4c0);
    t4 = l_4c4.f_0;
    l_4dc.f_0 = t4;
    *out_eax = t4;
    *out_edx = (uintptr_t)(&l_4c0);
    t5 = XI_CALL_AT(-1236, (uintptr_t)g_10329120, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)(&l_4c0));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101c2f56:;
    if (eax != 0)
    {
        loc_4cc = l_4cc.f_0;
        loc_4d0 = l_4d0.f_0;
        loc_4d4 = l_4d4.f_0;
        goto L_101c2efe;
    }
L_101c2f5a:;
E_101c2f5a:;
    t7 = l_4c4.f_0;
    l_4d8.f_0 = t7;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XI_CALL_AT(-1236, (uintptr_t)g_1032911c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t7);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101c2f65:;
    *out_eax = eax;
    {
        *out_ecx = in_ebp;
        t10 = XiFileImpl_fileThreadResume((*out_eax), out_ecx, out_edx);
    }
    eax = t10;
E_101c2f6c:;
    t11 = (&l_4c0.a_240[0])[0];
    l_4d8.f_0 = t11;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t11;
    t12 = (XI_AT(-1244) XiFileImpl_read_timestamp_dat((struct o_101c4170_0 *)((struct o_101bf7f0_1 *)in_ebp), t11, in_af, in_cf, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101c2f7b:;
    l_4c4.f_0 = 0u;
    if (((int32_t)ebx) <= 1)
    {
        loc_4c4 = 0u;
        goto L_101c2fac;
    }
    esi = 1u;
    edi = eax;
    loc_4c4 = 0u;
L_101c2f8e:;
E_101c2f8e:;
    t14 = (&l_4c0.a_240[0])[(int32_t)((uint32_t)esi)];
    l_4d8.f_0 = t14;
    *out_ebx = ebx;
    *out_eax = t14;
    *out_edx = edx;
    t15 = (XI_AT(-1244) XiFileImpl_read_timestamp_dat((struct o_101c4170_0 *)((struct o_101bf7f0_1 *)in_ebp), t14, in_af, in_cf, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_101c2f9d:;
    if ((uint32_t)eax >= (uint32_t)edi)
    {
        loc_4c4 = l_4c4.f_0;
    }
    else
    {
    E_101c2fa1:;
        l_4c4.f_0 = esi;
        edi = eax;
        loc_4c4 = esi;
    }
E_101c2fa7:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebx))
    {
        esi = (uint32_t)esi + 1u;
        goto L_101c2f8e;
    }
L_101c2fac:;
E_101c2fac:;
    t17 = (&l_4c0.a_240[0])[(int32_t)((uint32_t)loc_4c4)];
    l_4d8.f_0 = t17;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t17;
    t18 = (XI_AT(-1244) TextInputFiles_OpenHexPath((struct o_101c2dc0_0 *)((struct o_101c2ef9_v325 *)in_ebp), t17, in_af, in_cf, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101c2fbf:;
    *out_ebx = l_4cc.f_0;
    *out_esi = l_4d0.f_0;
    *out_edi = l_4d4.f_0;
    *out_ebp = l_4c8.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_4c0
#undef l_4c4
#undef l_4c8
#undef l_4cc
#undef l_4d0
#undef l_4d4
#undef l_4d8
#undef l_4dc
#undef l_4e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_parse_response_code(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) XiFileImpl_XiFileImpl_parse_response_code(((a0) == 0x101c2efeu ? 1u : (a0) == 0x101c2f12u ? 2u : (a0) == 0x101c2f26u ? 3u : (a0) == 0x101c2f33u ? 4u : (a0) == 0x101c2f46u ? 5u : (a0) == 0x101c2f56u ? 6u : (a0) == 0x101c2f5au ? 7u : (a0) == 0x101c2f65u ? 8u : (a0) == 0x101c2f6cu ? 9u : (a0) == 0x101c2f7bu ? 10u : (a0) == 0x101c2f8eu ? 11u : (a0) == 0x101c2f9du ? 12u : (a0) == 0x101c2fa1u ? 13u : (a0) == 0x101c2fa7u ? 14u : (a0) == 0x101c2facu ? 15u : (a0) == 0x101c2fbfu ? 16u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_101bf7f0_1 *)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
