/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4fd0 */
#define XI_TYPED
#include "recv_0x08D_job_points_100e4fd0.h"

uint32_t recv_0x08D_job_points(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100e4fd0_12 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            goto E_100e4fe6;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e4ff8;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5001;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e500f;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5025;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e502a;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5074;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5086;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5090;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e5096;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e50a3;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e50ad;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100e50b3;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            goto E_100e50c4;
        default:
            break;
    }
    if (arg_0x4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = 0u;
    }
    else
    {
        ebp = arg_0x4;
    E_100e4fe6:;
        t1 = arg_0xc;
        arg_0x4 = 0x40u;
        eax = t1;
        edx = in_edx;
        ebx = in_ebx;
        edi = (uint32_t)t1 + 6u;
        loc_4 = 0u;
    L_100e4ff8:;
    E_100e4ff8:;
        if (((uint16_t *)edi)[-1] != 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t *)edi)[-1];
        E_100e5001:;
            arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)((uint32_t)eax >> 5u)))) << 0);
            if (((uint8_t)((uint32_t)eax >> 5u)) < 0x18u)
            {
            E_100e500f:;
                if (((int32_t)((uint32_t)eax & 0x1fu)) >= 0)
                {
                    eax = (uint32_t)eax & 0x1fu;
                    ecx = (uint8_t)arg_0xc;
                }
                else
                {
                    eax = (uint32_t)eax & 0x1fu;
                    ecx = (uint8_t)arg_0xc;
                E_100e5025:;
                    eax = (((uint32_t)eax - 1u) | 0xffffffe0u) + 1u;
                }
            E_100e502a:;
                t2 = *((uint16_t *)edi);
                t3 = ((struct o_n22097 *)&((struct o_100e4fd0_v191 *)ebp)->a_2d010[(int32_t)ecx])->a_0[(int32_t)((uint32_t)eax)];
                ((struct o_n22097 *)&((struct o_100e4fd0_v191 *)ebp)->a_2d010[(int32_t)ecx])->a_0[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)((((t2 >> 0xau) ^ t3) & 0x3fu) ^ t3));
                t4 = *((uint16_t *)edi);
                ((struct o_n22097 *)&((struct o_100e4fd0_v191 *)ebp)->a_2d010[(int32_t)ecx])->a_0[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)(((((t2 >> 0xau) ^ t3) ^ t3) & 0x3fu) ^ (t4 << 6u)));
                t5 = (uint32_t)loc_4 | (1u << (ecx & 0x1fu));
                edx = (((ecx << 5u) | t3) & 0xffff0000u) | ((uint16_t)(t4 << 6u));
                ebx = ((((t2 >> 0xau) ^ t3) ^ t3) & 0x3fu) ^ ((((ecx << 5u) | t3) & 0xffff0000u) | ((uint16_t)(t4 << 6u)));
                loc_4 = t5;
            }
        }
    E_100e5074:;
        t6 = (uint32_t)arg_0x4 - 1u;
        t7 = arg_0x4;
        arg_0x4 = t6;
        if (t7 != 1u)
        {
            eax = t6;
            edi = (uint32_t)edi + 4u;
            goto L_100e4ff8;
        }
    E_100e5086:;
        if (((struct o_100e4fd0_v217 *)ebp)->f_2d610 == 0)
        {
            eax = ((struct o_100e4fd0_v217 *)ebp)->f_2d610;
        }
        else
        {
            eax = ((struct o_100e4fd0_v217 *)ebp)->f_2d610;
        E_100e5090:;
            esi = 0u;
            edi = loc_4;
            cf = 0u;
            pf = PARITY(0u);
            zf = 1u;
            sf = 0u;
            of = 0u;
        L_100e5096:;
        E_100e5096:;
            if (((uint32_t)edi & (1u << (esi & 0x1fu))) == 0u)
            {
                edx = 1u << (esi & 0x1fu);
            }
            else
            {
                ecx = esi;
                edx = 1u << (esi & 0x1fu);
            E_100e50a3:;
                *out_eax = eax;
                *out_edx = edx;
                t8 = XI_CALL_AT(-20, (uintptr_t)((struct o_100e4fd0_v228 *)ebp)->f_2d610, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)esi);
                t9 = (uint32_t)(*out_edx);
                eax = t8;
                edx = t9;
            }
        E_100e50ad:;
            if (((int32_t)(esi + 1u)) < 24)
            {
                cf = (esi + 1u) < 0x18u;
                pf = PARITY((uint8_t)(esi - 0x17u));
                zf = esi == 0x17u;
                sf = ((int32_t)(esi - 0x17u)) < 0;
                of = (((esi + 1u) ^ 0x18u) & ((esi + 1u) ^ (esi - 0x17u))) >> 0x1fu;
                esi = esi + 1u;
                goto L_100e5096;
            }
        }
    E_100e50b3:;
        t10 = ((struct o_100e4fd0_v243 *)ebp)->f_40db5;
        ((struct o_100e4fd0_v243 *)ebp)->f_40db5 = (uint8_t)((uint8_t)(t10 | 1u));
        eax = (((uint32_t)eax & 0xffffff00u) | t10) | 1u;
    }
E_100e50c4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x08D_job_points(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a16) recv_0x08D_job_points(((a0) == 0x100e4fe6u ? 1u : (a0) == 0x100e4ff8u ? 2u : (a0) == 0x100e5001u ? 3u : (a0) == 0x100e500fu ? 4u : (a0) == 0x100e5025u ? 5u : (a0) == 0x100e502au ? 6u : (a0) == 0x100e5074u ? 7u : (a0) == 0x100e5086u ? 8u : (a0) == 0x100e5090u ? 9u : (a0) == 0x100e5096u ? 10u : (a0) == 0x100e50a3u ? 11u : (a0) == 0x100e50adu ? 12u : (a0) == 0x100e50b3u ? 13u : (a0) == 0x100e50c4u ? 14u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (struct o_100e4fd0_12 *)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
