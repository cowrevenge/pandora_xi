/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c29ec.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_cHRM_102c29ec.h"

void png_get_cHRM(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t *param_5, uint32_t *param_6, uint32_t *param_7, uint32_t *param_8, uint32_t *param_9, uint32_t *param_10, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((param_1 == 0) || (param_2 == 0)) || ((xi_ld8(XI_PTR(unsigned char *, param_2) + (8)) & 4) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      if (param_3 != (uint32_t)0x0) {
        xi_stf64(XI_PTR(unsigned char *, param_3) + (0), (uint64_t)((double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (128))));
      }
      if ((uint32_t)(uintptr_t)(param_4) != (uint32_t)0x0) {
        *(double *)((char *)(param_4) + 0u) = (double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (132));
;
      }
      if ((uint32_t)(uintptr_t)(param_5) != (uint32_t)0x0) {
        *(double *)((char *)(param_5) + 0u) = (double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (136));
;
      }
      if ((uint32_t)(uintptr_t)(param_6) != (uint32_t)0x0) {
        *(double *)((char *)(param_6) + 0u) = (double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (140));
;
      }
      if ((uint32_t)(uintptr_t)(param_7) != (uint32_t)0x0) {
        *(double *)((char *)(param_7) + 0u) = (double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (144));
;
      }
      if ((uint32_t)(uintptr_t)(param_8) != (uint32_t)0x0) {
        *(double *)((char *)(param_8) + 0u) = (double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (148));
;
      }
      if ((uint32_t)(uintptr_t)(param_9) != (uint32_t)0x0) {
        *(double *)((char *)(param_9) + 0u) = (double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (152));
;
      }
      if ((uint32_t)(uintptr_t)(param_10) != (uint32_t)0x0) {
        *(double *)((char *)(param_10) + 0u) = (double)xi_ldf32(XI_PTR(unsigned char *, param_2) + (156));
;
      }
      *out_eax = (uint32_t)(4); return;
/* COW_LIFTED END */
}
