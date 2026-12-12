/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101953f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_saveConfig_101953f0.h"

void FsConfig_saveConfig(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (9)) == '\x01') {
        ((uint32_t (*)(void))(uintptr_t)0x10195640u)();
        ((uint32_t (*)(void))(uintptr_t)0x10195900u)();
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
