/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_clear_uncoded_band_102cf240.h"

void atrac3_dec_clear_uncoded_band(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
*out_edx = param_1;
*out_edi = in_esi;
*out_eax = 0u;
*out_ecx = 128u;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    puVar3 = (uint32_t)(param_2 * 0x200 + 0x1240 + param_1);
      for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      iVar2 = param_2 * 4 + 0x228;
      do {
        iVar1 = iVar2 + 0x10;
        xi_st32(XI_PTR(unsigned char *, iVar2 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), (uint32_t)(0));
        iVar2 = iVar1;
      } while (iVar1 < 0x1228);
      return;
/* COW_LIFTED END */
}
