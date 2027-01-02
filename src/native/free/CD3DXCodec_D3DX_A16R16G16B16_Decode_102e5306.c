/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5306 */
#define XI_TYPED
#include "CD3DXCodec_D3DX_A16R16G16B16_Decode_102e5306.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t CD3DXCodec_D3DX_A16R16G16B16_Decode(uint32_t pnx_entry, uintptr_t self, uint32_t arg2, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, struct o_10003710_t3 *machine_esi, uint32_t arg_0x4, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t cf;
    double d12;
    double d18;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e533f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e5345;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e5351;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e5363;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e5369;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e5385;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e538b;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e539e;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e53a4;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            self = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e53c5;
        case 11:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e53c9;
        case 12:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e53cf;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102e53e0;
        default:
            break;
    }
    t1 = (((uint32_t)((struct o_102e4281_1 *)self)->f_18 + ((uint32_t)((struct o_102e4281_1 *)self)->f_1058 * 8u)) + (((struct o_102e4281_1 *)self)->f_1054 * arg2)) + (((struct o_102e4281_1 *)self)->f_1050 * arg_0x4);
    t2 = (uint32_t)((struct o_102e4281_1 *)self)->f_18;
    t3 = ((struct o_102e4281_1 *)self)->f_1054;
    t4 = ((struct o_102e4281_1 *)self)->f_1050;
    t5 = arg_0x4;
    t6 = arg_0xc;
    t7 = ((struct o_102e4281_1 *)self)->f_1058;
    arg_0x4 = t1;
    if (((t2 + (t3 * arg2)) + (t4 * t5)) >= (((t2 + ((uint32_t)t7 * 8u)) + (t3 * arg2)) + (t4 * t5)))
    {
        eax = t1;
        edx = in_edx;
        edi = t6;
    }
    else
    {
        esi = (t2 + (t3 * arg2)) + (t4 * t5);
        edi = t6;
    E_102e533f:;
        ecx = self;
    L_102e5345:;
    E_102e5345:;
        t8 = ((struct o_100033c0_v18 *)esi)->f_0;
        t9 = ((struct o_100033c0_v18 *)esi)->f_4;
        t10 = (uint32_t)free_aullshr_103152d0(((uint32_t)ecx & 0xffffff00u) | 0x20u, t8, t9, out_edx);
        t11 = (uint32_t)(*out_edx);
        eax = t10;
        edx = t11;
    E_102e5351:;
        d12 = (double)g_10329e9c;
        arg_0xc = (uint16_t)eax;
        if (((int32_t)((uint16_t)eax)) >= 0)
        {
            pf = PARITY((uint8_t)eax);
            zf = ((uint16_t)eax) == 0u;
            sf = ((int32_t)((uint16_t)eax)) < 0;
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
            x0 = d12;
        }
        else
        {
            pf = PARITY((uint8_t)eax);
            zf = ((uint16_t)eax) == 0u;
            sf = ((int32_t)((uint16_t)eax)) < 0;
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
            x0 = d12;
        E_102e5363:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e5369:;
        ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        t13 = ((struct o_10056160_v50 *)esi)->f_0;
        t14 = ((struct o_10056160_v50 *)esi)->f_4;
        eax = t13;
        ecx = t14;
        cf = 0u;
        of = 0u;
        {
            {
                uint32_t c = 0x10u & 31u;
                if (c)
                {
                    uint32_t a = eax;
                    uint32_t b = (uint32_t)ecx;
                    uint32_t r;
                    r = (a >> c) | (b << (32 - c));
                    cf = (a >> (c - 1)) & 1u;
                    of = ((r ^ a) >> 31) & 1u;
                    zf = r == 0;
                    sf = (r >> 31) & 1u;
                    pf = PARITY(r);
                    eax = r;
                }
            }
        }
        arg_0xc = (uint16_t)eax;
        if (((int32_t)((uint16_t)eax)) >= 0)
        {
            ecx = ((uint32_t)ecx) >> 0x10u;
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        }
        else
        {
            ecx = ((uint32_t)ecx) >> 0x10u;
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        E_102e5385:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e538b:;
        ((struct o_10020ba0_v534 *)edi)->f_4 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        t15 = *((uint32_t *)esi);
        arg_0xc = (uint16_t)t15;
        if (((int32_t)((uint16_t)t15)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        E_102e539e:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e53a4:;
        t16 = arg_0x4;
        ((struct o_102e4281_v59 *)edi)->f_8 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        t17 = ((struct o_102e5306_v205 *)esi)->f_6;
        arg_0xc = t17;
        d18 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_102e4281_v59 *)edi)->f_c = (float)((float)d18);
        if ((uintptr_t)((((struct o_102e5306_v205 *)esi) + (1))) < t16)
        {
            esi = (uintptr_t)((((struct o_102e5306_v205 *)esi) + (1)));
            edi = (uintptr_t)((((struct o_102e4281_v59 *)edi) + (1)));
            goto L_102e5345;
        }
        eax = t17;
        edi = (uintptr_t)((((struct o_102e4281_v59 *)edi) + (1)));
    E_102e53c5:;
    }
E_102e53c9:;
    if (((struct o_102e4281_1 *)self)->f_10 != 0u)
    {
    E_102e53cf:;
        t19 = (uint32_t)edi - ((uint32_t)((struct o_102e4281_1 *)self)->f_1058 << 4u);
        *out_eax = (uint32_t)((struct o_102e4281_1 *)self)->f_1058 << 4u;
        *out_edx = edx;
        t20 = ((struct o_102e4281_1 *)self)->f_1058;
        t21 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, t19, 0u, pnx_st, pnx_top, pnx_fcw);
        t22 = (uint32_t)(*out_edx);
        eax = t21;
        edx = t22;
    }
E_102e53e0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_D3DX_A16R16G16B16_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a15) CD3DXCodec_D3DX_A16R16G16B16_Decode(((a0) == 0x102e533fu ? 1u : (a0) == 0x102e5345u ? 2u : (a0) == 0x102e5351u ? 3u : (a0) == 0x102e5363u ? 4u : (a0) == 0x102e5369u ? 5u : (a0) == 0x102e5385u ? 6u : (a0) == 0x102e538bu ? 7u : (a0) == 0x102e539eu ? 8u : (a0) == 0x102e53a4u ? 9u : (a0) == 0x102e53c5u ? 10u : (a0) == 0x102e53c9u ? 11u : (a0) == 0x102e53cfu ? 12u : (a0) == 0x102e53e0u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (struct o_10003710_t3 *)(uintptr_t)(a14), (a16), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
