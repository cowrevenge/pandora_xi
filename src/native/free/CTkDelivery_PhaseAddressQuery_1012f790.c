/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseAddressQuery_1012f790.h"
#include "SendReqPost_query_100f7f10.h"

void CTkDelivery_PhaseAddressQuery(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = SendReqPost_query(0u, param_1 + 0x1c6, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (93), (uint8_t)(0));
        xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(0x1a));
        return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (498), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (448), (uint32_t)(300));
      xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(8));
      return;
/* COW_LIFTED END */
}
