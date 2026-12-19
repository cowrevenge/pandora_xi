/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "rand_thunk_a_wrapper_10116d10.h"

uint32_t rand_thunk_a_wrapper(uint32_t param, uint32_t eax, uint32_t edx, uint32_t in_eax)
{
if (xi_ld8(XI_PTR(unsigned char *, param) + (308)) & 1u)
    {
        /* Original: xor eax, eax; ret.  edx is untouched. */
        return 0u;
    }

    /* Original: jmp 0x100d7e80 (tail call).  Preserve the target's eax/edx. */
    (void)pnx_gcall(0x100d7e80u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));
    return in_eax;
    return 0u;
}
