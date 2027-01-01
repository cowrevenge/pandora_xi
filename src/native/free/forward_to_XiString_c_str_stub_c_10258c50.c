/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_XiString_c_str_stub_c_10258c50.h"
#include "XiString_c_str_1018d470.h"

uint32_t forward_to_XiString_c_str_stub_c(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    { pnx_callee_eax = in_eax; return (XiString_c_str(XI_CAST(uint32_t *, self + 4u), &pnx_callee_eax), pnx_callee_eax); }
}
