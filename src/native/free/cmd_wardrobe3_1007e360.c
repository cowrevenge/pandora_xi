/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_wardrobe3_1007e360.h"
#include "item_bag_window_open_by_container_101daf70.h"

void cmd_wardrobe3(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = item_bag_window_open_by_container(11u, 0u, 0u, in_eax, in_ecx, 0u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
      if (cVar1 == '\0') {
        param_3 = -param_3;
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
