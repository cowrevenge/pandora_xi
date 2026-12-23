/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cursor_HasTargetHover_10126270.h"
#include "CTkInputCtrl_GetMouseTarget_10158d90.h"

void Cursor_HasTargetHover(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (CTkInputCtrl_GetMouseTarget((*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(iVar1 != 0) & 0xffu)); return;
/* COW_LIFTED END */
}
