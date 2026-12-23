/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_send_0x102_extended_job_wrapper_a_100fd210.h"
#include "send_do_send_0x102_extended_job_100fd230.h"

void send_do_send_0x102_extended_job_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    send_do_send_0x102_extended_job((*out_edx), (*out_ecx), in_eax, 1u, 0u, param_3, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u));
      return;
/* COW_LIFTED END */
}
