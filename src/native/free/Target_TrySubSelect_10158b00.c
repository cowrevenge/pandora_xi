/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Target_TrySubSelect_10158b00.h"
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"

void Target_TrySubSelect(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((((int8_t)(*(uint8_t *)((char *)(param_1) + 89u)) != '\0') || ((int32_t)(*(uint32_t *)((char *)(param_1) + 196u)) != 0)) &&
         ((int8_t)(*(uint8_t *)((char *)(param_1) + 88u)) != '\0')) {
        cVar1 = (TargetMenu_IsCommand76Or77Active(0u, 0u, 0u, &pnx_callee_eax), 0u);
        if (cVar1 != '\0') {
          pnx_gcall(0x10159ba0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2));
        }
      }
      return;
/* COW_LIFTED END */
}
