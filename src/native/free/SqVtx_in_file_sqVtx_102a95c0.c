/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a95c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqMemFree_10276110.h"
#include "sqVtx_in_file_sqVtx_102a9a10.h"

void SqVtx_in_file_sqVtx(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      do {
        *out_eax = (uint32_t)(uintptr_t)((sqVtx_in_file_sqVtx((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), iVar1, (*out_eax), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u));
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0xc);
      *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), 0x103be750u, 0x72, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
