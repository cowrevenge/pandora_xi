/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100799d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_random_100799d0.h"
#include "TextCommand_ParseNumber_10079a00.h"
#include "gcDiceSet_100f8ea0.h"

void cmd_random(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    uVar2 = 0;
      if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) != 0) {
        uVar2 = TextCommand_ParseNumber(XI_CAST(unsigned char *, (*out_ecx)), (*out_ecx), 0u, (*out_edx), &pnx_callee_edx);
      }
      cVar1 = (gcDiceSet(uVar2, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (cVar1 != '\x01') {
        param_3 = -param_3;
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
