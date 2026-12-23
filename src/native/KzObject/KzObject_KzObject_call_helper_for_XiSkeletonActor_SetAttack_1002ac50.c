/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002ac50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack_1002ac50.h"
#include "KzMotionQueList_KzMotionQueList_remove_by_id_1001b0b0.h"

void KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KzMotionQueList_KzMotionQueList_remove_by_id(XI_CAST(struct KzMotionQueList *, (*out_ecx)), in_eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
