/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100882d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_send_player_action_100882d0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void AtelIdle_send_player_action(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x1047d6a0u)) == '\0') {
        iVar1 = menu_fulllog_fn_101cc4f0();
        if ((iVar1 != 0) && ((xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) >> 9 & 1) != 0)) {
          iVar1 = (send_0x01A_action_wrapper(xi_ld32(XI_PTR(unsigned char *, iVar1) + (116)), xi_ld32(XI_PTR(unsigned char *, iVar1) + (120)), 0x14, 0, 0, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          if (iVar1 == 0) {
            XI_GLOBAL(uint32_t, 0x1047d6a0u) = (uint32_t)('\x01');
;
          }
        }
      }
      return;
/* COW_LIFTED END */
}
