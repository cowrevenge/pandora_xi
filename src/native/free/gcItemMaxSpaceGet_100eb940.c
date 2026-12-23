/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t gcItemMaxSpaceGet(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
const uint32_t base = (XI_GLOBAL(uint32_t, 0x104DFD98u));

    if (base == 0u)
    {
        return 0xFFu;
    }

    const uint32_t arg = arg_0x4;
    *out_ecx = arg;

    return (base & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, base + arg + 0x19891u));
    return 0u;
}
