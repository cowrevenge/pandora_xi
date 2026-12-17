/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_GetActor_10141670.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInspect_BeginInspect_101347b0.h"
#include "XiActorHandle_GetActor_10081550.h"

void send_do_GetActor(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, in_ecx), in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx);
      if (iVar1 != 0) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (112))) + (368)) != 1) {
          (CTkInspect_BeginInspect(0u, 0u, 0u, 0u, 0u, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_fswx, in_eax, in_ebp, in_edi, in_edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
          return;
        }
        CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, in_ecx), 269751984u, 32u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx);
      }
      return;
/* COW_LIFTED END */
}
