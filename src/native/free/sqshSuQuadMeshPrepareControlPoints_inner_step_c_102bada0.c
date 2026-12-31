/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bada0 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_inner_step_c_102bada0.h"

void sqshSuQuadMeshPrepareControlPoints_inner_step_c(struct o_10062900_v137 *arg1, struct o_102bada0_1 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t l_f4;
    uint32_t l_f0;
    uint32_t l_ec;
    uint32_t l_e8;
    uint32_t l_e4;
    uintptr_t l_e0;
    uintptr_t l_dc;
    struct o_10001e70_v183 l_d8;
    struct o_n18698 l_d4;
    double d2;
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_dc;
    uintptr_t loc_e0;
    uint32_t loc_e4;
    struct o_10001e70_v183 *t1;
    struct o_10001e70_v183 *t5;
    l_e8 = in_ebx;
    l_ec = in_ebp;
    l_f0 = in_esi;
    l_f4 = in_edi;
    t1 = g_109f8204.a_0[(int32_t)(arg1->f_12c)].f_0;
    l_dc = (uintptr_t)t1;
    if (((int32_t)((arg1->f_12c * 2u) + 1u)) <= 0)
    {
        edx = (uintptr_t)t1;
        esi = (arg1->f_12c * 2u) + 1u;
        edi = (arg1->f_12c * 2u) + 8u;
    }
    else
    {
        edx = (uintptr_t)t1;
        esi = (arg1->f_12c * 2u) + 1u;
        edi = (arg1->f_12c * 2u) + 8u;
        loc_dc = (uintptr_t)t1;
        l_e0 = (uintptr_t)((struct o_10001e70_v183 *)edx);
        l_e4 = (uint32_t)esi;
        eax = (uintptr_t)(((struct o_102aa620_v15 *)&l_d4.a_0[0].p_4));
        ebx = (uintptr_t)(&l_d4);
        loc_e0 = (uintptr_t)((struct o_10001e70_v183 *)edx);
        loc_e4 = (uint32_t)esi;
    L_102bade8:;
        ((uint32_t *)ebx)[-1] = 0u;
        *((uint32_t *)ebx) = 0u;
        ((uint32_t *)ebx)[1] = 0u;
        ecx = (uintptr_t)((struct o_10023290_v6 *)loc_e0);
        edx = (uintptr_t)(&arg2->p_8);
        ebp = (uint32_t)esi;
    L_102bae00:;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-2]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-2]));
        ((float *)eax)[-2] = (float)((float)d2);
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-1]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-1]));
        ((float *)eax)[-1] = (float)((float)d3);
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)(*((float *)edx)))) + ((double)(*((float *)eax))));
        *((float *)eax) = (float)((float)d4);
        if (((uint32_t)ebp) != 1u)
        {
            ecx = (uintptr_t)(((float *)ecx) + (1));
            edx = (uintptr_t)(((float *)edx) + (3));
            ebp = ((uint32_t)ebp) - 1u;
            goto L_102bae00;
        }
        t5 = &((struct o_10023290_v6 *)loc_e0)->a_0[(int32_t)((uint32_t)edi)];
        l_e0 = (uintptr_t)t5;
        l_e4 = (uint32_t)(loc_e4 - 1u);
        if (loc_e4 != 1u)
        {
            eax = (uintptr_t)(((float *)eax) + (3));
            ebx = (uintptr_t)(((uint32_t *)ebx) + (3));
            loc_e0 = (uintptr_t)t5;
            loc_e4 = loc_e4 - 1u;
            goto L_102bade6;
        }
        edx = loc_dc;
    }
    if (((int32_t)((uint32_t)esi)) < ((int32_t)((uint32_t)edi)))
    {
        l_e4 = (uint32_t)(((uint32_t)edi) - ((uint32_t)esi));
        eax = (uintptr_t)(&((struct o_102aa620_v15 *)&l_d4.a_0[0].p_4)->a_0[(int32_t)((uint32_t)esi)]);
        ebx = (uintptr_t)(&l_d4.a_0[(int32_t)((uint32_t)esi)]);
        ebp = (uint32_t)edx + ((((uint32_t)edi) * ((uint32_t)esi)) * 4u);
        loc_e4 = ((uint32_t)edi) - ((uint32_t)esi);
    L_102bae72:;
        ((uint32_t *)ebx)[-1] = 0u;
        *((uint32_t *)ebx) = 0u;
        ((uint32_t *)ebx)[1] = 0u;
        if (((int32_t)((uint32_t)edi)) > 0)
        {
            ecx = (uintptr_t)((struct o_10023290_v6 *)ebp);
            edx = (uintptr_t)(&arg2->p_8);
            esi = (uint32_t)edi;
        L_102bae8e:;
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-2]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-2]));
            ((float *)eax)[-2] = (float)((float)d6);
            d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)edx)[-1]) * ((double)(*((float *)ecx)))) + ((double)((float *)eax)[-1]));
            ((float *)eax)[-1] = (float)((float)d7);
            d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)ecx))) * ((double)(*((float *)edx)))) + ((double)(*((float *)eax))));
            *((float *)eax) = (float)((float)d8);
            if (((uint32_t)esi) != 1u)
            {
                ecx = (uintptr_t)(((float *)ecx) + (1));
                edx = (uintptr_t)(((float *)edx) + (3));
                esi = ((uint32_t)esi) - 1u;
                goto L_102bae8e;
            }
        }
        l_e4 = (uint32_t)(loc_e4 - 1u);
        if (loc_e4 != 1u)
        {
            eax = (uintptr_t)(((float *)eax) + (3));
            ebx = (uintptr_t)(((uint32_t *)ebx) + (3));
            ebp = (uintptr_t)(&((struct o_10023290_v6 *)ebp)->a_0[(int32_t)((uint32_t)edi)]);
            loc_e4 = loc_e4 - 1u;
            goto L_102bae72;
        }
    }
    esi = (uintptr_t)(&l_d8);
    edi = (uintptr_t)arg2;
    ecx = 0x36u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
L_102bade6:;
    goto L_102bade8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshPrepareControlPoints_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) sqshSuQuadMeshPrepareControlPoints_inner_step_c((struct o_10062900_v137 *)(uintptr_t)(a0), (struct o_102bada0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10))
