/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_f_10152960.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_f(uint32_t edx_save, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t ecx_val = 0x105784B8u;
    const uint32_t result = (fs_free_owned_pointer(ecx_val, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
    *out_edx = edx_save;
    return result;
    return 0u;
}
