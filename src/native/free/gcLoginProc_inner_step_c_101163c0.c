/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101163c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginProc_inner_step_c_101163c0.h"

void gcLoginProc_inner_step_c(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 16u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (324012));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (2592), (uint32_t)(1));
      puVar3 = (uint32_t)(iVar1 + 0xa24);
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = param_2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
