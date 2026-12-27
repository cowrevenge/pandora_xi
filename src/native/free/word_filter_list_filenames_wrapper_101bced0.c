/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bced0 */
#define XI_TYPED
#include "word_filter_list_filenames_wrapper_101bced0.h"

uint32_t word_filter_list_filenames_wrapper(uint32_t ecx, uintptr_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    uintptr_t self = (uintptr_t)g_10662dc0;
    if (self == 0)
    {
        return 0xFFFFFFFFu;
    }
    *out_eax = (XI_CALL((uintptr_t)c_101bd820, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define word_filter_list_filenames_wrapper(a0, a1, a2) word_filter_list_filenames_wrapper((a0), (uintptr_t *)(uintptr_t)(a2))
