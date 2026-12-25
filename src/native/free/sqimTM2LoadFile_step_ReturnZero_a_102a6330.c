/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a6330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2LoadFile_step_ReturnZero_a_102a6330.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "game_do_fread_10298a60.h"
#include "sqIOSwapBytes_10292150.h"

void sqimTM2LoadFile_step_ReturnZero_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uVar3 = param_2 * 4 + 0x18;
      uVar1 = uVar3 & 0x8000000f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
      }
      if (uVar1 != 0) {
        uVar3 = uVar3 + (0x10 - uVar1);
      }
      uVar1 = game_do_fread(param_1, 1, uVar3, param_3, (*out_eax), 0u, in_esi, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx);
      if (uVar1 != uVar3) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar2 = (SqScriptRead_ReturnZero(&pnx_callee_eax), 0u);
      if (iVar2 != 0) {
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_1, 8, 2, (pnx_esp - 0x10u), param_1, 2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_1 + 0x10, 4, param_2, (pnx_esp - 0x10u), param_1 + 0x10, param_2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(uVar3); return;
/* COW_LIFTED END */
}
