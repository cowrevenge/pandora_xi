/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_d_stub_1025a560.h"
#include "atexit_with_DmsgText_CallFreeData_on_static_object_d_1025a580.h"
#include "construct_static_rect_clear_stub_c_1025a570.h"

void forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_d_stub(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (construct_static_rect_clear_stub_c((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_1025a580_1025a560((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
