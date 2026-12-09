/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneSysInit_global_state_small_100e6000.h"

uint32_t gcZoneSysInit_global_state_small(uint32_t in_ecx, uint32_t *out_ecx)
{
const uint32_t base = (XI_GLOBAL(uint32_t, 0x104DFD98u));

    if (base == 0u)
    {
        return 0u;
    }

    const uint32_t flag = xi_ld8(XI_PTR(unsigned char *, base) + (184136));
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (flag & 0xFFu);

    if (flag == 0u)
    {
        return 0u;
    }

    return (uint32_t)(base + 0x2CDD4u);
    return 0u;
}
