/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_COMBINE_10081460.h"

void cmdf_COM_COMBINE(uint32_t param)
{
const uint32_t addr = 0x1047d499u;
    const uint32_t shift = param & 31u;

    /* al = 1; shl al, cl */
    uint8_t al = (shift >= 8u) ? 0u : (uint8_t)(1u << shift);

    /* cl = [0x1047d499]; not al; and cl, al; [0x1047d499] = cl */
    uint8_t dat = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(dat & (uint8_t)~al)));
}
