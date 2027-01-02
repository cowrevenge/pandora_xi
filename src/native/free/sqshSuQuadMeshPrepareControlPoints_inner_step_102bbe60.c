/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bbe60 */
#define XI_TYPED
#include "sqshSuQuadMeshPrepareControlPoints_inner_step_102bbe60.h"

void sqshSuQuadMeshPrepareControlPoints_inner_step(struct o_102bada0_1 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    uint32_t l_70;
    struct o_10001520_v178 l_6c;
    struct x_YmMcb l_68;
    struct x_YmMcb l_64;
    struct x_YmMcb l_38;
    struct x_YmMcb l_34;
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
    uint32_t loc_70;
    l_74.f_0 = in_ebx;
    l_78.f_0 = in_ebp;
    l_7c.f_0 = in_esi;
    l_80.f_0 = in_edi;
    l_70 = 4u;
    eax = (uintptr_t)(&l_64);
    ebp = (uintptr_t)g_109f8264;
    esi = (uintptr_t)(&l_68);
    loc_70 = 4u;
L_102bbe84:;
    ((uint32_t *)esi)[-1] = 0u;
    *((uint32_t *)esi) = 0u;
    ((uint32_t *)esi)[1] = 0u;
    ecx = (uintptr_t)((struct o_102bbe60_v7 *)ebp);
    edx = (uintptr_t)(&arg2->p_8);
    ebx = 4u;
L_102bbe97:;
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
        goto L_102bbe97;
    }
    l_70 = (uint32_t)(loc_70 - 1u);
    if (loc_70 != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ebp = (uintptr_t)((((struct o_102bbe60_v7 *)ebp) + (1)));
        esi = (uintptr_t)(((uint32_t *)esi) + (3));
        loc_70 = loc_70 - 1u;
        goto L_102bbe84;
    }
    eax = (uintptr_t)(&l_34);
    ecx = (uintptr_t)(&g_109f8264->p_90);
    ebp = 5u;
    esi = (uintptr_t)(&l_38);
L_102bbeee:;
    ((uint32_t *)esi)[-1] = 0u;
    *((uint32_t *)esi) = 0u;
    ((uint32_t *)esi)[1] = 0u;
    edx = (uintptr_t)(&arg2->p_8);
    ebx = 9u;
L_102bbeff:;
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
        goto L_102bbeff;
    }
    ecx = (uintptr_t)(((float *)ecx) + (1));
    if (((uint32_t)ebp) != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (3));
        ebp = ((uint32_t)ebp) - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (3));
        goto L_102bbeee;
    }
    esi = (uintptr_t)(&l_6c);
    edi = (uintptr_t)arg2;
    ecx = 0x1bu;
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
#define sqshSuQuadMeshPrepareControlPoints_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102bada0_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a7), (a8), (a9))
