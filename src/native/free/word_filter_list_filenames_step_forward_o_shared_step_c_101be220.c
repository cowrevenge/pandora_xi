/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_step_forward_o_shared_step_c_101be220.h"

uint32_t word_filter_list_filenames_step_forward_o_shared_step_c(uint32_t eax0, uint32_t byteArg, uint32_t wordArg)
{
if ((uint8_t)byteArg == 1u)
    {
        return eax0 & 0xFFFFFF00u;
    }

    return ((uint16_t)wordArg == 0x5eu) ? 1u : 0u;
    return 0u;
}
