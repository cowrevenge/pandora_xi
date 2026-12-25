/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008f200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ResetCamera_1008f200.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void XiAtelBuff_ResetCamera(uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = menu_fulllog_fn_101cc4f0();
      *out_eax = (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80))), iVar1 + 4, in_edi, in_esi, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (160)) == 0) {
        *out_eax = (Camera_SetPosition(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80)), iVar1 + 4, (*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return;
      }
      *out_eax = (Camera_PlaceRelativeToActor(0u, XI_CAST(unsigned char *, 0u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80)), 0x1035af40u, (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (160)), in_edi, (*out_edx), in_esi, in_fswx, in_ebx, in_esi, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
