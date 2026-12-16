/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_102ae180.h"
#include "Mat4x4_TransformVec4_1027f000.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step_102ae2b0.h"
#include "sq_vec3_copy_10274670.h"

void game_in_file_sqshCurves_a_step_sq_vec3_copy_a(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
double d15;
    double d16;
    double d17;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_28_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-56)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg4), XI_CAST(uint32_t *, t1)), 0u);
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2 - 3u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 - 1u));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)(arg2 - 3u) / (double)(int32_t)(arg3 - 1u));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d2));
    if ((int32_t)(arg3 - 1u) <= 1)
    {
        ebx = in_ebx;
        ebp = t1;
        edi = in_edi;
    }
    else
    {
        ebp = t1;
        loc_28_f = d2;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
        eax = arg2;
        ecx = arg3;
        edx = arg3 - 1u;
        ebx = arg4 + 0xcu;
        esi = arg4 + 0x14u;
L_102ae1d2: ;
        d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * loc_28_f);
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, d3);
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
        t4 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t5 = in_ecx;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2 - 3u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
        d6 = (double)(float)xi_fr(pnx_fcw, d3 - (double)(int32_t)t4);
        xi_stf32(pnx_sp0 + (-28), (float)((float)d6));
        d7 = xi_fr(pnx_fcw, d3 - (double)(int32_t)t4);
        d8 = (double)(float)xi_fr(pnx_fcw, d7 * d7);
        xi_stf32(pnx_sp0 + (-24), (float)((float)d8));
        d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d7) * d7);
        xi_stf32(pnx_sp0 + (-20), (float)((float)d9));
        t10 = (game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step(t4, arg2 - 3u, &pnx_callee_eax), 0u);
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
        t11 = (Mat4x4_TransformVec4((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t10, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t12 = in_ecx;
        t13 = in_edx;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ebx));
        *out_edx = t13;
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-84)));
        (SqVec_ZeroDwords(XI_CAST(uint32_t *, ebx)), 0u);
        t14 = in_edx;
        eax = ebp + t4 * 0xcu + 8u;
        ecx = 0u;
        edx = t14;
L_102ae234: ;
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)((float)d15));
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)((float)d16));
        d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d17));
        if ((int32_t)(ecx + 1u) <= 3)
        {
            eax = eax + 0xcu;
            ecx = ecx + 1u;
            goto L_102ae234;
        }
        t18 = arg_0x4 + 1u;
        t19 = xi_ld32(pnx_sp0 + (-44));
        t20 = arg_0x4;
        arg_0x4 = (uint32_t)(t18);
        if ((int32_t)(t20 + 1u) < (int32_t)t19)
        {
            eax = t18;
            ecx = t19;
            ebx = ebx + 0xcu;
            esi = esi + 0xcu;
            goto L_102ae1d2;
        }
        ebx = xi_ld32(pnx_sp0 + (-60));
        edi = xi_ld32(pnx_sp0 + (-64));
    }
    t21 = arg2 * 0xcu + ebp - 0xcu;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t21));
    t22 = arg4 + arg3 * 0xcu - 0xcu;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-56)));
    (sq_vec3_copy(XI_CAST(uint32_t *, t22), XI_CAST(uint32_t *, t21)), 0u);
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}
