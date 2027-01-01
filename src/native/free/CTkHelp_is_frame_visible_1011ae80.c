/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ae80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_is_frame_visible_1011ae80.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

void CTkHelp_is_frame_visible(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, param_1), (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (105)) == '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1) + (68)) == '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
