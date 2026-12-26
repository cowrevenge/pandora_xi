/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_request_region_map_on_open_101fa660.h"
#include "map_request_conquest_and_status_101fa680.h"

void YkWndMapMain_YkWndMapMain_request_region_map_on_open(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (map_request_conquest_and_status(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608)), (pnx_esp - 0x10u)), 0u);
      return;
/* COW_LIFTED END */
}
