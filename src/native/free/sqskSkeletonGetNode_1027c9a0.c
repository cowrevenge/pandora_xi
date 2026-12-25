/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskSkeletonGetNode_1027c9a0.h"
#include "sq_debug_printf_102858b0.h"

void sqskSkeletonGetNode(uint32_t *param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 < 0) || (((int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 40u))) <= (int32_t)(param_2)))) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        *out_eax = (uint32_t)(uintptr_t)(sq_debug_printf(0x103b4520u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 32u)) + param_2 * 0xf8)); return;
/* COW_LIFTED END */
}
