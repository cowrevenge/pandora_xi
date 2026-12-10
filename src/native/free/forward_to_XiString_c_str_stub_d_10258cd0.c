/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_XiString_c_str_stub_d_10258cd0.h"
#include "XiString_c_str_1018d470.h"

uint32_t forward_to_XiString_c_str_stub_d(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t adjusted_self = 0u;
adjusted_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_ecx = adjusted_self;

    const uint32_t result = (XiString_c_str(XI_CAST(uint32_t *, adjusted_self), &pnx_callee_eax), 0u);

    *out_edx = in_edx;
    return result;
    return 0u;
}
