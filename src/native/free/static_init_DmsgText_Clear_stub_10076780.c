/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10076780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "static_init_DmsgText_Clear_stub_10076780.h"
#include "DmsgText_Clear_on_static_object_10076790.h"
#include "atexit_with_file_buffer_release_data_on_static_object_100767a0.h"

void static_init_DmsgText_Clear_stub(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (DmsgText_Clear_on_static_object((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_100767a0_10076780((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
