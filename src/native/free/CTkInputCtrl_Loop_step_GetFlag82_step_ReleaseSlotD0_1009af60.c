/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009af60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0_1009af60.h"
#include "XiAtelBuff_fn_100926c0_100926c0.h"

void CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ebx = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (((param_2 != 0) && (((*(uint32_t *)((char *)(param_1) + 312u)) >> 0x1a & 1) == param_2)) &&
         (param_3 != ((*(uint32_t *)((char *)(param_1) + 312u)) >> 0x16 & 0xf))) {
        (XiAtelBuff_fn_100926c0(0u, XI_CAST(struct XiAtelBuff *, 0u), in_ebx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi), pnx_callee_eax);
      }
    uVar1 = (uint32_t)(uintptr_t)((param_2 << 0x1a ^ (*(uint32_t *)((char *)(param_1) + 312u))) & 0x4000000 ^ (*(uint32_t *)((char *)(param_1) + 312u)));
      uVar1 = (param_3 << 0x16 ^ uVar1) & 0x3c00000 ^ uVar1;
      *(uint32_t *)((char *)(param_1) + 312u) = (uint32_t)((param_4 << 0x1b ^ uVar1) & 0x78000000 ^ uVar1);
;
      return;
/* COW_LIFTED END */
}
