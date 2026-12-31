/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fe80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseGiveup_1012fe80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

void CTkDelivery_PhaseGiveup(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x10578158u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0) {
        ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), in_eax, 133u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), 133u, 0u, 0u, &pnx_callee_eax, out_edx);
      }
      xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (93), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (438), (uint16_t)(0x18));
      xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(0x15));
      return;
/* COW_LIFTED END */
}
