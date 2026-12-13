/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_in_file_sqArray_f_102a3aa0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqMemRealloc_10275eb0.h"

void Sqgx_in_file_sqArray_f(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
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
    uint32_t uVar1;
    *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(param_2);
;
      if ((*(uint32_t *)((char *)(param_1) + 32u)) == 0) {
        uVar1 = sqMemPoolAlloc(0u, 0u, 1, param_2 * 4, 0x103bd72cu, 0xe8, in_eax, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(uVar1);
;
        return;
      }
    uVar1 = (uint32_t)(uintptr_t)(sqMemRealloc(0u, XI_CAST(unsigned char *, 0u), in_ecx, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 32u))), param_2 << 2, 0x103bd72cu, 0xe7, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 32u))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
