/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_GetDispListHd_1002d980.h"
#include "KzOSM_GetDispListHd_inner_step_1002d9a0.h"

void KzOSM_GetDispListHd(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (KzOSM_GetDispListHd_inner_step(0u, XI_CAST(unsigned char *, 0u), param_1, xi_ld32(XI_PTR(unsigned char *, param_1) + (54)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      if (xi_ld16(XI_PTR(unsigned char *, param_1) + (88)) != 0) {
        *out_eax = (KzOSM_GetDispListHd_inner_step(0u, XI_CAST(unsigned char *, 0u), in_esi, xi_ld32(XI_PTR(unsigned char *, param_1) + (84)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
