/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_102b3a00.h"
#include "game_in_file_sqStructArray_e_wrapper_b_102b3a30.h"
#include "sqMemPoolAlloc_10275da0.h"

void game_in_file_sqStructArray(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = sqMemPoolAlloc(0u, 0u, 1u, 48u, 272367168u, 112u, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      (game_in_file_sqStructArray_e_wrapper_b(XI_CAST(uint32_t *, uVar1), XI_CAST(uint32_t *, param_1), (*out_eax), 0u, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
