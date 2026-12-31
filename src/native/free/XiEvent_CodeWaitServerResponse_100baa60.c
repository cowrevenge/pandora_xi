/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100baa60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWaitServerResponse_100baa60.h"
#include "SendPendingTag_100a0510.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeWaitServerResponse(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);
*out_eax = 0u;
*out_edx = 0u;
*out_eax = (*out_edx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    char cVar2;
    cVar2 = (int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + 1 + (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598))));
      if (cVar2 == '\0') {
        uVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (608))) + (384));
        if ((uVar1 & 1) == 0) {
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (608))) + (384), (uint32_t)(uVar1 & 0xfffffffe ^ 1));
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          return;
        }
        cVar2 = SendPendingTag((*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_ecx, out_edx);
        if (cVar2 != '\0') {
          xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 2));
          xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (608))) + (388), (uint32_t)(0));
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          return;
        }
      }
      else {
        if (cVar2 != '\x01') {
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          return;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (608))) + (384)) & 1) == 0) {
          (XiEvent_setwork(2, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (608))) + (388)), 0u, (pnx_sp0_src - 0x14u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
          xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 4));
        }
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
      return;
/* COW_LIFTED END */
}
