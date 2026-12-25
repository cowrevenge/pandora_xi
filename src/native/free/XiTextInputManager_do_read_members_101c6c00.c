/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_do_read_members_101c6c00.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_XiTextInputManager_is_context_active_101c68f0.h"
#include "XiTextInputManager_XiTextInputManager_read_members_101c68e0.h"

void XiTextInputManager_do_read_members(uint32_t param_1, uint32_t in_ecx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      *out_eax = XiTextInputManager_XiTextInputManager_read_members(XI_CAST(struct XiTextInputManager *, in_ecx));
      *out_eax = XiTextInputContext_getString(XI_CAST(unsigned char *, uVar1), (*out_edx), 0u, (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (XiTextInputManager_XiTextInputManager_is_context_active(XI_CAST(struct XiTextInputManager *, in_esi), param_1, (pnx_esp - 0x8u)), 0u);
      return;
/* COW_LIFTED END */
}
