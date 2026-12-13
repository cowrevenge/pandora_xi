/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eae80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcRecvGuildOpen_100eae80.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

void gcRecvGuildOpen(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = gcGuildGetList_shared_step(0u, &pnx_callee_edx);
      if (iVar1 != 0) {
        xi_st8(XI_PTR(unsigned char *, iVar1) + (1), (uint8_t)(0));
      }
      iVar1 = gcGuildGetList_shared_step(1u, &pnx_callee_edx);
      if (iVar1 != 0) {
        xi_st8(XI_PTR(unsigned char *, iVar1) + (1), (uint8_t)(0));
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
