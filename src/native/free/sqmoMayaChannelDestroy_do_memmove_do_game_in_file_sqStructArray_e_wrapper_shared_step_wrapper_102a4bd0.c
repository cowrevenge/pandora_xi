/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_wrapper_102a4bd0.h"
#include "sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_102a4c30.h"

uint32_t sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step_wrapper(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t t2;
    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (60))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    sqmoMayaChannelDestroy_do_memmove_do_game_in_file_sqStructArray_e_wrapper_shared_step(arg1, cow_f2bits(d1), 0u, 0u, 0u, (pnx_esp - 0xcu), arg1, cow_f2bits(d1), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return arg1 + 0x70u;
    return 0u;
}
