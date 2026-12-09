/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_shared_step_1018d0d0.h"

void CMoSchedularTask_Interpret_step_ctor_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336868u));
      puVar2 = param_1 + 4u * (uint32_t)(9);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (30), (uint16_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
