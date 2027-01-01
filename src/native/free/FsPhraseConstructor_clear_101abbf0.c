/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_clear_101abbf0.h"
#include "FsHistory_reset_101a16b0.h"

void FsPhraseConstructor_clear(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_edx = (uint32_t)(0u);
*out_ecx = (uint32_t)(112u);
*out_eax = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    (FsHistory_reset(param_1 + 0xa8, out_eax), (*out_eax));
      xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (164), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(0));
      puVar2 = (uint32_t)(param_1 + 0x6c4);
      for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, puVar2) + (2), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2184), (uint32_t)(0));
      puVar2 = (uint32_t)(param_1 + 0x88c);
      for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, puVar2) + (0), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, puVar2) + (2), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2640), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2648), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (3108), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
