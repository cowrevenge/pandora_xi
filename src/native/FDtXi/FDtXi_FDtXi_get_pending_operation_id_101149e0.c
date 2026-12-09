/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101149e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_FDtXi_get_pending_operation_id_101149e0.h"

void FDtXi_FDtXi_get_pending_operation_id(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0) {
        *out_eax = (uint32_t)(-1); return;
      }
      if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b6cu))) + (560)) == ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b6cu))) + (562)) + 1U & 7)) {
        *out_eax = (uint32_t)(-1); return;
      }
      *out_eax = (uint32_t)((int)(short)((uint8_t)((char)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b6cu))) + (560)) - 1) & 7)); return;
/* COW_LIFTED END */
}
