/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bc2d0 */
#define XI_TYPED
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"

uint32_t sqshQuadMeshCalcVertexIndices_float_math_routine(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, float arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    uint8_t l_18[12];
    struct o_10190020_v296 l_c;
    uint32_t reg_eax = 0u;
    double d1;
    double d2;
    double d4;
    double d5;
    double d7;
    double d8;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_1c;
    uintptr_t t3;
    uint32_t t6;
    double x0;
    double x1;
    d1 = (double)arg_0x4;
    if (d1 == ((double)g_1032961c))
    {
        d2 = xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)g_10340be8));
        arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d2)));
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    t3 = arg_0x8;
    d4 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x4));
    ((struct o_1029b4b0_1 *)t3)->f_0 = 0x3f800000u;
    arg_0x8 = 0u;
    l_1c.f_0 = t3 + 4u;
    ebx = t3;
    ebp = 0u;
    edi = 0u;
    loc_1c = t3 + 4u;
    x0 = d4;
L_102bc319:;
    d5 = xi_fr(pnx_fcw, ((double)arg_0x4) + ((double)((int32_t)((uint32_t)arg_0x8))));
    t6 = (uint32_t)arg_0x8;
    *(float *)&(*(uint8_t *)((unsigned char *)&l_c + ((int32_t)edi))) = (float)((float)d5);
    *(float *)&l_18[(int32_t)edi] = (float)((float)xi_fr(pnx_fcw, x0 + ((double)((int32_t)t6))));
    if (((int32_t)edi) < 0)
    {
        x1 = (double)g_103295d8;
    }
    else
    {
        ecx = (uintptr_t)(((unsigned char *)&l_c + ((int32_t)edi)));
        x1 = (double)g_103295d8;
        eax = ebx;
        edx = (uint32_t)((uintptr_t)(l_18) - ebx);
        esi = ebp + 1u;
    L_102bc348:;
        d7 = xi_fr(pnx_fcw, ((double)((struct o_102ae4e0_v39 *)eax)->f_0_4) / xi_fr(pnx_fcw, ((double)(*((float *)ecx))) + ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)edx]))));
        arg_0x8 = xi_as_u32((float)((float)d7));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)edx]))) + x1);
        ((struct o_102ae4e0_v39 *)eax)->f_0_4 = (float)((float)d8);
        if (esi != 1u)
        {
            eax = (uintptr_t)((((struct o_102ae4e0_v39 *)eax) + (1)));
            esi = esi - 1u;
            x1 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)ecx))));
            ecx = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((float *)ecx) - 4)));
            goto L_102bc348;
        }
        x1 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)ecx))));
    }
    *((float *)loc_1c) = (float)((float)x1);
    arg_0x8 = ebp + 1u;
    l_1c.f_0 = (uintptr_t)(((float *)loc_1c) + (1));
    if (((int32_t)(edi + 4u)) < 12)
    {
        ebp = ebp + 1u;
        edi = edi + 4u;
        loc_1c = (uintptr_t)(((float *)loc_1c) + (1));
        goto L_102bc319;
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshCalcVertexIndices_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) sqshQuadMeshCalcVertexIndices_float_math_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9))
