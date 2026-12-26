/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_syncFocusPostwork_10130120.h"
#include "SendReqPost_work_100f7b70.h"

void CTkDelivery_syncFocusPostwork(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (444));
      if ((-1 < iVar1) && (iVar1 < 8)) {
        (SendReqPost_work(2u, in_eax, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (444), (uint32_t)(0xffffffff));
      return;
/* COW_LIFTED END */
}
