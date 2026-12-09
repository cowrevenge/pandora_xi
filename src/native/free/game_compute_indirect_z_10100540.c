/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_z_10100540.h"

uint32_t game_compute_indirect_z(uint32_t param1, uint32_t param3, uint32_t edx_in, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ecx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t addr = param1 + 0x12u;
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    const uint16_t add = (uint16_t)param3;
    const uint16_t res = (uint16_t)(old + add);

    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)(res));

    /* mov cx, word ptr [esp + 0xc] preserves the high 16 bits of ecx. */
    *out_ecx = (in_ecx & 0xFFFF0000u) | (uint32_t)add;

    /* The original never writes edx. */
    *out_edx = edx_in;

    /* eax is left as the value loaded from [esp + 4]. */
    return param1;
    return 0u;
}
