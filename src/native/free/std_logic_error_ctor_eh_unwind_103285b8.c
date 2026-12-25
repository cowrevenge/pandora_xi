/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103285b8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_logic_error_ctor_eh_unwind_103285b8.h"
#include "exception_dtor_10327511.h"

uint32_t std_logic_error_ctor_eh_unwind(uint32_t *ebp, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t self = 0u;
self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 20u))));
    *out_eax = exception_dtor(XI_CAST(unsigned char *, self), self, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);
    return (*out_eax);
    return 0u;
}
