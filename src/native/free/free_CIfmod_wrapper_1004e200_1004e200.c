/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CIfmod_wrapper_1004e200_1004e200.h"
#include "free_CIfmod_103138fa_103138fa.h"

void free_CIfmod_wrapper_1004e200(uint32_t pnx_sp0_src, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
xi_fpush(pnx_st, pnx_top, arg_0x4);
    xi_fpush(pnx_st, pnx_top, arg_0x8);
    free_CIfmod_103138fa(0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
}
