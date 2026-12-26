/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_step_forward_o_shared_step_e_101be1e0.h"

uint32_t word_filter_list_filenames_step_forward_o_shared_step_e(uint32_t byteArg, uint32_t wordArg, uint32_t eaxIn, uint32_t *out_eax)
{
*out_eax = 0u;

    if (byteArg == 1u)
    {
        return eaxIn & 0xFFFFFF00u;
    }

    return (wordArg == 0x5Du) ? 1u : 0u;
    return 0u;
}
