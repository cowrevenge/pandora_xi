/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bb530 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_inner_step_b_102bb530.h"

void sqshSuQuadMeshPrepareControlPoints_inner_step_b(struct o_102bada0_1 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    uint32_t l_b8;
    struct o_10001520_v178 l_b4;
    struct x_YmMcb l_b0;
    struct x_YmMcb l_ac;
    struct x_YmMcb l_50;
    struct x_YmMcb l_4c;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_b8;
    l_bc.f_0 = in_ebx;
    l_c0.f_0 = in_ebp;
    l_c4.f_0 = in_esi;
    l_c8.f_0 = in_edi;
    l_b8 = 8u;
    eax = (uintptr_t)(&l_ac);
    ebp = (uintptr_t)g_109f824c;
    esi = (uintptr_t)(&l_b0);
    loc_b8 = 8u;
L_102bb55a:;
    ((uint32_t *)esi)[-1] = 0u;
    *((uint32_t *)esi) = 0u;
    ((uint32_t *)esi)[1] = 0u;
    ecx = (uintptr_t)((struct o_102bb530_v7 *)ebp);
    edx = (uintptr_t)(&arg2->p_8);
    ebx = 8u;
L_102bb56d:;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-2]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-2]));
    ((float *)eax)[-2] = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-1]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-1]));
    ((float *)eax)[-1] = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)(*((float *)edx)))) + ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d3);
    if (ebx != 1u)
    {
        ecx = (uintptr_t)(((float *)ecx) + (1));
        edx = (uintptr_t)(((float *)edx) + (3));
        ebx = ebx - 1u;
        goto L_102bb56d;
    }
    l_b8 = (uint32_t)(loc_b8 - 1u);
    if (loc_b8 != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ebp = (uintptr_t)((((struct o_102bb530_v7 *)ebp) + (1)));
        esi = (uintptr_t)(((uint32_t *)esi) + (3));
        loc_b8 = loc_b8 - 1u;
        goto L_102bb55a;
    }
    eax = (uintptr_t)(&l_4c);
    ecx = (uintptr_t)(&g_109f824c->p_1e0);
    ebp = 7u;
    esi = (uintptr_t)(&l_50);
L_102bb5c4:;
    ((uint32_t *)esi)[-1] = 0u;
    *((uint32_t *)esi) = 0u;
    ((uint32_t *)esi)[1] = 0u;
    edx = (uintptr_t)(&arg2->p_8);
    ebx = 0xfu;
L_102bb5d5:;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-2]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-2]));
    ((float *)eax)[-2] = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-1]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-1]));
    ((float *)eax)[-1] = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)edx))) * ((double)(*((float *)ecx)))) + ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d6);
    if (ebx != 1u)
    {
        ecx = (uintptr_t)(((float *)ecx) + (1));
        edx = (uintptr_t)(((float *)edx) + (3));
        ebx = ebx - 1u;
        goto L_102bb5d5;
    }
    ecx = (uintptr_t)(((float *)ecx) + (1));
    if (((uint32_t)ebp) != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ebp = ((uint32_t)ebp) - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (3));
        goto L_102bb5c4;
    }
    esi = (uintptr_t)(&l_b4);
    edi = (uintptr_t)arg2;
    ecx = 0x2du;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) sqshSuQuadMeshPrepareControlPoints_inner_step_b((struct o_102bada0_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a7), (a8), (a9))
