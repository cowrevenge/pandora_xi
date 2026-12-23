/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqop_read_u32_10289580.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103121bf_103121bf.h"
#include "sqIOSwapBytes_10292150.h"

void sqop_read_u32(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (fn_103121bf(in_esi, 1u, 4u, (*out_eax), 0u, 0u, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      iVar2 = (SqScriptRead_ReturnZero(&pnx_callee_eax), 0u);
      if (iVar2 != 0) {
        (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), in_esi, 4u, 1u, (pnx_esp - 0x10u), in_esi, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)((iVar1 != 4) + -1); return;
/* COW_LIFTED END */
}
