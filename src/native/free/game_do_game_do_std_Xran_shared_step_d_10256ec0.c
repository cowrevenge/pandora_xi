/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10256ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_std_Xran_shared_step_d_10256ec0.h"
#include "operator_delete_10311bf0.h"

void game_do_game_do_std_Xran_shared_step_d(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      if (iVar2 != 0) {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, iVar2) + (-1));
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          *out_eax = operator_delete((uint32_t)(iVar2 + -1), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        }
        else {
          xi_st8(XI_PTR(unsigned char *, iVar2) + (-1), (uint8_t)(cVar1 + -1));
        }
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      if ((param_2 & 1) != 0) {
        *out_eax = operator_delete(param_1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
