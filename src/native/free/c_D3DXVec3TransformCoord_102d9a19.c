/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9a19 */
#define XI_TYPED
#include "c_D3DXVec3TransformCoord_102d9a19.h"
#include "WithinEpsilon_102d6203.h"

uint32_t c_D3DXVec3TransformCoord(uint32_t pnx_entry, struct o_1001e6d0_1 *arg1, struct o_1001e6d0_1 *arg2, struct o_10028170_0 *arg3, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    float l_8;
    uint32_t l_4;
#endif
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d7;
    double d8;
    double d9;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    double loc_8_f;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            loc_8_f = l_8;
            *out_ebp = l_4;
            goto E_102d9ab1;
        case 2:
            edx = (uint32_t)(*out_edx);
            loc_8_f = l_8;
            *out_ebp = l_4;
            goto E_102d9abb;
        case 3:
            edx = (uint32_t)(*out_edx);
            loc_8_f = l_8;
            *out_ebp = l_4;
            goto E_102d9ad4;
        default:
            break;
    }
E_102d9a19:;
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_10));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_20));
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_10))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_20))) + ((double)arg3->f_30));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_4)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_14))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_24))) + ((double)arg3->f_34));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_18))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_28))) + ((double)arg3->f_38));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_c)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_1c))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_2c))) + ((double)arg3->f_3c));
    arg1->f_0 = (float)((float)d1);
    arg1->f_4 = (float)((float)d2);
    arg1->f_8 = (float)((float)d3);
    *out_edx = (uintptr_t)arg3;
    t5 = WithinEpsilon(cow_f2bits((double)((float)((double)((float)d4)))), cow_f2bits((double)((float)1.0)), cow_f2bits((double)((float)((double)((float)d4)))), cow_f2bits((double)((float)1.0)), pnx_st, pnx_top, 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    loc_8_f = (double)((float)d4);
E_102d9ab1:;
    if (eax == 0u)
    {
    E_102d9abb:;
        d7 = xi_fr(pnx_fcw, 1.0 / loc_8_f);
        d8 = xi_fr(pnx_fcw, d7 * ((double)arg1->f_0));
        arg1->f_0 = (float)((float)d8);
        d9 = xi_fr(pnx_fcw, d7 * ((double)arg1->f_4));
        arg1->f_4 = (float)((float)d9);
        d10 = xi_fr(pnx_fcw, d7 * ((double)arg1->f_8));
        arg1->f_8 = (float)((float)d10);
    }
E_102d9ad4:;
    *out_edx = edx;
    eax = (uintptr_t)arg1;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec3TransformCoord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) c_D3DXVec3TransformCoord(((a0) == 0x102d9ab1u ? 1u : (a0) == 0x102d9abbu ? 2u : (a0) == 0x102d9ad4u ? 3u : 0u), (struct o_1001e6d0_1 *)(uintptr_t)(a1), (struct o_1001e6d0_1 *)(uintptr_t)(a2), (struct o_10028170_0 *)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
