/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326f1e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_logic_error_what_10326f1e.h"

void std_logic_error_what(uint32_t *param_1, uint32_t *out_eax)
{
    uint32_t eax;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x10u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x10u));
    }
    else
    {
        eax = 0x1033ce70u;
    }
    { *out_eax = eax; return; }
}
