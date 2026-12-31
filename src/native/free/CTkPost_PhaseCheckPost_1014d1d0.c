/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseCheckPost_1014d1d0.h"
#include "SendReqPost_check_100f7d70.h"

void CTkPost_PhaseCheckPost(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = SendReqPost_check(1, (pnx_sp0_src - 0xcu), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x13));
        return;
      }
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0xfdffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(300));
      xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (93), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(2));
      return;
/* COW_LIFTED END */
}
