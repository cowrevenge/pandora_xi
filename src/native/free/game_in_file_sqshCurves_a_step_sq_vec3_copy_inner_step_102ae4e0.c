/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_102ae4e0.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_inner_step_10274ea0.h"

void game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, float arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d10;
    double d11;
    double d13;
    double d14;
    double d4;
    double d5;
    double d6;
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
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t t1;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t9;
    double x0;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    t1 = arg_0x8 + 4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    t2 = arg_0x10;
    t3 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu - t2));
    eax = 0xffffffffu - t2;
    edx = t2;
    ebx = t3;
    ebp = 0u;
    edi = t2 + 1u;
    loc_20 = t1;
    loc_28 = 1u;
    loc_24 = t2;
    loc_1c = 0xffffffffu - t2;
L_102ae516: ;
    if ((int32_t)edx > 0)
    {
        esi = arg_0x14;
        arg_0x8 = (uint32_t)(esi);
        if ((int32_t)edx < (int32_t)esi)
        {
            arg_0x8 = (uint32_t)(edx);
        }
    }
    else
    {
        esi = arg_0x14;
        arg_0x8 = (uint32_t)(0u);
    }
    d4 = xi_fr(pnx_fcw, (double)arg_0xc - (double)(int32_t)arg_0x8);
    xi_stf32(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)((float)d4));
    if ((int32_t)edi > 0)
    {
        ecx = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        arg_0x8 = (uint32_t)(esi);
        if ((int32_t)edi < (int32_t)esi)
        {
            arg_0x8 = (uint32_t)(edi);
        }
    }
    else
    {
        ecx = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        arg_0x8 = (uint32_t)(0u);
    }
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)((float)d5));
    if ((int32_t)(eax + edi) < 0)
    {
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        eax = ebx;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)) - ebx;
        esi = loc_28;
L_102ae581: ;
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
        arg_0x8 = xi_as_u32((float)((float)d6));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))) + x0);
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d7));
        if (esi != 1u)
        {
            eax = eax + 4u;
            esi = esi - 1u;
            x0 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
            ecx = ecx - 4u;
            goto L_102ae581;
        }
        x0 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        eax = loc_1c;
        edx = loc_24;
    }
    xi_stf32(XI_PTR(unsigned char *, loc_20) + (0), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edx - 1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 1u));
    if ((int32_t)(eax + edi + 1u) < 2)
    {
        ebp = ebp + 4u;
        edi = edi + 1u;
        loc_20 = loc_20 + 4u;
        loc_28 = loc_28 + 1u;
        loc_24 = edx - 1u;
        edx = edx - 1u;
        goto L_102ae516;
    }
    if ((int32_t)(arg_0x10 - 2u) > 0)
    {
        eax = arg_0x10 - 2u;
        ecx = arg_0x14;
        esi = arg_0x10;
        arg_0x10 = (uint32_t)(ecx);
        if ((int32_t)eax < (int32_t)ecx)
        {
            arg_0x10 = (uint32_t)(eax);
        }
    }
    else
    {
        ecx = arg_0x14;
        esi = arg_0x10;
        arg_0x10 = (uint32_t)(0u);
    }
    d8 = (double)(float)xi_fr(pnx_fcw, (double)arg_0xc - (double)(int32_t)arg_0x10);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d8));
    if ((int32_t)(esi + 3u) > 0)
    {
        eax = esi + 3u;
        arg_0x14 = (uint32_t)(ecx);
        if ((int32_t)eax < (int32_t)ecx)
        {
            arg_0x14 = (uint32_t)(eax);
        }
    }
    else
    {
        arg_0x14 = (uint32_t)(0u);
    }
    t9 = arg_0x14;
    arg_0x14 = (uint32_t)(0u);
    d10 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t9 - (double)arg_0xc);
    xi_stf32(pnx_sp0 + (-16), (float)((float)d10));
    eax = ebx;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)) - ebx;
    esi = arg1 - ebx;
    edi = 3u;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_102ae654: ;
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
    arg_0x8 = xi_as_u32((float)((float)d11));
    t12 = arg_0x8;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))) + x0);
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x14) - (double)arg_0x8);
    arg_0x14 = (uint32_t)(t12);
    xi_stf32(XI_PTR(unsigned char *, eax + esi), (uint32_t)((float)d14));
    if (edi != 1u)
    {
        eax = eax + 4u;
        edi = edi - 1u;
        x0 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        ecx = ecx - 4u;
        goto L_102ae654;
    }
    ebp = t12;
    x0 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    ecx = ecx - 4u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x40400000u));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-56)));
    (game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_inner_step(arg1, arg1, 0x40400000u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
