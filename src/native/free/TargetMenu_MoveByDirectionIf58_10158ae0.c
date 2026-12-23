/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_MoveByDirectionIf58_10158ae0.h"
#include "BINDATAtoMenber_10159970.h"

uint32_t TargetMenu_MoveByDirectionIf58(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((int8_t)(*(uint8_t *)((char *)(param_1) + 89u)) == '\0') && ((int32_t)(*(uint32_t *)((char *)(param_1) + 196u)) == 0)) ||
         ((int8_t)(*(uint8_t *)((char *)(param_1) + 88u)) == '\0')) {
        return 0;
      }
      return (BINDATAtoMenber(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), pnx_esp, &pnx_callee_edx), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
