/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_DoItemOpen_101ae840.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "YkWndItem_Open_101f23a0.h"

void FsShortcutManager_DoItemOpen(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10666e2cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = KmItem_SortSet(XI_CAST(unsigned char *, (*out_ecx)), 0u, 1u);
      xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144), (uint8_t)(1));
      *out_eax = (pnx_gcall(0x101f23a0u, 0x2u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0u)), 0u, 1u, (uint32_t)(uintptr_t)((*out_ecx))), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
