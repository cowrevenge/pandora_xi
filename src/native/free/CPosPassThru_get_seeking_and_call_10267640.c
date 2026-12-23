/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CPosPassThru_get_seeking_and_call_10267640.h"
#include "CPosPassThru_GetSeekingLongLong_10267610.h"

void CPosPassThru_get_seeking_and_call(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_eax)) + (80))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(in_edi), 0u);
      if (iVar1 < 0) {
        uVar2 = CPosPassThru_GetSeekingLongLong(XI_CAST(unsigned char *, (*out_ecx)), 0x10269a40u, param_2, in_edi, (*out_edx), in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(uVar2); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
