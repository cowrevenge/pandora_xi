/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a_1011a770.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

void CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((int)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (48))) + (0))) + (14))); return;
/* COW_LIFTED END */
}
