/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_Refresh_10261ff0.h"

void CEnumPins_Refresh(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_eax)) + (20))), 0x10u, 0u, 0u, 0u, 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(uVar1));
      uVar1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
