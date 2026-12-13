/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103285f4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_length_error_dtor_eh_unwind_103285f4.h"
#include "exception_dtor_10327511.h"

uint32_t std_length_error_dtor_eh_unwind(uint32_t *ebp, uint32_t in_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t self = 0u;
self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u))));
    exception_dtor(XI_CAST(unsigned char *, self), self, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    return in_eax;
    return 0u;
}
