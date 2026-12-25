/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "static_init_CTkItemData_ctor_stub_1015d820.h"
#include "CTkItemData_ctor_on_static_object_1015d830.h"
#include "atexit_with_CTkMenuMng_dtor_on_static_object_1015d840.h"

void static_init_CTkItemData_ctor_stub(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkItemData_ctor_on_static_object((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_1015d840_1015d820((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
