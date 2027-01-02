/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e4d0 */
#define XI_TYPED
#include "FsLogPage_AddString_1018e4d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t FsLogPage_AddString(uint32_t pnx_entry, uintptr_t self, struct o_10001520_v178 *arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct x_menu_conf1 *machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_10001520_v178 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10001520_v178 *t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e4e3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e4fb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e506;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e523;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e54e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e558;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e566;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e570;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e5ec;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018e607;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edx = in_edx;
        loc_4 = self;
        goto L_1018e607;
    }
E_1018e4e3:;
    edi = (uintptr_t)arg1;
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
    t1 = (~((uint32_t)ecx)) - 1u;
    if (((struct o_1018e4d0_1 *)self)->f_c8 < 0x32u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1018e4d0_1 *)self)->f_c8;
        ecx = t1;
        ebp = t1;
        goto L_1018e506;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1018e4d0_1 *)self)->f_c8;
E_1018e4fb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1018e506:;
E_1018e506:;
    t2 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1018e4d0_1 *)self)->f_d8;
    if (((int32_t)(((uint32_t)ebp + ((uint16_t)t2)) + 1u)) >= ((int32_t)((struct o_1018e4d0_1 *)self)->f_d4))
    {
        ecx = t2;
        edx = ((struct o_1018e4d0_1 *)self)->f_d4;
    E_1018e54e:;
        if (((int32_t)((uint32_t)ebp + 1u)) >= 3200)
        {
            eax = (uint32_t)ebp + 1u;
        E_1018e566:;
            t5 = ((uint32_t)ebp + (uint32_t)edx) + 1u;
            ((struct o_1018e4d0_1 *)self)->f_d4 = t5;
            ecx = t5;
        }
        else
        {
            eax = (uint32_t)ebp + 1u;
        E_1018e558:;
            ((struct o_1018e4d0_1 *)self)->f_d4 = (uint32_t)((uint32_t)edx + 0xc80u);
        }
    E_1018e570:;
        t6 = ((struct o_1018e4d0_1 *)self)->f_d4;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = t6;
            t7 = ((struct o_10001520_v178 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(t6), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t8 = (uint32_t)(*out_edx);
        t9 = ((struct o_1018e4d0_1 *)self)->f_d8;
        t10 = ((struct o_1018e4d0_1 *)self)->f_cc;
        esi = (uintptr_t)t10;
        edi = (uintptr_t)t7;
        ecx = t9 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t9 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t11 = (uintptr_t)((struct o_1018e4d0_1 *)self)->f_cc;
        (XI_AT(-32) operator_delete(t11, &pnx_callee_eax, out_ecx));
        t12 = (*out_ecx);
        t13 = ((struct o_1018e4d0_1 *)self)->f_c8;
        t14 = ((struct o_1018e4d0_1 *)self)->f_d8;
        ((struct o_1018e4d0_1 *)self)->f_cc = t7;
        ((struct o_1018e4d0_1 *)self)->a_0[(int32_t)t13] = (uint16_t)((uint16_t)t14);
        t15 = ((struct o_1018e4d0_1 *)self)->f_d8;
        t16 = (uintptr_t)((struct o_1018e4d0_1 *)self)->f_cc;
        esi = (uintptr_t)arg1;
        edi = t15 + (uint32_t)t16;
        ecx = ((uint32_t)ebp + 1u) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = t13;
        ecx = (uint32_t)ebp + 1u;
        edx = (uint32_t)ebp + 1u;
        loc_4 = (uintptr_t)t7;
    }
    else
    {
        ecx = t2;
        edx = ((struct o_1018e4d0_1 *)self)->f_d4;
    E_1018e523:;
        ((struct o_1018e4d0_1 *)self)->a_0[(uint8_t)eax] = (uint16_t)((uint16_t)ecx);
        t3 = ((struct o_1018e4d0_1 *)self)->f_d8;
        t4 = (uintptr_t)((struct o_1018e4d0_1 *)self)->f_cc;
        esi = (uintptr_t)arg1;
        edi = t3 + (uint32_t)t4;
        ecx = ((uint32_t)ebp + 1u) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = (uint32_t)ebp + 1u;
        ecx = (uint32_t)ebp + 1u;
        loc_4 = self;
    }
E_1018e5ec:;
    ecx = (uint32_t)ecx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t17 = ((struct o_1018e4d0_1 *)self)->f_c8;
    ((struct o_1018e4d0_1 *)self)->f_d8 = (uint16_t)((uint16_t)(((struct o_1018e4d0_1 *)self)->f_d8 + ((uint16_t)((uint32_t)ebp + 1u))));
    ((struct o_1018e4d0_1 *)self)->f_c8 = (uint8_t)((uint8_t)(((uint8_t)t17) + 1u));
L_1018e607:;
E_1018e607:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLogPage_AddString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) FsLogPage_AddString(((a0) == 0x1018e4e3u ? 1u : (a0) == 0x1018e4fbu ? 2u : (a0) == 0x1018e506u ? 3u : (a0) == 0x1018e523u ? 4u : (a0) == 0x1018e54eu ? 5u : (a0) == 0x1018e558u ? 6u : (a0) == 0x1018e566u ? 7u : (a0) == 0x1018e570u ? 8u : (a0) == 0x1018e5ecu ? 9u : (a0) == 0x1018e607u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct x_menu_conf1 *)(uintptr_t)(a17), (struct x_menu_conf1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
