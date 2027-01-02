/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f4551 */
#define XI_TYPED
#include "x86_D3DXVec3Normalize_102f4551.h"

uintptr_t x86_D3DXVec3Normalize(uint32_t pnx_entry, void *self, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx)
{
    struct o_100013c0_t3 l_10;
    float l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t loc_10;
    uint32_t loc_4;
    double loc_c_f;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edi = l_10.f_0;
            loc_c_f = l_c;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            goto E_102f457d;
        case 2:
            eax = in_eax;
            in_edi = l_10.f_0;
            loc_c_f = l_c;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            goto E_102f458c;
        case 3:
            eax = in_eax;
            in_edi = l_10.f_0;
            loc_c_f = l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            goto E_102f45a2;
        case 4:
            eax = in_eax;
            in_edi = l_10.f_0;
            loc_c_f = l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            goto E_102f45a6;
        case 5:
            eax = in_eax;
            in_edi = l_10.f_0;
            loc_c_f = l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            goto E_102f45b8;
        case 6:
            eax = in_eax;
            loc_10 = l_10.f_0;
            loc_c_f = l_c;
            loc_4 = l_4.f_0;
            goto E_102f4613;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    *(uint32_t *)&l_8 = (uint32_t)(uintptr_t)self;
    *(uint32_t *)&l_c = (uint32_t)(uintptr_t)self;
    l_10.f_0 = in_edi;
    d1 = (double)arg2->f_4;
    d2 = (double)arg2->f_8;
    d3 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d2 * d2), xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d1 * d1), xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg2->f_0))))));
    l_c = (float)((float)((double)((float)d3)));
    if (cow_f2bits((double)((float)d3)) != 0u)
    {
        loc_c_f = (double)((float)d3);
        x0 = d3;
    E_102f458c:;
        d4 = (double)((float)xi_fr(pnx_fcw, x0 - 1.0));
        l_8 = (float)((float)d4);
        if (((int32_t)(cow_f2bits(d4) & 0x7fffffffu)) > 925353388)
        {
        E_102f45b8:;
            t7 = (cow_f2bits(loc_c_f) & 0xffffffu) | 0x3f000000u;
            *(uint32_t *)&l_8 = (uint32_t)t7;
            t8 = ((0xbeffffffu - cow_f2bits(loc_c_f)) >> 1u) & 0xff800000u;
            d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f((uint32_t)t7) * ((double)(*(float *)&g_103cd440[(int32_t)((cow_f2bits(loc_c_f) >> 0xcu) & 0xff8u)]))) + ((double)(*(float *)&g_103cd444[(int32_t)((cow_f2bits(loc_c_f) >> 0xcu) & 0xff8u)])));
            *(uint32_t *)&l_8 = (uint32_t)t8;
            d10 = xi_fr(pnx_fcw, ((double)arg2->f_0) * xi_fr(pnx_fcw, d9 * cow_bits2f((uint32_t)t8)));
            d11 = xi_fr(pnx_fcw, ((double)arg2->f_4) * xi_fr(pnx_fcw, d9 * cow_bits2f((uint32_t)t8)));
            d12 = xi_fr(pnx_fcw, ((double)arg2->f_8) * xi_fr(pnx_fcw, d9 * cow_bits2f((uint32_t)t8)));
            arg1->f_0 = (float)((float)d10);
            arg1->f_4 = (float)((float)d11);
            arg1->f_8 = (float)((float)d12);
            loc_4 = l_4.f_0;
            loc_10 = l_10.f_0;
        }
        else
        {
        E_102f45a2:;
            if (arg1 == arg2)
            {
                loc_4 = in_ebp;
                loc_10 = in_edi;
            }
            else
            {
            E_102f45a6:;
                *(uint32_t *)&arg1->f_0 = *(uint32_t *)&arg2->f_0;
                t5 = *(uint32_t *)&arg2->f_4;
                *(uint32_t *)&arg1->f_4 = t5;
                t6 = *(uint32_t *)&arg2->f_8;
                *(uint32_t *)&arg1->f_8 = t6;
                loc_4 = l_4.f_0;
                loc_10 = l_10.f_0;
            }
        }
    }
    else
    {
        eax = cow_f2bits((double)((float)d3));
        x0 = d3;
    E_102f457d:;
        xi_fpush(pnx_st, pnx_top, x0);
        *(uint32_t *)&arg1->f_0 = eax;
        *(uint32_t *)&arg1->f_4 = eax;
        *(uint32_t *)&arg1->f_8 = eax;
        loc_4 = l_4.f_0;
        loc_10 = l_10.f_0;
    }
E_102f4613:;
    *out_edi = loc_10;
    *out_ebp = loc_4;
    *out_edx = (uintptr_t)arg2;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define x86_D3DXVec3Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)x86_D3DXVec3Normalize(((a0) == 0x102f457du ? 1u : (a0) == 0x102f458cu ? 2u : (a0) == 0x102f45a2u ? 3u : (a0) == 0x102f45a6u ? 4u : (a0) == 0x102f45b8u ? 5u : (a0) == 0x102f4613u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
