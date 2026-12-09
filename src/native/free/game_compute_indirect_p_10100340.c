/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_p_10100340.h"

uint32_t game_compute_indirect_p(uint32_t arg0, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t *out_eax)
{
const uint32_t target = arg0 + 0x2Eu;
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, target) + (0));
    const uint16_t sub = (uint16_t)arg2;
    const uint16_t res = (uint16_t)(old - sub);

    xi_st16(XI_PTR(unsigned char *, target) + (0), (uint16_t)(res));

    /* Original: eax = [esp+4]; edx is never written. */
    *out_eax = arg0;

    return arg0;
    return eax;
}
