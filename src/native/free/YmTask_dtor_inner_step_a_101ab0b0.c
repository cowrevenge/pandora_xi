/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_inner_step_a_101ab0b0.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_inner_step_a(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x106627ecu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x106627ecu)) != 0) {
        operator_delete((*out_eax), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        XI_GLOBAL(uint32_t, 0x106627ecu) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
