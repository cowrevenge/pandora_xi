/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_dtor_10263a00.h"
#include "DeleteMediaType_1026a640.h"

void CMediaSample_dtor(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x103407a0u);
;
      if ((*(uint32_t *)((char *)(param_1) + 60u)) != 0) {
        (DeleteMediaType((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60u))), 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
