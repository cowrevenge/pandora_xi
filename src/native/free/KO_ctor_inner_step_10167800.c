/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_ctor_inner_step_10167800.h"

void KO_ctor_inner_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = (*out_ecx);
*out_ecx = 27u;
*out_eax = 0u;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336634u));
      puVar1 = param_1 + 4u * (uint32_t)(2);
      for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      puVar1 = 0x10621994u;
      xi_st32(XI_PTR(unsigned char *, param_1) + (104700), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (98428), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (213308), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (213312), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (213316), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (213320), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (213324), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (213328), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (213336), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (213332), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (213340), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (213341), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (213342), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (213343), (uint8_t)(0));
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0x80800808));
        puVar1 = puVar1 + 4u * (uint32_t)(4);
      } while ((int)puVar1 < 0x10621a14);
      XI_GLOBAL(uint32_t, 0x106219f4u) = (uint32_t)(0x80088008);
;
      XI_GLOBAL(uint32_t, 0x10621a04u) = (uint32_t)(0x80088008);
;
      xi_st8(XI_PTR(unsigned char *, param_1) + (213304), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (213305), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (213306), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (213307), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
