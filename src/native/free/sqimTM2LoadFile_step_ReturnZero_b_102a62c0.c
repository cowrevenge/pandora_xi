/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a62c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2LoadFile_step_ReturnZero_b_102a62c0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "game_do_fread_10298a60.h"
#include "sqIOSwapBytes_10292150.h"

void sqimTM2LoadFile_step_ReturnZero_b(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = game_do_fread(in_esi, 1u, 48u, (*out_eax), param_2, 0u, in_esi, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 != 0x30) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      iVar1 = (SqScriptRead_ReturnZero(&pnx_callee_eax), 0u);
      if (iVar1 != 0) {
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_1, 4, 3, (pnx_esp - 0x10u), param_1, 3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_1 + 0xc, 2, 2, (pnx_esp - 0x10u), param_1 + 0xc, 2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_1 + 0x14, 2, 2, (pnx_esp - 0x10u), param_1 + 0x14, 2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_1 + 0x18, 8, 2, (pnx_esp - 0x10u), param_1 + 0x18, 2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_1 + 0x28, 4, 2, (pnx_esp - 0x10u), param_1 + 0x28, 2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0xff) & 0xffu)); return;
/* COW_LIFTED END */
}
