/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_sys_is_initialized_100dbca0.h"

uint32_t nt_sys_is_initialized()
{
const uint32_t v = (XI_GLOBAL(uint32_t, 0x10492DB4u));
    return (v & 0xFFFFFF00u) | (v != 0u ? 1u : 0u);
    return 0u;
}
