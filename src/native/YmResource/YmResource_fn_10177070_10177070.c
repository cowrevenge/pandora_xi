/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_10177070_10177070.h"
#include "YmFreeMem_prefixed_10028700.h"

void YmResource_fn_10177070(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x1033671cu);
;
      if ((*(uint32_t *)((char *)(param_1) + 4u)) != 0) {
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u))), (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)))), 0u);
      }
      return;
/* COW_LIFTED END */
}
