/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bced0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_wrapper_101bced0.h"
#include "word_filter_list_filenames_101bd820.h"

uint32_t word_filter_list_filenames_wrapper(uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10662DC0u));

    if (self == 0u)
    {
        return 0xFFFFFFFFu;
    }

    /*
     * Original tail jmp passes the current ecx (the loaded global pointer)
     * to 0x101bd820.  The target ends in a bare ret, so the caller pops
     * any stack arguments; this wrapper has none.
     */
    *out_eax = (pnx_gcall(0x101bd820u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(self)), 0u);

    return (*out_eax);
    return 0u;
}
