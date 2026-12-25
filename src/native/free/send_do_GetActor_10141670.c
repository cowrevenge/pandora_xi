/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_GetActor_10141670.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInspect_BeginInspect_101347b0.h"
#include "XiActorHandle_GetActor_10081550.h"

void send_do_GetActor(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = 0x1047d600u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      if (iVar1 != 0) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (112))) + (368)) != 1) {
          *out_eax = (pnx_gcall(0x101347b0u, 0x5u, 0u, 0u, (uint32_t)(uintptr_t)((*out_edx)), 3u, 0u, 0u, 0u), 0u);
          return;
        }
        *out_eax = pnx_gcall(0x10159440u, 0x6u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)((*out_edx)), 2u, 269751984u, 32u);
      }
      return;
/* COW_LIFTED END */
}
