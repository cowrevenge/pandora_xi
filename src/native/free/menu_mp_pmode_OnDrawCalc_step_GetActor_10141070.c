/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnDrawCalc_step_GetActor_10141070.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "XiActorHandle_GetActor_10081550.h"

void menu_mp_pmode_OnDrawCalc_step_GetActor(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    int iVar3;
    iVar2 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      if (iVar2 == 0) {
        *out_eax = (uint32_t)(-1); return;
      }
      iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (112));
      if (iVar2 == 0) {
        *out_eax = (uint32_t)(-1); return;
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (368)) == 1) {
        *out_eax = (uint32_t)(3); return;
      }
      cVar1 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (cVar1 != '\0') {
        iVar3 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), 0u);
        if (iVar3 != 0) {
          *out_eax = (uint32_t)((iVar3 != iVar2) + 1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
