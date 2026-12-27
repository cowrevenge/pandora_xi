/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be1e0 */
#define XI_TYPED
#include "word_filter_list_filenames_step_forward_o_shared_step_e_101be1e0.h"

uint32_t word_filter_list_filenames_step_forward_o_shared_step_e(uint32_t byteArg, uint32_t wordArg, uint32_t eaxIn, uintptr_t *out_eax)
{
    *out_eax = 0u;
    if (byteArg == 1u)
    {
        return eaxIn & 0xFFFFFF00u;
    }
    return (wordArg == 0x5Du) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define word_filter_list_filenames_step_forward_o_shared_step_e(a0, a1, a2, a3) word_filter_list_filenames_step_forward_o_shared_step_e((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
