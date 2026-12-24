/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b02f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCompareClearBit_100b02f0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#include "setworkofs_7XiEventFiii_native_100af330.h"

void XiEvent_CodeCompareClearBit(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    int iVar4;
    iVar1 = (XiEvent_getwork(3u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      iVar4 = iVar1 >> 5;
      iVar2 = (XiEvent_getwork(5u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar4 < iVar2) {
        uVar3 = getworkofs_7XiEventFii_native(0u, XI_CAST(unsigned char *, 0u), param_1, 1, iVar4, in_esi, (pnx_esp - 0xcu), 1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        (setworkofs_7XiEventFiii_native(0u, XI_CAST(unsigned char *, 0u), param_1, 1, uVar3 & ~(1 << ((uint8_t)iVar1 & 0x1f)), iVar4, in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 7));
      return;
/* COW_LIFTED END */
}
