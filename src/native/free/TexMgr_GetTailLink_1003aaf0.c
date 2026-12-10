/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003aaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_GetTailLink_1003aaf0.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexMgr_GetTailLink(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    piVar2 = (uint32_t)(TexMgr_GetField8(in_ecx, &pnx_callee_eax), 0u);
      for (iVar1 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)); iVar1 != 0; iVar1 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (56))) {
        piVar2 = (uint32_t)(iVar1 + 0x38);
      }
      *out_eax = (uint32_t)(piVar2); return;
/* COW_LIFTED END */
}
