/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_v_10152d60.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_v(uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx_val = 0x105785F8u;
    /* edx is not modified by this function - it passes through from the caller */
    return (fs_free_owned_pointer(ecx_val, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 0u;
}
