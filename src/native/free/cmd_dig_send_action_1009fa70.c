/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009fa70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_dig_send_action_1009fa70.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void cmd_dig_send_action(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t puVar2;
    uint32_t uVar3;
    *out_eax = menu_fulllog_fn_101cc4f0();
      cVar1 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, (*out_ecx)), 255u);
      if (cVar1 == '\0') {
        cVar1 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, (*out_ecx)), 255u);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
      }
      puVar2 = (uint32_t)gcZoneCharID(&pnx_callee_edx);
      uVar3 = (send_0x01A_action_wrapper(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0)), xi_ld32(XI_PTR(unsigned char *, puVar2) + (4)), 0x11, 0, 0, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar3); return;
/* COW_LIFTED END */
}
