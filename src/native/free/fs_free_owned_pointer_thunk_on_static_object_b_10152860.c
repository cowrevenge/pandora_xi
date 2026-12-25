/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_b_10152860.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_b(uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t ecx_val = 0x10578688u;
    /* Save edx in case the callee modifies it; for a true tail call, callee's edx is what returns. */
    /* The original is a jmp, so callee's eax and edx are directly returned to our caller. */
    *out_eax = (fs_free_owned_pointer(ecx_val, (*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (*out_eax);
    return 0u;
}
