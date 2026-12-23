/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_get_global_indirect_h_wrapper_10252ab0.h"
#include "game_get_global_indirect_h_1026ecd0.h"
#include "game_get_global_indirect_h_wrapper_inner_step_10270080.h"

void game_get_global_indirect_h_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if (((param_1 != (uint32_t)0x0) && ((xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) & 8) != 0)) &&
         (iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), -1 < iVar1)) {
        iVar2 = (game_get_global_indirect_h(&pnx_callee_eax), 0u);
        if (iVar1 < iVar2) {
          (game_get_global_indirect_h_wrapper_inner_step(iVar1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
