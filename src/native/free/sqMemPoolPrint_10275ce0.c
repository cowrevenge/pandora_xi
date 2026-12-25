/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqMemPoolPrint_10275ce0.h"
#include "sq_debug_printf_102858b0.h"

void sqMemPoolPrint(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    uint32_t puVar2;
    int iVar3;
    iVar3 = 0;
      puVar2 = 0x1099cf4cu;
      do {
        pcVar1 = 0x103b2bc8u;
        if (iVar3 != (XI_GLOBAL(uint32_t, 0x1099d1f8u))) {
          pcVar1 = 0x103d3c84u;
        }
        *out_eax = sq_debug_printf(0x103b2bacu, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = sq_debug_printf(0x103b2b94u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = sq_debug_printf(0x103b2b80u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = sq_debug_printf(0x103b2b6cu, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = sq_debug_printf(0x103b2b58u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        puVar2 = puVar2 + 4u * (uint32_t)(0x18);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
      return;
/* COW_LIFTED END */
}
