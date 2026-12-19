/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_q_10152c20.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_q(uint32_t edx_val)
{
const uint32_t target = 0x10257860u;
    const uint32_t ecx_val = 0x105786b8u;

    const uint32_t result = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx_val), (uint32_t)(uintptr_t)(edx_val));

    return result;
    return 0u;
}
