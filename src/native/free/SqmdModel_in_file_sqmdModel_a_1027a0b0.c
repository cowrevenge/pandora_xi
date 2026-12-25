/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_in_file_sqmdModel_a_1027a0b0.h"
#include "sq_debug_printf_102858b0.h"

void SqmdModel_in_file_sqmdModel_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 0:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 32u)) + param_3 * 4)); return;
      case 1:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 48u)) + param_3 * 4)); return;
      case 2:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 64u)) + param_3 * 4)); return;
      case 3:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 84u)) + param_3 * 4)); return;
      case 4:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 100u)) + param_3 * 4)); return;
      default:
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        *out_eax = sq_debug_printf(0x103b3cfcu, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(0); return;
      }
/* COW_LIFTED END */
}
