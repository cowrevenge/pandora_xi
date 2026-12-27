/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeClearEventNpc_100b9c70.h"
#include "XiActor_clear_event_npc_mode_10087db0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void XiEvent_CodeClearEventNpc(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2))))) != 0) {
        *out_eax = (XiActor_clear_event_npc_mode(XI_CAST(uint32_t *, (*out_ecx))), 0u);
        *out_eax = (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 1));
      return;
/* COW_LIFTED END */
}
