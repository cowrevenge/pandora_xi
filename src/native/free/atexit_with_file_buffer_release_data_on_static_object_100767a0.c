/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100767a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atexit_with_file_buffer_release_data_on_static_object_100767a0.h"
#include "fn_103134c6_103134c6.h"

void atexit_with_file_buffer_release_data_on_static_object(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    fn_103134c6(268920752u, in_eax, (*out_edx), in_eax, param_1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
