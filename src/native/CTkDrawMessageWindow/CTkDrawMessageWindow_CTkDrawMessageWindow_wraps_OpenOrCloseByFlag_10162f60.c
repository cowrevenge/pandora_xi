/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_10162f60.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo_10162fb0.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag(uint32_t param_1, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10621940u));
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(0u, 0u, (XI_GLOBAL(uint32_t, 0x10621940u)), (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), (XI_GLOBAL(uint32_t, 0x10621940u)), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      if (iVar1 == 0) {
        (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(0u, 0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), (XI_GLOBAL(uint32_t, 0x1062193cu)), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        return;
      }
      (CTkDrawMessageWindow_fn_10162f30(0u, 0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), 0, (*out_edx), in_ebx, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
      (CTkDrawMessageWindow_fn_10162f30(0u, 0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), 1, (*out_edx), in_ebx, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
