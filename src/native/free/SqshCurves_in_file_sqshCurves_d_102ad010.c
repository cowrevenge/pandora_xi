/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ad010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_d_102ad010.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"

void SqshCurves_in_file_sqshCurves_d(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 52u)) != 0) {
        *out_eax = (SqObject_Release((*out_eax), (pnx_esp - 0x8u), (*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      if ((*(uint32_t *)((char *)(param_1) + 72u)) != 0) {
        *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 72u))), 0x103bef68u, 0x74, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        *(uint32_t *)((char *)(param_1) + 72u) = (uint32_t)(0);
;
      }
      if ((*(uint32_t *)((char *)(param_1) + 80u)) != 0) {
        *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 80u))), 0x103bef68u, 0x75, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        *(uint32_t *)((char *)(param_1) + 80u) = (uint32_t)(0);
;
      }
      if ((*(uint32_t *)((char *)(param_1) + 96u)) != 0) {
        *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 96u))), 0x103bef68u, 0x76, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(0);
;
      }
      if ((*(uint32_t *)((char *)(param_1) + 100u)) != 0) {
        *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 100u))), 0x103bef68u, 0x77, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(0);
;
      }
      if ((*(uint32_t *)((char *)(param_1) + 104u)) != 0) {
        *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 104u))), 0x103bef68u, 0x78, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        *(uint32_t *)((char *)(param_1) + 104u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
