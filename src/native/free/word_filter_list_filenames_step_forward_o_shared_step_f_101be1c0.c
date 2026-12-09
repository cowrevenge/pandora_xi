/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_step_forward_o_shared_step_f_101be1c0.h"

uint32_t word_filter_list_filenames_step_forward_o_shared_step_f(uint32_t param1, uint32_t param2, uint32_t eax_in, uint32_t eax)
{
if (param2 == 1u)
    {
        /* xor al, al: clear only the low byte of eax. */
        return eax_in & 0xFFFFFF00u;
    }

    /* xor eax, eax; cmp word ptr [esp + 4], 0x5b; sete al */
    return (param1 == 0x5Bu) ? 1u : 0u;
    return 0u;
}
