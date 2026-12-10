/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_do_shared_step_a_wrapper_inner_step_100e8eb0.h"

void XiEvent_do_shared_step_a_wrapper_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint32_t local_c;
    uint32_t local_8;
    local_c = 0;
      do {
        bVar1 = 0;
        local_8 = 0;
        do {
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ec +
                      (uint32_t)xi_ld8(XI_PTR(unsigned char *, local_8 + local_c * 100 + 0x9534 + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) * 0x70 +
                      local_c * 0x8c4)) == param_1) {
            *out_eax = (uint32_t)(local_8 + local_c * 0x14); return;
          }
          bVar1 = bVar1 + 1;
          local_8 = (uint32_t)bVar1;
        } while (bVar1 < 0x14);
        bVar1 = (char)local_c + 1;
        local_c = (uint32_t)bVar1;
      } while (bVar1 < 7);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
