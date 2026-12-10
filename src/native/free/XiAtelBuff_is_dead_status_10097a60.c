/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_is_dead_status_10097a60.h"

uint32_t XiAtelBuff_is_dead_status(unsigned char *self, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t v = xi_ld32(self + (368));

    /* The original never writes edx, so leave it exactly as it was on entry. */
    *out_edx = in_edx;

    if (v == 2u || v == 3u)
    {
        /* mov al, 1: set low byte to 1, preserve upper 24 bits */
        return (v & 0xFFFFFF00u) | 1u;
    }

    /* xor al, al: clear low byte, preserve upper 24 bits */
    return v & 0xFFFFFF00u;
    return 0u;
}
