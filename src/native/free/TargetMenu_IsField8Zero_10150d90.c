/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_IsField8Zero_10150d90.h"

uint32_t TargetMenu_IsField8Zero(unsigned char *self)
{
const uint32_t val = xi_ld32(self + (8));
    const uint32_t al = (val == 0u) ? 1u : 0u;
    return (val & 0xFFFFFF00u) | al;
    return 0u;
}
