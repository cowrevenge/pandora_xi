/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10024220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b_10024220.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    double x0;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-32)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, t1)), 0u);
    t2 = in_ecx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    t3 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, arg4), XI_CAST(uint32_t *, arg1)), 0u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), &pnx_callee_st, &pnx_callee_top, 0u);
    t4 = in_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = (float)((float)d5);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t6 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_st, &pnx_callee_top, 0u);
    d7 = xi_fpop(pnx_st, pnx_top);
    d8 = (double)arg_0x8;
    if ((xi_fsw(d8, d7, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = d7;
        goto L_100242d7;
    }
    esi = t1;
    x0 = d7;
    d9 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d10));
    d12 = xi_fr(pnx_fcw, d11 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, d9 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)((float)d14));
    return;
L_100242d7: ;
    d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d16));
    d18 = xi_fr(pnx_fcw, d17 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)((float)d18));
    d19 = xi_fr(pnx_fcw, d15 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)((float)d19));
    d20 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)((float)d20));
    return;
}
