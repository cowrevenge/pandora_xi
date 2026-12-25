/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdTextureFind_in_file_sqimImage_10298560.h"
#include "game_in_file_sqimImage_102984f0.h"
#include "sqMemFree_10276110.h"
#include "sqrdTextureFind_in_file_sqimImage_inner_step_102a5f90.h"

void sqrdTextureFind_in_file_sqimImage(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (sqrdTextureFind_in_file_sqimImage_inner_step(0u, 0u, (*out_eax), (*out_ecx), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(uintptr_t)((game_in_file_sqimImage((uint32_t *)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
      *out_eax = (uint32_t)(uintptr_t)(sqMemFree((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), 0x103bbc70u, 0x49, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
