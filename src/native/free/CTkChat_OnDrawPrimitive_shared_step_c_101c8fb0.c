/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_shared_step_100ed650.h"

void CTkChat_OnDrawPrimitive_shared_step_c(uint32_t param_1, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CTkChat_OnDrawPrimitive_shared_step_c_shared_step(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 275131944u, 21u, (*out_eax), in_ebx, (*out_ecx), (*out_edx), in_esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
      *out_eax = (uint32_t)(0x10662e28u); return;
/* COW_LIFTED END */
}
