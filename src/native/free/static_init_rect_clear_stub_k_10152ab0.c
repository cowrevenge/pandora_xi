/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "static_init_rect_clear_stub_k_10152ab0.h"
#include "atexit_with_fs_free_owned_pointer_thunk_on_static_object_l_10152ad0.h"
#include "rect_clear_on_static_object_l_10152ac0.h"

void static_init_rect_clear_stub_k(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (rect_clear_on_static_object_l((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_10152ad0_10152ab0((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
