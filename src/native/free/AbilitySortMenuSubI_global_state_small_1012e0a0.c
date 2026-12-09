/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubI_global_state_small_1012e0a0.h"

uint32_t AbilitySortMenuSubI_global_state_small(uint32_t unused_arg0, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
(void)unused_arg0;

    uint32_t eax = in_eax;
    uint8_t flag = (uint8_t)arg1;

    if (flag == 0u)
    {
        *out_edx = in_edx;
        return eax & 0xFFFFFF00u;
    }

    uint32_t ptr = (XI_GLOBAL(uint32_t, 0x10578194u));
    xi_st8(XI_PTR(unsigned char *, ptr) + (36), (uint8_t)(1u));

    *out_edx = in_edx;
    return ptr;
    return eax;
}
