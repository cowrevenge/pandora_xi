/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102729a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_global_state_small_b_102729a0.h"

void StAvatar_global_state_small_b(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    *out_edx = (XI_GLOBAL(uint32_t, 0x1099b164u));
    { *out_eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b164u)) + xi_ld32(XI_PTR(unsigned char *, 0x1099bb74u + param_1 * 4u)))) == 1u; return; }
}
