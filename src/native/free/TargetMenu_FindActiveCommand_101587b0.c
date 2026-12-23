/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101587b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_FindActiveCommand_101587b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

void TargetMenu_FindActiveCommand(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    char cVar2;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (12));
      while ((iVar1 != 0 &&
             (cVar2 = CTkInputCtrl_fn_10123a70(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), (*out_edx), (pnx_esp - 0x14u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4))), 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), cVar2 != '\x01'))) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (28));
        param_1 = param_1 + 4u * (uint32_t)(4);
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12))); return;
/* COW_LIFTED END */
}
