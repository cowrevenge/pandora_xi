/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetIntsecOf2Line_100aa3e0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_sub_10027120.h"

void GetIntsecOf2Line(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
double d10;
    double d11;
    double d12;
    double d7;
    double d9;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100aa482u: ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100aa482;
    case 0x100aa493u: ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100aa493;
    default: break;
    }
E_100aa3e0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-40)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, arg2)), 0u);
    t1 = in_edx;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, arg5), XI_CAST(uint32_t *, arg4)), 0u);
    t2 = in_ecx;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t3 = vec3_normalize_copy((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-36)), (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-80)));
    (sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-92)));
    t4 = (sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = in_edx;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)xi_ldf32(pnx_sp0 + (-16))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)xi_ldf32(pnx_sp0 + (-20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * (double)xi_ldf32(pnx_sp0 + (-24))));
    if (d7 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        x0 = d7;
        goto L_100aa493;
    }
    ecx = t5;
    edx = t6;
    x0 = d7;
E_100aa482:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-40)));
    t8 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), arg4, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    *out_esi = in_esi;
    return;
L_100aa493: ;
E_100aa493:
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * -xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)))) / x0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)))) / x0);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d9));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * -d10) + (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d11));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * -d10) + (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d12));
    *out_esi = in_esi;
    return;
}
