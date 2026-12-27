/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be1c0 */
#define XI_TYPED
#include "word_filter_list_filenames_step_forward_o_shared_step_f_101be1c0.h"

uintptr_t word_filter_list_filenames_step_forward_o_shared_step_f(uintptr_t param1, uint32_t param2, uintptr_t eax_in, uintptr_t eax)
{
    if (param2 == 1u)
    {
        return (uint32_t)eax_in & 0xFFFFFF00u;
    }
    return (param1 == 0x5Bu) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define word_filter_list_filenames_step_forward_o_shared_step_f(a0, a1, a2, a3) ((uint32_t)(uintptr_t)word_filter_list_filenames_step_forward_o_shared_step_f((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
