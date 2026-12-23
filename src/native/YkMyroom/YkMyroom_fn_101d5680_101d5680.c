/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101d5680_101d5680.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_DrawCursor_101d3fc0.h"

void YkMyroom_fn_101d5680(uint32_t param_1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (xi_ld16(XI_PTR(unsigned char *, param_1) + (28)) == 1) {
        uVar1 = (YkMyroom_SetFurnitureInitedFlag(param_1, &pnx_callee_eax), 0u);
        (YkMyroom_YkMyroom_DrawCursor(0u, XI_CAST(struct YkMyroom *, 0u), (*out_ecx), uVar1, in_edi, in_esi, in_fswx, in_esi, (pnx_esp - 0x8u), uVar1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
