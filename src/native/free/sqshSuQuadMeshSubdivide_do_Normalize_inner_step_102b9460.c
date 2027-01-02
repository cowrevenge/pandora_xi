/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b9460 */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_do_Normalize_inner_step_102b9460.h"

uint32_t sqshSuQuadMeshSubdivide_do_Normalize_inner_step(uintptr_t arg5, struct o_102b9460_1 *arg2, uintptr_t arg_0x4, float arg_0xc, float arg_0x10, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t reg_eax = 0u;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((struct o_102b93e0_3 *)arg_0x4)->f_34 != 0)
    {
        eax = (uintptr_t)((struct o_102b93e0_3 *)arg_0x4)->f_34;
        ecx = arg_0x18;
        edx = ((struct o_102b9460_v3 *)eax)->a_54[(int32_t)ecx];
    }
    else
    {
        eax = (uintptr_t)((struct o_102b93e0_3 *)arg_0x4)->f_34;
        ecx = arg_0x18;
        edx = 0u;
    }
    t1 = arg2->a_0[0];
    t2 = ((struct o_102b9460_v8 *)eax)->a_18[(int32_t)ecx];
    t3 = arg2->f_4;
    d4 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0xc));
    arg_0x18 = xi_as_u32((float)((float)d4));
    d5 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x10));
    arg_0x4 = xi_as_u32((float)((float)d5));
    if (((int32_t)t2) > 0)
    {
        eax = ((uint32_t)edx) + (((uint32_t)t1 * t2) * 4u);
        ecx = t2;
        ebx = ((uint32_t)edx) + ((t3 * t2) * 4u);
        edi = ((uint32_t)edx) + ((arg2->f_8 * t2) * 4u);
        edx = ((uint32_t)edx) + ((arg2->f_c * t2) * 4u);
        edx = ((uint32_t)edx) - (uint32_t)eax;
        esi = ebx - (uint32_t)eax;
        ebx = (uint32_t)arg5 - (uint32_t)eax;
        edi = ((uint32_t)edi) - (uint32_t)eax;
    L_102b94d3:;
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)((uint32_t)esi)]))) * ((double)arg_0xc)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x18)) * ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)((uint32_t)edx)]))) * ((double)arg_0x10))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]))) * ((double)arg_0x10)));
        d7 = xi_fr(pnx_fcw, d6 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102ae4e0_v39 *)eax)->f_0_4)) * ((double)xi_as_f32(arg_0x18))));
        *(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)ebx] = (float)((float)d7);
        if (ecx != 1u)
        {
            eax = (uintptr_t)((((struct o_102ae4e0_v39 *)eax) + (1)));
            ecx = ecx - 1u;
            goto L_102b94d3;
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_do_Normalize_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) sqshSuQuadMeshSubdivide_do_Normalize_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_102b9460_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9))
