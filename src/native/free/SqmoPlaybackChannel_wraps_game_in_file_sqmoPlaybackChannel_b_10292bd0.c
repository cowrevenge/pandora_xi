/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b_10292bd0.h"
#include "game_in_file_sqmoPlaybackChannel_b_10292c20.h"

void SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t puVar3;
    *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_2);
;
      (game_in_file_sqmoPlaybackChannel_b(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_edi, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(param_4);
;
    puVar3 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 44u)));
      for (uVar1 = param_2 * param_3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_5) + (0))));
        param_5 = param_5 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_5) + (0))));
        param_5 = (uint32_t)((int)param_5 + 1);
        puVar3 = (uint32_t)((int)puVar3 + 1);
      }
      return;
/* COW_LIFTED END */
}
