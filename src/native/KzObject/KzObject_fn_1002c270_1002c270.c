/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002c270_1002c270.h"
#include "KzObject_KzObject_sum_part_vertex_counts_1002a700.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void KzObject_fn_1002c270(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this;
    uint32_t piVar1;
    piVar1 = (uint32_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1, &pnx_callee_eax), pnx_callee_eax);
      this = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      while (this != (uint32_t)0x0) {
        (KzObject_KzObject_sum_part_vertex_counts(0u, XI_CAST(struct KzObject *, 0u), this, param_1, 0, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
        piVar1 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) + 4);
        this = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      }
      return;
/* COW_LIFTED END */
}
