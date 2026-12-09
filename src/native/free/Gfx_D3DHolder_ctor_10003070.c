/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_D3DHolder_ctor_10003070.h"

void Gfx_D3DHolder_ctor(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032963cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      puVar2 = param_1 + 4u * (uint32_t)(0x12);
      for (iVar1 = 0x10b; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (1140), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
