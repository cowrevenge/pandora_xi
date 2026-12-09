/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_1000d680_1000d680.h"

uint32_t KzOSM_fn_1000d680()
{
const uint32_t ptr = (XI_GLOBAL(uint32_t, 0x104566E8u));
    return (ptr & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ptr) + (9));
    return 0u;
}
