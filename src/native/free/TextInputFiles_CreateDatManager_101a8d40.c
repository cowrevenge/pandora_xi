/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CreateDatManager_101a8d40.h"
#include "TextInputFiles_get_dat_manager_101b9e60.h"

void TextInputFiles_CreateDatManager(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10662db0u) = (uint32_t)(TextInputFiles_get_dat_manager(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx));
;
      return;
/* COW_LIFTED END */
}
