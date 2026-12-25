/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cd4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_SetSlotMotion_100cd4e0.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void CXiSkeletonActor_SetSlotMotion(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);
*out_ecx = in_edi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((*out_ecx), &pnx_callee_eax), 0u);
      if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != 0) {
        *out_eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(in_edi, &pnx_callee_eax), 0u);
        *out_eax = (CYyMotionQue_SetSlotMotion(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, 0, 0, (*out_edx), (pnx_esp - 0x2cu), &pnx_callee_eax, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
