/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10042660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_SetEmapTexture_10042660.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"

void CMoOtTask_SetEmapTexture(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032aeb0u));
      *out_eax = (CMoTask_unlink_from_list((*out_ecx)), 0u);
      *out_eax = (CMoTask_Destructor(in_esi, (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      if ((param_2 & 1) != 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x10028710u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_esi));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
