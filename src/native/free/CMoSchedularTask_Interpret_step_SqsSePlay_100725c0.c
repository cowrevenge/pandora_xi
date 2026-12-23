/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100725c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_SqsSePlay_100725c0.h"
#include "CMoSchedularTask_do_FindFile_10072610.h"
#include "SqsSePlay_10072290.h"

void CMoSchedularTask_Interpret_step_SqsSePlay(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_4 == 0xffffffff) {
        SqsSePlay(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_edx);
        *out_eax = (uint32_t)(param_1); return;
      }
      XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d130u)) + 1);
;
      CMoSchedularTask_do_FindFile(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, param_2, param_3 & param_4, param_4, (XI_GLOBAL(uint32_t, 0x1047d130u)), 0, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
