/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_iteminfo_fn_1013d760_1013d760.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"
#include "menu_iteminfo_fn_1013d630_1013d630.h"

uint32_t menu_iteminfo_fn_1013d760(uint32_t param_1, uint32_t esi, uint32_t in_eax, uint32_t arg_0x0, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) != 0) {
        cVar1 = TargetMenu_IsCachedPtrMatch(XI_CAST(unsigned char *, (*out_ecx)));
        if ((cVar1 != '\0') && (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (28))) + (5300)) != 0)) {
          { uint32_t v = arg_0x0; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_esi = v; } /* pop esi */
          return (menu_iteminfo_fn_1013d630(XI_CAST(struct menu_iteminfo *, (*out_ecx)), 0u, (*out_edx), 0u, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
          return 1;
        }
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
