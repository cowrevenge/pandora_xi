/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntUdpClose_inner_step_100e0a00.h"

uint32_t ntUdpClose_inner_step()
{
const uint32_t p = (XI_GLOBAL(uint32_t, 0x104DFD98u));

    if (p == 0u)
    {
        return 0u;
    }

    xi_st8(XI_PTR(unsigned char *, p) + (108184), (uint8_t)(0u));
    return (p & 0xFFFFFF00u) | 1u;
    return 0u;
}
