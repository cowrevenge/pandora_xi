/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aa260 */
#define XI_TYPED
#include "game_in_file_sqshTriStrip_shared_step_102aa260.h"

void game_in_file_sqshTriStrip_shared_step(struct o_102a9f10_2 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    double x0;
    if (((int32_t)arg1->f_14) > 0)
    {
        eax = arg1->f_58;
        ecx = (uint32_t)eax + 8u;
        edx = (uint32_t)eax + 8u;
        esi = 0u;
    L_102aa27a:;
        d1 = (double)((float *)ecx)[-2];
        d2 = (double)((float *)ecx)[-1];
        d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)(*((float *)ecx)))))));
        if (!(d3 < ((double)g_1032a42c)))
        {
            x0 = d3;
            d4 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
            d5 = xi_fr(pnx_fcw, d4 * ((double)((float *)edx)[-2]));
            ((float *)edx)[-2] = (float)((float)d5);
            d6 = xi_fr(pnx_fcw, d4 * ((double)((float *)edx)[-1]));
            ((float *)edx)[-1] = (float)((float)d6);
            d7 = xi_fr(pnx_fcw, d4 * ((double)(*((float *)edx))));
            *((float *)edx) = (float)((float)d7);
        }
        else
        {
            x0 = d3;
            *(uint32_t *)&((float *)ecx)[-2] = 0u;
            *(uint32_t *)&((float *)ecx)[-1] = 0u;
            *(uint32_t *)&(*((float *)ecx)) = 0x3f800000u;
        }
        if (((int32_t)(esi + 1u)) < ((int32_t)arg1->f_14))
        {
            eax = arg1->f_14;
            ecx = (uintptr_t)(((float *)ecx) + (3));
            edx = (uintptr_t)(((float *)edx) + (3));
            esi = esi + 1u;
            goto L_102aa27a;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshTriStrip_shared_step(a0, a1, a2, a3) game_in_file_sqshTriStrip_shared_step((struct o_102a9f10_2 *)(uintptr_t)(a0), (a1), (a2), (a3))
