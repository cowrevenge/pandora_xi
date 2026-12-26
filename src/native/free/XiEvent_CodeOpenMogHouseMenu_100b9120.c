/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeOpenMogHouseMenu_100b9120.h"
#include "YkMyroom_fn_101d6110_101d6110.h"

void XiEvent_CodeOpenMogHouseMenu(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkMyroom_fn_101d6110(0, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), out_edx), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 1));
      return;
/* COW_LIFTED END */
}
