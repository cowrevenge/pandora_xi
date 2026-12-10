/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGuildMaxList_100eb1b0.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

void gcGuildMaxList(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    pcVar1 = (uint32_t)gcGuildGetList_shared_step(in_eax, &pnx_callee_edx);
      if (pcVar1 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      if (xi_ld8(XI_PTR(unsigned char *, pcVar1) + (0)) == '\x01') {
        *out_eax = (uint32_t)((uint32_t)(uint8_t)xi_ld8(XI_PTR(unsigned char *, pcVar1) + (1))); return;
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
