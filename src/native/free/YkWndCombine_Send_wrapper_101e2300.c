/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Send_wrapper_101e2300.h"
#include "YkWndCombine_Send_101e0770.h"

void YkWndCombine_Send_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 0u)) == 0) {
        *out_eax = (uint32_t)(1); return;
      }
      YkWndCombine_Send((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), 0x101e0940u, 0u, 0u, in_ecx, 0u, in_edx, 0u, in_edx, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
