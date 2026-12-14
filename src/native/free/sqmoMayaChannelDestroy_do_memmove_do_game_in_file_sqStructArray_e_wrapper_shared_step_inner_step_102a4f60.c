/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step_102a4f60.h"
#include "sqmoMayaChannelLoad_float_math_large_routine_102a5a90.h"

uint32_t sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t9;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) != 5u) goto L_102a4f79;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    return eax;
L_102a4f79: ;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf64(pnx_sp0 + (-88), (double)(d1));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf64(pnx_sp0 + (-80), (double)(d2));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44));
    xi_stf64(pnx_sp0 + (-96), (double)(d3));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36));
    xi_stf64(pnx_sp0 + (-72), (double)(d4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)));
    xi_stf64(pnx_sp0 + (-16), (double)(d5));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (XI_GLOBAL(uint32_t, 0x10340b30u))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 + d6) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (XI_GLOBAL(uint32_t, 0x10340b30u))))) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)));
    xi_stf64(pnx_sp0 + (-24), (double)(d7));
    xi_stf64(pnx_sp0 + (-32), (double)(d6));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)arg_0xc);
    xi_stf64(pnx_sp0 + (-40), (double)(d8));
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-96)));
    t9 = sqmoMayaChannelLoad_float_math_large_routine(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), in_ebp, in_ecx, in_edx, in_fswx, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx);
    if ((int32_t)t9 <= 0)
    {
        ecx = 0u;
        goto L_102a5026;
    }
    eax = t9;
    ecx = 0u;
    edx = t9;
L_102a4ffd: ;
    d10 = xi_ldf64(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    if ((xi_fsw(d10, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d10, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_102a5021;
    }
    eax = xi_fsw(d10, (XI_GLOBAL(uint32_t, 0x10340bb0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    d11 = xi_ldf64(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    if (d11 <= (XI_GLOBAL(uint32_t, 0x10340ba8u))) goto L_102a5026;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (XI_GLOBAL(uint32_t, 0x10340ba8u)), (*pnx_top), 0u, in_fswx);
L_102a5021: ;
    if ((int32_t)(ecx + 1u) < (int32_t)edx)
    {
        ecx = ecx + 1u;
        goto L_102a4ffd;
    }
    ecx = ecx + 1u;
L_102a5026: ;
    d12 = xi_ldf64(pnx_sp0 + (-96));
    d13 = xi_ldf64(pnx_sp0 + (-88));
    d14 = xi_ldf64(pnx_sp0 + (-80));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_ldf64(pnx_sp0 + (-80)) * (XI_GLOBAL(uint32_t, 0x10340b30u))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 + d12) + xi_fr(pnx_fcw, xi_ldf64(pnx_sp0 + (-88)) * (XI_GLOBAL(uint32_t, 0x10340b30u))))) - xi_ldf64(pnx_sp0 + (-72))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 + d13) + xi_ldf64(pnx_sp0 + (-96))) - xi_fr(pnx_fcw, d14 + d14)) + xi_ldf64(pnx_sp0 + (-72))) * xi_ldf64(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))))));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * xi_ldf64(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))))) + xi_ldf64(pnx_sp0 + (-96)))) + xi_ldf64(pnx_sp0 + (-88))));
    return eax;
    return eax;
}
