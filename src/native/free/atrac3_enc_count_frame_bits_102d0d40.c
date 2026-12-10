/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d0d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_count_frame_bits_102d0d40.h"

void atrac3_enc_count_frame_bits(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    iVar4 = 0;
      iVar2 = xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + 4u * (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (256))))) + 0xff >> 8;
      xi_st32(XI_PTR(unsigned char *, param_2) + (260), (uint32_t)(iVar2));
      iVar3 = param_1 + 0x2af0 + iVar2 * 0xcc;
      do {
        piVar1 = (uint32_t)(iVar3 + -0xcc);
        iVar3 = iVar3 + -0xcc;
        iVar2 = iVar2 + -1;
        iVar4 = iVar4 + xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      } while (iVar2 != 0);
      *out_eax = (uint32_t)((iVar4 * 3 + xi_ld32(XI_PTR(unsigned char *, param_2) + (260))) * 3); return;
/* COW_LIFTED END */
}
