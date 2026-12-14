/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMovie_CXiMovie_UpdateIfPresent_1021d440.h"
#include "CXiMovie_UpdateIfPresent_inner_step_1021d960.h"

uint32_t CXiMovie_CXiMovie_UpdateIfPresent()
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10666E7Cu));

    if (self == 0u)
    {
        return 0u;
    }

    return CXiMovie_UpdateIfPresent_inner_step(XI_CAST(unsigned char *, self), 0u, self, 0u, &pnx_callee_eax, &pnx_callee_ecx);
    return 0u;
}
