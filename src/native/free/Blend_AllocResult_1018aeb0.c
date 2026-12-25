/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018aeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Blend_AllocResult_1018aeb0.h"
#include "Mem_AllocObject_10028640.h"

void Blend_AllocResult(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)Mem_AllocObject(XI_CAST(unsigned char *, (*out_ecx)), 172u, 2u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
      if (puVar1 != (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) | 4));
      }
      return;
/* COW_LIFTED END */
}
