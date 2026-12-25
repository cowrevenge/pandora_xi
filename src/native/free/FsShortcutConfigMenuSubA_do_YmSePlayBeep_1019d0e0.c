/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenuSubA_do_YmSePlayBeep_1019d0e0.h"
#include "FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc_1019c820.h"
#include "YmSePlayBeep_10037c50.h"

void FsShortcutConfigMenuSubA_do_YmSePlayBeep(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    bVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (40));
      if (bVar1 == 0) {
        return;
      }
      if ((1 < bVar1) && (bVar1 < 0xc)) {
    switchD_1019d114_caseD_47:
        *out_eax = (YmSePlayBeep(XI_CAST(unsigned char *, param_1), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st8(XI_PTR(unsigned char *, param_1) + (40), (uint8_t)(0));
        return;
      }
      switch(bVar1) {
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4b:
      case 0x4c:
      case 0x4d:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
        goto switchD_1019d114_caseD_47;
      default:
        *out_eax = (FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(XI_CAST(unsigned char *, in_ecx), (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st8(XI_PTR(unsigned char *, param_1) + (40), (uint8_t)(0));
        return;
      }
/* COW_LIFTED END */
}
