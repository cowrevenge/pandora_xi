/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102725a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarScene_do_sqxfXformTD_Update_wrapper_102725a0.h"
#include "StAvatarScene_do_sqxfXformTD_Update_10272540.h"

void StAvatarScene_do_sqxfXformTD_Update_wrapper(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      do {
        (StAvatarScene_do_sqxfXformTD_Update(iVar1, (pnx_esp - 0x8u), iVar1, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 5);
      return;
/* COW_LIFTED END */
}
