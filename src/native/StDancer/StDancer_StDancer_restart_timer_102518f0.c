/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102518f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_StDancer_restart_timer_102518f0.h"
#include "StDancer_restart_timer_inner_step_10250b00.h"
#include "sqTimerNow_102750b0.h"

void StDancer_StDancer_restart_timer(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (4)) & 4) != 0) {
        if (param_3 != 0) {
          iVar1 = sqTimerNow(0u, XI_CAST(unsigned char *, 0u), param_1, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
          *out_eax = (StDancer_restart_timer_inner_step(0x10669158u, param_2, iVar1 - (int32_t)xi_ld32(XI_PTR(unsigned char *, param_2 * 4) + (275157376)), &pnx_callee_eax), 0u);
          return;
        }
        uVar2 = sqTimerNow(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, param_2 * 4) + (275157376), (uint32_t)(uVar2));
      }
      return;
/* COW_LIFTED END */
}
