/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeTestBitJump_100b0250.h"
#include "XiEvent_eventgetcode_100afa90.h"
#include "XiEvent_getwork_100af4b0.h"
#include "getworkofs_7XiEventFii_native_100af4c0.h"

void XiEvent_CodeTestBitJump(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    int iVar2;
    uint32_t uVar3;
    iVar2 = (XiEvent_getwork(3u, in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      uVar3 = getworkofs_7XiEventFii_native(0u, XI_CAST(unsigned char *, param_1), iVar2 >> 5, (uint32_t)((*out_edx)), in_esi, in_esi, (pnx_sp0_src - 0x14u), 1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
      if ((1 << ((uint8_t)iVar2 & 0x1f) & uVar3) == 0) {
        uVar1 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, param_1), 5u, &pnx_callee_eax), pnx_callee_eax);
        xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(uVar1));
        return;
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 7));
      return;
/* COW_LIFTED END */
}
