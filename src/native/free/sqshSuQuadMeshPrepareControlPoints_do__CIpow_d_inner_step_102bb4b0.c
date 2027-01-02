/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bb4b0 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step_102bb4b0.h"

uintptr_t sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step(struct o_102bada0_1 *arg1, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10109000_v5 l_24;
    uint8_t l_20[4];
    uint8_t l_1c[28];
    uintptr_t reg_eax = 0u;
    double d1;
    double d2;
    double d3;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    eax = (uintptr_t)(l_1c);
    ebx = 0u;
L_102bb4c6:;
    *(uint32_t *)&l_24.a_0[(int32_t)ebx] = 0u;
    *(uint32_t *)&l_20[(int32_t)ebx] = 0u;
    *(uint32_t *)&l_1c[(int32_t)ebx] = 0u;
    ecx = (uintptr_t)((r_103c7b00 + ((int32_t)ebx)));
    edx = (uintptr_t)(&arg1->p_8);
    esi = 3u;
L_102bb4df:;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-2]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-2]));
    ((float *)eax)[-2] = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-1]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-1]));
    ((float *)eax)[-1] = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)edx))) * ((double)(*((float *)ecx)))) + ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d3);
    if (((uint32_t)esi) != 1u)
    {
        ecx = (uintptr_t)(((float *)ecx) + (1));
        edx = (uintptr_t)(((float *)edx) + (3));
        esi = ((uint32_t)esi) - 1u;
        goto L_102bb4df;
    }
    if (((int32_t)(ebx + 0xcu)) < 36)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ebx = ebx + 0xcu;
        goto L_102bb4c6;
    }
    esi = (uintptr_t)(&l_24);
    edi = (uintptr_t)arg1;
    ecx = 9u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step((struct o_102bada0_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9)))
