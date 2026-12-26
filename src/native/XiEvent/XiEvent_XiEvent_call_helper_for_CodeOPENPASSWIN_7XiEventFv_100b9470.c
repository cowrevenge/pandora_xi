/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv_100b9470.h"
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"

void XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x10663aacu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10663aacu)) != 0) {
        (YkWndMapList_fn_101fcfb0(XI_CAST(struct YkWndMapList *, (*out_ecx)), 0u, 0u, 0u, in_eax, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
      }
      *(uint16_t *)((char *)(param_1) + 598u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 598u)) + 2);
;
      return;
/* COW_LIFTED END */
}
