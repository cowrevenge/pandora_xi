/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiOpening_clear_state_10018ce0.h"

void CXiOpening_clear_state(unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = 0u;

    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(0u));

    for (uint32_t n = 6u; n != 0u; --n)
    {
        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u + (6u - n) * 4u), (uint32_t)(0u));
    }

    *out_ecx = 0u;
}
