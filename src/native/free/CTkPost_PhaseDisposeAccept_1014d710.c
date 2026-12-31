/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseDisposeAccept_1014d710.h"
#include "SendReqPost_accept_100f7e10.h"

void CTkPost_PhaseDisposeAccept(uint32_t param_1, uint32_t in_eax, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (76)) + -1;
      cVar1 = (SendReqPost_accept(1u, in_edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      if (cVar1 == '\0') {
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x13));
        return;
      }
      xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (93), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(iVar2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(300));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0xf));
      return;
/* COW_LIFTED END */
}
