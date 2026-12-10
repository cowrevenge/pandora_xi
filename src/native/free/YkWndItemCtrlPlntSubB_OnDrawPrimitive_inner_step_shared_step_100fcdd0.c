/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcdd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"

void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint32_t local_4;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        bVar1 = 0;
        local_4 = 0;
        do {
          if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40c44 + local_4 * 0x9c)) == '\x12') {
            *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40c44 + local_4 * 0x9c); return;
          }
          bVar1 = bVar1 + 1;
          local_4 = (uint32_t)bVar1;
        } while (bVar1 < 2);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
