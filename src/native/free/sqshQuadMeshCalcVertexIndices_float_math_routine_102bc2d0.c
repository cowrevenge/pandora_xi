/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"

void sqshQuadMeshCalcVertexIndices_float_math_routine(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, float arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d1;
    double d2;
    double d4;
    double d5;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t t3;
    uint32_t t6;
    double x0;
    double x1;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    d1 = (double)arg_0x4;
    if (d1 == (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))
    {
        d2 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)(XI_GLOBAL(uint32_t, 0x10340be8u)));
        arg_0x4 = (float)((float)d2);
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t3 = arg_0x8;
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x4);
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(0x3f800000u));
    arg_0x8 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3 + 4u));
    ebx = t3;
    ebp = 0u;
    edi = 0u;
    loc_1c = t3 + 4u;
    x0 = d4;
L_102bc319: ;
    d5 = xi_fr(pnx_fcw, (double)arg_0x4 + (double)(int32_t)arg_0x8);
    t6 = arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)((float)d5));
    xi_stf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)((float)xi_fr(pnx_fcw, x0 + (double)(int32_t)t6)));
    if ((int32_t)edi < 0)
    {
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        ecx = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        eax = ebx;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)) - ebx;
        esi = ebp + 1u;
L_102bc348: ;
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))));
        arg_0x8 = xi_as_u32((float)((float)d7));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))) + x1);
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d8));
        if (esi != 1u)
        {
            eax = eax + 4u;
            esi = esi - 1u;
            x1 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
            ecx = ecx - 4u;
            goto L_102bc348;
        }
        x1 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    }
    xi_stf32(XI_PTR(unsigned char *, loc_1c) + (0), (uint32_t)((float)x1));
    arg_0x8 = (uint32_t)(ebp + 1u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c + 4u));
    if ((int32_t)(edi + 4u) < 12)
    {
        ebp = ebp + 1u;
        edi = edi + 4u;
        loc_1c = loc_1c + 4u;
        goto L_102bc319;
    }
    return;
}
