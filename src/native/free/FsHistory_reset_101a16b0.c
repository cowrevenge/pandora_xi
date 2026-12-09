/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a16b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_reset_101a16b0.h"

void FsHistory_reset(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    uint32_t puVar3;
    xi_st32(XI_PTR(unsigned char *, param_1) + (1560), (uint32_t)(0));
      puVar1 = param_1;
      for (iVar2 = 0x25; puVar3 = puVar1 + 4u * (uint32_t)(1), iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
        puVar1 = puVar3;
      }
      xi_st16(XI_PTR(unsigned char *, puVar3) + (0), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, puVar1) + (6), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1516), (uint32_t)(0));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
