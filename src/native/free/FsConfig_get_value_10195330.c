/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_get_value_10195330.h"
#include "FsConfig_getConfigEntry_101954d0.h"

void FsConfig_get_value(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = FsConfig_getConfigEntry(in_ecx, in_eax, &pnx_callee_edx);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (8))); return;
/* COW_LIFTED END */
}
