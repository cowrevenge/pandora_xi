/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_fn_1022a2a0_1022a2a0.h"
#include "KaMenuEvitem_KaMenuEvitem_do_InitRect_1022a220.h"
#include "KaMenuEvitem_KaMenuEvitem_do_InitRect_a_1022a260.h"
#include "KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled_10229770.h"

uint32_t KaMenuEvitem_fn_1022a2a0(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 136u)));
      if (cVar1 == '\0') {
        return (KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(XI_CAST(struct KaMenuEvitem *, (*out_ecx)), in_eax, 0u, 0u, 0u, (*out_edx), 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return 1;
      }
      if (cVar1 == '\x01') {
        return (KaMenuEvitem_KaMenuEvitem_do_InitRect((*out_ecx), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return 1;
      }
      if (cVar1 == '\x02') {
        return (KaMenuEvitem_KaMenuEvitem_do_InitRect_a((*out_ecx), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return 1;
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
