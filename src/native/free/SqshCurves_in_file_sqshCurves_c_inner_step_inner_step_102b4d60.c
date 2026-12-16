/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_102b4d60.h"
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_102b4e80.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, float arg_0x4, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d1;
    double d15;
    double d22;
    double d23;
    double d24;
    double d27;
    double d28;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_18_f;
    uint32_t loc_1c;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    double x0;
;
    d1 = (double)arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0x4;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-44)));
        t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t6 = in_ecx;
        t7 = machine_edx;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
        eax = t5;
        ecx = t6;
        edx = t7;
        edi = t5;
        loc_14 = t5;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0x4;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t3 = in_ecx;
        t4 = machine_edx;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t2 - 1u));
        eax = t2;
        ecx = t3;
        edx = t4;
        edi = t2 - 1u;
        loc_14 = t2 - 1u;
    }
    d8 = (double)arg_0x8;
    if (!(d8 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0x8;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t13 = in_ecx;
        t14 = machine_edx;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
        eax = t12;
        ecx = t13;
        edx = t14;
        esi = t12;
        loc_1c = t12;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0x8;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t10 = in_ecx;
        t11 = machine_edx;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t9 - 1u));
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = t9 - 1u;
        loc_1c = t9 - 1u;
    }
    d15 = (double)arg_0xc;
    if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0xc;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t19 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t20 = in_ecx;
        t21 = machine_edx;
        ecx = t20;
        edx = t21;
        ebx = t19;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0xc;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t16 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t17 = in_ecx;
        t18 = machine_edx;
        ecx = t17;
        edx = t18;
        ebx = t16 - 1u;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi + 1u));
    if ((int32_t)(edi + 1u) < (int32_t)edi) goto L_102b4e73;
    ebp = edi + 1u;
    loc_10 = edi + 1u;
L_102b4dfc: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi + 1u));
    d22 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x4 - (double)(int32_t)loc_10);
    xi_stf32(pnx_sp0 + (-12), (float)((float)d22));
    if ((int32_t)(esi + 1u) < (int32_t)esi) goto L_102b4e66;
    edi = esi + 1u;
    loc_10 = esi + 1u;
L_102b4e13: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx + 1u));
    d23 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 - (double)(int32_t)loc_10);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d23));
    if ((int32_t)(ebx + 1u) < (int32_t)ebx) goto L_102b4e57;
    esi = ebx + 1u;
    loc_10 = ebx + 1u;
L_102b4e2a: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
    d24 = (double)(float)xi_fr(pnx_fcw, (double)arg_0xc - (double)(int32_t)loc_10);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d24));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step(ebp, edi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    t25 = in_ecx;
    t26 = machine_edx;
    d27 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi - 1u));
    d28 = (double)(float)xi_fr(pnx_fcw, d27 + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d28));
    if ((int32_t)(esi - 1u) >= (int32_t)ebx)
    {
        ecx = t25;
        edx = t26;
        loc_10 = esi - 1u;
        esi = esi - 1u;
        loc_18_f = d28;
        goto L_102b4e2a;
    }
    ecx = t25;
    edx = t26;
    loc_18_f = d28;
L_102b4e57: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi - 1u));
    if ((int32_t)(edi - 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-28)))
    {
        loc_10 = edi - 1u;
        edi = edi - 1u;
        goto L_102b4e13;
    }
    eax = xi_ld32(pnx_sp0 + (-28));
    esi = eax;
L_102b4e66: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebp - 1u));
    if ((int32_t)(ebp - 1u) >= (int32_t)xi_ld32(pnx_sp0 + (-20)))
    {
        loc_10 = ebp - 1u;
        ebp = ebp - 1u;
        goto L_102b4dfc;
    }
L_102b4e73: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    xi_fpush(pnx_st, pnx_top, loc_18_f);
    return eax;
    return eax;
}
