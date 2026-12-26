/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100767b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "file_buffer_release_data_on_static_object_100767b0.h"
#include "file_buffer_release_data_10257b40.h"

void file_buffer_release_data_on_static_object(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = 0x1047d220u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (file_buffer_release_data(0x1047d220u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
