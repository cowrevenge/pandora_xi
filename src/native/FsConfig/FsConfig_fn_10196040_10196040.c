/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_fn_10196040_10196040.h"

void FsConfig_fn_10196040(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) == param_2) && ((xi_ld8(XI_PTR(unsigned char *, param_1) + (40)) & 1) == 0)) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      if (((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) != -1) &&
         ((((int32_t)(param_2) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)))) || (((int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28))) < (int32_t)(param_2)))))) {
        param_2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (32));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_2));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) != 0) {
        pnx_gcall(0x10193bc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8))));
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
