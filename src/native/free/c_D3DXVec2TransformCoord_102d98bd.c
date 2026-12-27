/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d98bd */
#define XI_TYPED
#include "c_D3DXVec2TransformCoord_102d98bd.h"

/* not converted yet: WithinEpsilon */
#ifdef XI_JUDGE32
#include "WithinEpsilon_102d6203.h"
#define WithinEpsilon(a0, a1, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(WithinEpsilon)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (a6), (a7)))
#else
extern uintptr_t WithinEpsilon(uintptr_t, uintptr_t, float, float, double *, unsigned *, uint32_t);
#endif
void c_D3DXVec2TransformCoord(struct o_10026f50_0 *arg1, struct o_10026f50_0 *arg2, struct o_102d98bd_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    uintptr_t edx;
    double loc_8_f;
    uint32_t t4;
    uintptr_t t5;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_10))) + ((double)arg3->f_30));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_4)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_14))) + ((double)arg3->f_34));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_c)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_1c))) + ((double)arg3->f_3c));
    arg1->f_0 = (float)((float)d1);
    arg1->f_4 = (float)((float)d2);
    *out_edx = (uintptr_t)arg3;
    t4 = ((uint32_t)WithinEpsilon(cow_f2bits((double)((float)((double)((float)d3)))), cow_f2bits((double)((float)1.0)), cow_f2bits((double)((float)((double)((float)d3)))), cow_f2bits((double)((float)1.0)), pnx_st, pnx_top, 0u));
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        loc_8_f = (double)((float)d3);
        d6 = xi_fr(pnx_fcw, 1.0 / loc_8_f);
        d7 = xi_fr(pnx_fcw, d6 * ((double)arg1->f_0));
        arg1->f_0 = (float)((float)d7);
        d8 = xi_fr(pnx_fcw, d6 * ((double)arg1->f_4));
        arg1->f_4 = (float)((float)d8);
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec2TransformCoord(a0, a1, a2, a3, a4, a5, a6, a7, a8) c_D3DXVec2TransformCoord((struct o_10026f50_0 *)(uintptr_t)(a0), (struct o_10026f50_0 *)(uintptr_t)(a1), (struct o_102d98bd_2 *)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
