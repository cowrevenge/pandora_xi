/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1b36 */
#define XI_TYPED
#include "D3DX_png_init_read_transformations_102f1b36.h"
#include "D3DX_png_build_gamma_table_102f182d.h"

void D3DX_png_init_read_transformations(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, struct o_102f1b36_14 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1b50;
        case 2:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1b56;
        case 3:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1b5c;
        case 4:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1b6d;
        case 5:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1b70;
        case 6:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1ba4;
        case 7:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1bb0;
        case 8:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1bb9;
        case 9:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1be4;
        case 10:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1be8;
        case 11:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1bea;
        case 12:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1bee;
        case 13:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1bf2;
        case 14:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1bf6;
        case 15:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1bfa;
        case 16:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1bfe;
        case 17:
            eax = machine_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1c02;
        case 18:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1c0e;
        case 19:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1c13;
        case 20:
            eax = machine_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_edi = l_14;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10.f_0;
            goto E_102f1c44;
        default:
            break;
    }
    t1 = ((struct o_102f1b36_16 *)arg_0x4)->f_60;
    if (((uint32_t)t1 & 0x602000u) == 0u)
    {
        esi = (uintptr_t)((struct o_102f1b36_16 *)arg_0x4);
        edi = ((struct o_102f1b36_16 *)arg_0x4)->f_116;
    }
    else
    {
        esi = (uintptr_t)((struct o_102f1b36_16 *)arg_0x4);
        edi = ((struct o_102f1b36_16 *)arg_0x4)->f_116;
    E_102f1b50:;
        ((XI_AT(-28) D3DX_png_build_gamma_table(0u, in_cf, in_eax, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (struct o_102f182d_14 *)(*out_esi), (uintptr_t)((struct o_102f182d_14 *)esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        loc_18 = (uintptr_t)((struct o_102f182d_14 *)esi);
    E_102f1b56:;
        if (edi == 3u)
        {
        E_102f1b5c:;
            if (((int32_t)((struct o_102f1b36_v238 *)esi)->f_108) > 0)
            {
                eax = ((struct o_102f1b36_v238 *)esi)->f_104;
                ecx = ((struct o_102f1b36_v238 *)esi)->f_108;
            E_102f1b6d:;
                eax = (uint32_t)eax + 2u;
            L_102f1b70:;
            E_102f1b70:;
                ((uint8_t *)eax)[-2] = (uint8_t)((struct o_102f1b36_v243 *)esi)->f_138[((uint8_t *)eax)[-2]];
                ((uint8_t *)eax)[-1] = (uint8_t)((struct o_102f1b36_v243 *)esi)->f_138[((uint8_t *)eax)[-1]];
                *((uint8_t *)eax) = (uint8_t)((struct o_102f1b36_v243 *)esi)->f_138[*((uint8_t *)eax)];
                if (ecx != 1u)
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (3));
                    ecx = (uint32_t)ecx - 1u;
                    goto L_102f1b70;
                }
            }
        }
    }
E_102f1ba4:;
    t2 = ((struct o_102f1b36_v254 *)esi)->f_60_1;
    if ((t2 & 8u) == 0u)
    {
        edx = 8u;
    }
    else
    {
    E_102f1bb0:;
        if (edi != 3u)
        {
            edx = 8u;
        }
        else
        {
        E_102f1bb9:;
            t3 = 8u - ((struct o_102f1b36_v257 *)esi)->f_151;
            t4 = ((struct o_102f1b36_v257 *)esi)->f_152;
            t5 = ((struct o_102f1b36_v257 *)esi)->f_150;
            arg_0x4 = t3;
            if (((int32_t)(8u - t5)) < 0)
            {
                eax = t3;
                ecx = 8u - t4;
                loc_8 = 8u - t4;
                goto L_102f1be8;
            }
            eax = t3;
            ecx = 8u - t4;
            ebx = 8u - t5;
            loc_8 = 8u - t4;
        E_102f1be4:;
            if (((int32_t)ebx) <= 8)
            {
                goto L_102f1bea;
            }
        L_102f1be8:;
        E_102f1be8:;
            ebx = 0u;
        L_102f1bea:;
        E_102f1bea:;
            if (((int32_t)eax) < 0)
            {
                goto L_102f1bf2;
            }
        E_102f1bee:;
            if (((int32_t)eax) <= 8)
            {
                goto L_102f1bf6;
            }
        L_102f1bf2:;
        E_102f1bf2:;
            t6 = arg_0x4;
            arg_0x4 = 0u;
        L_102f1bf6:;
        E_102f1bf6:;
            if (((int32_t)ecx) < 0)
            {
                goto L_102f1bfe;
            }
        E_102f1bfa:;
            if (((int32_t)ecx) <= 8)
            {
                goto L_102f1c02;
            }
        L_102f1bfe:;
        E_102f1bfe:;
            loc_8 = 0u;
        L_102f1c02:;
        E_102f1c02:;
            if (((struct o_102f1b36_v272 *)esi)->f_108 == 0u)
            {
                edx = 8u;
            }
            else
            {
                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_102f1b36_v272 *)esi)->f_108;
            E_102f1c0e:;
                eax = 0u;
                edi = (uint16_t)ecx;
                cf = 0u;
                pf = PARITY(0u);
                zf = 1u;
                sf = 0u;
                of = 0u;
            L_102f1c13:;
            E_102f1c13:;
                t7 = ((ebx & 0x1fu) != 0u) ? (*(uint8_t *)(eax + ((struct o_102f1b36_v278 *)esi)->f_104)) : 0u;
                if ((ebx & 0x1fu) != 0u)
                {
                    *(uint8_t *)(eax + ((struct o_102f1b36_v278 *)esi)->f_104) = (uint8_t)((uint8_t)(((ebx & 0x1fu) != 0u) ? ((uint8_t)t7) >> (ebx & 0x1fu) : (uint8_t)t7));
                }
                t8 = ((((uint8_t)arg_0x4) & 0x1fu) != 0u) ? (*(uint8_t *)(eax + ((struct o_102f1b36_v278 *)esi)->f_104 + 1)) : 0u;
                if ((((uint8_t)arg_0x4) & 0x1fu) != 0u)
                {
                    *(uint8_t *)(eax + ((struct o_102f1b36_v278 *)esi)->f_104 + 1) = (uint8_t)((uint8_t)(((((uint8_t)arg_0x4) & 0x1fu) != 0u) ? ((uint8_t)t8) >> (((uint8_t)arg_0x4) & 0x1fu) : (uint8_t)t8));
                }
                t9 = ((loc_8 & 0x1fu) != 0u) ? (*(uint8_t *)(eax + ((struct o_102f1b36_v278 *)esi)->f_104 + 2)) : 0u;
                t10 = ((struct o_102f1b36_v278 *)esi)->f_104;
                if ((loc_8 & 0x1fu) != 0u)
                {
                    *(uint8_t *)(eax + t10 + 2) = (uint8_t)((uint8_t)(((loc_8 & 0x1fu) != 0u) ? ((uint8_t)t9) >> (loc_8 & 0x1fu) : (uint8_t)t9));
                }
                if (edi != 1u)
                {
                    cf = ((uint32_t)eax + 3u) < (uint32_t)eax;
                    eax = (uint32_t)eax + 3u;
                    pf = PARITY((uint8_t)(edi - 1u));
                    zf = edi == 1u;
                    sf = ((int32_t)(edi - 1u)) < 0;
                    of = edi == 0x80000000u;
                    edi = edi - 1u;
                    goto L_102f1c13;
                }
                edx = ((uint32_t)eax + (uint32_t)t10) + 2u;
            }
        }
    }
E_102f1c44:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_init_read_transformations(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) D3DX_png_init_read_transformations(((a0) == 0x102f1b50u ? 1u : (a0) == 0x102f1b56u ? 2u : (a0) == 0x102f1b5cu ? 3u : (a0) == 0x102f1b6du ? 4u : (a0) == 0x102f1b70u ? 5u : (a0) == 0x102f1ba4u ? 6u : (a0) == 0x102f1bb0u ? 7u : (a0) == 0x102f1bb9u ? 8u : (a0) == 0x102f1be4u ? 9u : (a0) == 0x102f1be8u ? 10u : (a0) == 0x102f1beau ? 11u : (a0) == 0x102f1beeu ? 12u : (a0) == 0x102f1bf2u ? 13u : (a0) == 0x102f1bf6u ? 14u : (a0) == 0x102f1bfau ? 15u : (a0) == 0x102f1bfeu ? 16u : (a0) == 0x102f1c02u ? 17u : (a0) == 0x102f1c0eu ? 18u : (a0) == 0x102f1c13u ? 19u : (a0) == 0x102f1c44u ? 20u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (struct o_102f1b36_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
