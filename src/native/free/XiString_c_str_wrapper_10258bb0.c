/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_c_str_wrapper_10258bb0.h"
#include "XiString_c_str_1018d470.h"

uint32_t XiString_c_str_wrapper(uint32_t param_1, uint32_t param_2, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (param_2 != 0u) goto L_10258bc3;
    reg_eax = param_2;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (XiString_c_str(XI_CAST(uint32_t *, param_1 + 4u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_10258bc3: ;
    reg_eax = param_2;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t3 = (XiString_c_str(XI_CAST(uint32_t *, param_1 + 0x10u), &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    return eax;
}
