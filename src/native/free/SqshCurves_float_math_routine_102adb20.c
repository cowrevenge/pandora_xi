/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102adb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_float_math_routine_102adb20.h"

void SqshCurves_float_math_routine(uint32_t arg4, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, float arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    double x0;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu - t1));
    ecx = t1;
    edx = 0xffffffffu - t1;
    ebx = 0u;
    ebp = 1u;
    edi = t1 + 1u;
    loc_20 = arg1 + 4u;
    loc_24 = t1;
    loc_1c = 0xffffffffu - t1;
L_102adb5b: ;
    if ((int32_t)ecx > 0)
    {
        arg_0xc = (uint32_t)(arg4);
        if ((int32_t)ecx < (int32_t)arg4)
        {
            arg_0xc = (uint32_t)(ecx);
        }
    }
    else
    {
        arg_0xc = (uint32_t)(0u);
    }
    d2 = xi_fr(pnx_fcw, (double)arg_0x8 - (double)(int32_t)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)((float)d2));
    if ((int32_t)edi > 0)
    {
        ecx = ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        arg_0xc = (uint32_t)(arg4);
        if ((int32_t)edi < (int32_t)arg4)
        {
            arg_0xc = (uint32_t)(edi);
        }
    }
    else
    {
        ecx = ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        arg_0xc = (uint32_t)(0u);
    }
    d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc - (double)arg_0x8);
    xi_stf32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)((float)d3));
    if ((int32_t)(edi + edx) < 0)
    {
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        eax = arg1;
        esi = ebp;
L_102adbc4: ;
        d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x18u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
        arg_0xc = (float)((float)d4);
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x18u))) + x0);
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d5));
        if (esi != 1u)
        {
            eax = eax + 4u;
            esi = esi - 1u;
            x0 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
            ecx = ecx - 4u;
            goto L_102adbc4;
        }
        x0 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        edx = loc_1c;
    }
    xi_stf32(XI_PTR(unsigned char *, loc_20) + (0), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 - 1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 4u));
    if ((int32_t)(edi + edx + 1u) < 3)
    {
        ebx = ebx + 4u;
        ebp = ebp + 1u;
        edi = edi + 1u;
        loc_20 = loc_20 + 4u;
        loc_24 = loc_24 - 1u;
        goto L_102adb57;
    }
    eax = loc_20 + 4u;
    *out_edx = edx;
    return;
L_102adb57: ;
    ecx = loc_24;
    goto L_102adb5b;
}
