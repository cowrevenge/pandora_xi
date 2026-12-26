/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ada0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Blend_FreeResult_1018ada0.h"
#include "YmFreeMem_prefixed_10028700.h"

void Blend_FreeResult(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 32u)));
      if ((puVar1 != (uint32_t)0x0) && ((xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) >> 2 & 1) != 0)) {
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), in_eax, (pnx_esp - 0x8u), in_eax), 0u);
      }
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
