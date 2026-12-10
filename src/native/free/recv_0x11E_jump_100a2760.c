/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x11E_jump_100a2760.h"
#include "RecvServRes_100a21a0.h"

void recv_0x11E_jump(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (RecvServRes(in_eax, &pnx_callee_eax), 0u);
      if (uVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, uVar1) + (316), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, uVar1) + (316)) | 0x400000));
      }
      *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
/* COW_LIFTED END */
}
