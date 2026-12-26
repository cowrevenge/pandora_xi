/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPasswd_OnDrawPrimitive_10206740.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"

void YkWndPasswd_OnDrawPrimitive(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_esi);
      uVar2 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_esi);
      if ((*(uint32_t *)((char *)(param_1) + 56u)) != (uint32_t)0x0) {
        pnx_gcall_at(pnx_esp, 0x101c60e0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 56u))), (uint32_t)(uintptr_t)((*out_edx)), 6u, (uint32_t)(uintptr_t)(uVar1), (uint32_t)(uintptr_t)(uVar2), (uint32_t)(uintptr_t)((int)(short)param_2), (uint32_t)(uintptr_t)((int)(short)param_3), 200u, 1u);
      }
      return;
/* COW_LIFTED END */
}
