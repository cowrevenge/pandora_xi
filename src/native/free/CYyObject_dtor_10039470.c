/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyObject_dtor_10039470.h"
#include "CYyObject_CYyObject_dtor_inner_step_10039490.h"

void CYyObject_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CYyObject_CYyObject_dtor_inner_step(XI_CAST(struct CYyObject *, param_1), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      if ((param_2 & 1) != 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_esi));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
