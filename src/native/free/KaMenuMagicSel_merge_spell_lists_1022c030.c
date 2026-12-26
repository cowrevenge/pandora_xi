/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_merge_spell_lists_1022c030.h"
#include "KaComMakeIndex_1021e550.h"
#include "NetCellFont_GetBlock2CF54IfFlag_100f00a0.h"

void KaMenuMagicSel_merge_spell_lists(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = NetCellFont_GetBlock2CF54IfFlag();
      if (iVar1 != 0) {
        uVar2 = KaComMakeIndex(0u, 0u, iVar1, param_1, param_1 + 0x80, xi_ld32(XI_PTR(unsigned char *, param_1) + (2176)), 0x400, 0, in_ebp, (*out_ecx), in_edi, (in_esi + 128u), in_esi, in_of, in_pf, in_sf, in_zf, (pnx_esp - 0x1cu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (2176))), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, param_1) + (2176), (uint32_t)(uVar2));
      }
      return;
/* COW_LIFTED END */
}
