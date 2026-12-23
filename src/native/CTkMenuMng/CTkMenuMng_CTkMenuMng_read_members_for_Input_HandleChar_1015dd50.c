/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015dd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_1015dd50.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_forward_101185c0.h"

uint32_t CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar(uint32_t *param_1, uint32_t in_eax, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 84u)) == 0) {
        return 0;
      }
      return (CTkMenuCtrlData_CTkMenuCtrlData_forward(XI_CAST(struct CTkMenuCtrlData *, (*out_ecx)), (*out_edx), arg_0x4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
