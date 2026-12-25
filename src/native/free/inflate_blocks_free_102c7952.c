/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7952.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_blocks_free_102c7952.h"
#include "inflate_blocks_reset_102c70f0.h"

void inflate_blocks_free(uint32_t param_1, uint32_t *param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (inflate_blocks_reset(XI_CAST(unsigned char *, (*out_ecx)), in_edi, in_esi, 0u, in_edi, (*out_edx), in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 40u)))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (40))));
      pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 40u)))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (36))));
      pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 40u)))), (uint32_t)(uintptr_t)(param_1));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
