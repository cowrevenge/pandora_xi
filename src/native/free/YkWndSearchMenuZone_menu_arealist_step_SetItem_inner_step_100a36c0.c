/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a36c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_100a36c0.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uint32_t YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x7u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 12u, 442u);
        return 0;
      }
      return (XiAtelMess_format_braced_shared_step((*out_ecx), (*out_edx), (*out_eax), pnx_esp), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
