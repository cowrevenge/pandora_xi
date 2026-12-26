/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorColorMenu_OnRecvRequest_1019d4b0.h"
#include "FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc_1019c820.h"

void FsTextColorColorMenu_OnRecvRequest(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (40)) != '\0') {
        (FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(XI_CAST(unsigned char *, in_ecx), in_eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, out_edx), 0u);
        xi_st8(XI_PTR(unsigned char *, param_1) + (40), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
