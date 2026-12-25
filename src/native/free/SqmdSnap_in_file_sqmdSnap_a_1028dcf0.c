/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028dcf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdSnap_in_file_sqmdSnap_a_1028dcf0.h"
#include "sqMemFree_10276110.h"

void SqmdSnap_in_file_sqmdSnap_a(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 32u)) != 0) {
        if ((*(uint32_t *)((char *)(param_1) + 44u)) != 0) {
          *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 44u))), 0x103ba65cu, 0x82, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
          *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(0);
;
        }
        if ((*(uint32_t *)((char *)(param_1) + 48u)) != 0) {
          *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 48u))), 0x103ba65cu, 0x83, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
          *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(0);
;
        }
      }
      return;
/* COW_LIFTED END */
}
