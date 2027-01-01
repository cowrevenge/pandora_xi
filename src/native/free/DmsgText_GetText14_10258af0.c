/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetText14_10258af0.h"
#include "XiString_c_str_1018d470.h"

uint32_t DmsgText_GetText14(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    { pnx_callee_eax = in_eax; return (XiString_c_str(XI_CAST(uint32_t *, self + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
}
