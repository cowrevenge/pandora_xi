/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_mode_flag_set_10081450.h"

void chat_mode_flag_set(uint32_t param, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
const uint32_t shift = param & 31u;
    const uint32_t mask = (uint32_t)(uint8_t)(1u << shift);

    /* mov cl, byte ptr [esp + 4] */
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (param & 0xFFu);

    /* mov al, 1; shl al, cl */
    *out_eax = (in_eax & 0xFFFFFF00u) | mask;

    /* or byte ptr [0x1047d499], al */
    const uint32_t addr = 0x1047d499u;
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)) | mask)));
}
