/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_340_wrapper_100f1960.h"

void pol_viewer_api_slot_340_wrapper(uint32_t param_1, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10310136u)((((uint32_t)((short)((uint32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (0))) & 0xffffu)), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), xi_ld32(XI_PTR(unsigned char *, param_1) + (16)));
      return;
/* COW_LIFTED END */
}
