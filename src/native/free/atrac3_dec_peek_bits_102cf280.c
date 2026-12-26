/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_peek_bits_102cf280.h"

void atrac3_dec_peek_bits(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;
*out_edx = (*out_eax);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(param_1 + (param_2 >> 3));
      *out_eax = (uint32_t)(0xffff >> (param_3 & 0x1f) &
             (uint32_t)(uint16_t)((((uint32_t)(xi_ld8(XI_PTR(unsigned char *, puVar1) + (0))) & 0xffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, puVar1) + (1))) & 0xffu)) >> (param_3 - ((uint8_t)param_2 & 7) & 0x1f))); return;
/* COW_LIFTED END */
}
