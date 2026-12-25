/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101528e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_d_101528e0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_d(uint32_t edx_arg, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t ecx_arg = 0x10578658u;

    *out_eax = (fs_free_owned_pointer(ecx_arg, (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);

    return (*out_eax);
    return 0u;
}
