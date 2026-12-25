/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_i_10152a20.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_i(uint32_t ecx, uint32_t edx, uint32_t saved_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t ecx_val = 0x10578518u;
    /* Tail call to 0x10257860 as fastcall: ecx is param_1, edx is param_2 */
    uint32_t result = (fs_free_owned_pointer(ecx_val, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
    /* Preserve edx from entry as the original does */
    *out_edx = saved_edx;
    return result;
    return 0u;
}
