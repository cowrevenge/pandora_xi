/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8bd4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_GetDesc_102e8bd4.h"

void CD3DXRenderToEnvMap_GetDesc(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (param_2 == (uint32_t)0x0) {
        uVar1 = 0x8876086c;
      }
      else {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((*(uint32_t *)((char *)(param_1) + 12u))));
        xi_st32(XI_PTR(unsigned char *, param_2) + (4), (uint32_t)((*(uint32_t *)((char *)(param_1) + 16u))));
        xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)((*(uint32_t *)((char *)(param_1) + 20u))));
        xi_st32(XI_PTR(unsigned char *, param_2) + (12), (uint32_t)((*(uint32_t *)((char *)(param_1) + 24u))));
        uVar1 = 0;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
