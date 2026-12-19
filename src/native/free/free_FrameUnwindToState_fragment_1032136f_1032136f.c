/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032136f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_FrameUnwindToState_fragment_1032136f_1032136f.h"

uint32_t free_FrameUnwindToState_fragment_1032136f(uint32_t in_eax, uint32_t in_ebp)
{
uint32_t param = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-20));
    pnx_gcall(0x103213a6u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));
    return in_eax;
    return 0u;
}
