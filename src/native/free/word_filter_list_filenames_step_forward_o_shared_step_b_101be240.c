/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_step_forward_o_shared_step_b_101be240.h"

uint32_t word_filter_list_filenames_step_forward_o_shared_step_b(uint32_t eax_in, uint32_t arg1_low16, uint32_t arg2_low8)
{
if ((uint8_t)arg2_low8 == 1u)
    {
        return eax_in & 0xFFFFFF00u;
    }

    return ((uint16_t)arg1_low16 == 0x2eu) ? 1u : 0u;
    return 0u;
}
