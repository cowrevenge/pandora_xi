/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_resetDataFileParam_100dbb40.h"
#include "nt_sys_clear_restart_flags_10017660.h"

void NT_SYS_resetDataFileParam(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (nt_sys_clear_restart_flags(), 0u);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
