/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100298d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "static_init_MathVector_ReturnThis_stub_a_100298d0.h"
#include "MathVector_ReturnThis_on_static_object_b_100298e0.h"
#include "atexit_with_MathVector_Nop_on_static_object_b_100298f0.h"

void static_init_MathVector_ReturnThis_stub_a(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (MathVector_ReturnThis_on_static_object_b((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_100298f0_100298d0((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
