/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginZonechangeProcEnd_100ef610.h"
#include "gcZoneEnd_100f9db0.h"

void gcLoginZonechangeProcEnd(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    gcZoneEnd((*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) + 1);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
