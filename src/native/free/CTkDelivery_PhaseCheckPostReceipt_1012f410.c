/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseCheckPostReceipt_1012f410.h"
#include "SendReqPost_check_100f7d70.h"

void CTkDelivery_PhaseCheckPostReceipt(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = SendReqPost_check(2, (pnx_esp - 0x8u), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(0x1a));
        return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (448), (uint32_t)(300));
      xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(2));
      return;
/* COW_LIFTED END */
}
