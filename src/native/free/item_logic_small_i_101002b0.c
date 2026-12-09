/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101002b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_logic_small_i_101002b0.h"

uint32_t item_logic_small_i(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax, uint32_t entry_edx, uint32_t in_ecx, uint32_t *out_ecx, uint32_t *out_edx)
{
(void)param2;

    const uint32_t p = param1;
    const uint8_t c = (uint8_t)param3;

    /* mov cl, byte ptr [esp + 0xc] */
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint32_t)c;

    /* mov dl, byte ptr [eax + 0x2b]; sub dl, cl; mov byte ptr [eax + 0x2b], dl */
    uint8_t r1 = (uint8_t)((uint8_t)xi_ld8(XI_PTR(unsigned char *, p) + (43)) - c);
    xi_st8(XI_PTR(unsigned char *, p) + (43), (uint8_t)(r1));
    *out_edx = (entry_edx & 0xFFFFFF00u) | (uint32_t)r1;

    /* mov dl, byte ptr [eax + 0x2c]; sub dl, cl; mov byte ptr [eax + 0x2c], dl */
    uint8_t r2 = (uint8_t)((uint8_t)xi_ld8(XI_PTR(unsigned char *, p) + (44)) - c);
    xi_st8(XI_PTR(unsigned char *, p) + (44), (uint8_t)(r2));
    *out_edx = (entry_edx & 0xFFFFFF00u) | (uint32_t)r2;

    return p;
    return 0u;
}
