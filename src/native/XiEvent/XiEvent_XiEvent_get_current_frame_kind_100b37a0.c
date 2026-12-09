/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b37a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_get_current_frame_kind_100b37a0.h"

void XiEvent_XiEvent_get_current_frame_kind(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (600)) * 0x20 + param_1;
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (36)) == 0xff) {
        *out_eax = (uint32_t)(-1); return;
      }
      *out_eax = (uint32_t)(-(uint32_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1) + (58)) != (int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (570)))); return;
/* COW_LIFTED END */
}
