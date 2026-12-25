/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_b_stub_10152eb0.h"
#include "atexit_with_DmsgText_CallFreeData_on_static_object_b_10152ed0.h"
#include "construct_static_rect_clear_stub_a_10152ec0.h"

void forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_b_stub(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (construct_static_rect_clear_stub_a((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_10152ed0_10152eb0((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
