/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_ReleaseRef_10063b20.h"

void CMoSpline_ReleaseRef(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + -1;
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(iVar1));
      if (iVar1 == 0) {
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != (uint32_t)0x0) {
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 1u, 1u);
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
