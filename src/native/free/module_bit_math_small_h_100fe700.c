/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_small_h_100fe700.h"
#include "module_bit_math_routine_b_100fe6b0.h"

uint32_t module_bit_math_small_h(uint32_t *sp0, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0xc, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t CF = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t callee_result;
    uint32_t param3;
    uint32_t mask;

    (module_bit_math_routine_b(arg1, arg2, eax, &pnx_callee_eax), 0u);

    callee_result = in_eax;
    param3 = arg_0xc;

    /*
       neg al:
         CF = (al != 0)
       sbb eax, eax:
         eax = 0 if CF == 0, else 0xFFFFFFFF
    */
    mask = ((callee_result & 0xFFu) != 0u) ? 0xFFFFFFFFu : 0u;

    *out_edx = in_edx;
    *out_ecx = param3;

    return mask & param3;
    return eax;
}
