/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CIfmod_wrapper_1004e200_1004e200.h"

void free_CIfmod_wrapper_1004e200(uint32_t *sp0, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_fpush(pnx_st, pnx_top, arg_0x4);
    xi_fpush(pnx_st, pnx_top, arg_0x8);
    ((uint32_t (*)(void))(uintptr_t)0x103138fau)();
}
